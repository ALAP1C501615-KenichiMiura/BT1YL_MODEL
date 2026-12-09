#ifndef MSG_WRAPPER_H
#define MSG_WRAPPER_H

#include "Alps.h"
#include <stdbool.h>

/* AGG_LIN11_DSP_LRR_DiagRsp_MSG */
extern bool LinSignal_DSP3_S_APINFO2_06;
extern bool LinSignal_DSP3_S_APINFO4_06;
extern u8 LinSignal_WndSwArbdMtnCtlLR_DSP3_S;
extern bool LinSignal_WndUpCmdLR_DSP3_S;
extern bool LinSignal_WndDnCmdLR_DSP3_S;
extern bool LinSignal_MtrUpLR_DSP3_S;
extern bool LinSignal_MtrDnLR_DSP3_S;
extern bool LinSignal_WndMtrThrmlPrtctnActvLR_06;
extern bool LinSignal_WndUndrVltgActvLR_DSP3_S;
extern bool LinSignal_WndHiEffrtActvLR_DSP3_S;
extern bool LinSignal_WndMtrRlyFltActvLR_DSP3_S;
extern bool LinSignal_SnsSysFltActvLR_DSP3_S;
extern u8 LinSignal_DSP3_S_J2602Err_06;

/* AGG_LIN11_DSP_LRR_NormalCmd_MSG */
extern bool LinSignal_WndAndSnrfOpEnbld_DSP3_S;
extern bool LinSignal_AutostpAtv_DSP3_S;
extern bool LinSignal_WndSuprUpMtnConfLR_DSP3_S;
extern bool LinSignal_PsngrWndLckoutLR_DSP3_S;
extern u8 LinSignal_VehCmndWndMtnCtlLR_DSP3_S;
extern u8 LinSignal_DrvrCmndWndMtnCtlLR_DSP3_S;
extern bool LinSignal_DrLckStatIndLR_DSP3_S;
extern u8 LinSignal_DrSwBklgtLvl_DSP3_S;
extern u8 LinSignal_DrSwIndLvl_DSP3_S;
extern u8 LinSignal_DrAmbtLgtLvl_DSP3_S;

/* AGG_LIN11_DSP_LRR_PassRsp_MSG */
extern bool LinSignal_DSP3_S_APINFO2_05;
extern bool LinSignal_DSP3_S_APINFO4_05;
extern u8 LinSignal_LoclCmndWndCtlLR_DSP3_S;
extern bool LinSignal_DrPhysLckStsLR_DSP3_S;
extern bool LinSignal_DrAjrSigLR_DSP3_S;
extern u8 LinSignal_WndPstnStsLR_DSP3_S;
extern u8 LinSignal_PwrShdDrShdLRPstn_DSP3_S;
extern u8 LinSignal_LRCmndWndMtnRRCtl_DSP3_S;
extern bool LinSignal_BkGlsShdLRSwSts;
extern bool LinSignal_CrtsyDrLckReqLR_DSP3_S;
extern bool LinSignal_CrtsyDrUnlckReqLR_DSP3_S;
extern u8 LinSignal_DSP3_S_J2602Err_05;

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

void SignalWrapper_SetAGG_LIN11_DSP_LRR_NormalCmd_MSG(void);
void SignalWrapper_SetMasterReq(void);

void SignalWrapper_GetAGG_LIN11_DSP_LRR_DiagRsp_MSG(void);
void SignalWrapper_GetAGG_LIN11_DSP_LRR_PassRsp_MSG(void);
void SignalWrapper_GetSlaveResp(void);

#endif
