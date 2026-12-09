#ifndef MSG_WRAPPER_H
#define MSG_WRAPPER_H

#include "Alps.h"
#include <stdbool.h>

/* AGG_LIN10_DSP_RFR_ConfigCmd_MSG */
extern u8 LinSignal_OutsdMirDimLvlDyCfg_DSP2;
extern u8 LinSignal_OutsdMirDimLvlNtCfg_DSP2;

/* AGG_LIN10_DSP_RFR_DiagRsp_MSG */
extern bool LinSignal_DSP02APINFO2_0D;
extern bool LinSignal_DSP02APINFO3_0D;
extern bool LinSignal_DSP02APINFO4_0D;
extern u8 LinSignal_DSP02J2602Error_0D;
extern u8 LinSignal_WndSwArbdMtnCtlRF_DSP2;
extern bool LinSignal_WndUpCmdRF_DSP2;
extern bool LinSignal_WndDnCmdRF_DSP2;
extern bool LinSignal_MtrUpRF_DSP2;
extern bool LinSignal_MtrDnRF_DSP2;
extern bool LinSignal_WndMtrThrmlPrtctnActvRF_DSP2;
extern bool LinSignal_WndUndrVltgActvRF_DSP2;
extern bool LinSignal_WndHiEffrtActvRF_DSP2;
extern bool LinSignal_WndMtrRlyFltActvRF_DSP2;
extern bool LinSignal_SnsSysFltActvRF_DSP2;

/* AGG_LIN10_DSP_RFR_DrvRsp_MSG */
extern u8 LinSignal_MirSelSwStsRt_DSP2_26;
extern bool LinSignal_DSP02APINFO2_26;
extern bool LinSignal_DSP02APINFO3_26;
extern bool LinSignal_DSP02APINFO4_26;
extern u8 LinSignal_DSP02J2602Error_26;
extern u8 LinSignal_LoclCmndWndCtlRF_DSP2_26;
extern u8 LinSignal_DrvrCmndWndMtnCtlLF_26;
extern bool LinSignal_DrPhysLckStsRF_26;
extern bool LinSignal_ChldSecurLckReq_DSP2_26;
extern u8 LinSignal_DrvrCmndWndMtnCtlLR_26;
extern u8 LinSignal_DrvrCmndWndMtnCtlRR_26;
extern bool LinSignal_CrtsyDrLckReqRF_26;
extern bool LinSignal_CrtsyDrUnlckReqRF_26;
extern bool LinSignal_MirFldUnfldReqd_DSP2_26;
extern bool LinSignal_SBZVisIndExtrnCktFltPrRt_26;
extern u8 LinSignal_MirRclCmpltRt_26;
extern bool LinSignal_DrAjrSigRF_DSP2_26;
extern bool LinSignal_IntRrClsrRelReq_DSP2_26;
extern u8 LinSignal_MirMtnSwStsRt_DSP2_26;
extern bool LinSignal_WndLckoutCustSeltn_DSP2_26;
extern bool LinSignal_MirExtRtrctReqRt_26;
extern u8 LinSignal_WndPstnStsRF_DSP2_26;
extern bool LinSignal_WndSuprUpMtnConfLF_DSP2_26;
extern bool LinSignal_WndSuprUpMtnConfLR_DSP2_26;
extern bool LinSignal_WndSuprUpMtnConfRR_DSP2_26;
extern u8 LinSignal_MirMemUpDnPosFdbk_DSP2_26;
extern u8 LinSignal_MirMemLtRtPosFdbk_DSP2_26;
extern u8 LinSignal_MemSetSwStsRt_DSP2_26;
extern u8 LinSignal_MemSelSwStsRt_DSP2_26;

/* AGG_LIN10_DSP_RFR_NormalCmd_MSG */
extern bool LinSignal_WndAndSnrfOpEnbld_DSP2_25;
extern bool LinSignal_AutostpAtv_DSP2_25;
extern bool LinSignal_WndSuprUpMtnConfRF_DSP2_25;
extern bool LinSignal_PsngrWndLckoutRF_DSP2_25;
extern u8 LinSignal_MirRvrsGrTltCmdRt_25;
extern u8 LinSignal_MirFldUnfldCmd_DSP2_25;
extern u8 LinSignal_VehCmndWndMtnCtlRF_DSP2_25;
extern u8 LinSignal_DrvrCmndWndMtnCtlRF_25;
extern u8 LinSignal_SBZALCAVisIndStatRt_25;
extern u8 LinSignal_MirMtnCmdRt_DSP2_25;
extern u8 LinSignal_MemCmd_DSP2_25;
extern bool LinSignal_HtdOutsdMirCmdOn_DSP2_25;
extern u8 LinSignal_DrSwBklgtLvl_DSP2_25;
extern bool LinSignal_ChldSecurLckStsInd_DSP2_25;
extern u8 LinSignal_DrSwIndLvl_DSP2_25;
extern bool LinSignal_DrLckStatIndRF_DSP2_25;
extern u8 LinSignal_DrAmbtLgtLvl_DSP2_25;
extern bool LinSignal_WndLckoutIndOn_DSP2_25;
extern u8 LinSignal_OutSdAmbtLgtLvlSts_DSP2_25;
extern u8 LinSignal_MirExtRtrctMovCmdRt_25;
extern u8 LinSignal_MirMemUpDnPosCmd_DSP2_25;
extern u8 LinSignal_MirMemLtRtPosCmd_DSP2_25;

/* AGG_LIN10_DSP_RFR_PassRsp_MSG */
extern bool LinSignal_DSP02APINFO2_24;
extern bool LinSignal_DSP02APINFO3_24;
extern bool LinSignal_DSP02APINFO4_24;
extern u8 LinSignal_DSP02J2602Error_24;
extern u8 LinSignal_LoclCmndWndCtlRF_DSP2_24;
extern bool LinSignal_DrPhysLckStsRF_24;
extern bool LinSignal_CrtsyDrLckReqRF_24;
extern bool LinSignal_CrtsyDrUnlckReqRF_24;
extern u8 LinSignal_MirRclCmpltRt_24;
extern u8 LinSignal_WndPstnStsRF_DSP2_24;
extern bool LinSignal_DrAjrSigRF_DSP2_24;
extern bool LinSignal_SBZVisIndExtrnCktFltPrRt_24;
extern u8 LinSignal_MirMemUpDnPosFdbk_DSP2_24;
extern u8 LinSignal_MirMemLtRtPosFdbk_DSP2_24;
extern u8 LinSignal_MemSetSwStsRt_DSP2_24;
extern u8 LinSignal_MemSelSwStsRt_DSP2_24;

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


void SignalWrapper_SetAGG_LIN10_DSP_RFR_ConfigCmd_MSG(void);
void SignalWrapper_SetAGG_LIN10_DSP_RFR_NormalCmd_MSG(void);
void SignalWrapper_SetMasterReq(void);

void SignalWrapper_GetAGG_LIN10_DSP_RFR_DiagRsp_MSG(void);
void SignalWrapper_GetAGG_LIN10_DSP_RFR_DrvRsp_MSG(void);
void SignalWrapper_GetAGG_LIN10_DSP_RFR_PassRsp_MSG(void);
void SignalWrapper_GetSlaveResp(void);

#endif
