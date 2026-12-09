;*****************************************************************************
;PROJECT		: PF LIB
;TARGET DEVICE	: RENESAS RL78K0 SERIES
;COMPILER		: 78K0R Assembler V1.40
;COPYRIGHT(c)	: ALPS ELECTRIC CO., LTD
;DESCRIPTION	: CRC calculation routine
;
;DATE       NAME            DESCRIPTION 
;---------- --------------- -------------------------------------------------
;2015-08-07	H.Ishikawa		新規作成
;
;****************************************************************************
;コーディングチェックリスト(アセンブラ編) バージョン 3
;
;[OK] 1.スタックポインタを設定する前にスタックを使用していないか？
;[OK] 2.コードの一部をコメントアウトしていないか？
;[OK] 3.要件が漏れなく実装されているか？
;[OK] 4.同一変数内にカウンタやフラグを混在させていないか？
;[OK] 5.条件によって処理が無限ループになることはないか？
;[OK] 6.割り込み許可・禁止を使用している場合,その許可と禁止は正しいか? 上位と下位の関数も確認すること.
;[OK] 7.配列の要素番号は配列サイズを超えることはないか？
;[OK] 8.関数を呼び出す場合、引数と戻り値のインタフェースは正しいか？
;
;Rレビューア：H.Ishikawa
;Rレビュー実施日：2015-08-07
;
;インスペクタ：
;インスペクション実施日：
;インスペクション判定：OK/条件付OK/NOK
;****************************************************************************
	NAME	@GPCRC

	PUBLIC	_GPCRCInterface_Calculate

@@CODE		CSEG	BASE

;****************************************************************************
; BLOCK_SIZE = 8
; 1ループあたりのクロック数 = 43clock
; 1024Byteの実行時間(16MHz) = 43*1024/ 8/16 = 344us(計算値)
;                                             386us(スタックフレーム生成開放を含む実測値)
; BLOCK_SIZE = 16
; 1ループあたりのクロック数 = 82clock
; 1024Byteの実行時間(16MHz) = 82*1024/16/16 = 328us(計算値)
;                                             339us(スタックフレーム生成開放を含む実測値)
;****************************************************************************
BLOCK_SIZE	EQU		8					; 1ループで処理するバイト数 (8 or 16)

_GPCRCInterface_Calculate:
			movw	de,ax				;1  bc:de  = i_address
			movw	ax,sp				;1
			push	hl					;1
			movw	hl,ax				;1

			movw	ax,[hl+6]			;1	[hl+6] = i_init
			movw	!CRCD,ax			;1

			movw	ax,[hl+4]			;1	[hl+4] = i_size
			or		a,x					;1
			bz		$_@calculate_end	;1

_@calculate_set_es:
			mov		a,c					;1
			mov		es,a				;1

_@calculate_loop:
			movw	ax,es:[de]			;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+2]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+4]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+6]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

$_IF(BLOCK_SIZE=16)
			movw	ax,es:[de+8]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+10]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+12]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1

			movw	ax,es:[de+14]		;5	（ROM 5/RAM 2 clock)
			xch		a,x					;1
			mov		CRCIN,a				;1
			xch		a,x					;1
			mov		CRCIN,a				;1
$ENDIF

			movw	ax,[hl+4]			;1	i_size    -= BLOCK_SIZE
			subw	ax,#BLOCK_SIZE		;1
			movw	[hl+4],ax			;1
			sknz						;1
			br		$_@calculate_end	;(3)

			movw	ax,de				;1	i_address += BLOCK_SIZE
			addw	ax,#BLOCK_SIZE		;1
			movw	de,ax				;1
			bnz		$_@calculate_loop	;3

			inc		c					;(1)
			br		$_@calculate_set_es	;(3)

_@calculate_end:
			movw	ax,!CRCD			;1
			movw	bc,ax				;1

			pop		hl					;1
			ret							;6

	END
