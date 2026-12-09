#include "signal_wrapper_dsp3.h"
#include "lindb_dsp3.h"

u8 CommanderInitFlag;

/* AGG_LIN11_DSP_LRR_DiagRsp_MSG */
bool LinSignal_DSP3_S_APINFO2_06;
bool LinSignal_DSP3_S_APINFO4_06;
u8 LinSignal_WndSwArbdMtnCtlLR_DSP3_S;
bool LinSignal_WndUpCmdLR_DSP3_S;
bool LinSignal_WndDnCmdLR_DSP3_S;
bool LinSignal_MtrUpLR_DSP3_S;
bool LinSignal_MtrDnLR_DSP3_S;
bool LinSignal_WndMtrThrmlPrtctnActvLR_06;
bool LinSignal_WndUndrVltgActvLR_DSP3_S;
bool LinSignal_WndHiEffrtActvLR_DSP3_S;
bool LinSignal_WndMtrRlyFltActvLR_DSP3_S;
bool LinSignal_SnsSysFltActvLR_DSP3_S;
u8 LinSignal_DSP3_S_J2602Err_06;

/* AGG_LIN11_DSP_LRR_NormalCmd_MSG */
bool LinSignal_WndAndSnrfOpEnbld_DSP3_S;
bool LinSignal_AutostpAtv_DSP3_S;
bool LinSignal_WndSuprUpMtnConfLR_DSP3_S;
bool LinSignal_PsngrWndLckoutLR_DSP3_S;
u8 LinSignal_VehCmndWndMtnCtlLR_DSP3_S;
u8 LinSignal_DrvrCmndWndMtnCtlLR_DSP3_S;
bool LinSignal_DrLckStatIndLR_DSP3_S;
u8 LinSignal_DrSwBklgtLvl_DSP3_S;
u8 LinSignal_DrSwIndLvl_DSP3_S;
u8 LinSignal_DrAmbtLgtLvl_DSP3_S;

/* AGG_LIN11_DSP_LRR_PassRsp_MSG */
bool LinSignal_DSP3_S_APINFO2_05;
bool LinSignal_DSP3_S_APINFO4_05;
u8 LinSignal_LoclCmndWndCtlLR_DSP3_S;
bool LinSignal_DrPhysLckStsLR_DSP3_S;
bool LinSignal_DrAjrSigLR_DSP3_S;
u8 LinSignal_WndPstnStsLR_DSP3_S;
u8 LinSignal_PwrShdDrShdLRPstn_DSP3_S;
u8 LinSignal_LRCmndWndMtnRRCtl_DSP3_S;
bool LinSignal_BkGlsShdLRSwSts;
bool LinSignal_CrtsyDrLckReqLR_DSP3_S;
bool LinSignal_CrtsyDrUnlckReqLR_DSP3_S;
u8 LinSignal_DSP3_S_J2602Err_05;

/* MasterReq */
u8 LinSignal_MasterReqB0;
u8 LinSignal_MasterReqB1;
u8 LinSignal_MasterReqB2;
u8 LinSignal_MasterReqB3;
u8 LinSignal_MasterReqB4;
u8 LinSignal_MasterReqB5;
u8 LinSignal_MasterReqB6;
u8 LinSignal_MasterReqB7;

/* SlaveResp */
u8 LinSignal_SlaveRespB0;
u8 LinSignal_SlaveRespB1;
u8 LinSignal_SlaveRespB2;
u8 LinSignal_SlaveRespB3;
u8 LinSignal_SlaveRespB4;
u8 LinSignal_SlaveRespB5;
u8 LinSignal_SlaveRespB6;
u8 LinSignal_SlaveRespB7;

void SignalWrapper_SetAGG_LIN11_DSP_LRR_DiagRsp_MSG(void)
{
    l_bool_wr_DSP3_S_APINFO2_06(LinSignal_DSP3_S_APINFO2_06);
    l_bool_wr_DSP3_S_APINFO4_06(LinSignal_DSP3_S_APINFO4_06);
    l_u8_wr_WndSwArbdMtnCtlLR_DSP3_S(LinSignal_WndSwArbdMtnCtlLR_DSP3_S);
    l_bool_wr_WndUpCmdLR_DSP3_S(LinSignal_WndUpCmdLR_DSP3_S);
    l_bool_wr_WndDnCmdLR_DSP3_S(LinSignal_WndDnCmdLR_DSP3_S);
    l_bool_wr_MtrUpLR_DSP3_S(LinSignal_MtrUpLR_DSP3_S);
    l_bool_wr_MtrDnLR_DSP3_S(LinSignal_MtrDnLR_DSP3_S);
    l_bool_wr_WndMtrThrmlPrtctnActvLR_06(LinSignal_WndMtrThrmlPrtctnActvLR_06);
    l_bool_wr_WndUndrVltgActvLR_DSP3_S(LinSignal_WndUndrVltgActvLR_DSP3_S);
    l_bool_wr_WndHiEffrtActvLR_DSP3_S(LinSignal_WndHiEffrtActvLR_DSP3_S);
    l_bool_wr_WndMtrRlyFltActvLR_DSP3_S(LinSignal_WndMtrRlyFltActvLR_DSP3_S);
    l_bool_wr_SnsSysFltActvLR_DSP3_S(LinSignal_SnsSysFltActvLR_DSP3_S);
    l_u8_wr_DSP3_S_J2602Err_06(LinSignal_DSP3_S_J2602Err_06);
}

void SignalWrapper_SetAGG_LIN11_DSP_LRR_NormalCmd_MSG(void)
{
    l_bool_wr_WndAndSnrfOpEnbld_DSP3_S(LinSignal_WndAndSnrfOpEnbld_DSP3_S);
    l_bool_wr_AutostpAtv_DSP3_S(LinSignal_AutostpAtv_DSP3_S);
    l_bool_wr_WndSuprUpMtnConfLR_DSP3_S(LinSignal_WndSuprUpMtnConfLR_DSP3_S);
    l_bool_wr_PsngrWndLckoutLR_DSP3_S(LinSignal_PsngrWndLckoutLR_DSP3_S);
    l_u8_wr_VehCmndWndMtnCtlLR_DSP3_S(LinSignal_VehCmndWndMtnCtlLR_DSP3_S);
    l_u8_wr_DrvrCmndWndMtnCtlLR_DSP3_S(LinSignal_DrvrCmndWndMtnCtlLR_DSP3_S);
    l_bool_wr_DrLckStatIndLR_DSP3_S(LinSignal_DrLckStatIndLR_DSP3_S);
    l_u8_wr_DrSwBklgtLvl_DSP3_S(LinSignal_DrSwBklgtLvl_DSP3_S);
    l_u8_wr_DrSwIndLvl_DSP3_S(LinSignal_DrSwIndLvl_DSP3_S);
    l_u8_wr_DrAmbtLgtLvl_DSP3_S(LinSignal_DrAmbtLgtLvl_DSP3_S);
}

void SignalWrapper_SetAGG_LIN11_DSP_LRR_PassRsp_MSG(void)
{
    l_bool_wr_DSP3_S_APINFO2_05(LinSignal_DSP3_S_APINFO2_05);
    l_bool_wr_DSP3_S_APINFO4_05(LinSignal_DSP3_S_APINFO4_05);
    l_u8_wr_LoclCmndWndCtlLR_DSP3_S(LinSignal_LoclCmndWndCtlLR_DSP3_S);
    l_bool_wr_DrPhysLckStsLR_DSP3_S(LinSignal_DrPhysLckStsLR_DSP3_S);
    l_bool_wr_DrAjrSigLR_DSP3_S(LinSignal_DrAjrSigLR_DSP3_S);
    l_u8_wr_WndPstnStsLR_DSP3_S(LinSignal_WndPstnStsLR_DSP3_S);
    l_u8_wr_PwrShdDrShdLRPstn_DSP3_S(LinSignal_PwrShdDrShdLRPstn_DSP3_S);
    l_u8_wr_LRCmndWndMtnRRCtl_DSP3_S(LinSignal_LRCmndWndMtnRRCtl_DSP3_S);
    l_bool_wr_BkGlsShdLRSwSts(LinSignal_BkGlsShdLRSwSts);
    l_bool_wr_CrtsyDrLckReqLR_DSP3_S(LinSignal_CrtsyDrLckReqLR_DSP3_S);
    l_bool_wr_CrtsyDrUnlckReqLR_DSP3_S(LinSignal_CrtsyDrUnlckReqLR_DSP3_S);
    l_u8_wr_DSP3_S_J2602Err_05(LinSignal_DSP3_S_J2602Err_05);
}

void SignalWrapper_SetMasterReq(void)
{
    if
    ((LinSignal_MasterReqB0 != 0) ||
     (LinSignal_MasterReqB1 != 0) ||
     (LinSignal_MasterReqB2 != 0) ||
     (LinSignal_MasterReqB3 != 0) ||
     (LinSignal_MasterReqB4 != 0) ||
     (LinSignal_MasterReqB5 != 0) ||
     (LinSignal_MasterReqB6 != 0) ||
     (LinSignal_MasterReqB7 != 0)
    )
    {
        CommanderInitFlag = 1;
    }

    if(CommanderInitFlag == 1)
    {
        l_u8_wr_MasterReqB0(LinSignal_MasterReqB0);
        l_u8_wr_MasterReqB1(LinSignal_MasterReqB1);
        l_u8_wr_MasterReqB2(LinSignal_MasterReqB2);
        l_u8_wr_MasterReqB3(LinSignal_MasterReqB3);
        l_u8_wr_MasterReqB4(LinSignal_MasterReqB4);
        l_u8_wr_MasterReqB5(LinSignal_MasterReqB5);
        l_u8_wr_MasterReqB6(LinSignal_MasterReqB6);
        l_u8_wr_MasterReqB7(LinSignal_MasterReqB7);
    }
    else
    {
        l_u8_wr_MasterReqB0(0xFF);
        l_u8_wr_MasterReqB1(0xFF);
        l_u8_wr_MasterReqB2(0xFF);
        l_u8_wr_MasterReqB3(0xFF);
        l_u8_wr_MasterReqB4(0xFF);
        l_u8_wr_MasterReqB5(0xFF);
        l_u8_wr_MasterReqB6(0xFF);
        l_u8_wr_MasterReqB7(0xFF);
    }
}

void SignalWrapper_SetSlaveResp(void)
{
    l_u8_wr_SlaveRespB0(LinSignal_SlaveRespB0);
    l_u8_wr_SlaveRespB1(LinSignal_SlaveRespB1);
    l_u8_wr_SlaveRespB2(LinSignal_SlaveRespB2);
    l_u8_wr_SlaveRespB3(LinSignal_SlaveRespB3);
    l_u8_wr_SlaveRespB4(LinSignal_SlaveRespB4);
    l_u8_wr_SlaveRespB5(LinSignal_SlaveRespB5);
    l_u8_wr_SlaveRespB6(LinSignal_SlaveRespB6);
    l_u8_wr_SlaveRespB7(LinSignal_SlaveRespB7);
}

void SignalWrapper_GetAGG_LIN11_DSP_LRR_DiagRsp_MSG(void)
{
    LinSignal_DSP3_S_APINFO2_06 = l_bool_rd_DSP3_S_APINFO2_06();
    LinSignal_DSP3_S_APINFO4_06 = l_bool_rd_DSP3_S_APINFO4_06();
    LinSignal_WndSwArbdMtnCtlLR_DSP3_S = l_u8_rd_WndSwArbdMtnCtlLR_DSP3_S();
    LinSignal_WndUpCmdLR_DSP3_S = l_bool_rd_WndUpCmdLR_DSP3_S();
    LinSignal_WndDnCmdLR_DSP3_S = l_bool_rd_WndDnCmdLR_DSP3_S();
    LinSignal_MtrUpLR_DSP3_S = l_bool_rd_MtrUpLR_DSP3_S();
    LinSignal_MtrDnLR_DSP3_S = l_bool_rd_MtrDnLR_DSP3_S();
    LinSignal_WndMtrThrmlPrtctnActvLR_06 = l_bool_rd_WndMtrThrmlPrtctnActvLR_06();
    LinSignal_WndUndrVltgActvLR_DSP3_S = l_bool_rd_WndUndrVltgActvLR_DSP3_S();
    LinSignal_WndHiEffrtActvLR_DSP3_S = l_bool_rd_WndHiEffrtActvLR_DSP3_S();
    LinSignal_WndMtrRlyFltActvLR_DSP3_S = l_bool_rd_WndMtrRlyFltActvLR_DSP3_S();
    LinSignal_SnsSysFltActvLR_DSP3_S = l_bool_rd_SnsSysFltActvLR_DSP3_S();
    LinSignal_DSP3_S_J2602Err_06 = l_u8_rd_DSP3_S_J2602Err_06();
}

void SignalWrapper_GetAGG_LIN11_DSP_LRR_NormalCmd_MSG(void)
{
    LinSignal_WndAndSnrfOpEnbld_DSP3_S = l_bool_rd_WndAndSnrfOpEnbld_DSP3_S();
    LinSignal_AutostpAtv_DSP3_S = l_bool_rd_AutostpAtv_DSP3_S();
    LinSignal_WndSuprUpMtnConfLR_DSP3_S = l_bool_rd_WndSuprUpMtnConfLR_DSP3_S();
    LinSignal_PsngrWndLckoutLR_DSP3_S = l_bool_rd_PsngrWndLckoutLR_DSP3_S();
    LinSignal_VehCmndWndMtnCtlLR_DSP3_S = l_u8_rd_VehCmndWndMtnCtlLR_DSP3_S();
    LinSignal_DrvrCmndWndMtnCtlLR_DSP3_S = l_u8_rd_DrvrCmndWndMtnCtlLR_DSP3_S();
    LinSignal_DrLckStatIndLR_DSP3_S = l_bool_rd_DrLckStatIndLR_DSP3_S();
    LinSignal_DrSwBklgtLvl_DSP3_S = l_u8_rd_DrSwBklgtLvl_DSP3_S();
    LinSignal_DrSwIndLvl_DSP3_S = l_u8_rd_DrSwIndLvl_DSP3_S();
    LinSignal_DrAmbtLgtLvl_DSP3_S = l_u8_rd_DrAmbtLgtLvl_DSP3_S();
}

void SignalWrapper_GetAGG_LIN11_DSP_LRR_PassRsp_MSG(void)
{
    LinSignal_DSP3_S_APINFO2_05 = l_bool_rd_DSP3_S_APINFO2_05();
    LinSignal_DSP3_S_APINFO4_05 = l_bool_rd_DSP3_S_APINFO4_05();
    LinSignal_LoclCmndWndCtlLR_DSP3_S = l_u8_rd_LoclCmndWndCtlLR_DSP3_S();
    LinSignal_DrPhysLckStsLR_DSP3_S = l_bool_rd_DrPhysLckStsLR_DSP3_S();
    LinSignal_DrAjrSigLR_DSP3_S = l_bool_rd_DrAjrSigLR_DSP3_S();
    LinSignal_WndPstnStsLR_DSP3_S = l_u8_rd_WndPstnStsLR_DSP3_S();
    LinSignal_PwrShdDrShdLRPstn_DSP3_S = l_u8_rd_PwrShdDrShdLRPstn_DSP3_S();
    LinSignal_LRCmndWndMtnRRCtl_DSP3_S = l_u8_rd_LRCmndWndMtnRRCtl_DSP3_S();
    LinSignal_BkGlsShdLRSwSts = l_bool_rd_BkGlsShdLRSwSts();
    LinSignal_CrtsyDrLckReqLR_DSP3_S = l_bool_rd_CrtsyDrLckReqLR_DSP3_S();
    LinSignal_CrtsyDrUnlckReqLR_DSP3_S = l_bool_rd_CrtsyDrUnlckReqLR_DSP3_S();
    LinSignal_DSP3_S_J2602Err_05 = l_u8_rd_DSP3_S_J2602Err_05();
}

void SignalWrapper_GetMasterReq(void)
{
    LinSignal_MasterReqB0 = l_u8_rd_MasterReqB0();
    LinSignal_MasterReqB1 = l_u8_rd_MasterReqB1();
    LinSignal_MasterReqB2 = l_u8_rd_MasterReqB2();
    LinSignal_MasterReqB3 = l_u8_rd_MasterReqB3();
    LinSignal_MasterReqB4 = l_u8_rd_MasterReqB4();
    LinSignal_MasterReqB5 = l_u8_rd_MasterReqB5();
    LinSignal_MasterReqB6 = l_u8_rd_MasterReqB6();
    LinSignal_MasterReqB7 = l_u8_rd_MasterReqB7();
}

void SignalWrapper_GetSlaveResp(void)
{
    LinSignal_SlaveRespB0 = l_u8_rd_SlaveRespB0();
    LinSignal_SlaveRespB1 = l_u8_rd_SlaveRespB1();
    LinSignal_SlaveRespB2 = l_u8_rd_SlaveRespB2();
    LinSignal_SlaveRespB3 = l_u8_rd_SlaveRespB3();
    LinSignal_SlaveRespB4 = l_u8_rd_SlaveRespB4();
    LinSignal_SlaveRespB5 = l_u8_rd_SlaveRespB5();
    LinSignal_SlaveRespB6 = l_u8_rd_SlaveRespB6();
    LinSignal_SlaveRespB7 = l_u8_rd_SlaveRespB7();
}

