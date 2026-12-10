                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ISO C Compiler
                                      3 ; Version 4.6.0 #16555 (MINGW64)
                                      4 ;--------------------------------------------------------
                                      5 	.module main
                                      6 	
                                      7 	.optsdcc -mmcs51 --model-small
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _main
                                     12 	.globl _TF2
                                     13 	.globl _EXF2
                                     14 	.globl _RCLK
                                     15 	.globl _TCLK
                                     16 	.globl _EXEN2
                                     17 	.globl _TR2
                                     18 	.globl _C_T2
                                     19 	.globl _CP_RL2
                                     20 	.globl _T2CON_7
                                     21 	.globl _T2CON_6
                                     22 	.globl _T2CON_5
                                     23 	.globl _T2CON_4
                                     24 	.globl _T2CON_3
                                     25 	.globl _T2CON_2
                                     26 	.globl _T2CON_1
                                     27 	.globl _T2CON_0
                                     28 	.globl _PT2
                                     29 	.globl _ET2
                                     30 	.globl _CY
                                     31 	.globl _AC
                                     32 	.globl _F0
                                     33 	.globl _RS1
                                     34 	.globl _RS0
                                     35 	.globl _OV
                                     36 	.globl _F1
                                     37 	.globl _P
                                     38 	.globl _PS
                                     39 	.globl _PT1
                                     40 	.globl _PX1
                                     41 	.globl _PT0
                                     42 	.globl _PX0
                                     43 	.globl _RD
                                     44 	.globl _WR
                                     45 	.globl _T1
                                     46 	.globl _T0
                                     47 	.globl _INT1
                                     48 	.globl _INT0
                                     49 	.globl _TXD
                                     50 	.globl _RXD
                                     51 	.globl _P3_7
                                     52 	.globl _P3_6
                                     53 	.globl _P3_5
                                     54 	.globl _P3_4
                                     55 	.globl _P3_3
                                     56 	.globl _P3_2
                                     57 	.globl _P3_1
                                     58 	.globl _P3_0
                                     59 	.globl _EA
                                     60 	.globl _ES
                                     61 	.globl _ET1
                                     62 	.globl _EX1
                                     63 	.globl _ET0
                                     64 	.globl _EX0
                                     65 	.globl _P2_7
                                     66 	.globl _P2_6
                                     67 	.globl _P2_5
                                     68 	.globl _P2_4
                                     69 	.globl _P2_3
                                     70 	.globl _P2_2
                                     71 	.globl _P2_1
                                     72 	.globl _P2_0
                                     73 	.globl _SM0
                                     74 	.globl _SM1
                                     75 	.globl _SM2
                                     76 	.globl _REN
                                     77 	.globl _TB8
                                     78 	.globl _RB8
                                     79 	.globl _TI
                                     80 	.globl _RI
                                     81 	.globl _P1_7
                                     82 	.globl _P1_6
                                     83 	.globl _P1_5
                                     84 	.globl _P1_4
                                     85 	.globl _P1_3
                                     86 	.globl _P1_2
                                     87 	.globl _P1_1
                                     88 	.globl _P1_0
                                     89 	.globl _TF1
                                     90 	.globl _TR1
                                     91 	.globl _TF0
                                     92 	.globl _TR0
                                     93 	.globl _IE1
                                     94 	.globl _IT1
                                     95 	.globl _IE0
                                     96 	.globl _IT0
                                     97 	.globl _P0_7
                                     98 	.globl _P0_6
                                     99 	.globl _P0_5
                                    100 	.globl _P0_4
                                    101 	.globl _P0_3
                                    102 	.globl _P0_2
                                    103 	.globl _P0_1
                                    104 	.globl _P0_0
                                    105 	.globl _P3M0
                                    106 	.globl _P3M1
                                    107 	.globl _TH2
                                    108 	.globl _TL2
                                    109 	.globl _RCAP2H
                                    110 	.globl _RCAP2L
                                    111 	.globl _T2CON
                                    112 	.globl _B
                                    113 	.globl _ACC
                                    114 	.globl _PSW
                                    115 	.globl _IP
                                    116 	.globl _P3
                                    117 	.globl _IE
                                    118 	.globl _P2
                                    119 	.globl _SBUF
                                    120 	.globl _SCON
                                    121 	.globl _P1
                                    122 	.globl _TH1
                                    123 	.globl _TH0
                                    124 	.globl _TL1
                                    125 	.globl _TL0
                                    126 	.globl _TMOD
                                    127 	.globl _TCON
                                    128 	.globl _PCON
                                    129 	.globl _DPH
                                    130 	.globl _DPL
                                    131 	.globl _SP
                                    132 	.globl _P0
                                    133 ;--------------------------------------------------------
                                    134 ; special function registers
                                    135 ;--------------------------------------------------------
                                    136 	.area RSEG    (ABS,DATA)
      000000                        137 	.org 0x0000
                           000080   138 _P0	=	0x0080
                           000081   139 _SP	=	0x0081
                           000082   140 _DPL	=	0x0082
                           000083   141 _DPH	=	0x0083
                           000087   142 _PCON	=	0x0087
                           000088   143 _TCON	=	0x0088
                           000089   144 _TMOD	=	0x0089
                           00008A   145 _TL0	=	0x008a
                           00008B   146 _TL1	=	0x008b
                           00008C   147 _TH0	=	0x008c
                           00008D   148 _TH1	=	0x008d
                           000090   149 _P1	=	0x0090
                           000098   150 _SCON	=	0x0098
                           000099   151 _SBUF	=	0x0099
                           0000A0   152 _P2	=	0x00a0
                           0000A8   153 _IE	=	0x00a8
                           0000B0   154 _P3	=	0x00b0
                           0000B8   155 _IP	=	0x00b8
                           0000D0   156 _PSW	=	0x00d0
                           0000E0   157 _ACC	=	0x00e0
                           0000F0   158 _B	=	0x00f0
                           0000C8   159 _T2CON	=	0x00c8
                           0000CA   160 _RCAP2L	=	0x00ca
                           0000CB   161 _RCAP2H	=	0x00cb
                           0000CC   162 _TL2	=	0x00cc
                           0000CD   163 _TH2	=	0x00cd
                           0000B1   164 _P3M1	=	0x00b1
                           0000B2   165 _P3M0	=	0x00b2
                                    166 ;--------------------------------------------------------
                                    167 ; special function bits
                                    168 ;--------------------------------------------------------
                                    169 	.area RSEG    (ABS,DATA)
      000000                        170 	.org 0x0000
                           000080   171 _P0_0	=	0x0080
                           000081   172 _P0_1	=	0x0081
                           000082   173 _P0_2	=	0x0082
                           000083   174 _P0_3	=	0x0083
                           000084   175 _P0_4	=	0x0084
                           000085   176 _P0_5	=	0x0085
                           000086   177 _P0_6	=	0x0086
                           000087   178 _P0_7	=	0x0087
                           000088   179 _IT0	=	0x0088
                           000089   180 _IE0	=	0x0089
                           00008A   181 _IT1	=	0x008a
                           00008B   182 _IE1	=	0x008b
                           00008C   183 _TR0	=	0x008c
                           00008D   184 _TF0	=	0x008d
                           00008E   185 _TR1	=	0x008e
                           00008F   186 _TF1	=	0x008f
                           000090   187 _P1_0	=	0x0090
                           000091   188 _P1_1	=	0x0091
                           000092   189 _P1_2	=	0x0092
                           000093   190 _P1_3	=	0x0093
                           000094   191 _P1_4	=	0x0094
                           000095   192 _P1_5	=	0x0095
                           000096   193 _P1_6	=	0x0096
                           000097   194 _P1_7	=	0x0097
                           000098   195 _RI	=	0x0098
                           000099   196 _TI	=	0x0099
                           00009A   197 _RB8	=	0x009a
                           00009B   198 _TB8	=	0x009b
                           00009C   199 _REN	=	0x009c
                           00009D   200 _SM2	=	0x009d
                           00009E   201 _SM1	=	0x009e
                           00009F   202 _SM0	=	0x009f
                           0000A0   203 _P2_0	=	0x00a0
                           0000A1   204 _P2_1	=	0x00a1
                           0000A2   205 _P2_2	=	0x00a2
                           0000A3   206 _P2_3	=	0x00a3
                           0000A4   207 _P2_4	=	0x00a4
                           0000A5   208 _P2_5	=	0x00a5
                           0000A6   209 _P2_6	=	0x00a6
                           0000A7   210 _P2_7	=	0x00a7
                           0000A8   211 _EX0	=	0x00a8
                           0000A9   212 _ET0	=	0x00a9
                           0000AA   213 _EX1	=	0x00aa
                           0000AB   214 _ET1	=	0x00ab
                           0000AC   215 _ES	=	0x00ac
                           0000AF   216 _EA	=	0x00af
                           0000B0   217 _P3_0	=	0x00b0
                           0000B1   218 _P3_1	=	0x00b1
                           0000B2   219 _P3_2	=	0x00b2
                           0000B3   220 _P3_3	=	0x00b3
                           0000B4   221 _P3_4	=	0x00b4
                           0000B5   222 _P3_5	=	0x00b5
                           0000B6   223 _P3_6	=	0x00b6
                           0000B7   224 _P3_7	=	0x00b7
                           0000B0   225 _RXD	=	0x00b0
                           0000B1   226 _TXD	=	0x00b1
                           0000B2   227 _INT0	=	0x00b2
                           0000B3   228 _INT1	=	0x00b3
                           0000B4   229 _T0	=	0x00b4
                           0000B5   230 _T1	=	0x00b5
                           0000B6   231 _WR	=	0x00b6
                           0000B7   232 _RD	=	0x00b7
                           0000B8   233 _PX0	=	0x00b8
                           0000B9   234 _PT0	=	0x00b9
                           0000BA   235 _PX1	=	0x00ba
                           0000BB   236 _PT1	=	0x00bb
                           0000BC   237 _PS	=	0x00bc
                           0000D0   238 _P	=	0x00d0
                           0000D1   239 _F1	=	0x00d1
                           0000D2   240 _OV	=	0x00d2
                           0000D3   241 _RS0	=	0x00d3
                           0000D4   242 _RS1	=	0x00d4
                           0000D5   243 _F0	=	0x00d5
                           0000D6   244 _AC	=	0x00d6
                           0000D7   245 _CY	=	0x00d7
                           0000AD   246 _ET2	=	0x00ad
                           0000BD   247 _PT2	=	0x00bd
                           0000C8   248 _T2CON_0	=	0x00c8
                           0000C9   249 _T2CON_1	=	0x00c9
                           0000CA   250 _T2CON_2	=	0x00ca
                           0000CB   251 _T2CON_3	=	0x00cb
                           0000CC   252 _T2CON_4	=	0x00cc
                           0000CD   253 _T2CON_5	=	0x00cd
                           0000CE   254 _T2CON_6	=	0x00ce
                           0000CF   255 _T2CON_7	=	0x00cf
                           0000C8   256 _CP_RL2	=	0x00c8
                           0000C9   257 _C_T2	=	0x00c9
                           0000CA   258 _TR2	=	0x00ca
                           0000CB   259 _EXEN2	=	0x00cb
                           0000CC   260 _TCLK	=	0x00cc
                           0000CD   261 _RCLK	=	0x00cd
                           0000CE   262 _EXF2	=	0x00ce
                           0000CF   263 _TF2	=	0x00cf
                                    264 ;--------------------------------------------------------
                                    265 ; overlayable register banks
                                    266 ;--------------------------------------------------------
                                    267 	.area REG_BANK_0	(REL,OVR,DATA)
      000000                        268 	.ds 8
                                    269 ;--------------------------------------------------------
                                    270 ; internal ram data
                                    271 ;--------------------------------------------------------
                                    272 	.area DSEG    (DATA)
                                    273 ;--------------------------------------------------------
                                    274 ; overlayable items in internal ram
                                    275 ;--------------------------------------------------------
                                    276 	.area	OSEG    (OVR,DATA)
                                    277 ;--------------------------------------------------------
                                    278 ; Stack segment in internal ram
                                    279 ;--------------------------------------------------------
                                    280 	.area SSEG
      000008                        281 __start__stack:
      000008                        282 	.ds	1
                                    283 
                                    284 ;--------------------------------------------------------
                                    285 ; indirectly addressable internal ram data
                                    286 ;--------------------------------------------------------
                                    287 	.area ISEG    (DATA)
                                    288 ;--------------------------------------------------------
                                    289 ; absolute internal ram data
                                    290 ;--------------------------------------------------------
                                    291 	.area IABS    (ABS,DATA)
                                    292 	.area IABS    (ABS,DATA)
                                    293 ;--------------------------------------------------------
                                    294 ; bit data
                                    295 ;--------------------------------------------------------
                                    296 	.area BSEG    (BIT)
                                    297 ;--------------------------------------------------------
                                    298 ; paged external ram data
                                    299 ;--------------------------------------------------------
                                    300 	.area PSEG    (PAG,XDATA)
                                    301 ;--------------------------------------------------------
                                    302 ; uninitialized external ram data
                                    303 ;--------------------------------------------------------
                                    304 	.area XSEG    (XDATA)
                                    305 ;--------------------------------------------------------
                                    306 ; absolute external ram data
                                    307 ;--------------------------------------------------------
                                    308 	.area XABS    (ABS,XDATA)
                                    309 ;--------------------------------------------------------
                                    310 ; initialized external ram data
                                    311 ;--------------------------------------------------------
                                    312 	.area XISEG   (XDATA)
                                    313 	.area HOME    (CODE)
                                    314 	.area GSINIT0 (CODE)
                                    315 	.area GSINIT1 (CODE)
                                    316 	.area GSINIT2 (CODE)
                                    317 	.area GSINIT3 (CODE)
                                    318 	.area GSINIT4 (CODE)
                                    319 	.area GSINIT5 (CODE)
                                    320 	.area GSINIT  (CODE)
                                    321 	.area GSFINAL (CODE)
                                    322 	.area CSEG    (CODE)
                                    323 ;--------------------------------------------------------
                                    324 ; interrupt vector
                                    325 ;--------------------------------------------------------
                                    326 	.area HOME    (CODE)
      000000                        327 __interrupt_vect:
      000000 02 00 4E         [24]  328 	ljmp	__sdcc_gsinit_startup
                                    329 ; restartable atomic support routines
      000003                        330 	.ds	5
      000008                        331 sdcc_atomic_exchange_rollback_start::
      000008 00               [12]  332 	nop
      000009 00               [12]  333 	nop
      00000A                        334 sdcc_atomic_exchange_pdata_impl:
      00000A E2               [24]  335 	movx	a, @r0
      00000B FB               [12]  336 	mov	r3, a
      00000C EA               [12]  337 	mov	a, r2
      00000D F2               [24]  338 	movx	@r0, a
      00000E 80 2C            [24]  339 	sjmp	sdcc_atomic_exchange_exit
      000010 00               [12]  340 	nop
      000011 00               [12]  341 	nop
      000012                        342 sdcc_atomic_exchange_xdata_impl:
      000012 E0               [24]  343 	movx	a, @dptr
      000013 FB               [12]  344 	mov	r3, a
      000014 EA               [12]  345 	mov	a, r2
      000015 F0               [24]  346 	movx	@dptr, a
      000016 80 24            [24]  347 	sjmp	sdcc_atomic_exchange_exit
      000018                        348 sdcc_atomic_compare_exchange_idata_impl:
      000018 E6               [12]  349 	mov	a, @r0
      000019 B5 02 02         [24]  350 	cjne	a, ar2, .+#5
      00001C EB               [12]  351 	mov	a, r3
      00001D F6               [12]  352 	mov	@r0, a
      00001E 22               [24]  353 	ret
      00001F 00               [12]  354 	nop
      000020                        355 sdcc_atomic_compare_exchange_pdata_impl:
      000020 E2               [24]  356 	movx	a, @r0
      000021 B5 02 02         [24]  357 	cjne	a, ar2, .+#5
      000024 EB               [12]  358 	mov	a, r3
      000025 F2               [24]  359 	movx	@r0, a
      000026 22               [24]  360 	ret
      000027 00               [12]  361 	nop
      000028                        362 sdcc_atomic_compare_exchange_xdata_impl:
      000028 E0               [24]  363 	movx	a, @dptr
      000029 B5 02 02         [24]  364 	cjne	a, ar2, .+#5
      00002C EB               [12]  365 	mov	a, r3
      00002D F0               [24]  366 	movx	@dptr, a
      00002E 22               [24]  367 	ret
      00002F                        368 sdcc_atomic_exchange_rollback_end::
                                    369 
      00002F                        370 sdcc_atomic_exchange_gptr_impl::
      00002F 30 F6 E0         [24]  371 	jnb	b.6, sdcc_atomic_exchange_xdata_impl
      000032 A8 82            [24]  372 	mov	r0, dpl
      000034 20 F5 D3         [24]  373 	jb	b.5, sdcc_atomic_exchange_pdata_impl
      000037                        374 sdcc_atomic_exchange_idata_impl:
      000037 EA               [12]  375 	mov	a, r2
      000038 C6               [12]  376 	xch	a, @r0
      000039 F5 82            [12]  377 	mov	dpl, a
      00003B 22               [24]  378 	ret
      00003C                        379 sdcc_atomic_exchange_exit:
      00003C 8B 82            [24]  380 	mov	dpl, r3
      00003E 22               [24]  381 	ret
      00003F                        382 sdcc_atomic_compare_exchange_gptr_impl::
      00003F 30 F6 E6         [24]  383 	jnb	b.6, sdcc_atomic_compare_exchange_xdata_impl
      000042 A8 82            [24]  384 	mov	r0, dpl
      000044 20 F5 D9         [24]  385 	jb	b.5, sdcc_atomic_compare_exchange_pdata_impl
      000047 80 CF            [24]  386 	sjmp	sdcc_atomic_compare_exchange_idata_impl
                                    387 ;--------------------------------------------------------
                                    388 ; global & static initialisations
                                    389 ;--------------------------------------------------------
                                    390 	.area HOME    (CODE)
                                    391 	.area GSINIT  (CODE)
                                    392 	.area GSFINAL (CODE)
                                    393 	.area GSINIT  (CODE)
                                    394 	.globl __sdcc_gsinit_startup
                                    395 	.globl __sdcc_program_startup
                                    396 	.globl __start__stack
                                    397 	.globl __mcs51_genXINIT
                                    398 	.globl __mcs51_genXRAMCLEAR
                                    399 	.globl __mcs51_genRAMCLEAR
                                    400 	.area GSFINAL (CODE)
      0000A7 02 00 49         [24]  401 	ljmp	__sdcc_program_startup
                                    402 ;--------------------------------------------------------
                                    403 ; Home
                                    404 ;--------------------------------------------------------
                                    405 	.area HOME    (CODE)
                                    406 	.area HOME    (CODE)
      000049                        407 __sdcc_program_startup:
      000049 12 00 CB         [24]  408 	lcall	_main
      00004C                        409 __sdcc_program_exit:
      00004C 80 FE            [24]  410 	sjmp	.
                                    411 ;	return from main will return to caller
                                    412 ;--------------------------------------------------------
                                    413 ; code
                                    414 ;--------------------------------------------------------
                                    415 	.area CSEG    (CODE)
                                    416 ;------------------------------------------------------------
                                    417 ;Allocation info for local variables in function 'delay'
                                    418 ;------------------------------------------------------------
                                    419 ;i             Allocated to registers r6 r7 
                                    420 ;j             Allocated to registers r4 r5 
                                    421 ;------------------------------------------------------------
                                    422 ;	main.c:6: static void delay(void)
                                    423 ;	-----------------------------------------
                                    424 ;	 function delay
                                    425 ;	-----------------------------------------
      0000AA                        426 _delay:
                           000007   427 	ar7 = 0x07
                           000006   428 	ar6 = 0x06
                           000005   429 	ar5 = 0x05
                           000004   430 	ar4 = 0x04
                           000003   431 	ar3 = 0x03
                           000002   432 	ar2 = 0x02
                           000001   433 	ar1 = 0x01
                           000000   434 	ar0 = 0x00
                                    435 ;	main.c:9: for (i = 0; i < 400; i++)
      0000AA 7E 00            [12]  436 	mov	r6,#0x00
      0000AC 7F 00            [12]  437 	mov	r7,#0x00
                                    438 ;	main.c:10: for (j = 0; j < 1000; j++)
      0000AE                        439 00113$:
      0000AE 7C E8            [12]  440 	mov	r4,#0xe8
      0000B0 7D 03            [12]  441 	mov	r5,#0x03
      0000B2                        442 00105$:
                                    443 ;	main.c:11: __asm nop __endasm;
      0000B2 00               [12]  444 	nop	
      0000B3 1C               [12]  445 	dec	r4
      0000B4 BC FF 01         [24]  446 	cjne	r4,#0xff,00133$
      0000B7 1D               [12]  447 	dec	r5
      0000B8                        448 00133$:
                                    449 ;	main.c:10: for (j = 0; j < 1000; j++)
      0000B8 EC               [12]  450 	mov	a,r4
      0000B9 4D               [12]  451 	orl	a,r5
      0000BA 70 F6            [24]  452 	jnz	00105$
                                    453 ;	main.c:9: for (i = 0; i < 400; i++)
      0000BC 0E               [12]  454 	inc	r6
      0000BD BE 00 01         [24]  455 	cjne	r6,#0x00,00135$
      0000C0 0F               [12]  456 	inc	r7
      0000C1                        457 00135$:
      0000C1 C3               [12]  458 	clr	c
      0000C2 EE               [12]  459 	mov	a,r6
      0000C3 94 90            [12]  460 	subb	a,#0x90
      0000C5 EF               [12]  461 	mov	a,r7
      0000C6 94 01            [12]  462 	subb	a,#0x01
      0000C8 40 E4            [24]  463 	jc	00113$
                                    464 ;	main.c:12: }
      0000CA 22               [24]  465 	ret
                                    466 ;------------------------------------------------------------
                                    467 ;Allocation info for local variables in function 'main'
                                    468 ;------------------------------------------------------------
                                    469 ;	main.c:14: void main(void)
                                    470 ;	-----------------------------------------
                                    471 ;	 function main
                                    472 ;	-----------------------------------------
      0000CB                        473 _main:
                                    474 ;	main.c:16: P3M0 |= 0x08;      // P3.3 push-pull: M0=1, M1=0
      0000CB 43 B2 08         [24]  475 	orl	_P3M0,#0x08
                                    476 ;	main.c:17: P3M1 &= ~0x08;
      0000CE 53 B1 F7         [24]  477 	anl	_P3M1,#0xf7
                                    478 ;	main.c:19: while (1)
      0000D1                        479 00102$:
                                    480 ;	main.c:21: P3_3 = 1;
                                    481 ;	assignBit
      0000D1 D2 B3            [12]  482 	setb	_P3_3
                                    483 ;	main.c:22: delay();
      0000D3 12 00 AA         [24]  484 	lcall	_delay
                                    485 ;	main.c:23: P3_3 = 0;
                                    486 ;	assignBit
      0000D6 C2 B3            [12]  487 	clr	_P3_3
                                    488 ;	main.c:24: delay();
      0000D8 12 00 AA         [24]  489 	lcall	_delay
                                    490 ;	main.c:26: }
      0000DB 80 F4            [24]  491 	sjmp	00102$
                                    492 	.area CSEG    (CODE)
                                    493 	.area CONST   (CODE)
                                    494 	.area XINIT   (CODE)
                                    495 	.area CABS    (ABS,CODE)
