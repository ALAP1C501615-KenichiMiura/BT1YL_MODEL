#include <logging.h>
#include "linBridge_main.h"

/* AGG_LIN10_DSP_LFR_ConfigCmd_MSG */
u8 LinBridge_OutsdMirDimLvlDyCfg_DSP1;
u8 LinBridge_OutsdMirDimLvlNtCfg_DSP1;

/* AGG_LIN10_DSP_LFR_DiagRsp_MSG */
bool LinBridge_DSP01APINFO2_05;
bool LinBridge_DSP01APINFO3_05;
bool LinBridge_DSP01APINFO4_05;
u8 LinBridge_DSP01J2602Error_05;
u8 LinBridge_WndSwArbdMtnCtlLF_DSP1;
bool LinBridge_WndUpCmdLF_DSP1;
bool LinBridge_WndDnCmdLF_DSP1;
bool LinBridge_MtrUpLF_DSP1;
bool LinBridge_MtrDnLF_DSP1;
bool LinBridge_WndMtrThrmlPrtctnActvLF_DSP1;
bool LinBridge_WndUndrVltgActvLF_DSP1;
bool LinBridge_WndHiEffrtActvLF_DSP1;
bool LinBridge_WndMtrRlyFltActvLF_DSP1;
bool LinBridge_SnsSysFltActvLF_DSP1;

/* AGG_LIN10_DSP_LFR_DrvRsp_MSG */
u8 LinBridge_MirSelSwStsLt_DSP1_22;
bool LinBridge_DSP01APINFO2_22;
bool LinBridge_DSP01APINFO3_22;
bool LinBridge_DSP01APINFO4_22;
u8 LinBridge_DSP01J2602Error_22;
u8 LinBridge_LoclCmndWndCtlLF_DSP1_22;
u8 LinBridge_DrvrCmndWndMtnCtlRF_22;
bool LinBridge_DrPhysLckStsLF_22;
bool LinBridge_ChldSecurLckReq_DSP1_22;
u8 LinBridge_DrvrCmndWndMtnCtlLR_22;
u8 LinBridge_DrvrCmndWndMtnCtlRR_22;
bool LinBridge_CrtsyDrLckReqLF_22;
bool LinBridge_CrtsyDrUnlckReqLF_22;
bool LinBridge_MirFldUnfldReqd_DSP1_22;
bool LinBridge_SBZVisIndExtrnCktFltPrLt_22;
u8 LinBridge_MirRclCmpltLt_22;
bool LinBridge_DrAjrSigLF_DSP1_22;
bool LinBridge_IntRrClsrRelReq_DSP1_22;
u8 LinBridge_MirMtnSwStsLt_DSP1_22;
bool LinBridge_WndLckoutCustSeltn_DSP1_22;
bool LinBridge_MirExtRtrctReqLt_22;
u8 LinBridge_WndPstnStsLF_DSP1_22;
bool LinBridge_WndSuprUpMtnConfRF_DSP1_22;
bool LinBridge_WndSuprUpMtnConfLR_DSP1_22;
bool LinBridge_WndSuprUpMtnConfRR_DSP1_22;
u8 LinBridge_MirMemUpDnPosFdbk_DSP1_22;
u8 LinBridge_MirMemLtRtPosFdbk_DSP1_22;
u8 LinBridge_MemSetSwStsLt_DSP1_22;
u8 LinBridge_MemSelSwStsLt_DSP1_22;

/* AGG_LIN10_DSP_LFR_NormalCmd_MSG */
bool LinBridge_WndAndSnrfOpEnbld_DSP1_21;
bool LinBridge_AutostpAtv_DSP1_21;
bool LinBridge_WndSuprUpMtnConfLF_DSP1_21;
bool LinBridge_PsngrWndLckoutLF_DSP1_21;
u8 LinBridge_MirRvrsGrTltCmdLt_21;
u8 LinBridge_MirFldUnfldCmd_DSP1_21;
u8 LinBridge_VehCmndWndMtnCtlLF_DSP1_21;
u8 LinBridge_DrvrCmndWndMtnCtlLF_21;
u8 LinBridge_SBZALCAVisIndStatLt_21;
u8 LinBridge_MirMtnCmdLt_DSP1_21;
u8 LinBridge_MemCmd_DSP1_21;
bool LinBridge_HtdOutsdMirCmdOn_DSP1_21;
u8 LinBridge_DrSwBklgtLvl_DSP1_21;
bool LinBridge_ChldSecurLckStsInd_DSP1_21;
u8 LinBridge_DrSwIndLvl_DSP1_21;
bool LinBridge_DrLckStatIndLF_DSP1_21;
u8 LinBridge_DrAmbtLgtLvl_DSP1_21;
bool LinBridge_WndLckoutIndOn_DSP1_21;
u8 LinBridge_OutsdAmbtLgtLvlSts_DSP1_21;
u8 LinBridge_MirExtRtrctMovCmdLt_21;
u8 LinBridge_MirMemUpDnPosCmd_DSP1_21;
u8 LinBridge_MirMemLtRtPosCmd_DSP1_21;

/* AGG_LIN10_DSP_LFR_PassRsp_MSG */
bool LinBridge_DSP01APINFO2_20;
bool LinBridge_DSP01APINFO3_20;
bool LinBridge_DSP01APINFO4_20;
u8 LinBridge_DSP01J2602Error_20;
u8 LinBridge_LoclCmndWndCtlLF_DSP1_20;
bool LinBridge_DrPhysLckStsLF_20;
bool LinBridge_CrtsyDrLckReqLF_20;
bool LinBridge_CrtsyDrUnlckReqLF_20;
u8 LinBridge_MirRclCmpltLt_20;
u8 LinBridge_WndPstnStsLF_DSP1_20;
bool LinBridge_DrAjrSigLF_DSP1_20;
bool LinBridge_SBZVisIndExtrnCktFltPrLt_20;
u8 LinBridge_MirMemUpDnPosFdbk_DSP1_20;
u8 LinBridge_MirMemLtRtPosFdbk_DSP1_20;
u8 LinBridge_MemSetSwStsLt_DSP1_20;
u8 LinBridge_MemSelSwStsLt_DSP1_20;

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
f32 Temp_MirMemUpDnPosCmd_DSP1_21 = 0;
f32 Temp_MirMemLtRtPosCmd_DSP1_21 = 0;
f32 Temp_MirMemUpDnPosFdbk_DSP1_20 = 0;
f32 Temp_MirMemLtRtPosFdbk_DSP1_20 = 0;
f32 Temp_MirMemUpDnPosFdbk_DSP1_22 = 0;
f32 Temp_MirMemLtRtPosFdbk_DSP1_22 = 0;


void TaskInit(void)
{
	logThis(ERROR_INFO, "%s called ", __FUNCTION__);
}


void Task1ms(void)
{
	LinBridge_MirMemUpDnPosCmd_DSP1_21 = (u8)(Temp_MirMemUpDnPosCmd_DSP1_21 / 0.079365);
	LinBridge_MirMemLtRtPosCmd_DSP1_21 = (u8)(Temp_MirMemLtRtPosCmd_DSP1_21 / 0.079365);
	Temp_MirMemUpDnPosFdbk_DSP1_20 = (f32)LinBridge_MirMemUpDnPosFdbk_DSP1_20 * 0.079365;
	Temp_MirMemLtRtPosFdbk_DSP1_20 = (f32)LinBridge_MirMemLtRtPosFdbk_DSP1_20 * 0.079365;
	Temp_MirMemUpDnPosFdbk_DSP1_22 = (f32)LinBridge_MirMemUpDnPosFdbk_DSP1_22 * 0.079365;
	Temp_MirMemLtRtPosFdbk_DSP1_22 = (f32)LinBridge_MirMemLtRtPosFdbk_DSP1_22 * 0.079365;
}


