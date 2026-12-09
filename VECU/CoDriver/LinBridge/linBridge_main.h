#ifndef LINBRIDGE_MAIN_H
#define LINBRIDGE_MAIN_H

#include "Alps.h"

/* AGG_LIN10_DSP_RFR_ConfigCmd_MSG */
extern u8 LinBridge_OutsdMirDimLvlDyCfg_DSP2;
extern u8 LinBridge_OutsdMirDimLvlNtCfg_DSP2;

/* AGG_LIN10_DSP_RFR_DiagRsp_MSG */
extern bool LinBridge_DSP02APINFO2_0D;
extern bool LinBridge_DSP02APINFO3_0D;
extern bool LinBridge_DSP02APINFO4_0D;
extern u8 LinBridge_DSP02J2602Error_0D;
extern u8 LinBridge_WndSwArbdMtnCtlRF_DSP2;
extern bool LinBridge_WndUpCmdRF_DSP2;
extern bool LinBridge_WndDnCmdRF_DSP2;
extern bool LinBridge_MtrUpRF_DSP2;
extern bool LinBridge_MtrDnRF_DSP2;
extern bool LinBridge_WndMtrThrmlPrtctnActvRF_DSP2;
extern bool LinBridge_WndUndrVltgActvRF_DSP2;
extern bool LinBridge_WndHiEffrtActvRF_DSP2;
extern bool LinBridge_WndMtrRlyFltActvRF_DSP2;
extern bool LinBridge_SnsSysFltActvRF_DSP2;

/* AGG_LIN10_DSP_RFR_DrvRsp_MSG */
extern u8 LinBridge_MirSelSwStsRt_DSP2_26;
extern bool LinBridge_DSP02APINFO2_26;
extern bool LinBridge_DSP02APINFO3_26;
extern bool LinBridge_DSP02APINFO4_26;
extern u8 LinBridge_DSP02J2602Error_26;
extern u8 LinBridge_LoclCmndWndCtlRF_DSP2_26;
extern u8 LinBridge_DrvrCmndWndMtnCtlLF_26;
extern bool LinBridge_DrPhysLckStsRF_26;
extern bool LinBridge_ChldSecurLckReq_DSP2_26;
extern u8 LinBridge_DrvrCmndWndMtnCtlLR_26;
extern u8 LinBridge_DrvrCmndWndMtnCtlRR_26;
extern bool LinBridge_CrtsyDrLckReqRF_26;
extern bool LinBridge_CrtsyDrUnlckReqRF_26;
extern bool LinBridge_MirFldUnfldReqd_DSP2_26;
extern bool LinBridge_SBZVisIndExtrnCktFltPrRt_26;
extern u8 LinBridge_MirRclCmpltRt_26;
extern bool LinBridge_DrAjrSigRF_DSP2_26;
extern bool LinBridge_IntRrClsrRelReq_DSP2_26;
extern u8 LinBridge_MirMtnSwStsRt_DSP2_26;
extern bool LinBridge_WndLckoutCustSeltn_DSP2_26;
extern bool LinBridge_MirExtRtrctReqRt_26;
extern u8 LinBridge_WndPstnStsRF_DSP2_26;
extern bool LinBridge_WndSuprUpMtnConfLF_DSP2_26;
extern bool LinBridge_WndSuprUpMtnConfLR_DSP2_26;
extern bool LinBridge_WndSuprUpMtnConfRR_DSP2_26;
extern u8 LinBridge_MirMemUpDnPosFdbk_DSP2_26;
extern u8 LinBridge_MirMemLtRtPosFdbk_DSP2_26;
extern u8 LinBridge_MemSetSwStsRt_DSP2_26;
extern u8 LinBridge_MemSelSwStsRt_DSP2_26;

/* AGG_LIN10_DSP_RFR_NormalCmd_MSG */
extern bool LinBridge_WndAndSnrfOpEnbld_DSP2_25;
extern bool LinBridge_AutostpAtv_DSP2_25;
extern bool LinBridge_WndSuprUpMtnConfRF_DSP2_25;
extern bool LinBridge_PsngrWndLckoutRF_DSP2_25;
extern u8 LinBridge_MirRvrsGrTltCmdRt_25;
extern u8 LinBridge_MirFldUnfldCmd_DSP2_25;
extern u8 LinBridge_VehCmndWndMtnCtlRF_DSP2_25;
extern u8 LinBridge_DrvrCmndWndMtnCtlRF_25;
extern u8 LinBridge_SBZALCAVisIndStatRt_25;
extern u8 LinBridge_MirMtnCmdRt_DSP2_25;
extern u8 LinBridge_MemCmd_DSP2_25;
extern bool LinBridge_HtdOutsdMirCmdOn_DSP2_25;
extern u8 LinBridge_DrSwBklgtLvl_DSP2_25;
extern bool LinBridge_ChldSecurLckStsInd_DSP2_25;
extern u8 LinBridge_DrSwIndLvl_DSP2_25;
extern bool LinBridge_DrLckStatIndRF_DSP2_25;
extern u8 LinBridge_DrAmbtLgtLvl_DSP2_25;
extern bool LinBridge_WndLckoutIndOn_DSP2_25;
extern u8 LinBridge_OutsdAmbtLgtLvlSts_DSP2_25;
extern u8 LinBridge_MirExtRtrctMovCmdRt_25;
extern u8 LinBridge_MirMemUpDnPosCmd_DSP2_25;
extern u8 LinBridge_MirMemLtRtPosCmd_DSP2_25;

/* AGG_LIN10_DSP_RFR_PassRsp_MSG */
extern bool LinBridge_DSP02APINFO2_24;
extern bool LinBridge_DSP02APINFO3_24;
extern bool LinBridge_DSP02APINFO4_24;
extern u8 LinBridge_DSP02J2602Error_24;
extern u8 LinBridge_LoclCmndWndCtlRF_DSP2_24;
extern bool LinBridge_DrPhysLckStsRF_24;
extern bool LinBridge_CrtsyDrLckReqRF_24;
extern bool LinBridge_CrtsyDrUnlckReqRF_24;
extern u8 LinBridge_MirRclCmpltRt_24;
extern u8 LinBridge_WndPstnStsRF_DSP2_24;
extern bool LinBridge_DrAjrSigRF_DSP2_24;
extern bool LinBridge_SBZVisIndExtrnCktFltPrRt_24;
extern u8 LinBridge_MirMemUpDnPosFdbk_DSP2_24;
extern u8 LinBridge_MirMemLtRtPosFdbk_DSP2_24;
extern u8 LinBridge_MemSetSwStsRt_DSP2_24;
extern u8 LinBridge_MemSelSwStsRt_DSP2_24;

/* MasterReq */
extern u8 LinBridge_MasterReqB0;
extern u8 LinBridge_MasterReqB1;
extern u8 LinBridge_MasterReqB2;
extern u8 LinBridge_MasterReqB3;
extern u8 LinBridge_MasterReqB4;
extern u8 LinBridge_MasterReqB5;
extern u8 LinBridge_MasterReqB6;
extern u8 LinBridge_MasterReqB7;

/* SlaveResp */
extern u8 LinBridge_SlaveRespB0;
extern u8 LinBridge_SlaveRespB1;
extern u8 LinBridge_SlaveRespB2;
extern u8 LinBridge_SlaveRespB3;
extern u8 LinBridge_SlaveRespB4;
extern u8 LinBridge_SlaveRespB5;
extern u8 LinBridge_SlaveRespB6;
extern u8 LinBridge_SlaveRespB7;

/* Temporary Value */
extern f32 Temp_MirMemUpDnPosCmd_DSP2_25;
extern f32 Temp_MirMemLtRtPosCmd_DSP2_25;
extern f32 Temp_MirMemUpDnPosFdbk_DSP2_24;
extern f32 Temp_MirMemLtRtPosFdbk_DSP2_24;
extern f32 Temp_MirMemUpDnPosFdbk_DSP2_26;
extern f32 Temp_MirMemLtRtPosFdbk_DSP2_26;

#endif

