#ifndef MSG_WRAPPER_H
#define MSG_WRAPPER_H

#include "Alps.h"
#include <stdbool.h>

/* AGG_LIN10_DSP_LFR_ConfigCmd_MSG */
extern u8 LinSignal_OutsdMirDimLvlDyCfg_DSP1;
extern u8 LinSignal_OutsdMirDimLvlNtCfg_DSP1;

/* AGG_LIN10_DSP_LFR_DiagRsp_MSG */
extern bool LinSignal_DSP01APINFO2_05;
extern bool LinSignal_DSP01APINFO3_05;
extern bool LinSignal_DSP01APINFO4_05;
extern u8 LinSignal_DSP01J2602Error_05;
extern u8 LinSignal_WndSwArbdMtnCtlLF_DSP1;
extern bool LinSignal_WndUpCmdLF_DSP1;
extern bool LinSignal_WndDnCmdLF_DSP1;
extern bool LinSignal_MtrUpLF_DSP1;
extern bool LinSignal_MtrDnLF_DSP1;
extern bool LinSignal_WndMtrThrmlPrtctnActvLF_DSP1;
extern bool LinSignal_WndUndrVltgActvLF_DSP1;
extern bool LinSignal_WndHiEffrtActvLF_DSP1;
extern bool LinSignal_WndMtrRlyFltActvLF_DSP1;
extern bool LinSignal_SnsSysFltActvLF_DSP1;

/* AGG_LIN10_DSP_LFR_DrvRsp_MSG */
extern u8 LinSignal_MirSelSwStsLt_DSP1_22;
extern bool LinSignal_DSP01APINFO2_22;
extern bool LinSignal_DSP01APINFO3_22;
extern bool LinSignal_DSP01APINFO4_22;
extern u8 LinSignal_DSP01J2602Error_22;
extern u8 LinSignal_LoclCmndWndCtlLF_DSP1_22;
extern u8 LinSignal_DrvrCmndWndMtnCtlRF_22;
extern bool LinSignal_DrPhysLckStsLF_22;
extern bool LinSignal_ChldSecurLckReq_DSP1_22;
extern u8 LinSignal_DrvrCmndWndMtnCtlLR_22;
extern u8 LinSignal_DrvrCmndWndMtnCtlRR_22;
extern bool LinSignal_CrtsyDrLckReqLF_22;
extern bool LinSignal_CrtsyDrUnlckReqLF_22;
extern bool LinSignal_MirFldUnfldReqd_DSP1_22;
extern bool LinSignal_SBZVisIndExtrnCktFltPrLt_22;
extern u8 LinSignal_MirRclCmpltLt_22;
extern bool LinSignal_DrAjrSigLF_DSP1_22;
extern bool LinSignal_IntRrClsrRelReq_DSP1_22;
extern u8 LinSignal_MirMtnSwStsLt_DSP1_22;
extern bool LinSignal_WndLckoutCustSeltn_DSP1_22;
extern bool LinSignal_MirExtRtrctReqLt_22;
extern u8 LinSignal_WndPstnStsLF_DSP1_22;
extern bool LinSignal_WndSuprUpMtnConfRF_DSP1_22;
extern bool LinSignal_WndSuprUpMtnConfLR_DSP1_22;
extern bool LinSignal_WndSuprUpMtnConfRR_DSP1_22;
extern u8 LinSignal_MirMemUpDnPosFdbk_DSP1_22;
extern u8 LinSignal_MirMemLtRtPosFdbk_DSP1_22;
extern u8 LinSignal_MemSetSwStsLt_DSP1_22;
extern u8 LinSignal_MemSelSwStsLt_DSP1_22;

/* AGG_LIN10_DSP_LFR_NormalCmd_MSG */
extern bool LinSignal_WndAndSnrfOpEnbld_DSP1_21;
extern bool LinSignal_AutostpAtv_DSP1_21;
extern bool LinSignal_WndSuprUpMtnConfLF_DSP1_21;
extern bool LinSignal_PsngrWndLckoutLF_DSP1_21;
extern u8 LinSignal_MirRvrsGrTltCmdLt_21;
extern u8 LinSignal_MirFldUnfldCmd_DSP1_21;
extern u8 LinSignal_VehCmndWndMtnCtlLF_DSP1_21;
extern u8 LinSignal_DrvrCmndWndMtnCtlLF_21;
extern u8 LinSignal_SBZALCAVisIndStatLt_21;
extern u8 LinSignal_MirMtnCmdLt_DSP1_21;
extern u8 LinSignal_MemCmd_DSP1_21;
extern bool LinSignal_HtdOutsdMirCmdOn_DSP1_21;
extern u8 LinSignal_DrSwBklgtLvl_DSP1_21;
extern bool LinSignal_ChldSecurLckStsInd_DSP1_21;
extern u8 LinSignal_DrSwIndLvl_DSP1_21;
extern bool LinSignal_DrLckStatIndLF_DSP1_21;
extern u8 LinSignal_DrAmbtLgtLvl_DSP1_21;
extern bool LinSignal_WndLckoutIndOn_DSP1_21;
extern u8 LinSignal_OutsdAmbtLgtLvlSts_DSP1_21;
extern u8 LinSignal_MirExtRtrctMovCmdLt_21;
extern u8 LinSignal_MirMemUpDnPosCmd_DSP1_21;
extern u8 LinSignal_MirMemLtRtPosCmd_DSP1_21;

/* AGG_LIN10_DSP_LFR_PassRsp_MSG */
extern bool LinSignal_DSP01APINFO2_20;
extern bool LinSignal_DSP01APINFO3_20;
extern bool LinSignal_DSP01APINFO4_20;
extern u8 LinSignal_DSP01J2602Error_20;
extern u8 LinSignal_LoclCmndWndCtlLF_DSP1_20;
extern bool LinSignal_DrPhysLckStsLF_20;
extern bool LinSignal_CrtsyDrLckReqLF_20;
extern bool LinSignal_CrtsyDrUnlckReqLF_20;
extern u8 LinSignal_MirRclCmpltLt_20;
extern u8 LinSignal_WndPstnStsLF_DSP1_20;
extern bool LinSignal_DrAjrSigLF_DSP1_20;
extern bool LinSignal_SBZVisIndExtrnCktFltPrLt_20;
extern u8 LinSignal_MirMemUpDnPosFdbk_DSP1_20;
extern u8 LinSignal_MirMemLtRtPosFdbk_DSP1_20;
extern u8 LinSignal_MemSetSwStsLt_DSP1_20;
extern u8 LinSignal_MemSelSwStsLt_DSP1_20;

/* MasterReq */
extern u8 LinSignal_MasterReqB0;
extern u8 LinSignal_MasterReqB1;
extern u8 LinSignal_MasterReqB2;
extern u8 LinSignal_MasterReqB3;
extern u8 LinSignal_MasterReqB4;
extern u8 LinSignal_MasterReqB5;
extern u8 LinSignal_MasterReqB6;
extern u8 LinSignal_MasterReqB7;

/* SlaveResp */
extern u8 LinSignal_SlaveRespB0;
extern u8 LinSignal_SlaveRespB1;
extern u8 LinSignal_SlaveRespB2;
extern u8 LinSignal_SlaveRespB3;
extern u8 LinSignal_SlaveRespB4;
extern u8 LinSignal_SlaveRespB5;
extern u8 LinSignal_SlaveRespB6;
extern u8 LinSignal_SlaveRespB7;


void SignalWrapper_SetAGG_LIN10_DSP_LFR_ConfigCmd_MSG(void);
void SignalWrapper_SetAGG_LIN10_DSP_LFR_NormalCmd_MSG(void);
void SignalWrapper_SetMasterReq(void);

void SignalWrapper_GetAGG_LIN10_DSP_LFR_DiagRsp_MSG(void);
void SignalWrapper_GetAGG_LIN10_DSP_LFR_DrvRsp_MSG(void);
void SignalWrapper_GetAGG_LIN10_DSP_LFR_PassRsp_MSG(void);
void SignalWrapper_GetSlaveResp(void);

#endif
