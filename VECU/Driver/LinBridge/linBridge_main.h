#ifndef LINBRIDGE_MAIN_H
#define LINBRIDGE_MAIN_H

#include "Alps.h"

/* AGG_LIN10_DSP_LFR_ConfigCmd_MSG */
extern u8 LinBridge_OutsdMirDimLvlDyCfg_DSP1;
extern u8 LinBridge_OutsdMirDimLvlNtCfg_DSP1;

/* AGG_LIN10_DSP_LFR_DiagRsp_MSG */
extern bool LinBridge_DSP01APINFO2_05;
extern bool LinBridge_DSP01APINFO3_05;
extern bool LinBridge_DSP01APINFO4_05;
extern u8 LinBridge_DSP01J2602Error_05;
extern u8 LinBridge_WndSwArbdMtnCtlLF_DSP1;
extern bool LinBridge_WndUpCmdLF_DSP1;
extern bool LinBridge_WndDnCmdLF_DSP1;
extern bool LinBridge_MtrUpLF_DSP1;
extern bool LinBridge_MtrDnLF_DSP1;
extern bool LinBridge_WndMtrThrmlPrtctnActvLF_DSP1;
extern bool LinBridge_WndUndrVltgActvLF_DSP1;
extern bool LinBridge_WndHiEffrtActvLF_DSP1;
extern bool LinBridge_WndMtrRlyFltActvLF_DSP1;
extern bool LinBridge_SnsSysFltActvLF_DSP1;

/* AGG_LIN10_DSP_LFR_DrvRsp_MSG */
extern u8 LinBridge_MirSelSwStsLt_DSP1_22;
extern bool LinBridge_DSP01APINFO2_22;
extern bool LinBridge_DSP01APINFO3_22;
extern bool LinBridge_DSP01APINFO4_22;
extern u8 LinBridge_DSP01J2602Error_22;
extern u8 LinBridge_LoclCmndWndCtlLF_DSP1_22;
extern u8 LinBridge_DrvrCmndWndMtnCtlRF_22;
extern bool LinBridge_DrPhysLckStsLF_22;
extern bool LinBridge_ChldSecurLckReq_DSP1_22;
extern u8 LinBridge_DrvrCmndWndMtnCtlLR_22;
extern u8 LinBridge_DrvrCmndWndMtnCtlRR_22;
extern bool LinBridge_CrtsyDrLckReqLF_22;
extern bool LinBridge_CrtsyDrUnlckReqLF_22;
extern bool LinBridge_MirFldUnfldReqd_DSP1_22;
extern bool LinBridge_SBZVisIndExtrnCktFltPrLt_22;
extern u8 LinBridge_MirRclCmpltLt_22;
extern bool LinBridge_DrAjrSigLF_DSP1_22;
extern bool LinBridge_IntRrClsrRelReq_DSP1_22;
extern u8 LinBridge_MirMtnSwStsLt_DSP1_22;
extern bool LinBridge_WndLckoutCustSeltn_DSP1_22;
extern bool LinBridge_MirExtRtrctReqLt_22;
extern u8 LinBridge_WndPstnStsLF_DSP1_22;
extern bool LinBridge_WndSuprUpMtnConfRF_DSP1_22;
extern bool LinBridge_WndSuprUpMtnConfLR_DSP1_22;
extern bool LinBridge_WndSuprUpMtnConfRR_DSP1_22;
extern u8 LinBridge_MirMemUpDnPosFdbk_DSP1_22;
extern u8 LinBridge_MirMemLtRtPosFdbk_DSP1_22;
extern u8 LinBridge_MemSetSwStsLt_DSP1_22;
extern u8 LinBridge_MemSelSwStsLt_DSP1_22;

/* AGG_LIN10_DSP_LFR_NormalCmd_MSG */
extern bool LinBridge_WndAndSnrfOpEnbld_DSP1_21;
extern bool LinBridge_AutostpAtv_DSP1_21;
extern bool LinBridge_WndSuprUpMtnConfLF_DSP1_21;
extern bool LinBridge_PsngrWndLckoutLF_DSP1_21;
extern u8 LinBridge_MirRvrsGrTltCmdLt_21;
extern u8 LinBridge_MirFldUnfldCmd_DSP1_21;
extern u8 LinBridge_VehCmndWndMtnCtlLF_DSP1_21;
extern u8 LinBridge_DrvrCmndWndMtnCtlLF_21;
extern u8 LinBridge_SBZALCAVisIndStatLt_21;
extern u8 LinBridge_MirMtnCmdLt_DSP1_21;
extern u8 LinBridge_MemCmd_DSP1_21;
extern bool LinBridge_HtdOutsdMirCmdOn_DSP1_21;
extern u8 LinBridge_DrSwBklgtLvl_DSP1_21;
extern bool LinBridge_ChldSecurLckStsInd_DSP1_21;
extern u8 LinBridge_DrSwIndLvl_DSP1_21;
extern bool LinBridge_DrLckStatIndLF_DSP1_21;
extern u8 LinBridge_DrAmbtLgtLvl_DSP1_21;
extern bool LinBridge_WndLckoutIndOn_DSP1_21;
extern u8 LinBridge_OutsdAmbtLgtLvlSts_DSP1_21;
extern u8 LinBridge_MirExtRtrctMovCmdLt_21;
extern u8 LinBridge_MirMemUpDnPosCmd_DSP1_21;
extern u8 LinBridge_MirMemLtRtPosCmd_DSP1_21;

/* AGG_LIN10_DSP_LFR_PassRsp_MSG */
extern bool LinBridge_DSP01APINFO2_20;
extern bool LinBridge_DSP01APINFO3_20;
extern bool LinBridge_DSP01APINFO4_20;
extern u8 LinBridge_DSP01J2602Error_20;
extern u8 LinBridge_LoclCmndWndCtlLF_DSP1_20;
extern bool LinBridge_DrPhysLckStsLF_20;
extern bool LinBridge_CrtsyDrLckReqLF_20;
extern bool LinBridge_CrtsyDrUnlckReqLF_20;
extern u8 LinBridge_MirRclCmpltLt_20;
extern u8 LinBridge_WndPstnStsLF_DSP1_20;
extern bool LinBridge_DrAjrSigLF_DSP1_20;
extern bool LinBridge_SBZVisIndExtrnCktFltPrLt_20;
extern u8 LinBridge_MirMemUpDnPosFdbk_DSP1_20;
extern u8 LinBridge_MirMemLtRtPosFdbk_DSP1_20;
extern u8 LinBridge_MemSetSwStsLt_DSP1_20;
extern u8 LinBridge_MemSelSwStsLt_DSP1_20;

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
extern f32 Temp_MirMemUpDnPosCmd_DSP1_21;
extern f32 Temp_MirMemLtRtPosCmd_DSP1_21;
extern f32 Temp_MirMemUpDnPosFdbk_DSP1_20;
extern f32 Temp_MirMemLtRtPosFdbk_DSP1_20;
extern f32 Temp_MirMemUpDnPosFdbk_DSP1_22;
extern f32 Temp_MirMemLtRtPosFdbk_DSP1_22;

#endif

