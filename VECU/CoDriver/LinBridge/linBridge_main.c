#include <logging.h>
#include "linBridge_main.h"

/* AGG_LIN10_DSP_RFR_ConfigCmd_MSG */
u8 LinBridge_OutsdMirDimLvlDyCfg_DSP2;
u8 LinBridge_OutsdMirDimLvlNtCfg_DSP2;

/* AGG_LIN10_DSP_RFR_DiagRsp_MSG */
bool LinBridge_DSP02APINFO2_0D;
bool LinBridge_DSP02APINFO3_0D;
bool LinBridge_DSP02APINFO4_0D;
u8 LinBridge_DSP02J2602Error_0D;
u8 LinBridge_WndSwArbdMtnCtlRF_DSP2;
bool LinBridge_WndUpCmdRF_DSP2;
bool LinBridge_WndDnCmdRF_DSP2;
bool LinBridge_MtrUpRF_DSP2;
bool LinBridge_MtrDnRF_DSP2;
bool LinBridge_WndMtrThrmlPrtctnActvRF_DSP2;
bool LinBridge_WndUndrVltgActvRF_DSP2;
bool LinBridge_WndHiEffrtActvRF_DSP2;
bool LinBridge_WndMtrRlyFltActvRF_DSP2;
bool LinBridge_SnsSysFltActvRF_DSP2;

/* AGG_LIN10_DSP_RFR_DrvRsp_MSG */
u8 LinBridge_MirSelSwStsRt_DSP2_26;
bool LinBridge_DSP02APINFO2_26;
bool LinBridge_DSP02APINFO3_26;
bool LinBridge_DSP02APINFO4_26;
u8 LinBridge_DSP02J2602Error_26;
u8 LinBridge_LoclCmndWndCtlRF_DSP2_26;
u8 LinBridge_DrvrCmndWndMtnCtlLF_26;
bool LinBridge_DrPhysLckStsRF_26;
bool LinBridge_ChldSecurLckReq_DSP2_26;
u8 LinBridge_DrvrCmndWndMtnCtlLR_26;
u8 LinBridge_DrvrCmndWndMtnCtlRR_26;
bool LinBridge_CrtsyDrLckReqRF_26;
bool LinBridge_CrtsyDrUnlckReqRF_26;
bool LinBridge_MirFldUnfldReqd_DSP2_26;
bool LinBridge_SBZVisIndExtrnCktFltPrRt_26;
u8 LinBridge_MirRclCmpltRt_26;
bool LinBridge_DrAjrSigRF_DSP2_26;
bool LinBridge_IntRrClsrRelReq_DSP2_26;
u8 LinBridge_MirMtnSwStsRt_DSP2_26;
bool LinBridge_WndLckoutCustSeltn_DSP2_26;
bool LinBridge_MirExtRtrctReqRt_26;
u8 LinBridge_WndPstnStsRF_DSP2_26;
bool LinBridge_WndSuprUpMtnConfLF_DSP2_26;
bool LinBridge_WndSuprUpMtnConfLR_DSP2_26;
bool LinBridge_WndSuprUpMtnConfRR_DSP2_26;
u8 LinBridge_MirMemUpDnPosFdbk_DSP2_26;
u8 LinBridge_MirMemLtRtPosFdbk_DSP2_26;
u8 LinBridge_MemSetSwStsRt_DSP2_26;
u8 LinBridge_MemSelSwStsRt_DSP2_26;

/* AGG_LIN10_DSP_RFR_NormalCmd_MSG */
bool LinBridge_WndAndSnrfOpEnbld_DSP2_25;
bool LinBridge_AutostpAtv_DSP2_25;
bool LinBridge_WndSuprUpMtnConfRF_DSP2_25;
bool LinBridge_PsngrWndLckoutRF_DSP2_25;
u8 LinBridge_MirRvrsGrTltCmdRt_25;
u8 LinBridge_MirFldUnfldCmd_DSP2_25;
u8 LinBridge_VehCmndWndMtnCtlRF_DSP2_25;
u8 LinBridge_DrvrCmndWndMtnCtlRF_25;
u8 LinBridge_SBZALCAVisIndStatRt_25;
u8 LinBridge_MirMtnCmdRt_DSP2_25;
u8 LinBridge_MemCmd_DSP2_25;
bool LinBridge_HtdOutsdMirCmdOn_DSP2_25;
u8 LinBridge_DrSwBklgtLvl_DSP2_25;
bool LinBridge_ChldSecurLckStsInd_DSP2_25;
u8 LinBridge_DrSwIndLvl_DSP2_25;
bool LinBridge_DrLckStatIndRF_DSP2_25;
u8 LinBridge_DrAmbtLgtLvl_DSP2_25;
bool LinBridge_WndLckoutIndOn_DSP2_25;
u8 LinBridge_OutsdAmbtLgtLvlSts_DSP2_25;
u8 LinBridge_MirExtRtrctMovCmdRt_25;
u8 LinBridge_MirMemUpDnPosCmd_DSP2_25;
u8 LinBridge_MirMemLtRtPosCmd_DSP2_25;

/* AGG_LIN10_DSP_RFR_PassRsp_MSG */
bool LinBridge_DSP02APINFO2_24;
bool LinBridge_DSP02APINFO3_24;
bool LinBridge_DSP02APINFO4_24;
u8 LinBridge_DSP02J2602Error_24;
u8 LinBridge_LoclCmndWndCtlRF_DSP2_24;
bool LinBridge_DrPhysLckStsRF_24;
bool LinBridge_CrtsyDrLckReqRF_24;
bool LinBridge_CrtsyDrUnlckReqRF_24;
u8 LinBridge_MirRclCmpltRt_24;
u8 LinBridge_WndPstnStsRF_DSP2_24;
bool LinBridge_DrAjrSigRF_DSP2_24;
bool LinBridge_SBZVisIndExtrnCktFltPrRt_24;
u8 LinBridge_MirMemUpDnPosFdbk_DSP2_24;
u8 LinBridge_MirMemLtRtPosFdbk_DSP2_24;
u8 LinBridge_MemSetSwStsRt_DSP2_24;
u8 LinBridge_MemSelSwStsRt_DSP2_24;

/* MasterReq */
u8 LinBridge_MasterReqB0;
u8 LinBridge_MasterReqB1;
u8 LinBridge_MasterReqB2;
u8 LinBridge_MasterReqB3;
u8 LinBridge_MasterReqB4;
u8 LinBridge_MasterReqB5;
u8 LinBridge_MasterReqB6;
u8 LinBridge_MasterReqB7;

/* SlaveResp */
u8 LinBridge_SlaveRespB0;
u8 LinBridge_SlaveRespB1;
u8 LinBridge_SlaveRespB2;
u8 LinBridge_SlaveRespB3;
u8 LinBridge_SlaveRespB4;
u8 LinBridge_SlaveRespB5;
u8 LinBridge_SlaveRespB6;
u8 LinBridge_SlaveRespB7;

/* Temporary Value */
f32 Temp_MirMemUpDnPosCmd_DSP2_25 = 0;
f32 Temp_MirMemLtRtPosCmd_DSP2_25 = 0;
f32 Temp_MirMemUpDnPosFdbk_DSP2_24 = 0;
f32 Temp_MirMemLtRtPosFdbk_DSP2_24 = 0;
f32 Temp_MirMemUpDnPosFdbk_DSP2_26 = 0;
f32 Temp_MirMemLtRtPosFdbk_DSP2_26 = 0;


void TaskInit(void)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);
}


void Task1ms(void)
{
	LinBridge_MirMemUpDnPosCmd_DSP2_25 = (u8)(Temp_MirMemUpDnPosCmd_DSP2_25 / 0.079365);
	LinBridge_MirMemLtRtPosCmd_DSP2_25 = (u8)(Temp_MirMemLtRtPosCmd_DSP2_25 / 0.079365);
	Temp_MirMemUpDnPosFdbk_DSP2_24 = (f32)LinBridge_MirMemUpDnPosFdbk_DSP2_24 * 0.079365;
	Temp_MirMemLtRtPosFdbk_DSP2_24 = (f32)LinBridge_MirMemLtRtPosFdbk_DSP2_24 * 0.079365;
	Temp_MirMemUpDnPosFdbk_DSP2_26 = (f32)LinBridge_MirMemUpDnPosFdbk_DSP2_26 * 0.079365;
	Temp_MirMemLtRtPosFdbk_DSP2_26 = (f32)LinBridge_MirMemLtRtPosFdbk_DSP2_26 * 0.079365;
}


