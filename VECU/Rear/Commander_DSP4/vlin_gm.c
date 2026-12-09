#include <logging.h>
#include "vlin_gm.h"
#include "lindb_dsp4.h"

vLinGm_TerminalType TxTerminal;
vLinGm_TerminalType RxTerminal;

static vLinGm_NodeType myNodeType = VLIN_GM_INVALID_ROLL;
static u32 commanderSeqNr = 0xFFFFFFFF;
static u32 responderSeqNr = 0xFFFFFFFF;


static void getFrameData(u8 data[8], u8 length, u32 data0_3, u32 data4_7)
{
	u8 i;

	for(i = 0; (i < 4) & (i < length); i++)
	{
		data[i] = data0_3 & 0xFF;
		data0_3 >>= 8;
	}
	for(i = 4; (i < 8) & (i < length); i++)
	{
		data[i] = data4_7 & 0xFF;
		data4_7 >>= 8;
	}
}


static void setFrameData(u8 data[8], u8 length, u32* data0_3, u32* data4_7)
{
	u8 i;

	*data0_3 = 0;
	*data4_7 = 0;

	for(i = 0; (i < 4) && (i < length); i++)
	{
		*data0_3 |= data[i] << ((i-0)*8);
	}
	for(i = 4; (i < 8) && (i < length); i++)
	{
		*data4_7 |= data[i] << ((i-4)*8);
	}
}


static u8 findPid(u8 pid)
{
	u8 found = 255;
	u8 i;

	for(i = 0; i < LIBLIN_FRAME_COUNT; i++)
	{
		if(pid == LiblinFramePid[i])
		{
			found = i;
			break;
		}
	}

	return found;
}


void vLinGm_Init(vLinGm_NodeType nodeType)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);

	myNodeType = nodeType;
	commanderSeqNr = 0;
	responderSeqNr = 0;
}


void vLinGm_CommanderTransmit(vLinGm_TerminalType* txTerminal, u8 pid)
{
	if(myNodeType == VLIN_GM_COMMANDER)
	{
		u32 frameIndex = findPid(pid);

		if(frameIndex < LIBLIN_TX_FRAME_COUNT)
		{
			setFrameData(LiblinFrameDataPointer[frameIndex], LiblinFrameLength[frameIndex], &txTerminal->data0_3, &txTerminal->data4_7);
			txTerminal->PID = pid;
			txTerminal->operationCode = VLIN_GM_OC_HEADER_RESPONSE;
			txTerminal->sequenceNumber++;
		}
		else if(frameIndex < LIBLIN_FRAME_COUNT)
		{
			txTerminal->data0_3 = txTerminal->data4_7 = 0;
			txTerminal->PID = pid;
			txTerminal->operationCode = VLIN_GM_OC_HEADER;
			txTerminal->sequenceNumber++;
		}
		else
		{
			// no action
		}
	}
}


void vLinGm_CommanderSeqNr_OnChange(vLinGm_TerminalType* rxTerminal, vLinGm_TerminalType* txTerminal)
{
	if(myNodeType == VLIN_GM_RESPONDER)
	{
		if(rxTerminal->sequenceNumber != commanderSeqNr)
		{
			u32 frameIndex = findPid(rxTerminal->PID);

			commanderSeqNr = rxTerminal->sequenceNumber;

			switch(rxTerminal->operationCode)
			{
			case VLIN_GM_OC_HEADER:
				if(frameIndex < LIBLIN_TX_FRAME_COUNT)
				{
					getFrameData(LiblinFrameDataPointer[frameIndex], LiblinFrameLength[frameIndex],  rxTerminal->data0_3,  rxTerminal->data4_7);

					if(frameIndex == LIBLIN_MasterReq_FRAME_INDEX)
					{
						if(LiblinFrameDataPointer[frameIndex][0] == 0x00)
						{
							// Goto sleep
						}
						else
						{
							// Diagnostic message
						}
					}
					else
					{
						// Normal Message
					}

				}
				break;

			case VLIN_GM_OC_HEADER_RESPONSE:
				if(frameIndex < LIBLIN_FRAME_COUNT)
				{
					setFrameData(LiblinFrameDataPointer[frameIndex], LiblinFrameLength[frameIndex], &txTerminal->data0_3, &txTerminal->data4_7);
					txTerminal->PID = rxTerminal->PID;
					txTerminal->operationCode = VLIN_GM_OC_RESPONSE;
					txTerminal->sequenceNumber++;	
				}
				break;

			default:
				break;
			}
		}
	}
}


void vLinGm_ResponderSeqNr_OnChange(vLinGm_TerminalType* rxTerminal)
{
	if(myNodeType == VLIN_GM_COMMANDER)
	{
		if(rxTerminal->sequenceNumber != responderSeqNr)
		{
			u32 frameIndex = findPid(rxTerminal->PID);

			responderSeqNr = rxTerminal->sequenceNumber;

			switch(rxTerminal->operationCode)
			{
			case VLIN_GM_OC_RESPONSE:
				if((frameIndex >= LIBLIN_TX_FRAME_COUNT) && (frameIndex < LIBLIN_FRAME_COUNT))
				{
					getFrameData(LiblinFrameDataPointer[frameIndex], LiblinFrameLength[frameIndex],  rxTerminal->data0_3,  rxTerminal->data4_7);
				}
				break;

			default:
				break;
			}
		}
	}
}