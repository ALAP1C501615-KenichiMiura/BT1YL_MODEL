#!/usr/bin/env python
# pylint: disable = C0301
""" Simple LDF Parser
----+--------+--------------+------------------------------------------------
Rev.|  Date  | Edited by    | Change Description
----+--------+--------------+------------------------------------------------
   1|20200330| H.Ishikawa   | Initial
   2|20241206| H.Ishikawa   | - Change signal position type to int from str
    |        |              | - Message ID of configurable_frames_21 is set to 0 instead of None
    |        |              | - Check element whether it exists in LDF before using it
   3|20260202| H.Ishikawa   | - Support J2602 Commander/Responders instaed of Master/Slaves
----+--------+--------------+------------------------------------------------
"""
import logging
import sys
import re
from collections import namedtuple


_VERSION = 3
_logger = logging.getLogger(__name__)
Token = namedtuple("Token", ["type", "value", "line", "column"])


def comment_remover(text):
    """ C style comment remover
    """
    pattern = re.compile(
        r'//.*?$|/\*.*?\*/|\'(?:\\.|[^\\\'])*\'|"(?:\\.|[^\\"])*"', re.DOTALL | re.MULTILINE)
    return re.sub(pattern, lambda a:' ' if a.group(0).startswith('/') else a.group(0), text)


class LdfReader():
    """ Read LDF then generates simply the list of LDF definition
    """
    def __init__(self, ldf:str, encoding:str='utf-8'):
        """ Initialize

        Parameters
        - ldf:      LDF file path
        - encoding: File encodings 
        """
        self._desc = dict()
        self._parse(ldf, encoding)

    def _parse(self, ldf:str, encoding:str):
        """ Parse LDF
        """
        _logger.info('Reading %s', ldf)
        with open(ldf, mode='rt', encoding=encoding, errors='ignore') as file:
            rootdefinition = ''
            blockstack = list()
            block = list()
            state = 'ROOT'
            for token in self._tokenize(comment_remover(file.read())):
                _logger.debug('%s, %s', state, token)
                if state.startswith('ROOT'):
                    if state == 'ROOT':
                        if token.type == 'ID':
                            rootdefinition = token.value
                            self._desc[rootdefinition] = None
                            state = 'ROOT_OP'
                        else:
                            self._unexpected_token(token, state)
                    elif state == 'ROOT_OP':
                        if token.type == 'BEGIN_BLOCK':
                            self._desc[rootdefinition] = list()
                            block = self._desc[rootdefinition]
                            state = 'BLOCK'
                        elif token.type == 'OP' and token.value == '=':
                            state = 'ROOT_SET'
                        elif token.type == 'END':
                            state = 'ROOT'
                        else:
                            self._unexpected_token(token, state)
                    elif state == 'ROOT_SET':
                        if token.type in ['VALUE']:
                            self._desc[rootdefinition] = token.value
                            state = 'ROOT_END'
                        else:
                            self._unexpected_token(token, state)
                    elif state == 'ROOT_END':
                        if token.type == 'END':
                            state = 'ROOT'
                        else:
                            self._unexpected_token(token, state)
                else:
                    if state == 'BLOCK':
                        if token.type in ['ID', 'VALUE']:
                            blockstack.append(block)
                            block.append([token.value])
                            block = block[-1]
                            state = 'BLOCK_OP'
                        elif token.type == 'END_BLOCK':
                            if blockstack:
                                block = blockstack.pop()
                            else:
                                state = 'ROOT'
                        else:
                            self._unexpected_token(token, state)
                    elif state == 'BLOCK_OP':
                        if token.type in ['ID', 'VALUE']:
                            block.append(token.value)
                        elif token.type == 'OP':
                            pass
                        elif token.type == 'END_BLOCK':
                            block = blockstack.pop()
                        elif token.type == 'BEGIN_BLOCK':
                            state = 'BLOCK'
                        elif token.type == 'END':
                            block = blockstack.pop()
                            state = 'BLOCK'
                        else:
                            self._unexpected_token(token, state)

    def _unexpected_token(self, token:Token, state:str):
        _logger.error('Unexpected %s in state %s', token, state)
        raise RuntimeError(f'Unexpected {token}')

    def _tokenize(self, text:str):
        """ Tokenize input text
        """
        token_specification = [
            ('COMMENT',     r'//[^\r\n]*'),
            ('ID',          r'[_a-zA-Z]+[_0-9a-zA-Z]*'),
            ('OP',          r'[=:,]'),
            ('VALUE',       r'0x[0-9a-fA-F]+|[+-]?\d+(\.\d*)?(\s*(kbps|ms|bit|%))?|".*?"'),
            ('END',         r';'),
            ('NEWLINE',     r'\r?\n'),
            ('SKIP',        r'[ \t]+'),
            ('BEGIN_BLOCK', r'\{'),
            ('END_BLOCK',   r'\}'),
            ('MISMATCH',    r'.')
        ]
        tok_regex = '|'.join(f'(?P<{pair[0]}>{pair[1]})' for pair in token_specification)
        line_num = 1
        line_start = 0
        for mo in re.finditer(tok_regex, text, re.MULTILINE|re.DOTALL):
            kind = mo.lastgroup
            value = mo.group()
            column = mo.start() - line_start
            if kind == 'NEWLINE':
                line_start = mo.end()
                line_num += 1
                continue
            elif kind == 'SKIP':
                continue
            elif kind == 'MISMATCH':
                raise RuntimeError(f'{value!r} unexpected on line {line_num}')
            yield Token(kind, value, line_num, column)

    def __getitem__(self, key):
        if key in self._desc:
            return self._desc[key]
        else:
            return None

    @property
    def desc(self):
        """ Return tokens
        """
        return self._desc


class LdfParser(LdfReader):
    """ LIN Description File parser creates LDF dictionary from the list parsed
    by LdfReader. 
    """
    def __init__(self, ldf:str, encoding:str='utf-8'):
        super().__init__(ldf, encoding=encoding)
        self._desc['LIN_protocol_version']   = self._desc.get('LIN_protocol_version', '2.2').strip('"')
        self._desc['LIN_language_version']   = self._desc.get('LIN_language_version', '2.2').strip('"')
        self._desc['LIN_speed']              = float(self._desc.get('LIN_speed', '19.2').replace('kbps', ''))
        self._desc['Channel_name']           = self._desc.get('Channel_name', None)
        self._desc['Nodes']                  = self._make_nodes()
        self._desc['Node_attributes']        = self._make_node_attributes()
        self._desc['Signals']                = self._make_signals()
        self._desc['Diagnostic_signals']     = self._make_diagnostic_signals()
        self._desc['Frames']                 = self._make_frames()
        self._desc['Sporadic_frames']        = self._make_sporafic_frames()
        self._desc['Event_triggered_frames'] = self._make_event_triggered_frames()
        self._desc['Diagnostic_frames']      = self._make_diagnostic_frames()
        self._desc['Schedule_tables']        = self._make_schedule_tables()
        self._desc['Signal_encoding_types']  = self._make_signal_encodings()
        self._desc['Signal_representation']  = self._make_signal_representation()

    def _make_nodes(self):
        """ Return node definition as dict
        'Master':{ 'node_name':str, 'time_base':float, 'jitter':float }
        'Slaves':{ 'node_name': [ str, ] }
        """
        nodes = dict()
        if 'Nodes' in self._desc:
            _logger.info('Parsing Nodes')
            for elements in self._desc['Nodes']:
                if elements[0] in  ['Master', 'Commander']:
                    nodes['Master'] = {
                        'node_name':elements[1], 
                        'time_base':float(elements[2].replace('ms', '')),
                        'jitter'   :float(elements[3].replace('ms', '')) }
                elif elements[0] in ['Slaves', 'Responders']:
                    nodes['Slaves']  = { 'node_name':elements[1:] }
                else:
                    raise ValueError(f'Unknown node type "{elements[0]}".')
        return nodes

    def _make_node_attributes(self):
        """ Return node attibutes as dict
        [node name]:{
            'LIN_protocol'       :float
            'configured_NAD'     :int
            'initial_NAD'        :int
            'product_id'         :{ 'supplier_id':int, 'function_id':int, 'variant':int }
            'response_error'     :signal name as str
            'fault_state_signals':[ signal name as str, ]
            'P2_min'             :float
            'ST_min'             :float
            'N_As_timeout'       :float
            'N_Cr_timeout'       :float
            'configurable_frames':[ { 'frame_name':message id as int }, ]
        }
        """
        nodeattr = dict()
        if 'Node_attributes' in self._desc:
            _logger.info('Parsing Node_attributes')
            for node in self._desc['Node_attributes']:
                attr = dict()
                for elements in node[1:]:
                    if elements[0] == 'LIN_protocol':
                        attr[elements[0]] = elements[1].strip('"')
                    elif elements[0] in ['configured_NAD', 'initial_NAD']:
                        attr[elements[0]] = int(elements[1], 0)
                    elif elements[0] == 'product_id':
                        attr[elements[0]] = {
                            'supplier_id':int(elements[1], 0),
                            'function_id':int(elements[2], 0),
                            'variant'    :int(elements[3], 0) if len(elements) > 3 else None }
                    elif elements[0] == 'response_error':
                        attr[elements[0]] = elements[1]
                    elif elements[0] == 'fault_state_signals':
                        attr[elements[0]] = elements[1:]
                    elif elements[0] in ['P2_min', 'ST_min', 'N_As_timeout', 'N_Cr_timeout']:
                        attr[elements[0]] = float(elements[1].replace('ms', ''))
                    elif elements[0] == 'configurable_frames':
                        if attr['LIN_protocol'] == '2.0':
                            attr[elements[0]] = { frame[0]:int(frame[1], 0) for frame in elements[1:] }
                        else:
                            attr[elements[0]] = { frame[0]:0 for frame in elements[1:] }
                nodeattr[node[0]] = attr
        return nodeattr

    def _make_signals(self):
        """ Return signals as dict
        [signal name]:{
            'signal_size'  :bit size as int
            'init_value'   :value as int or list() if array
            'published_by' :node name as str
            'subscribed_by':[ node name as str, ] 
        }
        """
        signals = dict()
        if 'Signals' in self._desc:
            _logger.info('Parsing Signals')
            for elements in self._desc['Signals']:
                if isinstance(elements[2], list):
                    # init_value_array
                    signals[elements[0]] = {
                        'signal_size'  :int(elements[1], 0),
                        'init_value'   :[ int(value) for value in elements[2] ],
                        'published_by' :elements[3],
                        'subscribed_by':elements[4:] }
                else:
                    # init_value_scalar
                    signals[elements[0]] = {
                        'signal_size'  :int(elements[1], 0),
                        'init_value'   :int(elements[2], 0),
                        'published_by' :elements[3],
                        'subscribed_by':elements[4:] }
        return signals

    def _make_diagnostic_signals(self):
        """ Return diagnostic signals as dict
        [signal name]:{
            'signal_size':bit size as int
            'init_value' :value as int
        }
        """
        signals = dict()
        if 'Diagnostic_signals' in self._desc:
            _logger.info('Parsing Diagnostic_signals')
            for elements in self._desc['Diagnostic_signals']:
                signals[elements[0]] = {
                    'signal_size'  :int(elements[1], 0),
                    'init_value'   :int(elements[2], 0) }
        return signals

    def _make_frames(self):
        """ Return frames as dict
        [frame name]:{
            'frame_id'    :int
            'published_by':identifier as str
            'frame_size'  :byte size as int
            'signals'     :{ signal name as str:offset, }
        }
        """
        frames = dict()
        if 'Frames' in self._desc:
            _logger.info('Parsing Frames')
            for elements in self._desc['Frames']:
                frames[elements[0]] = {
                    'frame_id'    :int(elements[1], 0),
                    'published_by':elements[2],
                    'frame_size'  :int(elements[3], 0),
                    'signals'     :{ signal[0]:int(signal[1]) for signal in elements[4:] } }
        return frames

    def _make_sporafic_frames(self):
        """ Return sporadic frames as dict
        [frame name]:{
            'frame_name':[ frame name as str, ]
        }
        """
        frames = dict()
        if 'Sporadic_frames' in self._desc:
            _logger.info('Parsing Sporadic_frames')
            for elements in self._desc['Sporadic_frames']:
                frames[elements[0]] = { 'frame_name':elements[1:] }
        return frames

    def _make_event_triggered_frames(self):
        """ Return event triggered frames as dict
        [frame name]:{
            'collision_resolving_schedule_table':str if LIN lang ver. >= 2.1
            'frame_id'  :event triggered frame id
            'frame_name':[ unconditional frame name as str, ]
        }
        """
        frames = dict()
        if 'Event_triggered_frames' in self._desc:
            _logger.info('Parsing Event_triggered_frames')
            for elements in self._desc['Event_triggered_frames']:
                if float(self._desc['LIN_language_version']) < 2.1:
                    frames[elements[0]] = {
                        'frame_id'  :int(elements[1], 0),
                        'frame_name':elements[2:] }
                else:
                    frames[elements[0]] = {
                        'collision_resolving_schedule_table':elements[1],
                        'frame_id'  :int(elements[2], 0),
                        'frame_name':elements[3:] }
        return frames

    def _make_diagnostic_frames(self):
        """ Return diagnostic frames as dict
        [frame name]:{
            'frame_id'  :frame id
            'frame_size':8
            'signals'   :{ signal name as str:offset, }
        }
        """
        frames = dict()
        if 'Diagnostic_frames' in self._desc:
            _logger.info('Parsing Diagnostic_frames')
            for elements in self._desc['Diagnostic_frames']:
                frames[elements[0]] = {
                    'frame_id'  :int(elements[1], 0),
                    'frame_size':8,
                    'signals'   :{ signal[0]:int(signal[1]) for signal in elements[2:] } }
        return frames

    def _make_schedule_tables(self):
        """ Return schedule table as dict
        [schedule name]:{
            'command'  :frame name or diagnostic command as str
            'parameter':[ parameter as str, ]
            'delay'    :delay time as int
        }
        """
        tables = dict()
        if 'Schedule_tables' in self._desc:
            _logger.info('Parsing Schedule_tables')
            for elements in self._desc['Schedule_tables']:
                tables[elements[0]] = []
                for command in elements[1:]:
                    if command[0] in ['AssignNAD', 'ConditionalChangeNAD', 'DataDump',
                            'SaveConfiguration', 'AssignFrameIdRange', 'FreeFormat', 'AssignFrameId']:
                        tables[elements[0]].append({
                            'command'  :command[0],
                            'parameter':command[1],
                            'delay'    :float(command[3].replace('ms', '')) })
                    else:
                        tables[elements[0]].append({
                            'command'  :command[0],
                            'delay'    :float(command[2].replace('ms', '')) })
        return tables

    def _make_signal_encodings(self):
        """ Return signal encoding type as dict
        [type name]: [ parameter as str, ]
        """
        encodings = dict()
        if 'Signal_encoding_types' in self._desc:
            _logger.info('Parsing Signal_encoding_types')
            for elements in self._desc['Signal_encoding_types']:
                encodings[elements[0]] = elements[1:]
        return encodings

    def _make_signal_representation(self):
        """ Return signal representation as dict
        [type name]: [ signal name as str, ]
        """
        encodings = dict()
        if 'Signal_representation' in self._desc:
            _logger.info('Parsing Signal_representation')
            for elements in self._desc['Signal_representation']:
                encodings[elements[0]] = elements[1:]
        return encodings


def test():
    """ Test function
    """
    print(f'Parser version = {_VERSION:d}')
    #ldf = LdfParser(f'{sys.path[0]}\\LDF\\LPCSystem_MAIN_1500_LPC9LIN.ldf')
    #ldf = LdfParser(f'{sys.path[0]}\\LDF\\LPCSystem_MAIN_1500_LPC10LIN.ldf')
    ldf = LdfParser(f'{sys.path[0]}\\LDF\\LIN_1.ldf', encoding='latin_1')
    for name, values in ldf.desc.items():
        print(f'--------------- {name} ---------------')
        if isinstance(values, dict):
            for name, value in values.items():
                print(name, value)
        else:
            print(values)


if __name__ == '__main__':
    logging.basicConfig(level = logging.INFO)
    test()
