#ifndef MSG_WRAPPER_H
#define MSG_WRAPPER_H

#include "Alps.h"
#include <stdbool.h>

/* AGG_LIN11_DSP_RRR_DiagRsp_MSG */
extern bool LinSignal_DSP4_S_APINFO2_0E;
extern bool LinSignal_DSP4_S_APINFO4_0E;
extern u8 LinSignal_WndSwArbdMtnCtlRR_DSP4_S;
extern bool LinSignal_WndUpCmdRR_DSP4_S;
extern bool LinSignal_WndDnCmdRR_DSP4_S;
extern bool LinSignal_MtrUpRR_DSP4_S;
extern bool LinSignal_MtrDnRR_DSP4_S;
extern bool LinSignal_WndMtrThrmlPrtctnActvRR_0E;
extern bool LinSignal_WndUndrVltgActvRR_DSP4_S;
extern bool LinSignal_WndHiEffrtActvRR_DSP4_S;
extern bool LinSignal_WndMtrRlyFltActvRR_DSP4_S;
extern bool LinSignal_SnsSysFltActvRR_DSP4_S;
extern u8 LinSignal_DSP4_S_J2602Err_0E;

/* AGG_LIN11_DSP_RRR_NormalCmd_MSG */
extern bool LinSignal_WndAndSnrfOpEnbld_DSP4_S;
extern bool LinSignal_AutostpAtv_DSP4_S;
extern bool LinSignal_WndSuprUpMtnConfRR_DSP4_S;
extern bool LinSignal_PsngrWndLckoutRR_DSP4_S;
extern u8 LinSignal_VehCmndWndMtnCtlRR_DSP4_S;
extern u8 LinSignal_DrvrCmndWndMtnCtlRR_DSP4_S;
extern bool LinSignal_DrLckStatIndRR_DSP4_S;
extern u8 LinSignal_DrSwBklgtLvl_DSP4_S;
extern u8 LinSignal_DrSwIndLvl_DSP4_S;
extern u8 LinSignal_DrAmbtLgtLvl_DSP4_S;

/* AGG_LIN11_DSP_RRR_PassRsp_MSG */
extern bool LinSignal_DSP4_S_APINFO2_0D;
extern bool LinSignal_DSP4_S_APINFO4_0D;
extern u8 LinSignal_LoclCmndWndCtlRR_DSP4_S;
extern bool LinSignal_DrPhysLckStsRR_DSP4_S;
extern bool LinSignal_DrAjrSigRR_DSP4_S;
extern u8 LinSignal_WndPstnStsRR_DSP4_S;
extern u8 LinSignal_PwrShdDrShdRRPstn_DSP4_S;
extern u8 LinSignal_RRCmndWndMtnLRCtl_DSP4_S;
extern bool LinSignal_BkGlsShdRRSwSts;
extern bool LinSignal_CrtsyDrLckReqRR_DSP4_S;
extern bool LinSignal_CrtsyDrUnlckReqRR_DSP4_S;
extern u8 LinSignal_DSP4_S_J2602Err_0D;

/* MasterReq */
extern u8 LinSignal_MasterReqB0;
extern u8 LinSignal_MasterReqB1;
extern u8 LinSignal_MasterReqB2;
extern u8 LinSignal_MasterReqB3;
extern u8 LinSignal_MasterReqB4;
extern u8 LinSignal_MasterReqB5;
extern u8 LinSignal_MasterReqB6;
extern u8 LinSignal_MasterReqB7;

/* SlaveResp */
extern u8 LinSignal_SlaveRespB0;
extern u8 LinSignal_SlaveRespB1;
extern u8 LinSignal_SlaveRespB2;
extern u8 LinSignal_SlaveRespB3;
extern u8 LinSignal_SlaveRespB4;
extern u8 LinSignal_SlaveRespB5;
extern u8 LinSignal_SlaveRespB6;
extern u8 LinSignal_SlaveRespB7;

void SignalWrapper_SetAGG_LIN11_DSP_RRR_NormalCmd_MSG(void);
void SignalWrapper_SetMasterReq(void);

void SignalWrapper_GetAGG_LIN11_DSP_RRR_DiagRsp_MSG(void);
void SignalWrapper_GetAGG_LIN11_DSP_RRR_PassRsp_MSG(void);
void SignalWrapper_GetSlaveResp(void);

#endif
