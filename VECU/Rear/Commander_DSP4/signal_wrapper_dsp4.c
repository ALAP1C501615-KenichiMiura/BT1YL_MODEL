#include "signal_wrapper_dsp4.h"
#include "lindb_dsp4.h"

u8 CommanderInitFlag;

/* AGG_LIN11_DSP_RRR_DiagRsp_MSG */
bool LinSignal_DSP4_S_APINFO2_0E;
bool LinSignal_DSP4_S_APINFO4_0E;
u8 LinSignal_WndSwArbdMtnCtlRR_DSP4_S;
bool LinSignal_WndUpCmdRR_DSP4_S;
bool LinSignal_WndDnCmdRR_DSP4_S;
bool LinSignal_MtrUpRR_DSP4_S;
bool LinSignal_MtrDnRR_DSP4_S;
bool LinSignal_WndMtrThrmlPrtctnActvRR_0E;
bool LinSignal_WndUndrVltgActvRR_DSP4_S;
bool LinSignal_WndHiEffrtActvRR_DSP4_S;
bool LinSignal_WndMtrRlyFltActvRR_DSP4_S;
bool LinSignal_SnsSysFltActvRR_DSP4_S;
u8 LinSignal_DSP4_S_J2602Err_0E;

/* AGG_LIN11_DSP_RRR_NormalCmd_MSG */
bool LinSignal_WndAndSnrfOpEnbld_DSP4_S;
bool LinSignal_AutostpAtv_DSP4_S;
bool LinSignal_WndSuprUpMtnConfRR_DSP4_S;
bool LinSignal_PsngrWndLckoutRR_DSP4_S;
u8 LinSignal_VehCmndWndMtnCtlRR_DSP4_S;
u8 LinSignal_DrvrCmndWndMtnCtlRR_DSP4_S;
bool LinSignal_DrLckStatIndRR_DSP4_S;
u8 LinSignal_DrSwBklgtLvl_DSP4_S;
u8 LinSignal_DrSwIndLvl_DSP4_S;
u8 LinSignal_DrAmbtLgtLvl_DSP4_S;

/* AGG_LIN11_DSP_RRR_PassRsp_MSG */
bool LinSignal_DSP4_S_APINFO2_0D;
bool LinSignal_DSP4_S_APINFO4_0D;
u8 LinSignal_LoclCmndWndCtlRR_DSP4_S;
bool LinSignal_DrPhysLckStsRR_DSP4_S;
bool LinSignal_DrAjrSigRR_DSP4_S;
u8 LinSignal_WndPstnStsRR_DSP4_S;
u8 LinSignal_PwrShdDrShdRRPstn_DSP4_S;
u8 LinSignal_RRCmndWndMtnLRCtl_DSP4_S;
bool LinSignal_BkGlsShdRRSwSts;
bool LinSignal_CrtsyDrLckReqRR_DSP4_S;
bool LinSignal_CrtsyDrUnlckReqRR_DSP4_S;
u8 LinSignal_DSP4_S_J2602Err_0D;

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

void SignalWrapper_SetAGG_LIN11_DSP_RRR_NormalCmd_MSG(void)
{
    l_bool_wr_WndAndSnrfOpEnbld_DSP4_S(LinSignal_WndAndSnrfOpEnbld_DSP4_S);
    l_bool_wr_AutostpAtv_DSP4_S(LinSignal_AutostpAtv_DSP4_S);
    l_bool_wr_WndSuprUpMtnConfRR_DSP4_S(LinSignal_WndSuprUpMtnConfRR_DSP4_S);
    l_bool_wr_PsngrWndLckoutRR_DSP4_S(LinSignal_PsngrWndLckoutRR_DSP4_S);
    l_u8_wr_VehCmndWndMtnCtlRR_DSP4_S(LinSignal_VehCmndWndMtnCtlRR_DSP4_S);
    l_u8_wr_DrvrCmndWndMtnCtlRR_DSP4_S(LinSignal_DrvrCmndWndMtnCtlRR_DSP4_S);
    l_bool_wr_DrLckStatIndRR_DSP4_S(LinSignal_DrLckStatIndRR_DSP4_S);
    l_u8_wr_DrSwBklgtLvl_DSP4_S(LinSignal_DrSwBklgtLvl_DSP4_S);
    l_u8_wr_DrSwIndLvl_DSP4_S(LinSignal_DrSwIndLvl_DSP4_S);
    l_u8_wr_DrAmbtLgtLvl_DSP4_S(LinSignal_DrAmbtLgtLvl_DSP4_S);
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

void SignalWrapper_GetAGG_LIN11_DSP_RRR_DiagRsp_MSG(void)
{
    LinSignal_DSP4_S_APINFO2_0E = l_bool_rd_DSP4_S_APINFO2_0E();
    LinSignal_DSP4_S_APINFO4_0E = l_bool_rd_DSP4_S_APINFO4_0E();
    LinSignal_WndSwArbdMtnCtlRR_DSP4_S = l_u8_rd_WndSwArbdMtnCtlRR_DSP4_S();
    LinSignal_WndUpCmdRR_DSP4_S = l_bool_rd_WndUpCmdRR_DSP4_S();
    LinSignal_WndDnCmdRR_DSP4_S = l_bool_rd_WndDnCmdRR_DSP4_S();
    LinSignal_MtrUpRR_DSP4_S = l_bool_rd_MtrUpRR_DSP4_S();
    LinSignal_MtrDnRR_DSP4_S = l_bool_rd_MtrDnRR_DSP4_S();
    LinSignal_WndMtrThrmlPrtctnActvRR_0E = l_bool_rd_WndMtrThrmlPrtctnActvRR_0E();
    LinSignal_WndUndrVltgActvRR_DSP4_S = l_bool_rd_WndUndrVltgActvRR_DSP4_S();
    LinSignal_WndHiEffrtActvRR_DSP4_S = l_bool_rd_WndHiEffrtActvRR_DSP4_S();
    LinSignal_WndMtrRlyFltActvRR_DSP4_S = l_bool_rd_WndMtrRlyFltActvRR_DSP4_S();
    LinSignal_SnsSysFltActvRR_DSP4_S = l_bool_rd_SnsSysFltActvRR_DSP4_S();
    LinSignal_DSP4_S_J2602Err_0E = l_u8_rd_DSP4_S_J2602Err_0E();
}

void SignalWrapper_GetAGG_LIN11_DSP_RRR_PassRsp_MSG(void)
{
    LinSignal_DSP4_S_APINFO2_0D = l_bool_rd_DSP4_S_APINFO2_0D();
    LinSignal_DSP4_S_APINFO4_0D = l_bool_rd_DSP4_S_APINFO4_0D();
    LinSignal_LoclCmndWndCtlRR_DSP4_S = l_u8_rd_LoclCmndWndCtlRR_DSP4_S();
    LinSignal_DrPhysLckStsRR_DSP4_S = l_bool_rd_DrPhysLckStsRR_DSP4_S();
    LinSignal_DrAjrSigRR_DSP4_S = l_bool_rd_DrAjrSigRR_DSP4_S();
    LinSignal_WndPstnStsRR_DSP4_S = l_u8_rd_WndPstnStsRR_DSP4_S();
    LinSignal_PwrShdDrShdRRPstn_DSP4_S = l_u8_rd_PwrShdDrShdRRPstn_DSP4_S();
    LinSignal_RRCmndWndMtnLRCtl_DSP4_S = l_u8_rd_RRCmndWndMtnLRCtl_DSP4_S();
    LinSignal_BkGlsShdRRSwSts = l_bool_rd_BkGlsShdRRSwSts();
    LinSignal_CrtsyDrLckReqRR_DSP4_S = l_bool_rd_CrtsyDrLckReqRR_DSP4_S();
    LinSignal_CrtsyDrUnlckReqRR_DSP4_S = l_bool_rd_CrtsyDrUnlckReqRR_DSP4_S();
    LinSignal_DSP4_S_J2602Err_0D = l_u8_rd_DSP4_S_J2602Err_0D();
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

