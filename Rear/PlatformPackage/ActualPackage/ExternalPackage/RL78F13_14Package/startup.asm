;*****************************************************************************
;PROJECT        : BT1YL DSP3/4
;TARGET DEVICE  : RL78/F13
;COMPILER       : 78K0R C Compiler V1.72
;COPYRIGHT(c)   : ALPS ELECTRIC CO., LTD
;DESCRIPTION    : C Startup routine (for small model)
;
;DATE       NAME            DESCRIPTION 
;---------- --------------- -------------------------------------------------
;2016-07-19 Yongtae Park    Initial version.
;
;****************************************************************************
;コーディングチェックリスト(アセンブラ編) バージョン 3
;
;[OK/NOK] 1.スタックポインタを設定する前にスタックを使用していないか？
;[OK/NOK] 2.コードの一部をコメントアウトしていないか？
;[OK/NOK] 3.要件が漏れなく実装されているか？
;[OK/NOK] 4.同一変数内にカウンタやフラグを混在させていないか？
;[OK/NOK] 5.条件によって処理が無限ループになることはないか？
;[OK/NOK] 6.割り込み許可・禁止を使用している場合,その許可と禁止は正しいか? 上位と下位の関数も確認すること.
;[OK/NOK] 7.配列の要素番号は配列サイズを超えることはないか？
;[OK/NOK] 8.関数を呼び出す場合、引数と戻り値のインタフェースは正しいか？
;
;Rレビューア：
;Rレビュー実施日：
;
;インスペクタ：
;インスペクション実施日：
;インスペクション判定：OK/条件付OK/NOK
;****************************************************************************
	NAME    @cstart
	
	CROMTOP	EQU 000000H	; ROM 終了アドレス (Align=16)
	CROMEND	EQU 00FDEFH	; ROM 終了アドレス (Align=16, Max=0FFFFFH)
	CRAMTOP	EQU	0FF498H	; RAM 先頭アドレス (Stack　area を除く）(Align=2)
	CRAMEND	EQU	0FFEDFH	; RAM 終了アドレス (Align=2)

	SKIP_ROMCHK	EQU	0	; 1: ROM チェックをしない
	IGNR_ROMERR	EQU	0	; 1: ROM エラーを無視する

;*******************************************************************************
; Public/External symbols
;*******************************************************************************
	PUBLIC	_@cstart,_@cend			; スタートアップルーチン先頭・終了アドレス
	
	EXTRN	_BackupDataHandler_PorCheck					; Reset flag check
	EXTRN 	_BackupDataHandler_GetBackupRamDataPtr
	EXTRN	_BackupDataHandler_GetIsPor

	EXTRN	_TargetMain_Init
	EXTRN	_TargetMain_Setup
	EXTRN	_TargetMain_Main
	EXTRN	_MCUInterface_Init
	EXTRN	_WDTInterface_Clear
	EXTRN	_RESETInterface_Reset

	EXTRN	_@STBEG,_@STEND	; スタックポインタのアドレス（リンカオプション -s 必要）
	EXTRN	_?R_INIT		; near初期化データ用セグメント
	EXTRN	_?RLINIT		; far 初期化データ用セグメント
	EXTRN	_?R_INIS		; 初期化データ用セグメント(sreg変数)
	EXTRN	_?DATA			; データ領域用セグメント(near領域配置)
	EXTRN	_?DATAL			; データ領域用セグメント(far 領域配置)
	EXTRN	_?DATS			; データ領域用セグメント(sreg変数）

;*******************************************************************************
; RESET vector
;*******************************************************************************
@@VECT00	CSEG	AT	 0 
	DW	_@cstart

;*******************************************************************************
; C startup routine
;*******************************************************************************
@@LCODE	CSEG	BASE

_@cstart:
		DI							; Disable interrupt

		SEL		RB0					; Set register bank

		MOV		ES,#0Fh				; Set data bank

		MOVW	SP,#LOWW _@STBEG-2	; Set stack pointer
		CALL	!!_WDTInterface_Clear

		MOVW	AX,#0

		CALL	!!_MCUInterface_Init

;*******************************************************************************
; RAM check
;*******************************************************************************
_@ram_check:
		MOVW	HL,#LOWW CRAMTOP			; HL = RAM address
		MOVW	BC,#(CRAMEND-CRAMTOP+1)/2	; BC = RAM size

_@ram_check_loop:
	MOVW	AX,#05555H			; Check as 0x5555.
	MOVW	[HL],AX
	CMPW	AX,[HL+0]
	BNZ 	$_@ram_check_error

	MOVW	AX,#0AAAAH			; Check as 0xAAAA.
	MOVW	[HL],AX
	CMPW	AX,[HL+0]
	BNZ 	$_@ram_check_error

	CLRW	AX					; Check and clear.
	MOVW	[HL],AX
	CMPW	AX,[HL+0]
	BNZ 	$_@ram_check_error

	INCW	HL
	INCW	HL

	DECW	BC
	CMP0	C
	BNZ 	$_@ram_check_loop
	CMP0	B
	BNZ 	$_@ram_check_loop
	BZ		$_@por_check

;------------------------------------------------------------------------------
; RAM error
;------------------------------------------------------------------------------
_@ram_check_error:
	CALL	!!_RESETInterface_Reset	;RAM check error occurred.

;*******************************************************************************
; POR check
;*******************************************************************************
_@por_check:
		CALL	!!_BackupDataHandler_PorCheck

;*******************************************************************************
; Target reset & Broadcast reset check
;*******************************************************************************
_@reset_check:
			CALL    !!_BackupDataHandler_GetBackupRamDataPtr
			CMP0    X
			BNZ		$_@init_variable		;Target Reset, Broadcaset Reset
			BR		$_@rom_check			;POR, WDT Reset, etc.

;*******************************************************************************
; ROM check
; Checksum format = long LSB first
;*******************************************************************************
_@rom_check:
$_IF(SKIP_ROMCHK)
$ELSE
	MOV 	ES,#HIGHW CROMTOP			; ES:HL = ROM address
	MOVW	HL,#LOWW  CROMTOP

	MOVW	BC,#(CROMEND-CROMTOP+1)/16	; BC    = ROM size

	CLRW	AX							; DE:AX = Checksum
	MOVW	DE,AX

_@rom_check_loop:
	ADDW	AX,ES:[HL+0]			; Checksum += ROM[+0]
	SKNC
	INCW	DE
	XCHW	AX,DE
	ADDW	AX,ES:[HL+2]
	XCHW	AX,DE

	ADDW	AX,ES:[HL+4]			; Checksum += ROM[+4]
	SKNC
	INCW	DE
	XCHW	AX,DE
	ADDW	AX,ES:[HL+6]
	XCHW	AX,DE

	ADDW	AX,ES:[HL+8]			; Checksum += ROM[+8]
	SKNC
	INCW	DE
	XCHW	AX,DE
	ADDW	AX,ES:[HL+10]
	XCHW	AX,DE

	ADDW	AX,ES:[HL+12]			; Checksum += ROM[+12]
	SKNC
	INCW	DE
	XCHW	AX,DE
	ADDW	AX,ES:[HL+14]
	XCHW	AX,DE

	XCHW	AX,HL					; ROM address += 16
	ADDW	AX,#16
	XCHW	AX,HL

	DECW	BC						; ROM size--
	CMP0	C
	BNZ 	$_@rom_check_loop
	CMP0	B
	BNZ 	$_@rom_check_loop

	OR		A,X						; Check whether sum = 0
	OR		A,D
	OR		A,E
$_IF(IGNR_ROMERR)
	BR	$_@init_variable
$ELSE
	BZ	$_@init_variable
$ENDIF

;------------------------------------------------------------------------------
; ROM error
;------------------------------------------------------------------------------
_@rom_check_error:
	CALL	!!_RESETInterface_Reset	;ROM check error occurred.
$ENDIF

;*******************************************************************************
; Initialize variable
;*******************************************************************************
_@init_variable:

_ESCOPY		EQU	 1 	; 1: 初期値のコピーにESレジスタを使う。
_DATAFAR	EQU	 0 	; 1: far (F0000H～FFFFFH以外の)データを初期化する。外部RAMを使用する場合。
_CLRDATA	EQU	 0 	; 1: near(F0000H～FFFFFH    の)データをクリアする。
					;    内蔵RAMはRAM checkでクリアされるので通常不要。

;------------------------------------------------------------------------------
; Copy initial values of near DATA
;------------------------------------------------------------------------------
$_IF(_ESCOPY)
		MOV		ES,#HIGHW _@R_INIT
$ENDIF
		MOVW	HL,#LOWW _@R_INIT
		MOVW	DE,#LOWW _@INIT
		BR		$LINIT2
LINIT1:
$_IF(_ESCOPY)
		MOV		A,ES:[HL]
$ELSE
		MOV		A,[HL]
$ENDIF
		MOV		[DE],A
		INCW	HL
		INCW	DE
LINIT2:
		MOVW	AX,HL
		CMPW	AX,#LOWW _?R_INIT
		BNZ		$LINIT1

;------------------------------------------------------------------------------
; Copy initial values of far DATA
;------------------------------------------------------------------------------
$_IF(_DATAFAR)
		MOVW	HL,#LOWW _@RLINIT
		MOVW	DE,#LOWW _@INITL
		BR		$LINIT4
LINIT3:
		MOV		ES,#HIGHW _@RLINIT
		MOV		A,ES:[HL]
		MOV		ES,#HIGHW _@INITL
		MOV		ES:[DE],A
		INCW	HL
		INCW	DE
LINIT4:
		MOVW	AX,HL
		CMPW	AX,#LOWW _?RLINIT
		BNZ		$LINIT3
$ENDIF

;------------------------------------------------------------------------------
; Clear near DATA (内蔵RAMはRAM checkでクリアされるので不要。)
;------------------------------------------------------------------------------
$_IF(_CLRDATA)
		MOVW	HL,#LOWW _@DATA
		MOVW	AX,#LOWW _?DATA
		BR		$LDATA2
LDATA1:
		MOV		[HL+0],#0
		INCW	HL
LDATA2:
		CMPW	AX,HL
		BNZ		$LDATA1
$ENDIF

;------------------------------------------------------------------------------
; Clear far DATA
;------------------------------------------------------------------------------
$_IF(_DATAFAR)
		MOV		ES,#HIGHW _@DATAL
		MOVW	HL,#LOWW _@DATAL
		MOVW	AX,#LOWW _?DATAL
		BR		$LDATA4
LDATA3:
		MOV		ES:[HL+0],#0
		INCW	HL
LDATA4:
		CMPW	AX,HL
		BNZ		$LDATA3
$ENDIF

;------------------------------------------------------------------------------
; Copy initial values of sreg variable
;------------------------------------------------------------------------------
$_IF(_ESCOPY)
		MOV		ES,#HIGHW _@R_INIS
$ENDIF
		MOVW	HL,#LOWW _@R_INIS
		MOVW	DE,#LOWW _@INIS
		BR		$LINIS2
LINIS1:
$_IF(_ESCOPY)
		MOV		A,ES:[HL]
$ELSE
		MOV		A,[HL]
$ENDIF
		MOV		[DE],A
		INCW	HL
		INCW	DE
LINIS2:
		MOVW	AX,HL
		CMPW	AX,#LOWW _?R_INIS
		BNZ		$LINIS1

;------------------------------------------------------------------------------
; Clear sreg variable (内蔵RAMはRAM checkでクリアされるので不要。)
;------------------------------------------------------------------------------
$_IF(_CLRDATA)
		MOVW	HL,#LOWW _@DATS
		MOVW	AX,#LOWW _?DATS
		BR		$LDATS2
LDATS1:
		MOV		[HL+0],#0
		INCW	HL
LDATS2:
		CMPW	AX,HL
		BNZ		$LDATS1
$ENDIF

;*******************************************************************************
; Fill stack area as 0x55
;*******************************************************************************
_@fill_stack:
		MOVW	AX,#LOWW _@STBEG
		MOVW	HL,#LOWW _@STEND

_@fill_stack_loop:
		MOV		[HL+0],#55H
		INCW	HL
		CMPW	AX,HL
		BNZ		$_@fill_stack_loop

;*******************************************************************************
; Jump to main function
;*******************************************************************************
		CALL	!!_BackupDataHandler_GetIsPor
		MOV		A, X
		CALL	!!_TargetMain_Init
		CALL	!!_TargetMain_Setup
		CALL	!!_TargetMain_Main
		BR		$$
_@cend:

;*******************************************************************************
; Define segment and label used by ROMable processing
;*******************************************************************************
@@R_INIT	CSEG	UNIT64KP	; 初期化データ用セグメント（初期値あり near DATA）
_@R_INIT:

$_IF(_DATAFAR)
@@RLINIT	CSEG	UNIT64KP	; 初期化データ用セグメント（初期値あり far  DATA）
_@RLINIT:
$ENDIF

@@R_INIS	CSEG	UNIT64KP	; 初期化データ用セグメント（初期値ありsreg変数）
_@R_INIS:

@@INIT		DSEG	BASEP		; データ領域用セグメント（初期値あり near DATA）
_@INIT:

$_IF(_DATAFAR)
@@INITL		DSEG	UNIT64KP	; データ領域用セグメント（初期値あり far  DATA）
_@INITL:
$ENDIF

@@DATA		DSEG	BASEP		; データ領域用セグメント（初期値なし near DATA）
_@DATA:

$_IF(_DATAFAR)
@@DATAL		DSEG	UNIT64KP	; データ領域用セグメント（初期値なし far  DATA）
_@DATAL:
$ENDIF

@@INIS		DSEG	SADDRP		; データ領域用セグメント（初期値ありsreg変数）
_@INIS:

@@DATS		DSEG	SADDRP		; データ領域用セグメント（初期値なしsreg変数）
_@DATS:

@@CALT		CSEG	CALLT0		; callt関数のテーブル用セグメント
@@CNST		CSEG	MIRRORP		; const変数用セグメント (near DATA)
@@CNSTL		CSEG	PAGE64KP	; const変数用セグメント (far  DATA)
@@BITS		BSEG				; boolean型変数，bit型変数用セグメント
										 
END