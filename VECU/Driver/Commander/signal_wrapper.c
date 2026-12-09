#include "signal_wrapper.h"
#include "lindb.h"

u8 CommanderInitFlag = 0;

/* AGG_LIN10_DSP_LFR_ConfigCmd_MSG */
u8 LinSignal_OutsdMirDimLvlDyCfg_DSP1;
u8 LinSignal_OutsdMirDimLvlNtCfg_DSP1;

/* AGG_LIN10_DSP_LFR_DiagRsp_MSG */
bool LinSignal_DSP01APINFO2_05;
bool LinSignal_DSP01APINFO3_05;
bool LinSignal_DSP01APINFO4_05;
u8 LinSignal_DSP01J2602Error_05;
u8 LinSignal_WndSwArbdMtnCtlLF_DSP1;
bool LinSignal_WndUpCmdLF_DSP1;
bool LinSignal_WndDnCmdLF_DSP1;
bool LinSignal_MtrUpLF_DSP1;
bool LinSignal_MtrDnLF_DSP1;
bool LinSignal_WndMtrThrmlPrtctnActvLF_DSP1;
bool LinSignal_WndUndrVltgActvLF_DSP1;
bool LinSignal_WndHiEffrtActvLF_DSP1;
bool LinSignal_WndMtrRlyFltActvLF_DSP1;
bool LinSignal_SnsSysFltActvLF_DSP1;

/* AGG_LIN10_DSP_LFR_DrvRsp_MSG */
u8 LinSignal_MirSelSwStsLt_DSP1_22;
bool LinSignal_DSP01APINFO2_22;
bool LinSignal_DSP01APINFO3_22;
bool LinSignal_DSP01APINFO4_22;
u8 LinSignal_DSP01J2602Error_22;
u8 LinSignal_LoclCmndWndCtlLF_DSP1_22;
u8 LinSignal_DrvrCmndWndMtnCtlRF_22;
bool LinSignal_DrPhysLckStsLF_22;
bool LinSignal_ChldSecurLckReq_DSP1_22;
u8 LinSignal_DrvrCmndWndMtnCtlLR_22;
u8 LinSignal_DrvrCmndWndMtnCtlRR_22;
bool LinSignal_CrtsyDrLckReqLF_22;
bool LinSignal_CrtsyDrUnlckReqLF_22;
bool LinSignal_MirFldUnfldReqd_DSP1_22;
bool LinSignal_SBZVisIndExtrnCktFltPrLt_22;
u8 LinSignal_MirRclCmpltLt_22;
bool LinSignal_DrAjrSigLF_DSP1_22;
bool LinSignal_IntRrClsrRelReq_DSP1_22;
u8 LinSignal_MirMtnSwStsLt_DSP1_22;
bool LinSignal_WndLckoutCustSeltn_DSP1_22;
bool LinSignal_MirExtRtrctReqLt_22;
u8 LinSignal_WndPstnStsLF_DSP1_22;
bool LinSignal_WndSuprUpMtnConfRF_DSP1_22;
bool LinSignal_WndSuprUpMtnConfLR_DSP1_22;
bool LinSignal_WndSuprUpMtnConfRR_DSP1_22;
u8 LinSignal_MirMemUpDnPosFdbk_DSP1_22;
u8 LinSignal_MirMemLtRtPosFdbk_DSP1_22;
u8 LinSignal_MemSetSwStsLt_DSP1_22;
u8 LinSignal_MemSelSwStsLt_DSP1_22;

/* AGG_LIN10_DSP_LFR_NormalCmd_MSG */
bool LinSignal_WndAndSnrfOpEnbld_DSP1_21;
bool LinSignal_AutostpAtv_DSP1_21;
bool LinSignal_WndSuprUpMtnConfLF_DSP1_21;
bool LinSignal_PsngrWndLckoutLF_DSP1_21;
u8 LinSignal_MirRvrsGrTltCmdLt_21;
u8 LinSignal_MirFldUnfldCmd_DSP1_21;
u8 LinSignal_VehCmndWndMtnCtlLF_DSP1_21;
u8 LinSignal_DrvrCmndWndMtnCtlLF_21;
u8 LinSignal_SBZALCAVisIndStatLt_21;
u8 LinSignal_MirMtnCmdLt_DSP1_21;
u8 LinSignal_MemCmd_DSP1_21;
bool LinSignal_HtdOutsdMirCmdOn_DSP1_21;
u8 LinSignal_DrSwBklgtLvl_DSP1_21;
bool LinSignal_ChldSecurLckStsInd_DSP1_21;
u8 LinSignal_DrSwIndLvl_DSP1_21;
bool LinSignal_DrLckStatIndLF_DSP1_21;
u8 LinSignal_DrAmbtLgtLvl_DSP1_21;
bool LinSignal_WndLckoutIndOn_DSP1_21;
u8 LinSignal_OutsdAmbtLgtLvlSts_DSP1_21;
u8 LinSignal_MirExtRtrctMovCmdLt_21;
u8 LinSignal_MirMemUpDnPosCmd_DSP1_21;
u8 LinSignal_MirMemLtRtPosCmd_DSP1_21;

/* AGG_LIN10_DSP_LFR_PassRsp_MSG */
bool LinSignal_DSP01APINFO2_20;
bool LinSignal_DSP01APINFO3_20;
bool LinSignal_DSP01APINFO4_20;
u8 LinSignal_DSP01J2602Error_20;
u8 LinSignal_LoclCmndWndCtlLF_DSP1_20;
bool LinSignal_DrPhysLckStsLF_20;
bool LinSignal_CrtsyDrLckReqLF_20;
bool LinSignal_CrtsyDrUnlckReqLF_20;
u8 LinSignal_MirRclCmpltLt_20;
u8 LinSignal_WndPstnStsLF_DSP1_20;
bool LinSignal_DrAjrSigLF_DSP1_20;
bool LinSignal_SBZVisIndExtrnCktFltPrLt_20;
u8 LinSignal_MirMemUpDnPosFdbk_DSP1_20;
u8 LinSignal_MirMemLtRtPosFdbk_DSP1_20;
u8 LinSignal_MemSetSwStsLt_DSP1_20;
u8 LinSignal_MemSelSwStsLt_DSP1_20;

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

void SignalWrapper_SetAGG_LIN10_DSP_LFR_ConfigCmd_MSG(void)
{
    l_u8_wr_OutsdMirDimLvlDyCfg_DSP1(LinSignal_OutsdMirDimLvlDyCfg_DSP1);
    l_u8_wr_OutsdMirDimLvlNtCfg_DSP1(LinSignal_OutsdMirDimLvlNtCfg_DSP1);
}

void SignalWrapper_SetAGG_LIN10_DSP_LFR_NormalCmd_MSG(void)
{
    l_bool_wr_WndAndSnrfOpEnbld_DSP1_21(LinSignal_WndAndSnrfOpEnbld_DSP1_21);
    l_bool_wr_AutostpAtv_DSP1_21(LinSignal_AutostpAtv_DSP1_21);
    l_bool_wr_WndSuprUpMtnConfLF_DSP1_21(LinSignal_WndSuprUpMtnConfLF_DSP1_21);
    l_bool_wr_PsngrWndLckoutLF_DSP1_21(LinSignal_PsngrWndLckoutLF_DSP1_21);
    l_u8_wr_MirRvrsGrTltCmdLt_21(LinSignal_MirRvrsGrTltCmdLt_21);
    l_u8_wr_MirFldUnfldCmd_DSP1_21(LinSignal_MirFldUnfldCmd_DSP1_21);
    l_u8_wr_VehCmndWndMtnCtlLF_DSP1_21(LinSignal_VehCmndWndMtnCtlLF_DSP1_21);
    l_u8_wr_DrvrCmndWndMtnCtlLF_21(LinSignal_DrvrCmndWndMtnCtlLF_21);
    l_u8_wr_SBZALCAVisIndStatLt_21(LinSignal_SBZALCAVisIndStatLt_21);
    l_u8_wr_MirMtnCmdLt_DSP1_21(LinSignal_MirMtnCmdLt_DSP1_21);
    l_u8_wr_MemCmd_DSP1_21(LinSignal_MemCmd_DSP1_21);
    l_bool_wr_HtdOutsdMirCmdOn_DSP1_21(LinSignal_HtdOutsdMirCmdOn_DSP1_21);
    l_u8_wr_DrSwBklgtLvl_DSP1_21(LinSignal_DrSwBklgtLvl_DSP1_21);
    l_bool_wr_ChldSecurLckStsInd_DSP1_21(LinSignal_ChldSecurLckStsInd_DSP1_21);
    l_u8_wr_DrSwIndLvl_DSP1_21(LinSignal_DrSwIndLvl_DSP1_21);
    l_bool_wr_DrLckStatIndLF_DSP1_21(LinSignal_DrLckStatIndLF_DSP1_21);
    l_u8_wr_DrAmbtLgtLvl_DSP1_21(LinSignal_DrAmbtLgtLvl_DSP1_21);
    l_bool_wr_WndLckoutIndOn_DSP1_21(LinSignal_WndLckoutIndOn_DSP1_21);
    l_u8_wr_OutsdAmbtLgtLvlSts_DSP1_21(LinSignal_OutsdAmbtLgtLvlSts_DSP1_21);
    l_u8_wr_MirExtRtrctMovCmdLt_21(LinSignal_MirExtRtrctMovCmdLt_21);
    l_u8_wr_MirMemUpDnPosCmd_DSP1_21(LinSignal_MirMemUpDnPosCmd_DSP1_21);
    l_u8_wr_MirMemLtRtPosCmd_DSP1_21(LinSignal_MirMemLtRtPosCmd_DSP1_21);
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

void SignalWrapper_GetAGG_LIN10_DSP_LFR_DiagRsp_MSG(void)
{
    LinSignal_DSP01APINFO2_05 = l_bool_rd_DSP01APINFO2_05();
    LinSignal_DSP01APINFO3_05 = l_bool_rd_DSP01APINFO3_05();
    LinSignal_DSP01APINFO4_05 = l_bool_rd_DSP01APINFO4_05();
    LinSignal_DSP01J2602Error_05 = l_u8_rd_DSP01J2602Error_05();
    LinSignal_WndSwArbdMtnCtlLF_DSP1 = l_u8_rd_WndSwArbdMtnCtlLF_DSP1();
    LinSignal_WndUpCmdLF_DSP1 = l_bool_rd_WndUpCmdLF_DSP1();
    LinSignal_WndDnCmdLF_DSP1 = l_bool_rd_WndDnCmdLF_DSP1();
    LinSignal_MtrUpLF_DSP1 = l_bool_rd_MtrUpLF_DSP1();
    LinSignal_MtrDnLF_DSP1 = l_bool_rd_MtrDnLF_DSP1();
    LinSignal_WndMtrThrmlPrtctnActvLF_DSP1 = l_bool_rd_WndMtrThrmlPrtctnActvLF_DSP1();
    LinSignal_WndUndrVltgActvLF_DSP1 = l_bool_rd_WndUndrVltgActvLF_DSP1();
    LinSignal_WndHiEffrtActvLF_DSP1 = l_bool_rd_WndHiEffrtActvLF_DSP1();
    LinSignal_WndMtrRlyFltActvLF_DSP1 = l_bool_rd_WndMtrRlyFltActvLF_DSP1();
    LinSignal_SnsSysFltActvLF_DSP1 = l_bool_rd_SnsSysFltActvLF_DSP1();
}

void SignalWrapper_GetAGG_LIN10_DSP_LFR_DrvRsp_MSG(void)
{
    LinSignal_MirSelSwStsLt_DSP1_22 = l_u8_rd_MirSelSwStsLt_DSP1_22();
    LinSignal_DSP01APINFO2_22 = l_bool_rd_DSP01APINFO2_22();
    LinSignal_DSP01APINFO3_22 = l_bool_rd_DSP01APINFO3_22();
    LinSignal_DSP01APINFO4_22 = l_bool_rd_DSP01APINFO4_22();
    LinSignal_DSP01J2602Error_22 = l_u8_rd_DSP01J2602Error_22();
    LinSignal_LoclCmndWndCtlLF_DSP1_22 = l_u8_rd_LoclCmndWndCtlLF_DSP1_22();
    LinSignal_DrvrCmndWndMtnCtlRF_22 = l_u8_rd_DrvrCmndWndMtnCtlRF_22();
    LinSignal_DrPhysLckStsLF_22 = l_bool_rd_DrPhysLckStsLF_22();
    LinSignal_ChldSecurLckReq_DSP1_22 = l_bool_rd_ChldSecurLckReq_DSP1_22();
    LinSignal_DrvrCmndWndMtnCtlLR_22 = l_u8_rd_DrvrCmndWndMtnCtlLR_22();
    LinSignal_DrvrCmndWndMtnCtlRR_22 = l_u8_rd_DrvrCmndWndMtnCtlRR_22();
    LinSignal_CrtsyDrLckReqLF_22 = l_bool_rd_CrtsyDrLckReqLF_22();
    LinSignal_CrtsyDrUnlckReqLF_22 = l_bool_rd_CrtsyDrUnlckReqLF_22();
    LinSignal_MirFldUnfldReqd_DSP1_22 = l_bool_rd_MirFldUnfldReqd_DSP1_22();
    LinSignal_SBZVisIndExtrnCktFltPrLt_22 = l_bool_rd_SBZVisIndExtrnCktFltPrLt_22();
    LinSignal_MirRclCmpltLt_22 = l_u8_rd_MirRclCmpltLt_22();
    LinSignal_DrAjrSigLF_DSP1_22 = l_bool_rd_DrAjrSigLF_DSP1_22();
    LinSignal_IntRrClsrRelReq_DSP1_22 = l_bool_rd_IntRrClsrRelReq_DSP1_22();
    LinSignal_MirMtnSwStsLt_DSP1_22 = l_u8_rd_MirMtnSwStsLt_DSP1_22();
    LinSignal_WndLckoutCustSeltn_DSP1_22 = l_bool_rd_WndLckoutCustSeltn_DSP1_22();
    LinSignal_MirExtRtrctReqLt_22 = l_bool_rd_MirExtRtrctReqLt_22();
    LinSignal_WndPstnStsLF_DSP1_22 = l_u8_rd_WndPstnStsLF_DSP1_22();
    LinSignal_WndSuprUpMtnConfRF_DSP1_22 = l_bool_rd_WndSuprUpMtnConfRF_DSP1_22();
    LinSignal_WndSuprUpMtnConfLR_DSP1_22 = l_bool_rd_WndSuprUpMtnConfLR_DSP1_22();
    LinSignal_WndSuprUpMtnConfRR_DSP1_22 = l_bool_rd_WndSuprUpMtnConfRR_DSP1_22();
    LinSignal_MirMemUpDnPosFdbk_DSP1_22 = l_u8_rd_MirMemUpDnPosFdbk_DSP1_22();
    LinSignal_MirMemLtRtPosFdbk_DSP1_22 = l_u8_rd_MirMemLtRtPosFdbk_DSP1_22();
    LinSignal_MemSetSwStsLt_DSP1_22 = l_u8_rd_MemSetSwStsLt_DSP1_22();
    LinSignal_MemSelSwStsLt_DSP1_22 = l_u8_rd_MemSelSwStsLt_DSP1_22();
}

void SignalWrapper_GetAGG_LIN10_DSP_LFR_PassRsp_MSG(void)
{
    LinSignal_DSP01APINFO2_20 = l_bool_rd_DSP01APINFO2_20();
    LinSignal_DSP01APINFO3_20 = l_bool_rd_DSP01APINFO3_20();
    LinSignal_DSP01APINFO4_20 = l_bool_rd_DSP01APINFO4_20();
    LinSignal_DSP01J2602Error_20 = l_u8_rd_DSP01J2602Error_20();
    LinSignal_LoclCmndWndCtlLF_DSP1_20 = l_u8_rd_LoclCmndWndCtlLF_DSP1_20();
    LinSignal_DrPhysLckStsLF_20 = l_bool_rd_DrPhysLckStsLF_20();
    LinSignal_CrtsyDrLckReqLF_20 = l_bool_rd_CrtsyDrLckReqLF_20();
    LinSignal_CrtsyDrUnlckReqLF_20 = l_bool_rd_CrtsyDrUnlckReqLF_20();
    LinSignal_MirRclCmpltLt_20 = l_u8_rd_MirRclCmpltLt_20();
    LinSignal_WndPstnStsLF_DSP1_20 = l_u8_rd_WndPstnStsLF_DSP1_20();
    LinSignal_DrAjrSigLF_DSP1_20 = l_bool_rd_DrAjrSigLF_DSP1_20();
    LinSignal_SBZVisIndExtrnCktFltPrLt_20 = l_bool_rd_SBZVisIndExtrnCktFltPrLt_20();
    LinSignal_MirMemUpDnPosFdbk_DSP1_20 = l_u8_rd_MirMemUpDnPosFdbk_DSP1_20();
    LinSignal_MirMemLtRtPosFdbk_DSP1_20 = l_u8_rd_MirMemLtRtPosFdbk_DSP1_20();
    LinSignal_MemSetSwStsLt_DSP1_20 = l_u8_rd_MemSetSwStsLt_DSP1_20();
    LinSignal_MemSelSwStsLt_DSP1_20 = l_u8_rd_MemSelSwStsLt_DSP1_20();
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

