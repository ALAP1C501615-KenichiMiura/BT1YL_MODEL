#ifndef LINBRIDGE_MAIN_H
#define LINBRIDGE_MAIN_H

#include "Alps.h"

/* AGG_LIN11_DSP_LRR_NormalCmd_MSG */
extern bool LinBridge_WndAndSnrfOpEnbld_DSP3_S;
extern bool LinBridge_AutostpAtv_DSP3_S;
extern bool LinBridge_WndSuprUpMtnConfLR_DSP3_S;
extern bool LinBridge_PsngrWndLckoutLR_DSP3_S;
extern u8 LinBridge_VehCmndWndMtnCtlLR_DSP3_S;
extern u8 LinBridge_DrvrCmndWndMtnCtlLR_DSP3_S;
extern bool LinBridge_DrLckStatIndLR_DSP3_S;
extern u8 LinBridge_DrSwBklgtLvl_DSP3_S;
extern u8 LinBridge_DrSwIndLvl_DSP3_S;
extern u8 LinBridge_DrAmbtLgtLvl_DSP3_S;

/* AGG_LIN11_DSP_LRR_DiagRsp_MSG */
extern bool LinBridge_DSP3_S_APINFO2_06;
extern bool LinBridge_DSP3_S_APINFO4_06;
extern u8 LinBridge_WndSwArbdMtnCtlLR_DSP3_S;
extern bool LinBridge_WndUpCmdLR_DSP3_S;
extern bool LinBridge_WndDnCmdLR_DSP3_S;
extern bool LinBridge_MtrUpLR_DSP3_S;
extern bool LinBridge_MtrDnLR_DSP3_S;
extern bool LinBridge_WndMtrThrmlPrtctnActvLR_06;
extern bool LinBridge_WndUndrVltgActvLR_DSP3_S;
extern bool LinBridge_WndHiEffrtActvLR_DSP3_S;
extern bool LinBridge_WndMtrRlyFltActvLR_DSP3_S;
extern bool LinBridge_SnsSysFltActvLR_DSP3_S;
extern u8 LinBridge_DSP3_S_J2602Err_06;

/* AGG_LIN11_DSP_LRR_PassRsp_MSG */
extern bool LinBridge_DSP3_S_APINFO2_05;
extern bool LinBridge_DSP3_S_APINFO4_05;
extern u8 LinBridge_LoclCmndWndCtlLR_DSP3_S;
extern bool LinBridge_DrPhysLckStsLR_DSP3_S;
extern bool LinBridge_DrAjrSigLR_DSP3_S;
extern u8 LinBridge_WndPstnStsLR_DSP3_S;
extern u8 LinBridge_PwrShdDrShdLRPstn_DSP3_S;
extern u8 LinBridge_LRCmndWndMtnRRCtl_DSP3_S;
extern bool LinBridge_BkGlsShdLRSwSts;
extern bool LinBridge_CrtsyDrLckReqLR_DSP3_S;
extern bool LinBridge_CrtsyDrUnlckReqLR_DSP3_S;
extern u8 LinBridge_DSP3_S_J2602Err_05;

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
