#include "linBridge_DSP3_main.h"

/* AGG_LIN11_DSP_LRR_NormalCmd_MSG */
bool LinBridge_WndAndSnrfOpEnbld_DSP3_S;
bool LinBridge_AutostpAtv_DSP3_S;
bool LinBridge_WndSuprUpMtnConfLR_DSP3_S;
bool LinBridge_PsngrWndLckoutLR_DSP3_S;
u8 LinBridge_VehCmndWndMtnCtlLR_DSP3_S;
u8 LinBridge_DrvrCmndWndMtnCtlLR_DSP3_S;
bool LinBridge_DrLckStatIndLR_DSP3_S;
u8 LinBridge_DrSwBklgtLvl_DSP3_S;
u8 LinBridge_DrSwIndLvl_DSP3_S;
u8 LinBridge_DrAmbtLgtLvl_DSP3_S;

/* AGG_LIN11_DSP_LRR_DiagRsp_MSG */
bool LinBridge_DSP3_S_APINFO2_06;
bool LinBridge_DSP3_S_APINFO4_06;
u8 LinBridge_WndSwArbdMtnCtlLR_DSP3_S;
bool LinBridge_WndUpCmdLR_DSP3_S;
bool LinBridge_WndDnCmdLR_DSP3_S;
bool LinBridge_MtrUpLR_DSP3_S;
bool LinBridge_MtrDnLR_DSP3_S;
bool LinBridge_WndMtrThrmlPrtctnActvLR_06;
bool LinBridge_WndUndrVltgActvLR_DSP3_S;
bool LinBridge_WndHiEffrtActvLR_DSP3_S;
bool LinBridge_WndMtrRlyFltActvLR_DSP3_S;
bool LinBridge_SnsSysFltActvLR_DSP3_S;
u8 LinBridge_DSP3_S_J2602Err_06;

/* AGG_LIN11_DSP_LRR_PassRsp_MSG */
bool LinBridge_DSP3_S_APINFO2_05;
bool LinBridge_DSP3_S_APINFO4_05;
u8 LinBridge_LoclCmndWndCtlLR_DSP3_S;
bool LinBridge_DrPhysLckStsLR_DSP3_S;
bool LinBridge_DrAjrSigLR_DSP3_S;
u8 LinBridge_WndPstnStsLR_DSP3_S;
u8 LinBridge_PwrShdDrShdLRPstn_DSP3_S;
u8 LinBridge_LRCmndWndMtnRRCtl_DSP3_S;
bool LinBridge_BkGlsShdLRSwSts;
bool LinBridge_CrtsyDrLckReqLR_DSP3_S;
bool LinBridge_CrtsyDrUnlckReqLR_DSP3_S;
u8 LinBridge_DSP3_S_J2602Err_05;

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
