#include <logging.h>
#include "signal_wrapper.h"
#include "vlin_gm.h"
#include "lindb.h"
#include "commander_main.h"

bool BTN_EnableLINPeriodicTest;
bool BTN_SEND_WAKEUP;
bool BTN_SEND_GOTOSLEEP;

bool isSleep;

void TaskInit(void)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);

	vLinGm_Init(VLIN_GM_COMMANDER);

	isSleep = TRUE;
}


void Task1ms(void)
{
	if((BTN_EnableLINPeriodicTest) && (isSleep == FALSE))
	{
	//logThis(ERROR_INFO, "%s called", __FUNCTION__);

	static u8 scheduleIndex = 0;
	static u8 count = 254;
		static u8 scheduleTable[7][2] = 
	{
	    { LIBLIN_AGG_LIN10_DSP_RFR_ConfigCmd_MSG_FRAME_INDEX	,10 }, 
	    { LIBLIN_AGG_LIN10_DSP_RFR_NormalCmd_MSG_FRAME_INDEX	,10 }, 
	    { LIBLIN_SlaveResp_FRAME_INDEX							,10 }, 
	    { LIBLIN_AGG_LIN10_DSP_RFR_DiagRsp_MSG_FRAME_INDEX		,10 }, 
	    { LIBLIN_AGG_LIN10_DSP_RFR_DrvRsp_MSG_FRAME_INDEX		,10 }, 
	    { LIBLIN_AGG_LIN10_DSP_RFR_PassRsp_MSG_FRAME_INDEX		,10 },
	    { LIBLIN_MasterReq_FRAME_INDEX							,10 },
	};

	count++;
	if(count >= scheduleTable[scheduleIndex][1])
	{
		count = 0;

		SignalWrapper_SetMasterReq();
		SignalWrapper_SetAGG_LIN10_DSP_RFR_ConfigCmd_MSG();
		SignalWrapper_SetAGG_LIN10_DSP_RFR_NormalCmd_MSG();

		vLinGm_CommanderTransmit(&TxTerminal, LiblinFramePid[ scheduleTable[scheduleIndex][0] ]);

		scheduleIndex++;
		if(scheduleIndex >= sizeof(scheduleTable)/sizeof(scheduleTable[0]))
		{
			scheduleIndex = 0;
		}
	}
}
}


void TaskResponderSeqNr_OnChange(void)
{
	//logThis(ERROR_INFO, "%s called", __FUNCTION__);
	vLinGm_ResponderSeqNr_OnChange(&RxTerminal);

	SignalWrapper_GetSlaveResp();
	SignalWrapper_GetAGG_LIN10_DSP_RFR_DiagRsp_MSG();
	SignalWrapper_GetAGG_LIN10_DSP_RFR_DrvRsp_MSG();
	SignalWrapper_GetAGG_LIN10_DSP_RFR_PassRsp_MSG();

	if(RxTerminal.operationCode == VLIN_GM_OC_WAKEUP)
	{
		isSleep = FALSE;
	}
}

void TaskInput_OnChange(void)
{
	SignalWrapper_SetMasterReq();
	SignalWrapper_SetAGG_LIN10_DSP_RFR_ConfigCmd_MSG();
	SignalWrapper_SetAGG_LIN10_DSP_RFR_NormalCmd_MSG();

	if((BTN_SEND_WAKEUP) && (isSleep == TRUE))
	{
		logThis(ERROR_INFO, "%s called: SEND_WAKEUP", __FUNCTION__);
		isSleep = FALSE;
		TxTerminal.operationCode = VLIN_GM_OC_WAKEUP;
		TxTerminal.PID = 0x00;
		TxTerminal.data0_3 = 0x00000000;
		TxTerminal.data4_7 = 0x00000000;
		TxTerminal.sequenceNumber++;
	}
	else if((BTN_SEND_GOTOSLEEP) && (isSleep == FALSE))
	{
		logThis(ERROR_INFO, "%s called: SEND_GOTOSLEEP", __FUNCTION__);
		isSleep = TRUE;
		TxTerminal.operationCode = VLIN_GM_OC_HEADER_RESPONSE;
		TxTerminal.PID = 0x3C;
		TxTerminal.data0_3 = 0x00000000;
		TxTerminal.data4_7 = 0x00000000;
		TxTerminal.sequenceNumber++;
	}
}