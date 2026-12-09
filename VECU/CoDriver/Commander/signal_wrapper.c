#include "signal_wrapper.h"
#include "lindb.h"

u8 CommanderInitFlag;

/* AGG_LIN10_DSP_RFR_ConfigCmd_MSG */
u8 LinSignal_OutsdMirDimLvlDyCfg_DSP2;
u8 LinSignal_OutsdMirDimLvlNtCfg_DSP2;

/* AGG_LIN10_DSP_RFR_DiagRsp_MSG */
bool LinSignal_DSP02APINFO2_0D;
bool LinSignal_DSP02APINFO3_0D;
bool LinSignal_DSP02APINFO4_0D;
u8 LinSignal_DSP02J2602Error_0D;
u8 LinSignal_WndSwArbdMtnCtlRF_DSP2;
bool LinSignal_WndUpCmdRF_DSP2;
bool LinSignal_WndDnCmdRF_DSP2;
bool LinSignal_MtrUpRF_DSP2;
bool LinSignal_MtrDnRF_DSP2;
bool LinSignal_WndMtrThrmlPrtctnActvRF_DSP2;
bool LinSignal_WndUndrVltgActvRF_DSP2;
bool LinSignal_WndHiEffrtActvRF_DSP2;
bool LinSignal_WndMtrRlyFltActvRF_DSP2;
bool LinSignal_SnsSysFltActvRF_DSP2;

/* AGG_LIN10_DSP_RFR_DrvRsp_MSG */
u8 LinSignal_MirSelSwStsRt_DSP2_26;
bool LinSignal_DSP02APINFO2_26;
bool LinSignal_DSP02APINFO3_26;
bool LinSignal_DSP02APINFO4_26;
u8 LinSignal_DSP02J2602Error_26;
u8 LinSignal_LoclCmndWndCtlRF_DSP2_26;
u8 LinSignal_DrvrCmndWndMtnCtlLF_26;
bool LinSignal_DrPhysLckStsRF_26;
bool LinSignal_ChldSecurLckReq_DSP2_26;
u8 LinSignal_DrvrCmndWndMtnCtlLR_26;
u8 LinSignal_DrvrCmndWndMtnCtlRR_26;
bool LinSignal_CrtsyDrLckReqRF_26;
bool LinSignal_CrtsyDrUnlckReqRF_26;
bool LinSignal_MirFldUnfldReqd_DSP2_26;
bool LinSignal_SBZVisIndExtrnCktFltPrRt_26;
u8 LinSignal_MirRclCmpltRt_26;
bool LinSignal_DrAjrSigRF_DSP2_26;
bool LinSignal_IntRrClsrRelReq_DSP2_26;
u8 LinSignal_MirMtnSwStsRt_DSP2_26;
bool LinSignal_WndLckoutCustSeltn_DSP2_26;
bool LinSignal_MirExtRtrctReqRt_26;
u8 LinSignal_WndPstnStsRF_DSP2_26;
bool LinSignal_WndSuprUpMtnConfLF_DSP2_26;
bool LinSignal_WndSuprUpMtnConfLR_DSP2_26;
bool LinSignal_WndSuprUpMtnConfRR_DSP2_26;
u8 LinSignal_MirMemUpDnPosFdbk_DSP2_26;
u8 LinSignal_MirMemLtRtPosFdbk_DSP2_26;
u8 LinSignal_MemSetSwStsRt_DSP2_26;
u8 LinSignal_MemSelSwStsRt_DSP2_26;

/* AGG_LIN10_DSP_RFR_NormalCmd_MSG */
bool LinSignal_WndAndSnrfOpEnbld_DSP2_25;
bool LinSignal_AutostpAtv_DSP2_25;
bool LinSignal_WndSuprUpMtnConfRF_DSP2_25;
bool LinSignal_PsngrWndLckoutRF_DSP2_25;
u8 LinSignal_MirRvrsGrTltCmdRt_25;
u8 LinSignal_MirFldUnfldCmd_DSP2_25;
u8 LinSignal_VehCmndWndMtnCtlRF_DSP2_25;
u8 LinSignal_DrvrCmndWndMtnCtlRF_25;
u8 LinSignal_SBZALCAVisIndStatRt_25;
u8 LinSignal_MirMtnCmdRt_DSP2_25;
u8 LinSignal_MemCmd_DSP2_25;
bool LinSignal_HtdOutsdMirCmdOn_DSP2_25;
u8 LinSignal_DrSwBklgtLvl_DSP2_25;
bool LinSignal_ChldSecurLckStsInd_DSP2_25;
u8 LinSignal_DrSwIndLvl_DSP2_25;
bool LinSignal_DrLckStatIndRF_DSP2_25;
u8 LinSignal_DrAmbtLgtLvl_DSP2_25;
bool LinSignal_WndLckoutIndOn_DSP2_25;
u8 LinSignal_OutSdAmbtLgtLvlSts_DSP2_25;
u8 LinSignal_MirExtRtrctMovCmdRt_25;
u8 LinSignal_MirMemUpDnPosCmd_DSP2_25;
u8 LinSignal_MirMemLtRtPosCmd_DSP2_25;

/* AGG_LIN10_DSP_RFR_PassRsp_MSG */
bool LinSignal_DSP02APINFO2_24;
bool LinSignal_DSP02APINFO3_24;
bool LinSignal_DSP02APINFO4_24;
u8 LinSignal_DSP02J2602Error_24;
u8 LinSignal_LoclCmndWndCtlRF_DSP2_24;
bool LinSignal_DrPhysLckStsRF_24;
bool LinSignal_CrtsyDrLckReqRF_24;
bool LinSignal_CrtsyDrUnlckReqRF_24;
u8 LinSignal_MirRclCmpltRt_24;
u8 LinSignal_WndPstnStsRF_DSP2_24;
bool LinSignal_DrAjrSigRF_DSP2_24;
bool LinSignal_SBZVisIndExtrnCktFltPrRt_24;
u8 LinSignal_MirMemUpDnPosFdbk_DSP2_24;
u8 LinSignal_MirMemLtRtPosFdbk_DSP2_24;
u8 LinSignal_MemSetSwStsRt_DSP2_24;
u8 LinSignal_MemSelSwStsRt_DSP2_24;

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

void SignalWrapper_SetAGG_LIN10_DSP_RFR_ConfigCmd_MSG(void)
{
    l_u8_wr_OutsdMirDimLvlDyCfg_DSP2(LinSignal_OutsdMirDimLvlDyCfg_DSP2);
    l_u8_wr_OutsdMirDimLvlNtCfg_DSP2(LinSignal_OutsdMirDimLvlNtCfg_DSP2);
}

void SignalWrapper_SetAGG_LIN10_DSP_RFR_NormalCmd_MSG(void)
{
    l_bool_wr_WndAndSnrfOpEnbld_DSP2_25(LinSignal_WndAndSnrfOpEnbld_DSP2_25);
    l_bool_wr_AutostpAtv_DSP2_25(LinSignal_AutostpAtv_DSP2_25);
    l_bool_wr_WndSuprUpMtnConfRF_DSP2_25(LinSignal_WndSuprUpMtnConfRF_DSP2_25);
    l_bool_wr_PsngrWndLckoutRF_DSP2_25(LinSignal_PsngrWndLckoutRF_DSP2_25);
    l_u8_wr_MirRvrsGrTltCmdRt_25(LinSignal_MirRvrsGrTltCmdRt_25);
    l_u8_wr_MirFldUnfldCmd_DSP2_25(LinSignal_MirFldUnfldCmd_DSP2_25);
    l_u8_wr_VehCmndWndMtnCtlRF_DSP2_25(LinSignal_VehCmndWndMtnCtlRF_DSP2_25);
    l_u8_wr_DrvrCmndWndMtnCtlRF_25(LinSignal_DrvrCmndWndMtnCtlRF_25);
    l_u8_wr_SBZALCAVisIndStatRt_25(LinSignal_SBZALCAVisIndStatRt_25);
    l_u8_wr_MirMtnCmdRt_DSP2_25(LinSignal_MirMtnCmdRt_DSP2_25);
    l_u8_wr_MemCmd_DSP2_25(LinSignal_MemCmd_DSP2_25);
    l_bool_wr_HtdOutsdMirCmdOn_DSP2_25(LinSignal_HtdOutsdMirCmdOn_DSP2_25);
    l_u8_wr_DrSwBklgtLvl_DSP2_25(LinSignal_DrSwBklgtLvl_DSP2_25);
    l_bool_wr_ChldSecurLckStsInd_DSP2_25(LinSignal_ChldSecurLckStsInd_DSP2_25);
    l_u8_wr_DrSwIndLvl_DSP2_25(LinSignal_DrSwIndLvl_DSP2_25);
    l_bool_wr_DrLckStatIndRF_DSP2_25(LinSignal_DrLckStatIndRF_DSP2_25);
    l_u8_wr_DrAmbtLgtLvl_DSP2_25(LinSignal_DrAmbtLgtLvl_DSP2_25);
    l_bool_wr_WndLckoutIndOn_DSP2_25(LinSignal_WndLckoutIndOn_DSP2_25);
    l_u8_wr_OutSdAmbtLgtLvlSts_DSP2_25(LinSignal_OutSdAmbtLgtLvlSts_DSP2_25);
    l_u8_wr_MirExtRtrctMovCmdRt_25(LinSignal_MirExtRtrctMovCmdRt_25);
    l_u8_wr_MirMemUpDnPosCmd_DSP2_25(LinSignal_MirMemUpDnPosCmd_DSP2_25);
    l_u8_wr_MirMemLtRtPosCmd_DSP2_25(LinSignal_MirMemLtRtPosCmd_DSP2_25);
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

void SignalWrapper_GetAGG_LIN10_DSP_RFR_DiagRsp_MSG(void)
{
    LinSignal_DSP02APINFO2_0D = l_bool_rd_DSP02APINFO2_0D();
    LinSignal_DSP02APINFO3_0D = l_bool_rd_DSP02APINFO3_0D();
    LinSignal_DSP02APINFO4_0D = l_bool_rd_DSP02APINFO4_0D();
    LinSignal_DSP02J2602Error_0D = l_u8_rd_DSP02J2602Error_0D();
    LinSignal_WndSwArbdMtnCtlRF_DSP2 = l_u8_rd_WndSwArbdMtnCtlRF_DSP2();
    LinSignal_WndUpCmdRF_DSP2 = l_bool_rd_WndUpCmdRF_DSP2();
    LinSignal_WndDnCmdRF_DSP2 = l_bool_rd_WndDnCmdRF_DSP2();
    LinSignal_MtrUpRF_DSP2 = l_bool_rd_MtrUpRF_DSP2();
    LinSignal_MtrDnRF_DSP2 = l_bool_rd_MtrDnRF_DSP2();
    LinSignal_WndMtrThrmlPrtctnActvRF_DSP2 = l_bool_rd_WndMtrThrmlPrtctnActvRF_DSP2();
    LinSignal_WndUndrVltgActvRF_DSP2 = l_bool_rd_WndUndrVltgActvRF_DSP2();
    LinSignal_WndHiEffrtActvRF_DSP2 = l_bool_rd_WndHiEffrtActvRF_DSP2();
    LinSignal_WndMtrRlyFltActvRF_DSP2 = l_bool_rd_WndMtrRlyFltActvRF_DSP2();
    LinSignal_SnsSysFltActvRF_DSP2 = l_bool_rd_SnsSysFltActvRF_DSP2();
}

void SignalWrapper_GetAGG_LIN10_DSP_RFR_DrvRsp_MSG(void)
{
    LinSignal_MirSelSwStsRt_DSP2_26 = l_u8_rd_MirSelSwStsRt_DSP2_26();
    LinSignal_DSP02APINFO2_26 = l_bool_rd_DSP02APINFO2_26();
    LinSignal_DSP02APINFO3_26 = l_bool_rd_DSP02APINFO3_26();
    LinSignal_DSP02APINFO4_26 = l_bool_rd_DSP02APINFO4_26();
    LinSignal_DSP02J2602Error_26 = l_u8_rd_DSP02J2602Error_26();
    LinSignal_LoclCmndWndCtlRF_DSP2_26 = l_u8_rd_LoclCmndWndCtlRF_DSP2_26();
    LinSignal_DrvrCmndWndMtnCtlLF_26 = l_u8_rd_DrvrCmndWndMtnCtlLF_26();
    LinSignal_DrPhysLckStsRF_26 = l_bool_rd_DrPhysLckStsRF_26();
    LinSignal_ChldSecurLckReq_DSP2_26 = l_bool_rd_ChldSecurLckReq_DSP2_26();
    LinSignal_DrvrCmndWndMtnCtlLR_26 = l_u8_rd_DrvrCmndWndMtnCtlLR_26();
    LinSignal_DrvrCmndWndMtnCtlRR_26 = l_u8_rd_DrvrCmndWndMtnCtlRR_26();
    LinSignal_CrtsyDrLckReqRF_26 = l_bool_rd_CrtsyDrLckReqRF_26();
    LinSignal_CrtsyDrUnlckReqRF_26 = l_bool_rd_CrtsyDrUnlckReqRF_26();
    LinSignal_MirFldUnfldReqd_DSP2_26 = l_bool_rd_MirFldUnfldReqd_DSP2_26();
    LinSignal_SBZVisIndExtrnCktFltPrRt_26 = l_bool_rd_SBZVisIndExtrnCktFltPrRt_26();
    LinSignal_MirRclCmpltRt_26 = l_u8_rd_MirRclCmpltRt_26();
    LinSignal_DrAjrSigRF_DSP2_26 = l_bool_rd_DrAjrSigRF_DSP2_26();
    LinSignal_IntRrClsrRelReq_DSP2_26 = l_bool_rd_IntRrClsrRelReq_DSP2_26();
    LinSignal_MirMtnSwStsRt_DSP2_26 = l_u8_rd_MirMtnSwStsRt_DSP2_26();
    LinSignal_WndLckoutCustSeltn_DSP2_26 = l_bool_rd_WndLckoutCustSeltn_DSP2_26();
    LinSignal_MirExtRtrctReqRt_26 = l_bool_rd_MirExtRtrctReqRt_26();
    LinSignal_WndPstnStsRF_DSP2_26 = l_u8_rd_WndPstnStsRF_DSP2_26();
    LinSignal_WndSuprUpMtnConfLF_DSP2_26 = l_bool_rd_WndSuprUpMtnConfLF_DSP2_26();
    LinSignal_WndSuprUpMtnConfLR_DSP2_26 = l_bool_rd_WndSuprUpMtnConfLR_DSP2_26();
    LinSignal_WndSuprUpMtnConfRR_DSP2_26 = l_bool_rd_WndSuprUpMtnConfRR_DSP2_26();
    LinSignal_MirMemUpDnPosFdbk_DSP2_26 = l_u8_rd_MirMemUpDnPosFdbk_DSP2_26();
    LinSignal_MirMemLtRtPosFdbk_DSP2_26 = l_u8_rd_MirMemLtRtPosFdbk_DSP2_26();
    LinSignal_MemSetSwStsRt_DSP2_26 = l_u8_rd_MemSetSwStsRt_DSP2_26();
    LinSignal_MemSelSwStsRt_DSP2_26 = l_u8_rd_MemSelSwStsRt_DSP2_26();
}

void SignalWrapper_GetAGG_LIN10_DSP_RFR_PassRsp_MSG(void)
{
    LinSignal_DSP02APINFO2_24 = l_bool_rd_DSP02APINFO2_24();
    LinSignal_DSP02APINFO3_24 = l_bool_rd_DSP02APINFO3_24();
    LinSignal_DSP02APINFO4_24 = l_bool_rd_DSP02APINFO4_24();
    LinSignal_DSP02J2602Error_24 = l_u8_rd_DSP02J2602Error_24();
    LinSignal_LoclCmndWndCtlRF_DSP2_24 = l_u8_rd_LoclCmndWndCtlRF_DSP2_24();
    LinSignal_DrPhysLckStsRF_24 = l_bool_rd_DrPhysLckStsRF_24();
    LinSignal_CrtsyDrLckReqRF_24 = l_bool_rd_CrtsyDrLckReqRF_24();
    LinSignal_CrtsyDrUnlckReqRF_24 = l_bool_rd_CrtsyDrUnlckReqRF_24();
    LinSignal_MirRclCmpltRt_24 = l_u8_rd_MirRclCmpltRt_24();
    LinSignal_WndPstnStsRF_DSP2_24 = l_u8_rd_WndPstnStsRF_DSP2_24();
    LinSignal_DrAjrSigRF_DSP2_24 = l_bool_rd_DrAjrSigRF_DSP2_24();
    LinSignal_SBZVisIndExtrnCktFltPrRt_24 = l_bool_rd_SBZVisIndExtrnCktFltPrRt_24();
    LinSignal_MirMemUpDnPosFdbk_DSP2_24 = l_u8_rd_MirMemUpDnPosFdbk_DSP2_24();
    LinSignal_MirMemLtRtPosFdbk_DSP2_24 = l_u8_rd_MirMemLtRtPosFdbk_DSP2_24();
    LinSignal_MemSetSwStsRt_DSP2_24 = l_u8_rd_MemSetSwStsRt_DSP2_24();
    LinSignal_MemSelSwStsRt_DSP2_24 = l_u8_rd_MemSelSwStsRt_DSP2_24();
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

