#!/usr/bin/env python
# pylint: disable = C0301
""" FMU build tool
----+--------+--------------+------------------------------------------------
Ver.|  Date  | Edited by    | Change Description
----+--------+--------------+------------------------------------------------
   1|20260216| H.Ishikawa   | Initial
   2|20260217| H.Ishikawa   | Add rmreadonly() for removing read-only files.
   3|20260217| H.Ishikawa   | Support multi-input for same variable.
   4|20260219| H.Ishikawa   | Support "causality" parameter.
    |        |              | Add "description" parameter to .ini file.
    |        |              | Add -l option.
   5|20260225| H.Ishikawa   | Change -t option to required positional option
    |        |              | Modifiy "start" parameter decoding to be able to read a decimal point. 
   6|20260617| H.Ishikawa   | Support "exc_dir" function of .sbs file.
    |        |              | Add "project_dir" parameter to .ini file to specify $(PROJECT) directory.
   7|20260618| H.Ishikawa   | Create binaries dir when building FMU.
    |        |              | Change include file path to be absolute path when copying template files.
   8|20260917| H.Ishikawa   | Support "terminalsAndIcons.xml".
----+--------+--------------+------------------------------------------------
"""
import logging
import sys
import re
import subprocess
import stat
from argparse import ArgumentParser, RawDescriptionHelpFormatter
from configparser import ConfigParser, ExtendedInterpolation
from datetime import datetime, timezone
from os import environ, pathsep
from pathlib import Path
from shutil import rmtree, copytree, ignore_patterns
from tempfile import mkdtemp
from uuid import uuid4
from zipfile import ZipFile


_VERSION = 8
_logger = logging.getLogger(__name__)
_vartypes = {
    'float64':'Float64', 'double':'Float64', 'real':'Float64',
    'integer':'Int32'  , 'int32' :'Int32'  , 'sint32':'Int32',
    'boolean':'Boolean', 'bool'  :'Boolean',
    'int8'   :'Int8'   , 'sint8' :'Int8'   , 
    'int16'  :'Int16'  , 'sint16':'Int16'  ,
    'uint8'  :'UInt8'  ,         
    'uint16' :'UInt16' , 
    'uint32' :'UInt32' ,
    'float32':'Float32', 'single':'Float32',
    }


class SbsParser():
    """ Make command list from .sbs file

    property: commands is list of dict() as
        commands = [
            { 'func':str, 'param':str, 'comment':str, 'varref':int }, ...  ]

        .sbs syntax: func(param, ...) // comment = ... end of line
        varref: variable reference number for input/output command
    """
    def __init__(self, sbsfile:str, projdir:str=None):
        """ Initialize
        """
        _logger.info('Pasring %s', sbsfile)
        self._sbsfile = sbsfile
        self._commands = []
        pattern = re.compile(r'\s*(?P<func>\w+)\s*\((?P<param>.*?)\)\s*;?\s*(?P<comment>//.+$)?')
        attrbute = re.compile(r'(\w+)\s*=\s*(\".+?\"|[\w\.]+)')
        if projdir is None:
            projdir = Path(sbsfile).resolve().parent.as_posix()
        macro = { 'PROJECT':Path(projdir).resolve().as_posix() }
        with open(sbsfile, mode='rt', encoding='utf-8', errors='ignore') as file:
            text = self._remove_comment(file.read())
            text = self._replace_macro(text, macro)
            varref = 1
            for line in text.splitlines():
                match = pattern.match(line)
                if match:
                    self._commands.append(match.groupdict())
                    if match.group('func') in ['input', 'output', 'parameter']:
                        self._commands[-1]['varref'] = varref
                        varref += 1
                    if match.group('comment'):
                        self._commands[-1].update(
                            { i[0].lower():i[1].strip('"') for i in attrbute.findall(match.group('comment')) })
                    _logger.debug(self._commands[-1])

    @staticmethod
    def _remove_comment(text:str):
        """ Remove C style comment in text
        """
        exception = re.compile(r'//\s*\w+\s*=.+') # keep "// word = ..."
        pattern = re.compile(
            r'//.*?$|/\*.*?\*/|\'(?:\\.|[^\\\'])*\'|"(?:\\.|[^\\"])*"', re.DOTALL | re.MULTILINE)
        def replacer(match):
            s = match.group(0)
            return '' if s.startswith('/') and not exception.match(s) else s
        return re.sub(pattern, replacer, text)

    @staticmethod
    def _replace_macro(text:str, macro:dict):
        """ Replace macro in text
        """
        pattern = re.compile(r'\$\s*\((\w+)\)', re.DOTALL | re.MULTILINE)
        def replacer(match):
            return macro[match.group(1)] if match.group(1) in macro else match.group(0)
        return re.sub(pattern, replacer, text)

    @property
    def commands(self):
        """ Return commands in .sbs file
        """
        return self._commands


class FmuGenerator():
    """ FMU Generator
    """
    def __init__(self, inifile, **kwargs):
        """ Initialize
        """
        self._config = ConfigParser(interpolation=ExtendedInterpolation())
        self._config.read(inifile)
        self._currpath = str(Path(inifile).resolve().parent)
        self._modelname = None
        self._description = None
        self._sbsfile = None
        self._vardict = None
        self._terminaldict = None
        self._tasklist = None
        self._incfiles = None
        self._buildfile = None
        self._keep = kwargs.get('keep', False)
        self._target = kwargs.get('target', 'all')

    def generate(self):
        """ Generate FMU wrapper and FMU binary
        """
        for section in self._config.values():
            if section.name == 'DEFAULT' or self._target not in ['all', section.name]:
                continue
            _logger.info('======== Processing %s ==========', section.name)
            self._modelname = section.name
            self._description = section.get('description', 'FMU created by fmubuild.py')
            self._sbsfile = self._abspath(section['sbs_file'].strip('"'))
            projdir = section.get('project_dir', None)
            if projdir is not None:
                projdir = self._abspath(projdir)
            sbs = SbsParser(self._sbsfile, projdir=projdir)
            self._buildfile = self._make_build_file(sbs)
            self._vardict = self._make_var_dict(sbs)
            self._terminaldict = self._make_terminal_dict(self._vardict)
            self._tasklist = self._make_task_list(sbs, self._vardict)
            self._incfiles = self._make_inc_files(section.get('include_file', ''))
            tempdir = mkdtemp(prefix=f'_{section.name}', dir=self._currpath)
            try:
                template_dir = self._abspath(section.get('template_dir', 'fmu30template'))
                copytree(template_dir, tempdir, ignore=ignore_patterns('*.temp'), dirs_exist_ok=True)
                self._copy_template_to(self._abspath(section['fmu_wrapper_h']), Path(tempdir, 'fmu_wrapper.h'))
                self._copy_template_to(self._abspath(section['fmu_wrapper_c']), Path(tempdir, 'fmu_wrapper.c'))
                self._copy_template_to(self._abspath(section['model_description']), Path(tempdir, 'modelDescription.xml'))
                self._copy_template_to(self._abspath(section['terminals_n_icons']), Path(tempdir, 'terminalsAndIcons', 'terminalsAndIcons.xml'))
                self._build(section, tempdir)
                self._zip(section, tempdir)
            finally:
                def rmreadonly(func, path, excinfo):
                    # pylint: disable = W0613
                    Path(path).chmod(stat.S_IWRITE | stat.S_IREAD | stat.S_IEXEC)
                    func(path)
                if not self._keep:
                    if sys.version_info >= (3, 12):
                        rmtree(tempdir, onexc=rmreadonly)
                    else:
                        rmtree(tempdir, onerror=rmreadonly) # pylint: disable = W4903

    def _abspath(self, filepath:str):
        """ Make absolute path from filepath
        """
        if Path(filepath).is_absolute():
            return str(Path(filepath).resolve())
        else:
            return str(Path(self._currpath, filepath).resolve())

    @staticmethod
    def _make_var_dict(sbs:SbsParser):
        """ Make variable dictionary from SbsParser instance
        """
        _logger.info('Making variable dictionary')
        result = {}
        for command in sbs.commands:
            func    = command['func']
            param   = [ i.strip() for i in command['param'].split(',') ]
            if func in ['input', 'output', 'parameter']:
                xmlname = param[0]
                varname = param[1] if len(param) > 1 else param[0]
                if xmlname not in result:
                    result[xmlname] = { 'causality':func, 'varname':[varname], 'varref':command['varref'] }
                    result[xmlname]['type' ]    = command.get('type', 'double').lower()
                    result[xmlname]['start']    = command.get('start', '0')
                    result[xmlname]['terminal'] = command.get('terminal', '')
                    result[xmlname]['kind']     = command.get('kind', '')
                    result[xmlname]['desc']     = command.get('desc', '')
                else:
                    result[xmlname]['varname'].append(varname)

            elif func == 'modify':
                raise RuntimeError(f'Unsupported variable type: {func}')
        return result

    @staticmethod
    def _make_terminal_dict(vardict:dict):
        """ Make terminal dictionary from variable dictionary
        """
        result = {}
        for variable, param in vardict.items():
            terminal, member = (i.strip() for i in (param['terminal'].split('.', maxsplit=1) + [''])[:2])
            '''
            if not terminal:
                # if terminal is not specified, try to extract it from the variable name
                terminal, member = (i.strip() for i in (variable.split('.', maxsplit=1) + [''])[:2])
            '''
            if terminal and member:
                if param['kind']:
                    kind = param['kind']
                elif param['causality'] in ['input', 'parameter']:
                    kind = 'inflow'
                elif param['causality'] == 'output':
                    kind = 'outflow'
                else:
                    # Unsupported causality type
                    continue
                if terminal not in result:
                    result[terminal] = []
                result[terminal].append({ 'member':member, 'variable':variable, 'kind':kind})
        return result

    @staticmethod
    def _make_task_list(sbs:SbsParser, vardict:dict):
        """ Make task list from SbsParser instance
        """
        _logger.info('Making task list')
        result = []
        for command in sbs.commands:
            func  = command['func']
            param = [ i.strip() for i in command['param'].split(',') ]
            if func.startswith('task_'):
                if func == 'task_initial':
                    period, varref = 0.0, 0
                elif func == 'task_periodic':
                    period, varref = float(param[1]), 0
                elif func == 'task_changed':
                    period, varref = 0.0, vardict[param[1]]['varref']
                else:
                    raise RuntimeError(f'Unsupported task type: {func}')
                result += [{ 'name':param[0], 'type':func, 'period':period, 'varref':varref }]
        return result

    @staticmethod
    def _make_build_file(sbs:SbsParser):
        """ Make build file list from SbsParser instance
        """
        _logger.info('Making source code list for building')
        result = { 'def':[] }
        inc, src, excinc, excsrc = [], [], [], []
        for command in sbs.commands:
            func  = command['func']
            param = command['param'].strip('"')
            if func == 'define':
                result['def'].append(param)
            elif func in ['inc_dir', 'exc_dir', 'src_files', 'exc_files']:
                path = Path(param.replace('\\.', '.')).resolve()
                if func == 'inc_dir':
                    inc.append(str(path))
                elif func == 'exc_dir':
                    pattern = re.compile(param.split('/')[-1])
                    for file in path.parent.glob('*'):
                        if pattern.match(file.name) and file.is_dir():
                            excinc.append(str(file))
                else:
                    pattern = re.compile(param.split('/')[-1])
                    for file in path.parent.rglob('*'):
                        if pattern.match(file.name) and file.is_file():
                            if func == 'src_files':
                                src.append(str(file))
                            else:
                                excsrc.append(str(file))
        result['inc'] = [file for file in inc if file not in excinc]
        result['src'] = [file for file in src if file not in excsrc]
        return result

    def _make_inc_files(self, incfiles:str):
        """ Make include file list from .ini file
        """
        _logger.info('Making include file list')
        result = []
        for incfile in incfiles.split():
            path = Path(incfile.strip('"'))
            if len(path.parts) > 1:
                path = self._abspath(path)
            result.append(str(path))
        return result

    def _copy_template_to(self, tempfile, destpath:Path):
        """ Copy template
        """
        def setmultivar(value):
            return ' '.join([f'{i} = (val);' for i in value["varname"]])
        def replacer(match):
            keyword = match.group(1)
            if keyword == 'GENERATION_TOOL':
                return f'{Path(__file__).name} Ver.{_VERSION:d}'
            elif keyword == 'GENERATION_DATE':
                return datetime.now(timezone.utc).isoformat(timespec='seconds').replace('+00:00', 'Z')
            elif keyword == 'GENERATED_BY':
                return environ['username']
            elif keyword == 'SBS_FILE':
                return self._sbsfile
            elif keyword == 'WRAPPER_INCLUDES':
                return '\n'.join([f'#include "{i}"' for i in self._incfiles])
            elif keyword == 'WRAPPER_PROTOTYPES':
                return '\n'.join([f'void {name}(void);' for name in set([i['name'] for i in self._tasklist])])
            elif keyword == 'WRAPPER_NROF_TASKS':
                return str(sum(1 for task in self._tasklist if task['type'] != 'task_initial'))
            elif keyword == 'WRAPPER_INIT_TASKS':
                return '\n'.join([f'    {task["name"]}(); \\'
                    for task in self._tasklist if task['type'] == 'task_initial'])
            elif keyword == 'WRAPPER_TASK_PARAMS':
                return '\n'.join([f'    {{ &{task["name"]}, {task["period"]:f}, 0.0, {task["varref"]}, 0.0 }}, \\'
                    for task in self._tasklist if task['type'] != 'task_initial'])
            elif keyword == 'WRAPPER_SETTERS':
                return '\n'.join([f'    case {value["varref"]:d}: {setmultivar(value)} break; \\'
                    for value in self._vardict.values()])
            elif keyword == 'WRAPPER_GETTERS':
                return '\n'.join([f'    case {value["varref"]:d}: *(var) = {value["varname"][0]}; break; \\'
                    for value in self._vardict.values()])
            elif keyword in ['XML_MODEL_NAME', 'XML_MODEL_IDENTIFIER']:
                return self._modelname
            elif keyword == 'XML_UUID':
                return f'{{{str(uuid4())}}}'
            elif keyword == 'XML_DESCRIPTION':
                return self._description
            elif keyword == 'XML_MODEL_VARIABLES':
                items = []
                for key, value in self._vardict.items():
                    items.append(f'{" "*8}<{_vartypes[value["type"]]} name="{key}" valueReference="{value["varref"]}" causality=')
                    if value['causality'] == 'input':
                        items[-1] += f'"input" start="{value["start"]}"'
                    elif value['causality'] == 'parameter':
                        items[-1] += f'"parameter" variability="tunable" start="{value["start"]}"'
                    else:
                        items[-1] += '"output"'
                    items[-1] += f' description="{value["desc"]}"/>' if value["desc"] else '/>'
                return '\n'.join(items)
            elif keyword == 'XML_MODEL_STRUCTURE':
                items  = [f'{" "*8}<Output valueReference="{value["varref"]:d}"/>'
                    for value in self._vardict.values() if value['causality'] == 'output']
                items += [f'{" "*8}<InitialUnknown valueReference="{value["varref"]:d}"/>'
                    for value in self._vardict.values() if value['causality'] == 'output']
                return '\n'.join(items)
            elif keyword == 'XML_TERMINALS':
                items = []
                for key, values in self._terminaldict.items():
                    text =  f'{" "*8}<Terminal name="{key}" matchingRule="plug">'
                    for item in values:
                        text += f'\n{" "*12}<TerminalMemberVariable memberName="{item["member"]}" '
                        text += f'variableName="{item["variable"]}" variableKind="{item["kind"]}"/>'
                    text += f'\n{" "*8}</Terminal>'
                    items.append(text)
                return '\n'.join(items)
        _logger.info('Copying %s to %s', tempfile, destpath)
        pattern  = re.compile(r'\$\s*\((\w+)\)', re.DOTALL | re.MULTILINE)
        with open(tempfile, mode='rt', encoding='utf-8', errors='ignore') as temp:
            text = re.sub(pattern, replacer, temp.read())
            destpath.parent.mkdir(parents=True, exist_ok=True)
            destpath.write_text(text, encoding='utf-8')

    def _build(self, section, tempdir):
        """ Build C source file defined in self._buildfile
        """
        _logger.info('Building source files')
        env = environ.copy()
        if 'compiler_path' in section:
            env['PATH'] = f'{Path(section["compiler_path"])}{pathsep}{env["PATH"]}'
        _logger.debug('Path=%s', env['PATH'])
        gcc = [f'{Path(section["compiler_path"], "gcc")}']
        param  = [ i for j in self._buildfile['def'] for i in ('-D', j) ]
        param += [ i for j in self._buildfile['inc'] for i in ('-I', j) ]
        param += [ '-I', tempdir ]
        param += section.get('compiler_flags', '').split()
        for src in self._buildfile['src'] + [ str(Path(tempdir, 'fmu_wrapper.c')) ]:
            cmd = gcc + param + ['-c', src, '-o', f'{Path(tempdir, Path(src).stem)}.o']
            _logger.info('%s', ' '.join(cmd))
            result = subprocess.run(cmd, env=env, text=True, capture_output=True, check=False)
            if result.returncode != 0:
                _logger.error('%s', result.stderr)
                raise RuntimeError('Compile error')
        bindir = Path(tempdir, 'binaries/x86_64-windows')
        bindir.mkdir(parents=True, exist_ok=True)
        cmd = gcc + ['-shared', f'{Path(tempdir, "*.o")}', '-o', f'{Path(bindir, self._modelname)}.dll']
        _logger.info('%s', ' '.join(cmd))
        result = subprocess.run(cmd, env=env, text=True, capture_output=True, check=False)
        if result.returncode != 0:
            _logger.error('%s', result.stderr)
            raise RuntimeError('Link error')

    def _zip(self, section, tempdir):
        """ Zip FMU binary, documentation and modelDescription.xml
        """
        fmufile = self._abspath(section.get('output_fmu', f'{section.name}.fmu'))
        _logger.info('Creating zip package %s', fmufile)
        ziptarget = ['binaries', 'documentation', 'terminalsAndIcons', 'modelDescription.xml']
        with ZipFile(fmufile, 'w') as file:
            for path in Path(tempdir).rglob('*'):
                if path.is_file():
                    relpath = Path(path).relative_to(tempdir)
                    if any(part in ziptarget for part in relpath.parts):
                        file.write(path, arcname=relpath)
                        _logger.info('Added %s', path)


def main():
    """ Main function
    """
    prog = Path(sys.argv[0]).name
    inifile = sys.argv[0].replace('.py', '.ini')
    parser = ArgumentParser(
        formatter_class=RawDescriptionHelpFormatter,
        description=f'example:\n  {prog} all\n  {prog} -f fmubuild.ini DSP1\n')
    parser.add_argument('target', type=str, help='specify build target (all=all targets defined in .ini file)')
    parser.add_argument('-v', action='version', version=f'{prog} version {_VERSION}')
    parser.add_argument('-f', dest='inifile', help=f'specify .ini file (default={inifile})', default=inifile)
    parser.add_argument('-k', dest='keep', help='keep intermediate files', action='store_true')
    parser.add_argument('-l', dest='level', help='logging level (ERROR,WARNING,INFO,DEBUG)', default='INFO')
    if len(sys.argv) == 1:
        parser.print_help()
    else:
        args = parser.parse_args()
        logging.basicConfig(level=args.level.upper())
        fmu = FmuGenerator(args.inifile, keep=args.keep, target=args.target)
        fmu.generate()
        _logger.info('Complete')


if __name__ == '__main__':
    if len(sys.argv) == 1:
        sys.argv.append('all')
    main()
