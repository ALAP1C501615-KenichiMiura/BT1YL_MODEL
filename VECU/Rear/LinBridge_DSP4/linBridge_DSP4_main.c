#include "linBridge_DSP4_main.h"

/* AGG_LIN11_DSP_RRR_NormalCmd_MSG */
bool LinBridge_WndAndSnrfOpEnbld_DSP4_S;
bool LinBridge_AutostpAtv_DSP4_S;
bool LinBridge_WndSuprUpMtnConfRR_DSP4_S;
bool LinBridge_PsngrWndLckoutRR_DSP4_S;
u8 LinBridge_VehCmndWndMtnCtlRR_DSP4_S;
u8 LinBridge_DrvrCmndWndMtnCtlRR_DSP4_S;
bool LinBridge_DrLckStatIndRR_DSP4_S;
u8 LinBridge_DrSwBklgtLvl_DSP4_S;
u8 LinBridge_DrSwIndLvl_DSP4_S;
u8 LinBridge_DrAmbtLgtLvl_DSP4_S;

/* AGG_LIN11_DSP_RRR_DiagRsp_MSG */
bool LinBridge_DSP4_S_APINFO2_0E;
bool LinBridge_DSP4_S_APINFO4_0E;
u8 LinBridge_WndSwArbdMtnCtlRR_DSP4_S;
bool LinBridge_WndUpCmdRR_DSP4_S;
bool LinBridge_WndDnCmdRR_DSP4_S;
bool LinBridge_MtrUpRR_DSP4_S;
bool LinBridge_MtrDnRR_DSP4_S;
bool LinBridge_WndMtrThrmlPrtctnActvRR_0E;
bool LinBridge_WndUndrVltgActvRR_DSP4_S;
bool LinBridge_WndHiEffrtActvRR_DSP4_S;
bool LinBridge_WndMtrRlyFltActvRR_DSP4_S;
bool LinBridge_SnsSysFltActvRR_DSP4_S;
u8 LinBridge_DSP4_S_J2602Err_0E;

/* AGG_LIN11_DSP_RRR_PassRsp_MSG */
bool LinBridge_DSP4_S_APINFO2_0D;
bool LinBridge_DSP4_S_APINFO4_0D;
u8 LinBridge_LoclCmndWndCtlRR_DSP4_S;
bool LinBridge_DrPhysLckStsRR_DSP4_S;
bool LinBridge_DrAjrSigRR_DSP4_S;
u8 LinBridge_WndPstnStsRR_DSP4_S;
u8 LinBridge_PwrShdDrShdRRPstn_DSP4_S;
u8 LinBridge_RRCmndWndMtnLRCtl_DSP4_S;
bool LinBridge_BkGlsShdRRSwSts;
bool LinBridge_CrtsyDrLckReqRR_DSP4_S;
bool LinBridge_CrtsyDrUnlckReqRR_DSP4_S;
u8 LinBridge_DSP4_S_J2602Err_0D;

/* MasterReq / SlaveResp */
u8 LinBridge_MasterReqB0;
u8 LinBridge_MasterReqB1;
u8 LinBridge_MasterReqB2;
u8 LinBridge_MasterReqB3;
u8 LinBridge_MasterReqB4;
u8 LinBridge_MasterReqB5;
u8 LinBridge_MasterReqB6;
u8 LinBridge_MasterReqB7;
u8 LinBridge_SlaveRespB0;
u8 LinBridge_SlaveRespB1;
u8 LinBridge_SlaveRespB2;
u8 LinBridge_SlaveRespB3;
u8 LinBridge_SlaveRespB4;
u8 LinBridge_SlaveRespB5;
u8 LinBridge_SlaveRespB6;
u8 LinBridge_SlaveRespB7;

void TaskInit(void)
{
}

void Task1ms(void)
{
    static u8 counter = 0;
    counter++;
}
