#ifndef LINBRIDGE_MAIN_H
#define LINBRIDGE_MAIN_H

#include "Alps.h"

/* AGG_LIN11_DSP_RRR_NormalCmd_MSG */
extern bool LinBridge_WndAndSnrfOpEnbld_DSP4_S;
extern bool LinBridge_AutostpAtv_DSP4_S;
extern bool LinBridge_WndSuprUpMtnConfRR_DSP4_S;
extern bool LinBridge_PsngrWndLckoutRR_DSP4_S;
extern u8 LinBridge_VehCmndWndMtnCtlRR_DSP4_S;
extern u8 LinBridge_DrvrCmndWndMtnCtlRR_DSP4_S;
extern bool LinBridge_DrLckStatIndRR_DSP4_S;
extern u8 LinBridge_DrSwBklgtLvl_DSP4_S;
extern u8 LinBridge_DrSwIndLvl_DSP4_S;
extern u8 LinBridge_DrAmbtLgtLvl_DSP4_S;

/* AGG_LIN11_DSP_RRR_DiagRsp_MSG */
extern bool LinBridge_DSP4_S_APINFO2_0E;
extern bool LinBridge_DSP4_S_APINFO4_0E;
extern u8 LinBridge_WndSwArbdMtnCtlRR_DSP4_S;
extern bool LinBridge_WndUpCmdRR_DSP4_S;
extern bool LinBridge_WndDnCmdRR_DSP4_S;
extern bool LinBridge_MtrUpRR_DSP4_S;
extern bool LinBridge_MtrDnRR_DSP4_S;
extern bool LinBridge_WndMtrThrmlPrtctnActvRR_0E;
extern bool LinBridge_WndUndrVltgActvRR_DSP4_S;
extern bool LinBridge_WndHiEffrtActvRR_DSP4_S;
extern bool LinBridge_WndMtrRlyFltActvRR_DSP4_S;
extern bool LinBridge_SnsSysFltActvRR_DSP4_S;
extern u8 LinBridge_DSP4_S_J2602Err_0E;

/* AGG_LIN11_DSP_RRR_PassRsp_MSG */
extern bool LinBridge_DSP4_S_APINFO2_0D;
extern bool LinBridge_DSP4_S_APINFO4_0D;
extern u8 LinBridge_LoclCmndWndCtlRR_DSP4_S;
extern bool LinBridge_DrPhysLckStsRR_DSP4_S;
extern bool LinBridge_DrAjrSigRR_DSP4_S;
extern u8 LinBridge_WndPstnStsRR_DSP4_S;
extern u8 LinBridge_PwrShdDrShdRRPstn_DSP4_S;
extern u8 LinBridge_RRCmndWndMtnLRCtl_DSP4_S;
extern bool LinBridge_BkGlsShdRRSwSts;
extern bool LinBridge_CrtsyDrLckReqRR_DSP4_S;
extern bool LinBridge_CrtsyDrUnlckReqRR_DSP4_S;
extern u8 LinBridge_DSP4_S_J2602Err_0D;

/* MasterReq / SlaveResp */
extern u8 LinBridge_MasterReqB0;
extern u8 LinBridge_MasterReqB1;
extern u8 LinBridge_MasterReqB2;
extern u8 LinBridge_MasterReqB3;
extern u8 LinBridge_MasterReqB4;
extern u8 LinBridge_MasterReqB5;
extern u8 LinBridge_MasterReqB6;
extern u8 LinBridge_MasterReqB7;
extern u8 LinBridge_SlaveRespB0;
extern u8 LinBridge_SlaveRespB1;
extern u8 LinBridge_SlaveRespB2;
extern u8 LinBridge_SlaveRespB3;
extern u8 LinBridge_SlaveRespB4;
extern u8 LinBridge_SlaveRespB5;
extern u8 LinBridge_SlaveRespB6;
extern u8 LinBridge_SlaveRespB7;

#endif
