#ifndef VLIN_GM_H
#define VLIN_GM_H

#include "Alps.h"

typedef enum
{
	VLIN_GM_INVALID_ROLL,
	VLIN_GM_COMMANDER,
	VLIN_GM_RESPONDER,
}
vLinGm_NodeType;


typedef enum
{
	VLIN_GM_OC_HEADER   = 0x10,
	VLIN_GM_OC_RESPONSE = 0x11,
	VLIN_GM_OC_HEADER_RESPONSE = 0x12,
	VLIN_GM_OC_WAKEUP  = 0x41,
	VLIN_GM_OC_SLEEP   = 0x80,
	VLIN_GM_OC_INVALID = 0xFF
}
vLinGm_OpCodeType;

typedef struct
{
	u32	sequenceNumber;
	u8	operationCode;
	u8	PID;
	u32	data0_3;
	u32 data4_7;
}
vLinGm_TerminalType;


extern vLinGm_TerminalType TxTerminal;
extern vLinGm_TerminalType RxTerminal;


void vLinGm_Init(vLinGm_NodeType nodeType);
void vLinGm_CommanderTransmit(vLinGm_TerminalType* txTerminal, u8 pid);
void vLinGm_ResponderSeqNr_OnChange(vLinGm_TerminalType* rxTerminal);
void vLinGm_CommanderSeqNr_OnChange(vLinGm_TerminalType* rxTerminal, vLinGm_TerminalType* txTerminal);


#endif

