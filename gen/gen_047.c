#include "funcs.h"

void f_00202660(void) {
    REGS_IN;
L_00202660:;
    /* 00202660: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202661: mov esi, 0x3792d0 */
    { esi = (u32)(0x3792D0u); }
    /* 00202666: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20266Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020266B: push 0x20d200 */
    { u32 v = 0x20D200u; esp -= 4; W32(esp, v); }
    /* 00202670: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202675u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202675: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202678: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202679: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202680(void) {
    REGS_IN;
L_00202680:;
    /* 00202680: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202681: mov esi, 0x3792e0 */
    { esi = (u32)(0x3792E0u); }
    /* 00202686: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20268Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020268B: push 0x20d210 */
    { u32 v = 0x20D210u; esp -= 4; W32(esp, v); }
    /* 00202690: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202695u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202695: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202698: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202699: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002026A0(void) {
    REGS_IN;
L_002026A0:;
    /* 002026A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002026A1: mov esi, 0x3792f0 */
    { esi = (u32)(0x3792F0u); }
    /* 002026A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2026ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002026AB: push 0x20d220 */
    { u32 v = 0x20D220u; esp -= 4; W32(esp, v); }
    /* 002026B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2026B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002026B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002026B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002026B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002026C0(void) {
    REGS_IN;
L_002026C0:;
    /* 002026C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002026C1: mov esi, 0x379300 */
    { esi = (u32)(0x379300u); }
    /* 002026C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2026CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002026CB: push 0x20d230 */
    { u32 v = 0x20D230u; esp -= 4; W32(esp, v); }
    /* 002026D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2026D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002026D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002026D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002026D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002026E0(void) {
    REGS_IN;
L_002026E0:;
    /* 002026E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002026E1: mov esi, 0x379310 */
    { esi = (u32)(0x379310u); }
    /* 002026E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2026EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002026EB: push 0x20d240 */
    { u32 v = 0x20D240u; esp -= 4; W32(esp, v); }
    /* 002026F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2026F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002026F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002026F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002026F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202700(void) {
    REGS_IN;
L_00202700:;
    /* 00202700: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202701: mov esi, 0x379320 */
    { esi = (u32)(0x379320u); }
    /* 00202706: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20270Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020270B: push 0x20d250 */
    { u32 v = 0x20D250u; esp -= 4; W32(esp, v); }
    /* 00202710: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202715u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202715: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202718: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202719: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202720(void) {
    REGS_IN;
L_00202720:;
    /* 00202720: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202721: mov esi, 0x379330 */
    { esi = (u32)(0x379330u); }
    /* 00202726: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20272Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020272B: push 0x20d260 */
    { u32 v = 0x20D260u; esp -= 4; W32(esp, v); }
    /* 00202730: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202735u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202735: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202738: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202739: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202740(void) {
    REGS_IN;
L_00202740:;
    /* 00202740: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202741: mov esi, 0x379340 */
    { esi = (u32)(0x379340u); }
    /* 00202746: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20274Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020274B: push 0x20d270 */
    { u32 v = 0x20D270u; esp -= 4; W32(esp, v); }
    /* 00202750: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202755u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202755: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202758: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202759: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202760(void) {
    REGS_IN;
L_00202760:;
    /* 00202760: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202761: mov esi, 0x379350 */
    { esi = (u32)(0x379350u); }
    /* 00202766: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20276Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020276B: push 0x20d280 */
    { u32 v = 0x20D280u; esp -= 4; W32(esp, v); }
    /* 00202770: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202775u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202775: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202778: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202779: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202780(void) {
    REGS_IN;
L_00202780:;
    /* 00202780: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202781: mov esi, 0x379360 */
    { esi = (u32)(0x379360u); }
    /* 00202786: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20278Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020278B: push 0x20d290 */
    { u32 v = 0x20D290u; esp -= 4; W32(esp, v); }
    /* 00202790: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202795u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202795: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202798: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202799: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002027A0(void) {
    REGS_IN;
L_002027A0:;
    /* 002027A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002027A1: mov esi, 0x379370 */
    { esi = (u32)(0x379370u); }
    /* 002027A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2027ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002027AB: push 0x20d2a0 */
    { u32 v = 0x20D2A0u; esp -= 4; W32(esp, v); }
    /* 002027B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2027B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002027B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002027B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002027B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002027C0(void) {
    REGS_IN;
L_002027C0:;
    /* 002027C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002027C1: mov esi, 0x379380 */
    { esi = (u32)(0x379380u); }
    /* 002027C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2027CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002027CB: push 0x20d2b0 */
    { u32 v = 0x20D2B0u; esp -= 4; W32(esp, v); }
    /* 002027D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2027D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002027D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002027D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002027D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002027E0(void) {
    REGS_IN;
L_002027E0:;
    /* 002027E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002027E1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002027E2: mov esi, 0x379390 */
    { esi = (u32)(0x379390u); }
    /* 002027E7: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 002027EC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002027F0:;
    /* 002027F0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2027F5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002027F5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002027F8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002027F9: jne 0x2027f0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002027F0; } }
    /* 002027FB: push 0x20d2c0 */
    { u32 v = 0x20D2C0u; esp -= 4; W32(esp, v); }
    /* 00202800: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202805u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202805: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202808: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00202809: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020280A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202810(void) {
    REGS_IN;
L_00202810:;
    /* 00202810: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202811: mov esi, 0x3793f0 */
    { esi = (u32)(0x3793F0u); }
    /* 00202816: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20281Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020281B: push 0x20d2f0 */
    { u32 v = 0x20D2F0u; esp -= 4; W32(esp, v); }
    /* 00202820: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202825u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202825: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202828: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202829: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202830(void) {
    REGS_IN;
L_00202830:;
    /* 00202830: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202831: mov esi, 0x379400 */
    { esi = (u32)(0x379400u); }
    /* 00202836: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20283Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020283B: push 0x20d300 */
    { u32 v = 0x20D300u; esp -= 4; W32(esp, v); }
    /* 00202840: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202845u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202845: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202848: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202849: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202850(void) {
    REGS_IN;
L_00202850:;
    /* 00202850: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202851: mov esi, 0x379410 */
    { esi = (u32)(0x379410u); }
    /* 00202856: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20285Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020285B: push 0x20d310 */
    { u32 v = 0x20D310u; esp -= 4; W32(esp, v); }
    /* 00202860: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202865u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202865: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202868: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202869: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202870(void) {
    REGS_IN;
L_00202870:;
    /* 00202870: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202871: mov esi, 0x379420 */
    { esi = (u32)(0x379420u); }
    /* 00202876: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20287Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020287B: push 0x20d320 */
    { u32 v = 0x20D320u; esp -= 4; W32(esp, v); }
    /* 00202880: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202885u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202885: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202888: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202889: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202890(void) {
    REGS_IN;
L_00202890:;
    /* 00202890: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202891: mov esi, 0x379430 */
    { esi = (u32)(0x379430u); }
    /* 00202896: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20289Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020289B: push 0x20d330 */
    { u32 v = 0x20D330u; esp -= 4; W32(esp, v); }
    /* 002028A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2028A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002028A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002028A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002028A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002028B0(void) {
    REGS_IN;
L_002028B0:;
    /* 002028B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002028B1: mov esi, 0x379440 */
    { esi = (u32)(0x379440u); }
    /* 002028B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2028BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002028BB: push 0x20d340 */
    { u32 v = 0x20D340u; esp -= 4; W32(esp, v); }
    /* 002028C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2028C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002028C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002028C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002028C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002028D0(void) {
    REGS_IN;
L_002028D0:;
    /* 002028D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002028D1: mov esi, 0x379450 */
    { esi = (u32)(0x379450u); }
    /* 002028D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2028DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002028DB: push 0x20d350 */
    { u32 v = 0x20D350u; esp -= 4; W32(esp, v); }
    /* 002028E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2028E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002028E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002028E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002028E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002028F0(void) {
    REGS_IN;
L_002028F0:;
    /* 002028F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002028F1: mov esi, 0x379460 */
    { esi = (u32)(0x379460u); }
    /* 002028F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2028FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002028FB: push 0x20d360 */
    { u32 v = 0x20D360u; esp -= 4; W32(esp, v); }
    /* 00202900: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202905u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202905: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202908: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202909: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202910(void) {
    REGS_IN;
L_00202910:;
    /* 00202910: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202911: mov esi, 0x379470 */
    { esi = (u32)(0x379470u); }
    /* 00202916: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20291Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020291B: push 0x20d370 */
    { u32 v = 0x20D370u; esp -= 4; W32(esp, v); }
    /* 00202920: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202925u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202925: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202928: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202929: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202930(void) {
    REGS_IN;
L_00202930:;
    /* 00202930: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202931: mov esi, 0x379480 */
    { esi = (u32)(0x379480u); }
    /* 00202936: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20293Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020293B: push 0x20d380 */
    { u32 v = 0x20D380u; esp -= 4; W32(esp, v); }
    /* 00202940: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202945u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202945: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202948: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202949: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202950(void) {
    REGS_IN;
L_00202950:;
    /* 00202950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202951: mov esi, 0x379490 */
    { esi = (u32)(0x379490u); }
    /* 00202956: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20295Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020295B: push 0x20d390 */
    { u32 v = 0x20D390u; esp -= 4; W32(esp, v); }
    /* 00202960: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202965u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202965: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202968: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202969: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202970(void) {
    REGS_IN;
L_00202970:;
    /* 00202970: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202971: mov esi, 0x3794a0 */
    { esi = (u32)(0x3794A0u); }
    /* 00202976: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20297Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020297B: push 0x20d3a0 */
    { u32 v = 0x20D3A0u; esp -= 4; W32(esp, v); }
    /* 00202980: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202985u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202985: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202988: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202989: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202990(void) {
    REGS_IN;
L_00202990:;
    /* 00202990: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202991: mov esi, 0x3794b0 */
    { esi = (u32)(0x3794B0u); }
    /* 00202996: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20299Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020299B: push 0x20d3b0 */
    { u32 v = 0x20D3B0u; esp -= 4; W32(esp, v); }
    /* 002029A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2029A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002029A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002029A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002029A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002029B0(void) {
    REGS_IN;
L_002029B0:;
    /* 002029B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002029B1: mov esi, 0x3794c0 */
    { esi = (u32)(0x3794C0u); }
    /* 002029B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2029BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002029BB: push 0x20d3c0 */
    { u32 v = 0x20D3C0u; esp -= 4; W32(esp, v); }
    /* 002029C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2029C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002029C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002029C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002029C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002029D0(void) {
    REGS_IN;
L_002029D0:;
    /* 002029D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002029D1: mov esi, 0x3794d0 */
    { esi = (u32)(0x3794D0u); }
    /* 002029D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2029DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002029DB: push 0x20d3d0 */
    { u32 v = 0x20D3D0u; esp -= 4; W32(esp, v); }
    /* 002029E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2029E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002029E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002029E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002029E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002029F0(void) {
    REGS_IN;
L_002029F0:;
    /* 002029F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002029F1: mov esi, 0x3794e0 */
    { esi = (u32)(0x3794E0u); }
    /* 002029F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2029FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002029FB: push 0x20d3e0 */
    { u32 v = 0x20D3E0u; esp -= 4; W32(esp, v); }
    /* 00202A00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202A05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202A05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202A08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202A09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202A10(void) {
    REGS_IN;
L_00202A10:;
    /* 00202A10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202A11: mov esi, 0x3794f0 */
    { esi = (u32)(0x3794F0u); }
    /* 00202A16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202A1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202A1B: push 0x20d3f0 */
    { u32 v = 0x20D3F0u; esp -= 4; W32(esp, v); }
    /* 00202A20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202A25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202A25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202A28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202A29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202A30(void) {
    REGS_IN;
L_00202A30:;
    /* 00202A30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202A31: mov esi, 0x379500 */
    { esi = (u32)(0x379500u); }
    /* 00202A36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202A3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202A3B: push 0x20d400 */
    { u32 v = 0x20D400u; esp -= 4; W32(esp, v); }
    /* 00202A40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202A45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202A45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202A48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202A49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202A50(void) {
    REGS_IN;
L_00202A50:;
    /* 00202A50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202A51: mov esi, 0x379510 */
    { esi = (u32)(0x379510u); }
    /* 00202A56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202A5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202A5B: push 0x20d410 */
    { u32 v = 0x20D410u; esp -= 4; W32(esp, v); }
    /* 00202A60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202A65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202A65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202A68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202A69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202A70(void) {
    REGS_IN;
L_00202A70:;
    /* 00202A70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202A71: mov esi, 0x379520 */
    { esi = (u32)(0x379520u); }
    /* 00202A76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202A7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202A7B: push 0x20d420 */
    { u32 v = 0x20D420u; esp -= 4; W32(esp, v); }
    /* 00202A80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202A85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202A85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202A88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202A89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202A90(void) {
    REGS_IN;
L_00202A90:;
    /* 00202A90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202A91: mov esi, 0x379530 */
    { esi = (u32)(0x379530u); }
    /* 00202A96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202A9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202A9B: push 0x20d430 */
    { u32 v = 0x20D430u; esp -= 4; W32(esp, v); }
    /* 00202AA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202AA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202AA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202AA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202AA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202AB0(void) {
    REGS_IN;
L_00202AB0:;
    /* 00202AB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202AB1: mov esi, 0x379540 */
    { esi = (u32)(0x379540u); }
    /* 00202AB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202ABBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202ABB: push 0x20d440 */
    { u32 v = 0x20D440u; esp -= 4; W32(esp, v); }
    /* 00202AC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202AC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202AC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202AC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202AC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202AD0(void) {
    REGS_IN;
L_00202AD0:;
    /* 00202AD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202AD1: mov esi, 0x379550 */
    { esi = (u32)(0x379550u); }
    /* 00202AD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202ADBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202ADB: push 0x20d450 */
    { u32 v = 0x20D450u; esp -= 4; W32(esp, v); }
    /* 00202AE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202AE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202AE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202AE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202AE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202AF0(void) {
    REGS_IN;
L_00202AF0:;
    /* 00202AF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202AF1: mov esi, 0x379560 */
    { esi = (u32)(0x379560u); }
    /* 00202AF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202AFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202AFB: push 0x20d460 */
    { u32 v = 0x20D460u; esp -= 4; W32(esp, v); }
    /* 00202B00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202B05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202B05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202B08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202B09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202B10(void) {
    REGS_IN;
L_00202B10:;
    /* 00202B10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202B11: mov esi, 0x379570 */
    { esi = (u32)(0x379570u); }
    /* 00202B16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202B1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202B1B: push 0x20d470 */
    { u32 v = 0x20D470u; esp -= 4; W32(esp, v); }
    /* 00202B20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202B25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202B25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202B28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202B29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202B30(void) {
    REGS_IN;
L_00202B30:;
    /* 00202B30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202B31: mov esi, 0x379580 */
    { esi = (u32)(0x379580u); }
    /* 00202B36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202B3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202B3B: push 0x20d480 */
    { u32 v = 0x20D480u; esp -= 4; W32(esp, v); }
    /* 00202B40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202B45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202B45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202B48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202B49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202B50(void) {
    REGS_IN;
L_00202B50:;
    /* 00202B50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202B51: mov esi, 0x379590 */
    { esi = (u32)(0x379590u); }
    /* 00202B56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202B5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202B5B: push 0x20d490 */
    { u32 v = 0x20D490u; esp -= 4; W32(esp, v); }
    /* 00202B60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202B65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202B65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202B68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202B69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202B70(void) {
    REGS_IN;
L_00202B70:;
    /* 00202B70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202B71: mov esi, 0x3795a0 */
    { esi = (u32)(0x3795A0u); }
    /* 00202B76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202B7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202B7B: push 0x20d4a0 */
    { u32 v = 0x20D4A0u; esp -= 4; W32(esp, v); }
    /* 00202B80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202B85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202B85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202B88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202B89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202B90(void) {
    REGS_IN;
L_00202B90:;
    /* 00202B90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202B91: mov esi, 0x3795b0 */
    { esi = (u32)(0x3795B0u); }
    /* 00202B96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202B9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202B9B: push 0x20d4b0 */
    { u32 v = 0x20D4B0u; esp -= 4; W32(esp, v); }
    /* 00202BA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202BA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202BA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202BA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202BA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202BB0(void) {
    REGS_IN;
L_00202BB0:;
    /* 00202BB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202BB1: mov esi, 0x3795c0 */
    { esi = (u32)(0x3795C0u); }
    /* 00202BB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202BBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202BBB: push 0x20d4c0 */
    { u32 v = 0x20D4C0u; esp -= 4; W32(esp, v); }
    /* 00202BC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202BC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202BC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202BC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202BC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202BD0(void) {
    REGS_IN;
L_00202BD0:;
    /* 00202BD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202BD1: mov esi, 0x3795d0 */
    { esi = (u32)(0x3795D0u); }
    /* 00202BD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202BDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202BDB: push 0x20d4d0 */
    { u32 v = 0x20D4D0u; esp -= 4; W32(esp, v); }
    /* 00202BE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202BE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202BE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202BE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202BE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202BF0(void) {
    REGS_IN;
L_00202BF0:;
    /* 00202BF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202BF1: mov esi, 0x3795e0 */
    { esi = (u32)(0x3795E0u); }
    /* 00202BF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202BFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202BFB: push 0x20d4e0 */
    { u32 v = 0x20D4E0u; esp -= 4; W32(esp, v); }
    /* 00202C00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202C05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202C05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202C08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202C09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202C10(void) {
    REGS_IN;
L_00202C10:;
    /* 00202C10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202C11: mov esi, 0x3795f0 */
    { esi = (u32)(0x3795F0u); }
    /* 00202C16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202C1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202C1B: push 0x20d4f0 */
    { u32 v = 0x20D4F0u; esp -= 4; W32(esp, v); }
    /* 00202C20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202C25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202C25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202C28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202C29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202C30(void) {
    REGS_IN;
L_00202C30:;
    /* 00202C30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202C31: mov esi, 0x379600 */
    { esi = (u32)(0x379600u); }
    /* 00202C36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202C3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202C3B: push 0x20d500 */
    { u32 v = 0x20D500u; esp -= 4; W32(esp, v); }
    /* 00202C40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202C45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202C45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202C48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202C49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202C50(void) {
    REGS_IN;
L_00202C50:;
    /* 00202C50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202C51: mov esi, 0x379610 */
    { esi = (u32)(0x379610u); }
    /* 00202C56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202C5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202C5B: push 0x20d510 */
    { u32 v = 0x20D510u; esp -= 4; W32(esp, v); }
    /* 00202C60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202C65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202C65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202C68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202C69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202C70(void) {
    REGS_IN;
L_00202C70:;
    /* 00202C70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202C71: mov esi, 0x379620 */
    { esi = (u32)(0x379620u); }
    /* 00202C76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202C7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202C7B: push 0x20d520 */
    { u32 v = 0x20D520u; esp -= 4; W32(esp, v); }
    /* 00202C80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202C85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202C85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202C88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202C89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202C90(void) {
    REGS_IN;
L_00202C90:;
    /* 00202C90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202C91: mov esi, 0x379630 */
    { esi = (u32)(0x379630u); }
    /* 00202C96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202C9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202C9B: push 0x20d530 */
    { u32 v = 0x20D530u; esp -= 4; W32(esp, v); }
    /* 00202CA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202CA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202CA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202CA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202CA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202CB0(void) {
    REGS_IN;
L_00202CB0:;
    /* 00202CB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202CB1: mov esi, 0x379640 */
    { esi = (u32)(0x379640u); }
    /* 00202CB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202CBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202CBB: push 0x20d540 */
    { u32 v = 0x20D540u; esp -= 4; W32(esp, v); }
    /* 00202CC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202CC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202CC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202CC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202CC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202CD0(void) {
    REGS_IN;
L_00202CD0:;
    /* 00202CD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202CD1: mov esi, 0x379650 */
    { esi = (u32)(0x379650u); }
    /* 00202CD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202CDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202CDB: push 0x20d550 */
    { u32 v = 0x20D550u; esp -= 4; W32(esp, v); }
    /* 00202CE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202CE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202CE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202CE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202CE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202CF0(void) {
    REGS_IN;
L_00202CF0:;
    /* 00202CF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202CF1: mov esi, 0x379660 */
    { esi = (u32)(0x379660u); }
    /* 00202CF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202CFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202CFB: push 0x20d560 */
    { u32 v = 0x20D560u; esp -= 4; W32(esp, v); }
    /* 00202D00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202D05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202D05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202D08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202D09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202D10(void) {
    REGS_IN;
L_00202D10:;
    /* 00202D10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202D11: mov esi, 0x379670 */
    { esi = (u32)(0x379670u); }
    /* 00202D16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202D1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202D1B: push 0x20d570 */
    { u32 v = 0x20D570u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00202D20(); return;
}

void f_00202D20(void) {
    REGS_IN;
L_00202D20:;
    /* 00202D20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202D25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202D25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202D28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202D29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202D30(void) {
    REGS_IN;
L_00202D30:;
    /* 00202D30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202D31: mov esi, 0x379680 */
    { esi = (u32)(0x379680u); }
    /* 00202D36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202D3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202D3B: push 0x20d580 */
    { u32 v = 0x20D580u; esp -= 4; W32(esp, v); }
    /* 00202D40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202D45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202D45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202D48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202D49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202D50(void) {
    REGS_IN;
L_00202D50:;
    /* 00202D50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202D51: mov esi, 0x379690 */
    { esi = (u32)(0x379690u); }
    /* 00202D56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202D5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202D5B: push 0x20d590 */
    { u32 v = 0x20D590u; esp -= 4; W32(esp, v); }
    /* 00202D60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202D65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202D65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202D68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202D69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202D70(void) {
    REGS_IN;
L_00202D70:;
    /* 00202D70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202D71: mov esi, 0x3796a0 */
    { esi = (u32)(0x3796A0u); }
    /* 00202D76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202D7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202D7B: push 0x20d5a0 */
    { u32 v = 0x20D5A0u; esp -= 4; W32(esp, v); }
    /* 00202D80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202D85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202D85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202D88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202D89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202D90(void) {
    REGS_IN;
L_00202D90:;
    /* 00202D90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202D91: mov esi, 0x3796b0 */
    { esi = (u32)(0x3796B0u); }
    /* 00202D96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202D9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202D9B: push 0x20d5b0 */
    { u32 v = 0x20D5B0u; esp -= 4; W32(esp, v); }
    /* 00202DA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202DA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202DA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202DA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202DA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202DB0(void) {
    REGS_IN;
L_00202DB0:;
    /* 00202DB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202DB1: mov esi, 0x3796c0 */
    { esi = (u32)(0x3796C0u); }
    /* 00202DB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202DBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202DBB: push 0x20d5c0 */
    { u32 v = 0x20D5C0u; esp -= 4; W32(esp, v); }
    /* 00202DC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202DC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202DC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202DC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202DC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202DD0(void) {
    REGS_IN;
L_00202DD0:;
    /* 00202DD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202DD1: mov esi, 0x3796d0 */
    { esi = (u32)(0x3796D0u); }
    /* 00202DD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202DDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202DDB: push 0x20d5d0 */
    { u32 v = 0x20D5D0u; esp -= 4; W32(esp, v); }
    /* 00202DE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202DE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202DE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202DE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202DE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202DF0(void) {
    REGS_IN;
L_00202DF0:;
    /* 00202DF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202DF1: mov esi, 0x3796e0 */
    { esi = (u32)(0x3796E0u); }
    /* 00202DF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202DFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202DFB: push 0x20d5e0 */
    { u32 v = 0x20D5E0u; esp -= 4; W32(esp, v); }
    /* 00202E00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202E05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202E05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202E08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202E09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202E10(void) {
    REGS_IN;
L_00202E10:;
    /* 00202E10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202E11: mov esi, 0x3796f0 */
    { esi = (u32)(0x3796F0u); }
    /* 00202E16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202E1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202E1B: push 0x20d5f0 */
    { u32 v = 0x20D5F0u; esp -= 4; W32(esp, v); }
    /* 00202E20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202E25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202E25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202E28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202E29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202E2E(void) {
    REGS_IN;
L_00202E2E:;
    /* 00202E2E: int3  */
    { SYNC_OUT; x86_int(0x202E2Eu, 3); SYNC_IN; }
}

void f_00202E30(void) {
    REGS_IN;
L_00202E30:;
    /* 00202E30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202E31: mov esi, 0x379700 */
    { esi = (u32)(0x379700u); }
    /* 00202E36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202E3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202E3B: push 0x20d600 */
    { u32 v = 0x20D600u; esp -= 4; W32(esp, v); }
    /* 00202E40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202E45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202E45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202E48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202E49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202E50(void) {
    REGS_IN;
L_00202E50:;
    /* 00202E50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202E51: mov esi, 0x379710 */
    { esi = (u32)(0x379710u); }
    /* 00202E56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202E5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202E5B: push 0x20d610 */
    { u32 v = 0x20D610u; esp -= 4; W32(esp, v); }
    /* 00202E60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202E65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202E65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202E68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202E69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202E70(void) {
    REGS_IN;
L_00202E70:;
    /* 00202E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202E71: mov esi, 0x379720 */
    { esi = (u32)(0x379720u); }
    /* 00202E76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202E7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202E7B: push 0x20d620 */
    { u32 v = 0x20D620u; esp -= 4; W32(esp, v); }
    /* 00202E80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202E85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202E85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202E88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202E89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202E90(void) {
    REGS_IN;
L_00202E90:;
    /* 00202E90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202E91: mov esi, 0x379730 */
    { esi = (u32)(0x379730u); }
    /* 00202E96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202E9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202E9B: push 0x20d630 */
    { u32 v = 0x20D630u; esp -= 4; W32(esp, v); }
    /* 00202EA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202EA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202EA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202EA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202EA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202EB0(void) {
    REGS_IN;
L_00202EB0:;
    /* 00202EB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202EB1: mov esi, 0x379740 */
    { esi = (u32)(0x379740u); }
    /* 00202EB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202EBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202EBB: push 0x20d640 */
    { u32 v = 0x20D640u; esp -= 4; W32(esp, v); }
    /* 00202EC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202EC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202EC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202EC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202EC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202ED0(void) {
    REGS_IN;
L_00202ED0:;
    /* 00202ED0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202ED1: mov esi, 0x379750 */
    { esi = (u32)(0x379750u); }
    /* 00202ED6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202EDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202EDB: push 0x20d650 */
    { u32 v = 0x20D650u; esp -= 4; W32(esp, v); }
    /* 00202EE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202EE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202EE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202EE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202EE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202EF0(void) {
    REGS_IN;
L_00202EF0:;
    /* 00202EF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202EF1: mov esi, 0x379760 */
    { esi = (u32)(0x379760u); }
    /* 00202EF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202EFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202EFB: push 0x20d660 */
    { u32 v = 0x20D660u; esp -= 4; W32(esp, v); }
    /* 00202F00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202F05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202F05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202F08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202F09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202F10(void) {
    REGS_IN;
L_00202F10:;
    /* 00202F10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202F11: mov esi, 0x379770 */
    { esi = (u32)(0x379770u); }
    /* 00202F16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202F1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202F1B: push 0x20d670 */
    { u32 v = 0x20D670u; esp -= 4; W32(esp, v); }
    /* 00202F20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202F25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202F25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202F28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202F29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202F30(void) {
    REGS_IN;
L_00202F30:;
    /* 00202F30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202F31: mov esi, 0x379780 */
    { esi = (u32)(0x379780u); }
    /* 00202F36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202F3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202F3B: push 0x20d680 */
    { u32 v = 0x20D680u; esp -= 4; W32(esp, v); }
    /* 00202F40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202F45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202F45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202F48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202F49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202F50(void) {
    REGS_IN;
L_00202F50:;
    /* 00202F50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202F51: mov esi, 0x379790 */
    { esi = (u32)(0x379790u); }
    /* 00202F56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202F5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202F5B: push 0x20d690 */
    { u32 v = 0x20D690u; esp -= 4; W32(esp, v); }
    /* 00202F60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202F65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202F65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202F68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202F69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202F70(void) {
    REGS_IN;
L_00202F70:;
    /* 00202F70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202F71: mov esi, 0x3797a0 */
    { esi = (u32)(0x3797A0u); }
    /* 00202F76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202F7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202F7B: push 0x20d6a0 */
    { u32 v = 0x20D6A0u; esp -= 4; W32(esp, v); }
    /* 00202F80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202F85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202F85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202F88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202F89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202F90(void) {
    REGS_IN;
L_00202F90:;
    /* 00202F90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202F91: mov esi, 0x3797b0 */
    { esi = (u32)(0x3797B0u); }
    /* 00202F96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202F9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202F9B: push 0x20d6b0 */
    { u32 v = 0x20D6B0u; esp -= 4; W32(esp, v); }
    /* 00202FA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202FA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202FA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202FA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202FA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202FB0(void) {
    REGS_IN;
L_00202FB0:;
    /* 00202FB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202FB1: mov esi, 0x3797c0 */
    { esi = (u32)(0x3797C0u); }
    /* 00202FB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202FBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202FBB: push 0x20d6c0 */
    { u32 v = 0x20D6C0u; esp -= 4; W32(esp, v); }
    /* 00202FC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202FC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202FC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202FC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202FC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202FD0(void) {
    REGS_IN;
L_00202FD0:;
    /* 00202FD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202FD1: mov esi, 0x3797d0 */
    { esi = (u32)(0x3797D0u); }
    /* 00202FD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202FDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202FDB: push 0x20d6d0 */
    { u32 v = 0x20D6D0u; esp -= 4; W32(esp, v); }
    /* 00202FE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202FE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202FE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202FE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202FE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202FF0(void) {
    REGS_IN;
L_00202FF0:;
    /* 00202FF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202FF1: mov esi, 0x3797e0 */
    { esi = (u32)(0x3797E0u); }
    /* 00202FF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202FFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202FFB: push 0x20d6e0 */
    { u32 v = 0x20D6E0u; esp -= 4; W32(esp, v); }
    /* 00203000: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203005u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203005: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203008: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203009: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203010(void) {
    REGS_IN;
L_00203010:;
    /* 00203010: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203011: mov esi, 0x3797f0 */
    { esi = (u32)(0x3797F0u); }
    /* 00203016: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20301Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020301B: push 0x20d6f0 */
    { u32 v = 0x20D6F0u; esp -= 4; W32(esp, v); }
    /* 00203020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203028: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203029: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203030(void) {
    REGS_IN;
L_00203030:;
    /* 00203030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203031: mov esi, 0x379800 */
    { esi = (u32)(0x379800u); }
    /* 00203036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20303Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020303B: push 0x20d700 */
    { u32 v = 0x20D700u; esp -= 4; W32(esp, v); }
    /* 00203040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203050(void) {
    REGS_IN;
L_00203050:;
    /* 00203050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203051: mov esi, 0x379810 */
    { esi = (u32)(0x379810u); }
    /* 00203056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20305Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020305B: push 0x20d710 */
    { u32 v = 0x20D710u; esp -= 4; W32(esp, v); }
    /* 00203060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203070(void) {
    REGS_IN;
L_00203070:;
    /* 00203070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203071: mov esi, 0x379820 */
    { esi = (u32)(0x379820u); }
    /* 00203076: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20307Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020307B: push 0x20d720 */
    { u32 v = 0x20D720u; esp -= 4; W32(esp, v); }
    /* 00203080: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203085u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203085: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203088: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203089: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203090(void) {
    REGS_IN;
L_00203090:;
    /* 00203090: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203091: mov esi, 0x379830 */
    { esi = (u32)(0x379830u); }
    /* 00203096: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20309Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020309B: push 0x20d730 */
    { u32 v = 0x20D730u; esp -= 4; W32(esp, v); }
    /* 002030A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2030A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002030A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002030A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002030A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002030B0(void) {
    REGS_IN;
L_002030B0:;
    /* 002030B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002030B1: mov esi, 0x379840 */
    { esi = (u32)(0x379840u); }
    /* 002030B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2030BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002030BB: push 0x20d740 */
    { u32 v = 0x20D740u; esp -= 4; W32(esp, v); }
    /* 002030C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2030C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002030C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002030C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002030C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002030D0(void) {
    REGS_IN;
L_002030D0:;
    /* 002030D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002030D1: mov esi, 0x379850 */
    { esi = (u32)(0x379850u); }
    /* 002030D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2030DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002030DB: push 0x20d750 */
    { u32 v = 0x20D750u; esp -= 4; W32(esp, v); }
    /* 002030E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2030E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002030E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002030E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002030E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002030F0(void) {
    REGS_IN;
L_002030F0:;
    /* 002030F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002030F1: mov esi, 0x379860 */
    { esi = (u32)(0x379860u); }
    /* 002030F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2030FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002030FB: push 0x20d760 */
    { u32 v = 0x20D760u; esp -= 4; W32(esp, v); }
    /* 00203100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203110(void) {
    REGS_IN;
L_00203110:;
    /* 00203110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203111: mov esi, 0x379870 */
    { esi = (u32)(0x379870u); }
    /* 00203116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20311Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020311B: push 0x20d770 */
    { u32 v = 0x20D770u; esp -= 4; W32(esp, v); }
    /* 00203120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203130(void) {
    REGS_IN;
L_00203130:;
    /* 00203130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203131: mov esi, 0x379880 */
    { esi = (u32)(0x379880u); }
    /* 00203136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20313Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020313B: push 0x20d780 */
    { u32 v = 0x20D780u; esp -= 4; W32(esp, v); }
    /* 00203140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203150(void) {
    REGS_IN;
L_00203150:;
    /* 00203150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203151: mov esi, 0x379890 */
    { esi = (u32)(0x379890u); }
    /* 00203156: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20315Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020315B: push 0x20d790 */
    { u32 v = 0x20D790u; esp -= 4; W32(esp, v); }
    /* 00203160: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203165u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203165: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203168: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203169: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203170(void) {
    REGS_IN;
L_00203170:;
    /* 00203170: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203171: mov esi, 0x3798a0 */
    { esi = (u32)(0x3798A0u); }
    /* 00203176: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20317Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020317B: push 0x20d7a0 */
    { u32 v = 0x20D7A0u; esp -= 4; W32(esp, v); }
    /* 00203180: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203185u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203185: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203188: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203189: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203190(void) {
    REGS_IN;
L_00203190:;
    /* 00203190: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203191: mov esi, 0x3798b0 */
    { esi = (u32)(0x3798B0u); }
    /* 00203196: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20319Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020319B: push 0x20d7b0 */
    { u32 v = 0x20D7B0u; esp -= 4; W32(esp, v); }
    /* 002031A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2031A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002031A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002031A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002031A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002031B0(void) {
    REGS_IN;
L_002031B0:;
    /* 002031B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002031B1: mov esi, 0x3798c0 */
    { esi = (u32)(0x3798C0u); }
    /* 002031B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2031BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002031BB: push 0x20d7c0 */
    { u32 v = 0x20D7C0u; esp -= 4; W32(esp, v); }
    /* 002031C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2031C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002031C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002031C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002031C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002031D0(void) {
    REGS_IN;
L_002031D0:;
    /* 002031D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002031D1: mov esi, 0x3798d0 */
    { esi = (u32)(0x3798D0u); }
    /* 002031D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2031DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002031DB: push 0x20d7d0 */
    { u32 v = 0x20D7D0u; esp -= 4; W32(esp, v); }
    /* 002031E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2031E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002031E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002031E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002031E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002031F0(void) {
    REGS_IN;
L_002031F0:;
    /* 002031F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002031F1: mov esi, 0x3798e0 */
    { esi = (u32)(0x3798E0u); }
    /* 002031F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2031FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002031FB: push 0x20d7e0 */
    { u32 v = 0x20D7E0u; esp -= 4; W32(esp, v); }
    /* 00203200: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203205u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203205: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203208: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203209: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203210(void) {
    REGS_IN;
L_00203210:;
    /* 00203210: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203211: mov esi, 0x3798f0 */
    { esi = (u32)(0x3798F0u); }
    /* 00203216: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20321Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020321B: push 0x20d7f0 */
    { u32 v = 0x20D7F0u; esp -= 4; W32(esp, v); }
    /* 00203220: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203225u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203225: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203228: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203229: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203230(void) {
    REGS_IN;
L_00203230:;
    /* 00203230: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203231: mov esi, 0x379900 */
    { esi = (u32)(0x379900u); }
    /* 00203236: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20323Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020323B: push 0x20d800 */
    { u32 v = 0x20D800u; esp -= 4; W32(esp, v); }
    /* 00203240: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203245u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203245: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203248: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203249: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203250(void) {
    REGS_IN;
L_00203250:;
    /* 00203250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203251: mov esi, 0x379910 */
    { esi = (u32)(0x379910u); }
    /* 00203256: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20325Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020325B: push 0x20d810 */
    { u32 v = 0x20D810u; esp -= 4; W32(esp, v); }
    /* 00203260: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203265u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203265: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203268: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203269: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203270(void) {
    REGS_IN;
L_00203270:;
    /* 00203270: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203271: mov esi, 0x379920 */
    { esi = (u32)(0x379920u); }
    /* 00203276: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20327Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020327B: push 0x20d820 */
    { u32 v = 0x20D820u; esp -= 4; W32(esp, v); }
    /* 00203280: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203285u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203285: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203288: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203289: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203290(void) {
    REGS_IN;
L_00203290:;
    /* 00203290: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203291: mov esi, 0x379930 */
    { esi = (u32)(0x379930u); }
    /* 00203296: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20329Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020329B: push 0x20d830 */
    { u32 v = 0x20D830u; esp -= 4; W32(esp, v); }
    /* 002032A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2032A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002032A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002032A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002032A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002032B0(void) {
    REGS_IN;
L_002032B0:;
    /* 002032B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002032B1: mov esi, 0x379940 */
    { esi = (u32)(0x379940u); }
    /* 002032B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2032BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002032BB: push 0x20d840 */
    { u32 v = 0x20D840u; esp -= 4; W32(esp, v); }
    /* 002032C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2032C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002032C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002032C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002032C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002032D0(void) {
    REGS_IN;
L_002032D0:;
    /* 002032D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002032D1: mov esi, 0x379950 */
    { esi = (u32)(0x379950u); }
    /* 002032D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2032DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002032DB: push 0x20d850 */
    { u32 v = 0x20D850u; esp -= 4; W32(esp, v); }
    /* 002032E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2032E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002032E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002032E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002032E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002032F0(void) {
    REGS_IN;
L_002032F0:;
    /* 002032F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002032F1: mov esi, 0x379960 */
    { esi = (u32)(0x379960u); }
    /* 002032F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2032FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002032FB: push 0x20d860 */
    { u32 v = 0x20D860u; esp -= 4; W32(esp, v); }
    /* 00203300: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203305u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203305: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203308: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203309: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203310(void) {
    REGS_IN;
L_00203310:;
    /* 00203310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203311: mov esi, 0x379970 */
    { esi = (u32)(0x379970u); }
    /* 00203316: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20331Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020331B: push 0x20d870 */
    { u32 v = 0x20D870u; esp -= 4; W32(esp, v); }
    /* 00203320: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203325u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203325: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203328: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203329: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203330(void) {
    REGS_IN;
L_00203330:;
    /* 00203330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203331: mov esi, 0x379980 */
    { esi = (u32)(0x379980u); }
    /* 00203336: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20333Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020333B: push 0x20d880 */
    { u32 v = 0x20D880u; esp -= 4; W32(esp, v); }
    /* 00203340: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203345u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203345: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203348: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203349: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203350(void) {
    REGS_IN;
L_00203350:;
    /* 00203350: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203351: mov esi, 0x379990 */
    { esi = (u32)(0x379990u); }
    /* 00203356: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20335Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020335B: push 0x20d890 */
    { u32 v = 0x20D890u; esp -= 4; W32(esp, v); }
    /* 00203360: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203365u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203365: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203368: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203369: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203370(void) {
    REGS_IN;
L_00203370:;
    /* 00203370: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203371: mov esi, 0x3799a0 */
    { esi = (u32)(0x3799A0u); }
    /* 00203376: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20337Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020337B: push 0x20d8a0 */
    { u32 v = 0x20D8A0u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00203380(); return;
}

void f_00203380(void) {
    REGS_IN;
L_00203380:;
    /* 00203380: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203385u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203385: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203388: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203389: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203390(void) {
    REGS_IN;
L_00203390:;
    /* 00203390: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203391: mov esi, 0x3799b0 */
    { esi = (u32)(0x3799B0u); }
    /* 00203396: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20339Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020339B: push 0x20d8b0 */
    { u32 v = 0x20D8B0u; esp -= 4; W32(esp, v); }
    /* 002033A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2033A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002033A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002033A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002033A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002033B0(void) {
    REGS_IN;
L_002033B0:;
    /* 002033B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002033B1: mov esi, 0x3799c0 */
    { esi = (u32)(0x3799C0u); }
    /* 002033B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2033BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002033BB: push 0x20d8c0 */
    { u32 v = 0x20D8C0u; esp -= 4; W32(esp, v); }
    /* 002033C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2033C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002033C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002033C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002033C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002033D0(void) {
    REGS_IN;
L_002033D0:;
    /* 002033D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002033D1: mov esi, 0x3799d0 */
    { esi = (u32)(0x3799D0u); }
    /* 002033D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2033DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002033DB: push 0x20d8d0 */
    { u32 v = 0x20D8D0u; esp -= 4; W32(esp, v); }
    /* 002033E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2033E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002033E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002033E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002033E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002033F0(void) {
    REGS_IN;
L_002033F0:;
    /* 002033F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002033F1: mov esi, 0x3799e0 */
    { esi = (u32)(0x3799E0u); }
    /* 002033F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2033FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002033FB: push 0x20d8e0 */
    { u32 v = 0x20D8E0u; esp -= 4; W32(esp, v); }
    /* 00203400: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203405u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203405: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203408: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203409: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203410(void) {
    REGS_IN;
L_00203410:;
    /* 00203410: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203411: mov esi, 0x3799f0 */
    { esi = (u32)(0x3799F0u); }
    /* 00203416: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20341Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020341B: push 0x20d8f0 */
    { u32 v = 0x20D8F0u; esp -= 4; W32(esp, v); }
    /* 00203420: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203425u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203425: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203428: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203429: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203430(void) {
    REGS_IN;
L_00203430:;
    /* 00203430: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203431: mov esi, 0x379a00 */
    { esi = (u32)(0x379A00u); }
    /* 00203436: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20343Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020343B: push 0x20d900 */
    { u32 v = 0x20D900u; esp -= 4; W32(esp, v); }
    /* 00203440: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203445u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203445: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203448: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203449: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203450(void) {
    REGS_IN;
L_00203450:;
    /* 00203450: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203451: mov esi, 0x379a10 */
    { esi = (u32)(0x379A10u); }
    /* 00203456: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20345Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020345B: push 0x20d910 */
    { u32 v = 0x20D910u; esp -= 4; W32(esp, v); }
    /* 00203460: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203465u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203465: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203468: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203469: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203470(void) {
    REGS_IN;
L_00203470:;
    /* 00203470: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203471: mov esi, 0x379a20 */
    { esi = (u32)(0x379A20u); }
    /* 00203476: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20347Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020347B: push 0x20d920 */
    { u32 v = 0x20D920u; esp -= 4; W32(esp, v); }
    /* 00203480: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203485u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203485: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203488: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203489: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203490(void) {
    REGS_IN;
L_00203490:;
    /* 00203490: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203491: mov esi, 0x379a30 */
    { esi = (u32)(0x379A30u); }
    /* 00203496: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20349Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020349B: push 0x20d930 */
    { u32 v = 0x20D930u; esp -= 4; W32(esp, v); }
    /* 002034A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2034A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002034A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002034A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002034A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002034B0(void) {
    REGS_IN;
L_002034B0:;
    /* 002034B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002034B1: mov esi, 0x379a40 */
    { esi = (u32)(0x379A40u); }
    /* 002034B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2034BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002034BB: push 0x20d940 */
    { u32 v = 0x20D940u; esp -= 4; W32(esp, v); }
    /* 002034C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2034C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002034C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002034C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002034C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002034D0(void) {
    REGS_IN;
L_002034D0:;
    /* 002034D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002034D1: mov esi, 0x379a50 */
    { esi = (u32)(0x379A50u); }
    /* 002034D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2034DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002034DB: push 0x20d950 */
    { u32 v = 0x20D950u; esp -= 4; W32(esp, v); }
    /* 002034E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2034E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002034E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002034E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002034E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002034F0(void) {
    REGS_IN;
L_002034F0:;
    /* 002034F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002034F1: mov esi, 0x379a60 */
    { esi = (u32)(0x379A60u); }
    /* 002034F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2034FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002034FB: push 0x20d960 */
    { u32 v = 0x20D960u; esp -= 4; W32(esp, v); }
    /* 00203500: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203505u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203505: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203508: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203509: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203510(void) {
    REGS_IN;
L_00203510:;
    /* 00203510: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203511: mov esi, 0x379a70 */
    { esi = (u32)(0x379A70u); }
    /* 00203516: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20351Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020351B: push 0x20d970 */
    { u32 v = 0x20D970u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00203520(); return;
}

void f_00203520(void) {
    REGS_IN;
L_00203520:;
    /* 00203520: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203525u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203525: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203528: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203529: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203530(void) {
    REGS_IN;
L_00203530:;
    /* 00203530: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203531: mov esi, 0x379a80 */
    { esi = (u32)(0x379A80u); }
    /* 00203536: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20353Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020353B: push 0x20d980 */
    { u32 v = 0x20D980u; esp -= 4; W32(esp, v); }
    /* 00203540: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203545u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203545: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203548: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203549: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203550(void) {
    REGS_IN;
L_00203550:;
    /* 00203550: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203551: mov esi, 0x379a90 */
    { esi = (u32)(0x379A90u); }
    /* 00203556: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20355Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020355B: push 0x20d990 */
    { u32 v = 0x20D990u; esp -= 4; W32(esp, v); }
    /* 00203560: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203565u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203565: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203568: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203569: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203570(void) {
    REGS_IN;
L_00203570:;
    /* 00203570: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203571: mov esi, 0x379aa0 */
    { esi = (u32)(0x379AA0u); }
    /* 00203576: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20357Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020357B: push 0x20d9a0 */
    { u32 v = 0x20D9A0u; esp -= 4; W32(esp, v); }
    /* 00203580: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203585u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203585: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203588: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203589: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203590(void) {
    REGS_IN;
L_00203590:;
    /* 00203590: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203591: mov esi, 0x379ab0 */
    { esi = (u32)(0x379AB0u); }
    /* 00203596: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20359Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020359B: push 0x20d9b0 */
    { u32 v = 0x20D9B0u; esp -= 4; W32(esp, v); }
    /* 002035A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2035A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002035A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002035A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002035A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002035B0(void) {
    REGS_IN;
L_002035B0:;
    /* 002035B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002035B1: mov esi, 0x379ac0 */
    { esi = (u32)(0x379AC0u); }
    /* 002035B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2035BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002035BB: push 0x20d9c0 */
    { u32 v = 0x20D9C0u; esp -= 4; W32(esp, v); }
    /* 002035C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2035C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002035C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002035C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002035C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002035D0(void) {
    REGS_IN;
L_002035D0:;
    /* 002035D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002035D1: mov esi, 0x379ad0 */
    { esi = (u32)(0x379AD0u); }
    /* 002035D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2035DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002035DB: push 0x20d9d0 */
    { u32 v = 0x20D9D0u; esp -= 4; W32(esp, v); }
    /* 002035E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2035E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002035E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002035E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002035E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002035F0(void) {
    REGS_IN;
L_002035F0:;
    /* 002035F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002035F1: mov esi, 0x379ae0 */
    { esi = (u32)(0x379AE0u); }
    /* 002035F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2035FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002035FB: push 0x20d9e0 */
    { u32 v = 0x20D9E0u; esp -= 4; W32(esp, v); }
    /* 00203600: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203605u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203605: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203608: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203609: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203610(void) {
    REGS_IN;
L_00203610:;
    /* 00203610: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203611: mov esi, 0x379af0 */
    { esi = (u32)(0x379AF0u); }
    /* 00203616: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20361Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020361B: push 0x20d9f0 */
    { u32 v = 0x20D9F0u; esp -= 4; W32(esp, v); }
    /* 00203620: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203625u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203625: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203628: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203629: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203630(void) {
    REGS_IN;
L_00203630:;
    /* 00203630: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203631: mov esi, 0x379b00 */
    { esi = (u32)(0x379B00u); }
    /* 00203636: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20363Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020363B: push 0x20da00 */
    { u32 v = 0x20DA00u; esp -= 4; W32(esp, v); }
    /* 00203640: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203645u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203645: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203648: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203649: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203650(void) {
    REGS_IN;
L_00203650:;
    /* 00203650: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203651: mov esi, 0x379b10 */
    { esi = (u32)(0x379B10u); }
    /* 00203656: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20365Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020365B: push 0x20da10 */
    { u32 v = 0x20DA10u; esp -= 4; W32(esp, v); }
    /* 00203660: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203665u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203665: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203668: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203669: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203670(void) {
    REGS_IN;
L_00203670:;
    /* 00203670: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203671: mov esi, 0x379b20 */
    { esi = (u32)(0x379B20u); }
    /* 00203676: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20367Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020367B: push 0x20da20 */
    { u32 v = 0x20DA20u; esp -= 4; W32(esp, v); }
    /* 00203680: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203685u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203685: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203688: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203689: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203690(void) {
    REGS_IN;
L_00203690:;
    /* 00203690: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203691: mov esi, 0x379b30 */
    { esi = (u32)(0x379B30u); }
    /* 00203696: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20369Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020369B: push 0x20da30 */
    { u32 v = 0x20DA30u; esp -= 4; W32(esp, v); }
    /* 002036A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2036A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002036A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002036A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002036A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002036B0(void) {
    REGS_IN;
L_002036B0:;
    /* 002036B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002036B1: mov esi, 0x379b40 */
    { esi = (u32)(0x379B40u); }
    /* 002036B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2036BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002036BB: push 0x20da40 */
    { u32 v = 0x20DA40u; esp -= 4; W32(esp, v); }
    /* 002036C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2036C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002036C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002036C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002036C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002036D0(void) {
    REGS_IN;
L_002036D0:;
    /* 002036D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002036D1: mov esi, 0x379b50 */
    { esi = (u32)(0x379B50u); }
    /* 002036D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2036DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002036DB: push 0x20da50 */
    { u32 v = 0x20DA50u; esp -= 4; W32(esp, v); }
    /* 002036E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2036E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002036E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002036E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002036E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002036F0(void) {
    REGS_IN;
L_002036F0:;
    /* 002036F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002036F1: mov esi, 0x379b60 */
    { esi = (u32)(0x379B60u); }
    /* 002036F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2036FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002036FB: push 0x20da60 */
    { u32 v = 0x20DA60u; esp -= 4; W32(esp, v); }
    /* 00203700: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203705u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203705: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203708: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203709: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203710(void) {
    REGS_IN;
L_00203710:;
    /* 00203710: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203711: mov esi, 0x379b70 */
    { esi = (u32)(0x379B70u); }
    /* 00203716: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20371Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020371B: push 0x20da70 */
    { u32 v = 0x20DA70u; esp -= 4; W32(esp, v); }
    /* 00203720: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203725u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203725: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203728: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203729: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203730(void) {
    REGS_IN;
L_00203730:;
    /* 00203730: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203731: mov esi, 0x379b80 */
    { esi = (u32)(0x379B80u); }
    /* 00203736: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20373Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020373B: push 0x20da80 */
    { u32 v = 0x20DA80u; esp -= 4; W32(esp, v); }
    /* 00203740: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203745u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203745: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203748: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203749: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203750(void) {
    REGS_IN;
L_00203750:;
    /* 00203750: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203751: mov esi, 0x379b90 */
    { esi = (u32)(0x379B90u); }
    /* 00203756: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20375Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020375B: push 0x20da90 */
    { u32 v = 0x20DA90u; esp -= 4; W32(esp, v); }
    /* 00203760: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203765u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203765: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203768: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203769: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203770(void) {
    REGS_IN;
L_00203770:;
    /* 00203770: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203771: mov esi, 0x379ba0 */
    { esi = (u32)(0x379BA0u); }
    /* 00203776: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20377Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020377B: push 0x20daa0 */
    { u32 v = 0x20DAA0u; esp -= 4; W32(esp, v); }
    /* 00203780: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203785u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203785: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203788: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203789: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203790(void) {
    REGS_IN;
L_00203790:;
    /* 00203790: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203791: mov esi, 0x379bb0 */
    { esi = (u32)(0x379BB0u); }
    /* 00203796: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20379Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020379B: push 0x20dab0 */
    { u32 v = 0x20DAB0u; esp -= 4; W32(esp, v); }
    /* 002037A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2037A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002037A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002037A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002037A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002037B0(void) {
    REGS_IN;
L_002037B0:;
    /* 002037B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002037B1: mov esi, 0x379bc0 */
    { esi = (u32)(0x379BC0u); }
    /* 002037B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2037BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002037BB: push 0x20dac0 */
    { u32 v = 0x20DAC0u; esp -= 4; W32(esp, v); }
    /* 002037C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2037C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002037C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002037C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002037C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002037D0(void) {
    REGS_IN;
L_002037D0:;
    /* 002037D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002037D1: mov esi, 0x379bd0 */
    { esi = (u32)(0x379BD0u); }
    /* 002037D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2037DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002037DB: push 0x20dad0 */
    { u32 v = 0x20DAD0u; esp -= 4; W32(esp, v); }
    /* 002037E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2037E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002037E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002037E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002037E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002037F0(void) {
    REGS_IN;
L_002037F0:;
    /* 002037F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002037F1: mov esi, 0x379be0 */
    { esi = (u32)(0x379BE0u); }
    /* 002037F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2037FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002037FB: push 0x20dae0 */
    { u32 v = 0x20DAE0u; esp -= 4; W32(esp, v); }
    /* 00203800: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203805u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203805: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203808: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203809: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203810(void) {
    REGS_IN;
L_00203810:;
    /* 00203810: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203811: mov esi, 0x379bf0 */
    { esi = (u32)(0x379BF0u); }
    /* 00203816: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20381Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020381B: push 0x20daf0 */
    { u32 v = 0x20DAF0u; esp -= 4; W32(esp, v); }
    /* 00203820: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203825u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203825: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203828: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203829: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203830(void) {
    REGS_IN;
L_00203830:;
    /* 00203830: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203831: mov esi, 0x379c00 */
    { esi = (u32)(0x379C00u); }
    /* 00203836: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20383Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020383B: push 0x20db00 */
    { u32 v = 0x20DB00u; esp -= 4; W32(esp, v); }
    /* 00203840: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203845u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203845: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203848: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203849: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203850(void) {
    REGS_IN;
L_00203850:;
    /* 00203850: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203851: mov esi, 0x379c10 */
    { esi = (u32)(0x379C10u); }
    /* 00203856: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20385Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020385B: push 0x20db10 */
    { u32 v = 0x20DB10u; esp -= 4; W32(esp, v); }
    /* 00203860: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203865u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203865: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203868: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203869: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203870(void) {
    REGS_IN;
L_00203870:;
    /* 00203870: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203871: mov esi, 0x379c20 */
    { esi = (u32)(0x379C20u); }
    /* 00203876: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20387Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020387B: push 0x20db20 */
    { u32 v = 0x20DB20u; esp -= 4; W32(esp, v); }
    /* 00203880: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203885u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203885: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203888: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203889: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203890(void) {
    REGS_IN;
L_00203890:;
    /* 00203890: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203891: mov esi, 0x379c30 */
    { esi = (u32)(0x379C30u); }
    /* 00203896: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20389Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020389B: push 0x20db30 */
    { u32 v = 0x20DB30u; esp -= 4; W32(esp, v); }
    /* 002038A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2038A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002038A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002038A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002038A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002038B0(void) {
    REGS_IN;
L_002038B0:;
    /* 002038B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002038B1: mov esi, 0x379c40 */
    { esi = (u32)(0x379C40u); }
    /* 002038B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2038BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002038BB: push 0x20db40 */
    { u32 v = 0x20DB40u; esp -= 4; W32(esp, v); }
    /* 002038C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2038C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002038C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002038C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002038C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002038D0(void) {
    REGS_IN;
L_002038D0:;
    /* 002038D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002038D1: mov esi, 0x379c50 */
    { esi = (u32)(0x379C50u); }
    /* 002038D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2038DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002038DB: push 0x20db50 */
    { u32 v = 0x20DB50u; esp -= 4; W32(esp, v); }
    /* 002038E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2038E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002038E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002038E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002038E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002038F0(void) {
    REGS_IN;
L_002038F0:;
    /* 002038F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002038F1: mov esi, 0x379c60 */
    { esi = (u32)(0x379C60u); }
    /* 002038F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2038FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002038FB: push 0x20db60 */
    { u32 v = 0x20DB60u; esp -= 4; W32(esp, v); }
    /* 00203900: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203905u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203905: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203908: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203909: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203910(void) {
    REGS_IN;
L_00203910:;
    /* 00203910: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203911: mov esi, 0x379c70 */
    { esi = (u32)(0x379C70u); }
    /* 00203916: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20391Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020391B: push 0x20db70 */
    { u32 v = 0x20DB70u; esp -= 4; W32(esp, v); }
    /* 00203920: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203925u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203925: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203928: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203929: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203930(void) {
    REGS_IN;
L_00203930:;
    /* 00203930: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203931: mov esi, 0x379c80 */
    { esi = (u32)(0x379C80u); }
    /* 00203936: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20393Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020393B: push 0x20db80 */
    { u32 v = 0x20DB80u; esp -= 4; W32(esp, v); }
    /* 00203940: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203945u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203945: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203948: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203949: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203938(void) {
    REGS_IN;
    u32 entry_ret = R32(esp);
    goto L_00203938;
L_0020391B:;
    /* 0020391B: push 0x20db70 */
    { u32 v = 0x20DB70u; esp -= 4; W32(esp, v); }
    /* 00203920: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203925u); SYNC_OUT; f_001B6184(); SYNC_IN; }
L_00203925:;
    /* 00203925: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203928: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203929: ret  */
    { esp += 4; SYNC_OUT; return; }
L_00203938:;
    /* 00203938: ja 0x20391b */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020391B; } }
L_0020393A:;
    /* 0020393A: jmp ptr [eax - 0x80] */
    { u32 t = R32((u32)(eax + 0xFFFFFF80u)); switch (t) { case 0x20391Bu: YIELD_CHECK; goto L_0020391B; case 0x203925u: YIELD_CHECK; goto L_00203925; case 0x203938u: YIELD_CHECK; goto L_00203938; case 0x20393Au: YIELD_CHECK; goto L_0020393A; default: if (t == entry_ret) { SYNC_OUT; return; } SYNC_OUT; dispatch(t); return; } }
}

void f_00203950(void) {
    REGS_IN;
L_00203950:;
    /* 00203950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203951: mov esi, 0x379c90 */
    { esi = (u32)(0x379C90u); }
    /* 00203956: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20395Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020395B: push 0x20db90 */
    { u32 v = 0x20DB90u; esp -= 4; W32(esp, v); }
    /* 00203960: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203965u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203965: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203968: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203969: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203970(void) {
    REGS_IN;
L_00203970:;
    /* 00203970: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203971: mov esi, 0x379ca0 */
    { esi = (u32)(0x379CA0u); }
    /* 00203976: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20397Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020397B: push 0x20dba0 */
    { u32 v = 0x20DBA0u; esp -= 4; W32(esp, v); }
    /* 00203980: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203985u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203985: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203988: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203989: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203990(void) {
    REGS_IN;
L_00203990:;
    /* 00203990: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203991: mov esi, 0x379cb0 */
    { esi = (u32)(0x379CB0u); }
    /* 00203996: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20399Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020399B: push 0x20dbb0 */
    { u32 v = 0x20DBB0u; esp -= 4; W32(esp, v); }
    /* 002039A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2039A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002039A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002039A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002039A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002039B0(void) {
    REGS_IN;
L_002039B0:;
    /* 002039B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002039B1: mov esi, 0x379cc0 */
    { esi = (u32)(0x379CC0u); }
    /* 002039B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2039BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002039BB: push 0x20dbc0 */
    { u32 v = 0x20DBC0u; esp -= 4; W32(esp, v); }
    /* 002039C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2039C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002039C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002039C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002039C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002039D0(void) {
    REGS_IN;
L_002039D0:;
    /* 002039D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002039D1: mov esi, 0x379cd0 */
    { esi = (u32)(0x379CD0u); }
    /* 002039D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2039DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002039DB: push 0x20dbd0 */
    { u32 v = 0x20DBD0u; esp -= 4; W32(esp, v); }
    /* 002039E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2039E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002039E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002039E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002039E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002039F0(void) {
    REGS_IN;
L_002039F0:;
    /* 002039F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002039F1: mov esi, 0x379ce0 */
    { esi = (u32)(0x379CE0u); }
    /* 002039F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2039FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002039FB: push 0x20dbe0 */
    { u32 v = 0x20DBE0u; esp -= 4; W32(esp, v); }
    /* 00203A00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203A05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203A05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203A08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203A09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203A10(void) {
    REGS_IN;
L_00203A10:;
    /* 00203A10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203A11: mov esi, 0x379cf0 */
    { esi = (u32)(0x379CF0u); }
    /* 00203A16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203A1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203A1B: push 0x20dbf0 */
    { u32 v = 0x20DBF0u; esp -= 4; W32(esp, v); }
    /* 00203A20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203A25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203A25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203A28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203A29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203A30(void) {
    REGS_IN;
L_00203A30:;
    /* 00203A30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203A31: mov esi, 0x379d00 */
    { esi = (u32)(0x379D00u); }
    /* 00203A36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203A3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203A3B: push 0x20dc00 */
    { u32 v = 0x20DC00u; esp -= 4; W32(esp, v); }
    /* 00203A40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203A45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203A45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203A48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203A49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203A50(void) {
    REGS_IN;
L_00203A50:;
    /* 00203A50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203A51: mov esi, 0x379d10 */
    { esi = (u32)(0x379D10u); }
    /* 00203A56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203A5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203A5B: push 0x20dc10 */
    { u32 v = 0x20DC10u; esp -= 4; W32(esp, v); }
    /* 00203A60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203A65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203A65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203A68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203A69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203A70(void) {
    REGS_IN;
L_00203A70:;
    /* 00203A70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203A71: mov esi, 0x379d20 */
    { esi = (u32)(0x379D20u); }
    /* 00203A76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203A7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203A7B: push 0x20dc20 */
    { u32 v = 0x20DC20u; esp -= 4; W32(esp, v); }
    /* 00203A80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203A85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203A85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203A88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203A89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203A90(void) {
    REGS_IN;
L_00203A90:;
    /* 00203A90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203A91: mov esi, 0x379d30 */
    { esi = (u32)(0x379D30u); }
    /* 00203A96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203A9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203A9B: push 0x20dc30 */
    { u32 v = 0x20DC30u; esp -= 4; W32(esp, v); }
    /* 00203AA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203AA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203AA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203AA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203AA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203AB0(void) {
    REGS_IN;
L_00203AB0:;
    /* 00203AB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203AB1: mov esi, 0x379d40 */
    { esi = (u32)(0x379D40u); }
    /* 00203AB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203ABBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203ABB: push 0x20dc40 */
    { u32 v = 0x20DC40u; esp -= 4; W32(esp, v); }
    /* 00203AC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203AC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203AC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203AC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203AC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203AD0(void) {
    REGS_IN;
L_00203AD0:;
    /* 00203AD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203AD1: mov esi, 0x379d50 */
    { esi = (u32)(0x379D50u); }
    /* 00203AD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203ADBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203ADB: push 0x20dc50 */
    { u32 v = 0x20DC50u; esp -= 4; W32(esp, v); }
    /* 00203AE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203AE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203AE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203AE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203AE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203AF0(void) {
    REGS_IN;
L_00203AF0:;
    /* 00203AF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203AF1: mov esi, 0x379d60 */
    { esi = (u32)(0x379D60u); }
    /* 00203AF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203AFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203AFB: push 0x20dc60 */
    { u32 v = 0x20DC60u; esp -= 4; W32(esp, v); }
    /* 00203B00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203B05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203B05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203B08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203B09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203B10(void) {
    REGS_IN;
L_00203B10:;
    /* 00203B10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203B11: mov esi, 0x379d70 */
    { esi = (u32)(0x379D70u); }
    /* 00203B16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203B1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203B1B: push 0x20dc70 */
    { u32 v = 0x20DC70u; esp -= 4; W32(esp, v); }
    /* 00203B20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203B25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203B25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203B28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203B29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203B30(void) {
    REGS_IN;
L_00203B30:;
    /* 00203B30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203B31: mov esi, 0x379d80 */
    { esi = (u32)(0x379D80u); }
    /* 00203B36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203B3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203B3B: push 0x20dc80 */
    { u32 v = 0x20DC80u; esp -= 4; W32(esp, v); }
    /* 00203B40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203B45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203B45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203B48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203B49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203B50(void) {
    REGS_IN;
L_00203B50:;
    /* 00203B50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203B51: mov esi, 0x379d90 */
    { esi = (u32)(0x379D90u); }
    /* 00203B56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203B5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203B5B: push 0x20dc90 */
    { u32 v = 0x20DC90u; esp -= 4; W32(esp, v); }
    /* 00203B60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203B65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203B65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203B68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203B69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203B70(void) {
    REGS_IN;
L_00203B70:;
    /* 00203B70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203B71: mov esi, 0x379da0 */
    { esi = (u32)(0x379DA0u); }
    /* 00203B76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203B7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203B7B: push 0x20dca0 */
    { u32 v = 0x20DCA0u; esp -= 4; W32(esp, v); }
    /* 00203B80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203B85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203B85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203B88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203B89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203B90(void) {
    REGS_IN;
L_00203B90:;
    /* 00203B90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203B91: mov esi, 0x379db0 */
    { esi = (u32)(0x379DB0u); }
    /* 00203B96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203B9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203B9B: push 0x20dcb0 */
    { u32 v = 0x20DCB0u; esp -= 4; W32(esp, v); }
    /* 00203BA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203BA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203BA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203BA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203BA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203BB0(void) {
    REGS_IN;
L_00203BB0:;
    /* 00203BB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203BB1: mov esi, 0x379dc0 */
    { esi = (u32)(0x379DC0u); }
    /* 00203BB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203BBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203BBB: push 0x20dcc0 */
    { u32 v = 0x20DCC0u; esp -= 4; W32(esp, v); }
    /* 00203BC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203BC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203BC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203BC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203BC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203BD0(void) {
    REGS_IN;
L_00203BD0:;
    /* 00203BD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203BD1: mov esi, 0x379dd0 */
    { esi = (u32)(0x379DD0u); }
    /* 00203BD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203BDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203BDB: push 0x20dcd0 */
    { u32 v = 0x20DCD0u; esp -= 4; W32(esp, v); }
    /* 00203BE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203BE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203BE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203BE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203BE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203BF0(void) {
    REGS_IN;
L_00203BF0:;
    /* 00203BF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203BF1: mov esi, 0x379de0 */
    { esi = (u32)(0x379DE0u); }
    /* 00203BF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203BFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203BFB: push 0x20dce0 */
    { u32 v = 0x20DCE0u; esp -= 4; W32(esp, v); }
    /* 00203C00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203C05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203C05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203C08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203C09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203C10(void) {
    REGS_IN;
L_00203C10:;
    /* 00203C10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203C11: mov esi, 0x379df0 */
    { esi = (u32)(0x379DF0u); }
    /* 00203C16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203C1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203C1B: push 0x20dcf0 */
    { u32 v = 0x20DCF0u; esp -= 4; W32(esp, v); }
    /* 00203C20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203C25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203C25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203C28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203C29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203C30(void) {
    REGS_IN;
L_00203C30:;
    /* 00203C30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203C31: mov esi, 0x379e00 */
    { esi = (u32)(0x379E00u); }
    /* 00203C36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203C3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203C3B: push 0x20dd00 */
    { u32 v = 0x20DD00u; esp -= 4; W32(esp, v); }
    /* 00203C40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203C45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203C45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203C48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203C49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203C50(void) {
    REGS_IN;
L_00203C50:;
    /* 00203C50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203C51: mov esi, 0x379e10 */
    { esi = (u32)(0x379E10u); }
    /* 00203C56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203C5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203C5B: push 0x20dd10 */
    { u32 v = 0x20DD10u; esp -= 4; W32(esp, v); }
    /* 00203C60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203C65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203C65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203C68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203C69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203C70(void) {
    REGS_IN;
L_00203C70:;
    /* 00203C70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203C71: mov esi, 0x379e20 */
    { esi = (u32)(0x379E20u); }
    /* 00203C76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203C7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203C7B: push 0x20dd20 */
    { u32 v = 0x20DD20u; esp -= 4; W32(esp, v); }
    /* 00203C80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203C85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203C85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203C88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203C89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203C90(void) {
    REGS_IN;
L_00203C90:;
    /* 00203C90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203C91: mov esi, 0x379e30 */
    { esi = (u32)(0x379E30u); }
    /* 00203C96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203C9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203C9B: push 0x20dd30 */
    { u32 v = 0x20DD30u; esp -= 4; W32(esp, v); }
    /* 00203CA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203CA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203CA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203CA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203CA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203CB0(void) {
    REGS_IN;
L_00203CB0:;
    /* 00203CB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203CB1: mov esi, 0x379e40 */
    { esi = (u32)(0x379E40u); }
    /* 00203CB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203CBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203CBB: push 0x20dd40 */
    { u32 v = 0x20DD40u; esp -= 4; W32(esp, v); }
    /* 00203CC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203CC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203CC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203CC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203CC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203CD0(void) {
    REGS_IN;
L_00203CD0:;
    /* 00203CD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203CD1: mov esi, 0x379e50 */
    { esi = (u32)(0x379E50u); }
    /* 00203CD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203CDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203CDB: push 0x20dd50 */
    { u32 v = 0x20DD50u; esp -= 4; W32(esp, v); }
    /* 00203CE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203CE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203CE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203CE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203CE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203CF0(void) {
    REGS_IN;
L_00203CF0:;
    /* 00203CF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203CF1: mov esi, 0x379e60 */
    { esi = (u32)(0x379E60u); }
    /* 00203CF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203CFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203CFB: push 0x20dd60 */
    { u32 v = 0x20DD60u; esp -= 4; W32(esp, v); }
    /* 00203D00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203D05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203D05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203D09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203D10(void) {
    REGS_IN;
L_00203D10:;
    /* 00203D10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203D11: mov esi, 0x379e70 */
    { esi = (u32)(0x379E70u); }
    /* 00203D16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203D1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203D1B: push 0x20dd70 */
    { u32 v = 0x20DD70u; esp -= 4; W32(esp, v); }
    /* 00203D20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203D25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203D25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203D29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203D30(void) {
    REGS_IN;
L_00203D30:;
    /* 00203D30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203D31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00203D32: mov esi, 0x379e80 */
    { esi = (u32)(0x379E80u); }
    /* 00203D37: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00203D3C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00203D40:;
    /* 00203D40: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203D45u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203D45: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D48: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00203D49: jne 0x203d40 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00203D40; } }
    /* 00203D4B: push 0x20dd80 */
    { u32 v = 0x20DD80u; esp -= 4; W32(esp, v); }
    /* 00203D50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203D55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203D55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D58: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00203D59: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203D5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203D60(void) {
    REGS_IN;
L_00203D60:;
    /* 00203D60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203D61: mov esi, 0x379ed0 */
    { esi = (u32)(0x379ED0u); }
    /* 00203D66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203D6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203D6B: push 0x20ddb0 */
    { u32 v = 0x20DDB0u; esp -= 4; W32(esp, v); }
    /* 00203D70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203D75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203D75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203D79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203D80(void) {
    REGS_IN;
L_00203D80:;
    /* 00203D80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203D81: mov esi, 0x379ee0 */
    { esi = (u32)(0x379EE0u); }
    /* 00203D86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203D8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203D8B: push 0x20ddc0 */
    { u32 v = 0x20DDC0u; esp -= 4; W32(esp, v); }
    /* 00203D90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203D95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203D95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203D98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203D99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203DA0(void) {
    REGS_IN;
L_00203DA0:;
    /* 00203DA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203DA1: mov esi, 0x379ef0 */
    { esi = (u32)(0x379EF0u); }
    /* 00203DA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203DABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203DAB: push 0x20ddd0 */
    { u32 v = 0x20DDD0u; esp -= 4; W32(esp, v); }
    /* 00203DB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203DB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203DB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203DB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203DB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203DC0(void) {
    REGS_IN;
L_00203DC0:;
    /* 00203DC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203DC1: mov esi, 0x379f00 */
    { esi = (u32)(0x379F00u); }
    /* 00203DC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203DCBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203DCB: push 0x20dde0 */
    { u32 v = 0x20DDE0u; esp -= 4; W32(esp, v); }
    /* 00203DD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203DD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203DD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203DD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203DD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203DE0(void) {
    REGS_IN;
L_00203DE0:;
    /* 00203DE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203DE1: mov esi, 0x379f10 */
    { esi = (u32)(0x379F10u); }
    /* 00203DE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203DEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203DEB: push 0x20ddf0 */
    { u32 v = 0x20DDF0u; esp -= 4; W32(esp, v); }
    /* 00203DF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203DF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203DF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203DF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203DF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203E00(void) {
    REGS_IN;
L_00203E00:;
    /* 00203E00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203E01: mov esi, 0x379f20 */
    { esi = (u32)(0x379F20u); }
    /* 00203E06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203E0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203E0B: push 0x20de00 */
    { u32 v = 0x20DE00u; esp -= 4; W32(esp, v); }
    /* 00203E10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203E15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203E15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203E19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203E20(void) {
    REGS_IN;
L_00203E20:;
    /* 00203E20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203E21: mov esi, 0x379f30 */
    { esi = (u32)(0x379F30u); }
    /* 00203E26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203E2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203E2B: push 0x20de10 */
    { u32 v = 0x20DE10u; esp -= 4; W32(esp, v); }
    /* 00203E30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203E35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203E35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203E39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203E40(void) {
    REGS_IN;
L_00203E40:;
    /* 00203E40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203E41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00203E42: mov esi, 0x379f40 */
    { esi = (u32)(0x379F40u); }
    /* 00203E47: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 00203E4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00203E50:;
    /* 00203E50: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203E55u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203E55: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E58: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00203E59: jne 0x203e50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00203E50; } }
    /* 00203E5B: push 0x20de20 */
    { u32 v = 0x20DE20u; esp -= 4; W32(esp, v); }
    /* 00203E60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203E65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203E65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E68: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00203E69: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203E6A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203E70(void) {
    REGS_IN;
L_00203E70:;
    /* 00203E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203E71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00203E72: mov esi, 0x379fb0 */
    { esi = (u32)(0x379FB0u); }
    /* 00203E77: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 00203E7C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
    SYNC_OUT; f_00203E80(); return;
}

void f_00203E80(void) {
    REGS_IN;
L_00203E80:;
    /* 00203E80: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203E85u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203E85: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E88: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00203E89: jne 0x203e80 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00203E80; } }
    /* 00203E8B: push 0x20de50 */
    { u32 v = 0x20DE50u; esp -= 4; W32(esp, v); }
    /* 00203E90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203E95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203E95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203E98: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00203E99: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203E9A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203EA0(void) {
    REGS_IN;
L_00203EA0:;
    /* 00203EA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203EA1: mov esi, 0x379ff0 */
    { esi = (u32)(0x379FF0u); }
    /* 00203EA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203EABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203EAB: push 0x20de80 */
    { u32 v = 0x20DE80u; esp -= 4; W32(esp, v); }
    /* 00203EB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203EB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203EB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203EB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203EB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203EC0(void) {
    REGS_IN;
L_00203EC0:;
    /* 00203EC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203EC1: mov esi, 0x37a000 */
    { esi = (u32)(0x37A000u); }
    /* 00203EC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203ECBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203ECB: push 0x20de90 */
    { u32 v = 0x20DE90u; esp -= 4; W32(esp, v); }
    /* 00203ED0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203ED5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203ED5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203ED8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203ED9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203EE0(void) {
    REGS_IN;
L_00203EE0:;
    /* 00203EE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203EE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00203EE2: mov esi, 0x37a010 */
    { esi = (u32)(0x37A010u); }
    /* 00203EE7: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 00203EEC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00203EF0:;
    /* 00203EF0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203EF5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203EF5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203EF8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00203EF9: jne 0x203ef0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00203EF0; } }
    /* 00203EFB: push 0x20dea0 */
    { u32 v = 0x20DEA0u; esp -= 4; W32(esp, v); }
    /* 00203F00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203F05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203F05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F08: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00203F09: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203F0A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203F10(void) {
    REGS_IN;
L_00203F10:;
    /* 00203F10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203F11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00203F12: mov esi, 0x37a080 */
    { esi = (u32)(0x37A080u); }
    /* 00203F17: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00203F1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00203F20:;
    /* 00203F20: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203F25u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203F25: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F28: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00203F29: jne 0x203f20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00203F20; } }
    /* 00203F2B: push 0x20ded0 */
    { u32 v = 0x20DED0u; esp -= 4; W32(esp, v); }
    /* 00203F30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203F35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203F35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F38: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00203F39: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203F3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203F40(void) {
    REGS_IN;
L_00203F40:;
    /* 00203F40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203F41: mov esi, 0x37a100 */
    { esi = (u32)(0x37A100u); }
    /* 00203F46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203F4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203F4B: push 0x20df00 */
    { u32 v = 0x20DF00u; esp -= 4; W32(esp, v); }
    /* 00203F50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203F55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203F55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203F59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203F60(void) {
    REGS_IN;
L_00203F60:;
    /* 00203F60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203F61: mov esi, 0x37a110 */
    { esi = (u32)(0x37A110u); }
    /* 00203F66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203F6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203F6B: push 0x20df10 */
    { u32 v = 0x20DF10u; esp -= 4; W32(esp, v); }
    /* 00203F70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203F75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203F75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203F79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203F80(void) {
    REGS_IN;
L_00203F80:;
    /* 00203F80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203F81: mov esi, 0x37a120 */
    { esi = (u32)(0x37A120u); }
    /* 00203F86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203F8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203F8B: push 0x20df20 */
    { u32 v = 0x20DF20u; esp -= 4; W32(esp, v); }
    /* 00203F90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203F95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203F95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203F98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203F99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203FA0(void) {
    REGS_IN;
L_00203FA0:;
    /* 00203FA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203FA1: mov esi, 0x37a130 */
    { esi = (u32)(0x37A130u); }
    /* 00203FA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203FABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203FAB: push 0x20df30 */
    { u32 v = 0x20DF30u; esp -= 4; W32(esp, v); }
    /* 00203FB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203FB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203FB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203FB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203FB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203FC0(void) {
    REGS_IN;
L_00203FC0:;
    /* 00203FC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203FC1: mov esi, 0x37a140 */
    { esi = (u32)(0x37A140u); }
    /* 00203FC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203FCBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203FCB: push 0x20df40 */
    { u32 v = 0x20DF40u; esp -= 4; W32(esp, v); }
    /* 00203FD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203FD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203FD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203FD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203FD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00203FE0(void) {
    REGS_IN;
L_00203FE0:;
    /* 00203FE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00203FE1: mov esi, 0x37a150 */
    { esi = (u32)(0x37A150u); }
    /* 00203FE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x203FEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00203FEB: push 0x20df50 */
    { u32 v = 0x20DF50u; esp -= 4; W32(esp, v); }
    /* 00203FF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x203FF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00203FF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00203FF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00203FF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204000(void) {
    REGS_IN;
L_00204000:;
    /* 00204000: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204001: mov esi, 0x37a160 */
    { esi = (u32)(0x37A160u); }
    /* 00204006: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20400Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020400B: push 0x20df60 */
    { u32 v = 0x20DF60u; esp -= 4; W32(esp, v); }
    /* 00204010: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204015u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204015: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204018: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204019: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204020(void) {
    REGS_IN;
L_00204020:;
    /* 00204020: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204021: mov esi, 0x37a170 */
    { esi = (u32)(0x37A170u); }
    /* 00204026: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20402Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020402B: push 0x20df70 */
    { u32 v = 0x20DF70u; esp -= 4; W32(esp, v); }
    /* 00204030: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204035u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204035: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204038: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204039: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204040(void) {
    REGS_IN;
L_00204040:;
    /* 00204040: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204041: mov esi, 0x37a180 */
    { esi = (u32)(0x37A180u); }
    /* 00204046: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20404Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020404B: push 0x20df80 */
    { u32 v = 0x20DF80u; esp -= 4; W32(esp, v); }
    /* 00204050: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204055u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204055: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204058: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204059: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204060(void) {
    REGS_IN;
L_00204060:;
    /* 00204060: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204061: mov esi, 0x37a190 */
    { esi = (u32)(0x37A190u); }
    /* 00204066: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20406Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020406B: push 0x20df90 */
    { u32 v = 0x20DF90u; esp -= 4; W32(esp, v); }
    /* 00204070: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204075u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204075: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204078: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204079: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204080(void) {
    REGS_IN;
L_00204080:;
    /* 00204080: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204081: mov esi, 0x37a1a0 */
    { esi = (u32)(0x37A1A0u); }
    /* 00204086: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20408Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020408B: push 0x20dfa0 */
    { u32 v = 0x20DFA0u; esp -= 4; W32(esp, v); }
    /* 00204090: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204095u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204095: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204098: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204099: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002040A0(void) {
    REGS_IN;
L_002040A0:;
    /* 002040A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002040A1: mov esi, 0x37a1b0 */
    { esi = (u32)(0x37A1B0u); }
    /* 002040A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2040ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002040AB: push 0x20dfb0 */
    { u32 v = 0x20DFB0u; esp -= 4; W32(esp, v); }
    /* 002040B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2040B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002040B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002040B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002040B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002040C0(void) {
    REGS_IN;
L_002040C0:;
    /* 002040C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002040C1: mov esi, 0x37a1c0 */
    { esi = (u32)(0x37A1C0u); }
    /* 002040C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2040CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002040CB: push 0x20dfc0 */
    { u32 v = 0x20DFC0u; esp -= 4; W32(esp, v); }
    /* 002040D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2040D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002040D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002040D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002040D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002040E0(void) {
    REGS_IN;
L_002040E0:;
    /* 002040E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002040E1: mov esi, 0x37a1d0 */
    { esi = (u32)(0x37A1D0u); }
    /* 002040E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2040EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002040EB: push 0x20dfd0 */
    { u32 v = 0x20DFD0u; esp -= 4; W32(esp, v); }
    /* 002040F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2040F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002040F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002040F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002040F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204100(void) {
    REGS_IN;
L_00204100:;
    /* 00204100: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204101: mov esi, 0x37a1e0 */
    { esi = (u32)(0x37A1E0u); }
    /* 00204106: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20410Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020410B: push 0x20dfe0 */
    { u32 v = 0x20DFE0u; esp -= 4; W32(esp, v); }
    /* 00204110: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204115u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204115: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204118: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204119: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204120(void) {
    REGS_IN;
L_00204120:;
    /* 00204120: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204121: mov esi, 0x37a1f0 */
    { esi = (u32)(0x37A1F0u); }
    /* 00204126: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20412Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020412B: push 0x20dff0 */
    { u32 v = 0x20DFF0u; esp -= 4; W32(esp, v); }
    /* 00204130: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204135u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204135: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204138: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204139: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204140(void) {
    REGS_IN;
L_00204140:;
    /* 00204140: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204141: mov esi, 0x37a200 */
    { esi = (u32)(0x37A200u); }
    /* 00204146: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20414Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020414B: push 0x20e000 */
    { u32 v = 0x20E000u; esp -= 4; W32(esp, v); }
    /* 00204150: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204155u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204155: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204158: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204159: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204160(void) {
    REGS_IN;
L_00204160:;
    /* 00204160: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204161: mov esi, 0x37a210 */
    { esi = (u32)(0x37A210u); }
    /* 00204166: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20416Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020416B: push 0x20e010 */
    { u32 v = 0x20E010u; esp -= 4; W32(esp, v); }
    /* 00204170: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204175u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204175: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204178: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204179: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204180(void) {
    REGS_IN;
L_00204180:;
    /* 00204180: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204181: mov esi, 0x37a220 */
    { esi = (u32)(0x37A220u); }
    /* 00204186: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20418Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020418B: push 0x20e020 */
    { u32 v = 0x20E020u; esp -= 4; W32(esp, v); }
    /* 00204190: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204195u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204195: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204198: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204199: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002041A0(void) {
    REGS_IN;
L_002041A0:;
    /* 002041A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002041A1: mov esi, 0x37a230 */
    { esi = (u32)(0x37A230u); }
    /* 002041A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2041ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002041AB: push 0x20e030 */
    { u32 v = 0x20E030u; esp -= 4; W32(esp, v); }
    /* 002041B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2041B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002041B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002041B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002041B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002041C0(void) {
    REGS_IN;
L_002041C0:;
    /* 002041C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002041C1: mov esi, 0x37a240 */
    { esi = (u32)(0x37A240u); }
    /* 002041C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2041CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002041CB: push 0x20e040 */
    { u32 v = 0x20E040u; esp -= 4; W32(esp, v); }
    /* 002041D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2041D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002041D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002041D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002041D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002041E0(void) {
    REGS_IN;
L_002041E0:;
    /* 002041E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002041E1: mov esi, 0x37a250 */
    { esi = (u32)(0x37A250u); }
    /* 002041E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2041EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002041EB: push 0x20e050 */
    { u32 v = 0x20E050u; esp -= 4; W32(esp, v); }
    /* 002041F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2041F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002041F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002041F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002041F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204200(void) {
    REGS_IN;
L_00204200:;
    /* 00204200: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204201: mov esi, 0x37a260 */
    { esi = (u32)(0x37A260u); }
    /* 00204206: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20420Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020420B: push 0x20e060 */
    { u32 v = 0x20E060u; esp -= 4; W32(esp, v); }
    /* 00204210: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204215u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204215: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204218: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204219: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204220(void) {
    REGS_IN;
L_00204220:;
    /* 00204220: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204221: mov esi, 0x37a270 */
    { esi = (u32)(0x37A270u); }
    /* 00204226: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20422Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020422B: push 0x20e070 */
    { u32 v = 0x20E070u; esp -= 4; W32(esp, v); }
    /* 00204230: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204235u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204235: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204238: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204239: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204240(void) {
    REGS_IN;
L_00204240:;
    /* 00204240: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204241: mov esi, 0x37a280 */
    { esi = (u32)(0x37A280u); }
    /* 00204246: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20424Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020424B: push 0x20e080 */
    { u32 v = 0x20E080u; esp -= 4; W32(esp, v); }
    /* 00204250: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204255u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204255: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204258: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204259: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204260(void) {
    REGS_IN;
L_00204260:;
    /* 00204260: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204261: mov esi, 0x37a290 */
    { esi = (u32)(0x37A290u); }
    /* 00204266: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20426Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020426B: push 0x20e090 */
    { u32 v = 0x20E090u; esp -= 4; W32(esp, v); }
    /* 00204270: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204275u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204275: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204278: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204279: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204280(void) {
    REGS_IN;
L_00204280:;
    /* 00204280: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204281: mov esi, 0x37a2a0 */
    { esi = (u32)(0x37A2A0u); }
    /* 00204286: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20428Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020428B: push 0x20e0a0 */
    { u32 v = 0x20E0A0u; esp -= 4; W32(esp, v); }
    /* 00204290: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204295u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204295: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204298: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204299: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002042A0(void) {
    REGS_IN;
L_002042A0:;
    /* 002042A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002042A1: mov esi, 0x37a2b0 */
    { esi = (u32)(0x37A2B0u); }
    /* 002042A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2042ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002042AB: push 0x20e0b0 */
    { u32 v = 0x20E0B0u; esp -= 4; W32(esp, v); }
    /* 002042B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2042B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002042B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002042B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002042B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002042C0(void) {
    REGS_IN;
L_002042C0:;
    /* 002042C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002042C1: mov esi, 0x37a2c0 */
    { esi = (u32)(0x37A2C0u); }
    /* 002042C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2042CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002042CB: push 0x20e0c0 */
    { u32 v = 0x20E0C0u; esp -= 4; W32(esp, v); }
    /* 002042D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2042D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002042D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002042D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002042D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002042E0(void) {
    REGS_IN;
L_002042E0:;
    /* 002042E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002042E1: mov esi, 0x37a2d0 */
    { esi = (u32)(0x37A2D0u); }
    /* 002042E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2042EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002042EB: push 0x20e0d0 */
    { u32 v = 0x20E0D0u; esp -= 4; W32(esp, v); }
    /* 002042F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2042F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002042F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002042F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002042F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204300(void) {
    REGS_IN;
L_00204300:;
    /* 00204300: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204301: mov esi, 0x37a2e0 */
    { esi = (u32)(0x37A2E0u); }
    /* 00204306: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20430Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020430B: push 0x20e0e0 */
    { u32 v = 0x20E0E0u; esp -= 4; W32(esp, v); }
    /* 00204310: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204315u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204315: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204318: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204319: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204320(void) {
    REGS_IN;
L_00204320:;
    /* 00204320: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204321: mov esi, 0x37a2f0 */
    { esi = (u32)(0x37A2F0u); }
    /* 00204326: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20432Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020432B: push 0x20e0f0 */
    { u32 v = 0x20E0F0u; esp -= 4; W32(esp, v); }
    /* 00204330: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204335u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204335: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204338: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204339: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204340(void) {
    REGS_IN;
L_00204340:;
    /* 00204340: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204341: mov esi, 0x37a300 */
    { esi = (u32)(0x37A300u); }
    /* 00204346: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20434Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020434B: push 0x20e100 */
    { u32 v = 0x20E100u; esp -= 4; W32(esp, v); }
    /* 00204350: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204355u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204355: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204358: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204359: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204360(void) {
    REGS_IN;
L_00204360:;
    /* 00204360: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204361: mov esi, 0x37a310 */
    { esi = (u32)(0x37A310u); }
    /* 00204366: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20436Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020436B: push 0x20e110 */
    { u32 v = 0x20E110u; esp -= 4; W32(esp, v); }
    /* 00204370: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204375u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204375: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204378: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204379: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204380(void) {
    REGS_IN;
L_00204380:;
    /* 00204380: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204381: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204382: mov esi, 0x37a320 */
    { esi = (u32)(0x37A320u); }
    /* 00204387: mov edi, 0xb */
    { edi = (u32)(0xBu); }
    /* 0020438C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204390:;
    /* 00204390: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204395u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204395: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204398: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204399: jne 0x204390 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204390; } }
    /* 0020439B: push 0x20e120 */
    { u32 v = 0x20E120u; esp -= 4; W32(esp, v); }
    /* 002043A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2043A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002043A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002043A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002043A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002043AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002043B0(void) {
    REGS_IN;
L_002043B0:;
    /* 002043B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002043B1: mov esi, 0x37a3d0 */
    { esi = (u32)(0x37A3D0u); }
    /* 002043B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2043BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002043BB: push 0x20e150 */
    { u32 v = 0x20E150u; esp -= 4; W32(esp, v); }
    /* 002043C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2043C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002043C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002043C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002043C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002043D0(void) {
    REGS_IN;
L_002043D0:;
    /* 002043D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002043D1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002043D2: mov esi, 0x37a3e0 */
    { esi = (u32)(0x37A3E0u); }
    /* 002043D7: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 002043DC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002043E0:;
    /* 002043E0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2043E5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002043E5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002043E8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002043E9: jne 0x2043e0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002043E0; } }
    /* 002043EB: push 0x20e160 */
    { u32 v = 0x20E160u; esp -= 4; W32(esp, v); }
    /* 002043F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2043F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002043F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002043F8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002043F9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002043FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204400(void) {
    REGS_IN;
L_00204400:;
    /* 00204400: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204401: mov esi, 0x37a420 */
    { esi = (u32)(0x37A420u); }
    /* 00204406: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20440Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020440B: push 0x20e190 */
    { u32 v = 0x20E190u; esp -= 4; W32(esp, v); }
    /* 00204410: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204415u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204415: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204418: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204419: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204420(void) {
    REGS_IN;
L_00204420:;
    /* 00204420: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204421: mov esi, 0x37a430 */
    { esi = (u32)(0x37A430u); }
    /* 00204426: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20442Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020442B: push 0x20e1a0 */
    { u32 v = 0x20E1A0u; esp -= 4; W32(esp, v); }
    /* 00204430: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204435u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204435: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204438: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204439: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204440(void) {
    REGS_IN;
L_00204440:;
    /* 00204440: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204441: mov esi, 0x37a440 */
    { esi = (u32)(0x37A440u); }
    /* 00204446: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20444Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020444B: push 0x20e1b0 */
    { u32 v = 0x20E1B0u; esp -= 4; W32(esp, v); }
    /* 00204450: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204455u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204455: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204458: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204459: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204460(void) {
    REGS_IN;
L_00204460:;
    /* 00204460: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204461: mov esi, 0x37a450 */
    { esi = (u32)(0x37A450u); }
    /* 00204466: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20446Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020446B: push 0x20e1c0 */
    { u32 v = 0x20E1C0u; esp -= 4; W32(esp, v); }
    /* 00204470: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204475u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204475: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204478: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204479: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204480(void) {
    REGS_IN;
L_00204480:;
    /* 00204480: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204481: mov esi, 0x37a460 */
    { esi = (u32)(0x37A460u); }
    /* 00204486: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20448Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020448B: push 0x20e1d0 */
    { u32 v = 0x20E1D0u; esp -= 4; W32(esp, v); }
    /* 00204490: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204495u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204495: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204498: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204499: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002044A0(void) {
    REGS_IN;
L_002044A0:;
    /* 002044A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002044A1: mov esi, 0x37a470 */
    { esi = (u32)(0x37A470u); }
    /* 002044A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2044ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002044AB: push 0x20e1e0 */
    { u32 v = 0x20E1E0u; esp -= 4; W32(esp, v); }
    /* 002044B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2044B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002044B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002044B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002044B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002044C0(void) {
    REGS_IN;
L_002044C0:;
    /* 002044C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002044C1: mov esi, 0x37a480 */
    { esi = (u32)(0x37A480u); }
    /* 002044C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2044CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002044CB: push 0x20e1f0 */
    { u32 v = 0x20E1F0u; esp -= 4; W32(esp, v); }
    /* 002044D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2044D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002044D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002044D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002044D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002044E0(void) {
    REGS_IN;
L_002044E0:;
    /* 002044E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002044E1: mov esi, 0x37a490 */
    { esi = (u32)(0x37A490u); }
    /* 002044E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2044EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002044EB: push 0x20e200 */
    { u32 v = 0x20E200u; esp -= 4; W32(esp, v); }
    /* 002044F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2044F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002044F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002044F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002044F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204500(void) {
    REGS_IN;
L_00204500:;
    /* 00204500: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204501: mov esi, 0x37a4a0 */
    { esi = (u32)(0x37A4A0u); }
    /* 00204506: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20450Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020450B: push 0x20e210 */
    { u32 v = 0x20E210u; esp -= 4; W32(esp, v); }
    /* 00204510: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204515u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204515: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204518: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204519: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204520(void) {
    REGS_IN;
L_00204520:;
    /* 00204520: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204521: mov esi, 0x37a4b0 */
    { esi = (u32)(0x37A4B0u); }
    /* 00204526: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20452Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020452B: push 0x20e220 */
    { u32 v = 0x20E220u; esp -= 4; W32(esp, v); }
    /* 00204530: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204535u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204535: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204538: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204539: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204540(void) {
    REGS_IN;
L_00204540:;
    /* 00204540: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204541: mov esi, 0x37a4c0 */
    { esi = (u32)(0x37A4C0u); }
    /* 00204546: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20454Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020454B: push 0x20e230 */
    { u32 v = 0x20E230u; esp -= 4; W32(esp, v); }
    /* 00204550: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204555u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204555: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204558: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204559: ret  */
    { esp += 4; SYNC_OUT; return; }
}
