#include "funcs.h"

void f_00204560(void) {
    REGS_IN;
L_00204560:;
    /* 00204560: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204561: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204562: mov esi, 0x37a4d0 */
    { esi = (u32)(0x37A4D0u); }
    /* 00204567: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020456C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204570:;
    /* 00204570: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204575u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204575: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204578: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204579: jne 0x204570 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204570; } }
    /* 0020457B: push 0x20e240 */
    { u32 v = 0x20E240u; esp -= 4; W32(esp, v); }
    /* 00204580: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204585u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204585: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204588: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204589: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020458A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204590(void) {
    REGS_IN;
L_00204590:;
    /* 00204590: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204591: mov esi, 0x37a500 */
    { esi = (u32)(0x37A500u); }
    /* 00204596: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20459Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020459B: push 0x20e270 */
    { u32 v = 0x20E270u; esp -= 4; W32(esp, v); }
    /* 002045A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2045A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002045A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002045A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002045A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002045B0(void) {
    REGS_IN;
L_002045B0:;
    /* 002045B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002045B1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002045B2: mov esi, 0x37a510 */
    { esi = (u32)(0x37A510u); }
    /* 002045B7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 002045BC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002045C0:;
    /* 002045C0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2045C5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002045C5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002045C8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002045C9: jne 0x2045c0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002045C0; } }
    /* 002045CB: push 0x20e280 */
    { u32 v = 0x20E280u; esp -= 4; W32(esp, v); }
    /* 002045D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2045D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002045D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002045D8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002045D9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002045DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002045C7(void) {
    REGS_IN;
L_002045C7:;
    /* 002045C7: adc byte ptr [edi + 0x75], cl */
    { u32 ea = (u32)(edi + 0x75u); u32 a = (u32)R8(ea), b = (u32)(u8)ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a + b + c) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADC, 0); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002045CA: cmc  */
    { cc_op = CCOP(CC_EFL, 2); cc_r = cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c) ^ F_CF; }
    /* 002045CB: push 0x20e280 */
    { u32 v = 0x20E280u; esp -= 4; W32(esp, v); }
    /* 002045D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2045D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002045D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002045D8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002045D9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002045DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002045E0(void) {
    REGS_IN;
L_002045E0:;
    /* 002045E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002045E1: mov esi, 0x37a5b0 */
    { esi = (u32)(0x37A5B0u); }
    /* 002045E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2045EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002045EB: push 0x20e2b0 */
    { u32 v = 0x20E2B0u; esp -= 4; W32(esp, v); }
    /* 002045F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2045F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002045F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002045F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002045F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204600(void) {
    REGS_IN;
L_00204600:;
    /* 00204600: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204601: mov esi, 0x37a5c0 */
    { esi = (u32)(0x37A5C0u); }
    /* 00204606: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20460Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020460B: push 0x20e2c0 */
    { u32 v = 0x20E2C0u; esp -= 4; W32(esp, v); }
    /* 00204610: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204615u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204615: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204618: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204619: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204620(void) {
    REGS_IN;
L_00204620:;
    /* 00204620: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204621: mov esi, 0x37a5d0 */
    { esi = (u32)(0x37A5D0u); }
    /* 00204626: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20462Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020462B: push 0x20e2d0 */
    { u32 v = 0x20E2D0u; esp -= 4; W32(esp, v); }
    /* 00204630: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204635u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204635: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204638: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204639: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204640(void) {
    REGS_IN;
L_00204640:;
    /* 00204640: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204641: mov esi, 0x37a5e0 */
    { esi = (u32)(0x37A5E0u); }
    /* 00204646: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20464Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020464B: push 0x20e2e0 */
    { u32 v = 0x20E2E0u; esp -= 4; W32(esp, v); }
    /* 00204650: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204655u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204655: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204658: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204659: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204660(void) {
    REGS_IN;
L_00204660:;
    /* 00204660: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204661: mov esi, 0x37a5f0 */
    { esi = (u32)(0x37A5F0u); }
    /* 00204666: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20466Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020466B: push 0x20e2f0 */
    { u32 v = 0x20E2F0u; esp -= 4; W32(esp, v); }
    /* 00204670: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204675u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204675: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204678: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204679: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204680(void) {
    REGS_IN;
L_00204680:;
    /* 00204680: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204681: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204682: mov esi, 0x37a600 */
    { esi = (u32)(0x37A600u); }
    /* 00204687: mov edi, 0xd */
    { edi = (u32)(0xDu); }
    /* 0020468C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204690:;
    /* 00204690: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204695u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204695: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204698: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204699: jne 0x204690 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204690; } }
    /* 0020469B: push 0x20e300 */
    { u32 v = 0x20E300u; esp -= 4; W32(esp, v); }
    /* 002046A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2046A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002046A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002046A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002046A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002046AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002046B0(void) {
    REGS_IN;
L_002046B0:;
    /* 002046B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002046B1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002046B2: mov esi, 0x37a6d0 */
    { esi = (u32)(0x37A6D0u); }
    /* 002046B7: mov edi, 0x10 */
    { edi = (u32)(0x10u); }
    /* 002046BC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002046C0:;
    /* 002046C0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2046C5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002046C5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002046C8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002046C9: jne 0x2046c0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002046C0; } }
    /* 002046CB: push 0x20e330 */
    { u32 v = 0x20E330u; esp -= 4; W32(esp, v); }
    /* 002046D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2046D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002046D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002046D8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002046D9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002046DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002046E0(void) {
    REGS_IN;
L_002046E0:;
    /* 002046E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002046E1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002046E2: mov esi, 0x37a7d0 */
    { esi = (u32)(0x37A7D0u); }
    /* 002046E7: mov edi, 2 */
    { edi = (u32)(0x2u); }
    /* 002046EC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002046F0:;
    /* 002046F0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2046F5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002046F5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002046F8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002046F9: jne 0x2046f0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002046F0; } }
    /* 002046FB: push 0x20e360 */
    { u32 v = 0x20E360u; esp -= 4; W32(esp, v); }
    /* 00204700: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204705u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204705: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204708: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204709: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020470A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204710(void) {
    REGS_IN;
L_00204710:;
    /* 00204710: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204711: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204712: mov esi, 0x37a7f0 */
    { esi = (u32)(0x37A7F0u); }
    /* 00204717: mov edi, 0xb */
    { edi = (u32)(0xBu); }
    /* 0020471C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204720:;
    /* 00204720: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204725u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204725: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204728: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204729: jne 0x204720 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204720; } }
    /* 0020472B: push 0x20e390 */
    { u32 v = 0x20E390u; esp -= 4; W32(esp, v); }
    /* 00204730: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204735u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204735: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204738: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204739: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020473A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204740(void) {
    REGS_IN;
L_00204740:;
    /* 00204740: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204741: mov esi, 0x37a8a0 */
    { esi = (u32)(0x37A8A0u); }
    /* 00204746: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20474Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020474B: push 0x20e3c0 */
    { u32 v = 0x20E3C0u; esp -= 4; W32(esp, v); }
    /* 00204750: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204755u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204755: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204758: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204759: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204760(void) {
    REGS_IN;
L_00204760:;
    /* 00204760: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204761: mov esi, 0x37a8b0 */
    { esi = (u32)(0x37A8B0u); }
    /* 00204766: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20476Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020476B: push 0x20e3d0 */
    { u32 v = 0x20E3D0u; esp -= 4; W32(esp, v); }
    /* 00204770: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204775u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204775: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204778: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204779: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204780(void) {
    REGS_IN;
L_00204780:;
    /* 00204780: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204781: mov esi, 0x37a8c0 */
    { esi = (u32)(0x37A8C0u); }
    /* 00204786: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20478Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020478B: push 0x20e3e0 */
    { u32 v = 0x20E3E0u; esp -= 4; W32(esp, v); }
    /* 00204790: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204795u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204795: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204798: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204799: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002047A0(void) {
    REGS_IN;
L_002047A0:;
    /* 002047A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002047A1: mov esi, 0x37a8d0 */
    { esi = (u32)(0x37A8D0u); }
    /* 002047A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2047ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002047AB: push 0x20e3f0 */
    { u32 v = 0x20E3F0u; esp -= 4; W32(esp, v); }
    /* 002047B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2047B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002047B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002047B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002047B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002047C0(void) {
    REGS_IN;
L_002047C0:;
    /* 002047C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002047C1: mov esi, 0x37a8e0 */
    { esi = (u32)(0x37A8E0u); }
    /* 002047C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2047CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002047CB: push 0x20e400 */
    { u32 v = 0x20E400u; esp -= 4; W32(esp, v); }
    /* 002047D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2047D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002047D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002047D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002047D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002047E0(void) {
    REGS_IN;
L_002047E0:;
    /* 002047E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002047E1: mov esi, 0x37a8f0 */
    { esi = (u32)(0x37A8F0u); }
    /* 002047E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2047EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002047EB: push 0x20e410 */
    { u32 v = 0x20E410u; esp -= 4; W32(esp, v); }
    /* 002047F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2047F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002047F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002047F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002047F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204800(void) {
    REGS_IN;
L_00204800:;
    /* 00204800: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204801: mov esi, 0x37a900 */
    { esi = (u32)(0x37A900u); }
    /* 00204806: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20480Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020480B: push 0x20e420 */
    { u32 v = 0x20E420u; esp -= 4; W32(esp, v); }
    /* 00204810: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204815u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204815: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204818: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204819: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204820(void) {
    REGS_IN;
L_00204820:;
    /* 00204820: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204821: mov esi, 0x37a910 */
    { esi = (u32)(0x37A910u); }
    /* 00204826: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20482Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020482B: push 0x20e430 */
    { u32 v = 0x20E430u; esp -= 4; W32(esp, v); }
    /* 00204830: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204835u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204835: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204838: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204839: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204840(void) {
    REGS_IN;
L_00204840:;
    /* 00204840: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204841: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204842: mov esi, 0x37a920 */
    { esi = (u32)(0x37A920u); }
    /* 00204847: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020484C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204850:;
    /* 00204850: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204855u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204855: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204858: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204859: jne 0x204850 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204850; } }
    /* 0020485B: push 0x20e440 */
    { u32 v = 0x20E440u; esp -= 4; W32(esp, v); }
    /* 00204860: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204865u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204865: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204868: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204869: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020486A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204870(void) {
    REGS_IN;
L_00204870:;
    /* 00204870: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204871: mov esi, 0x37a950 */
    { esi = (u32)(0x37A950u); }
    /* 00204876: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20487Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020487B: push 0x20e470 */
    { u32 v = 0x20E470u; esp -= 4; W32(esp, v); }
    /* 00204880: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204885u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204885: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204888: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204889: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204890(void) {
    REGS_IN;
L_00204890:;
    /* 00204890: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204891: mov esi, 0x37a960 */
    { esi = (u32)(0x37A960u); }
    /* 00204896: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20489Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020489B: push 0x20e480 */
    { u32 v = 0x20E480u; esp -= 4; W32(esp, v); }
    /* 002048A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2048A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002048A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002048A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002048A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002048B0(void) {
    REGS_IN;
L_002048B0:;
    /* 002048B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002048B1: mov esi, 0x37a970 */
    { esi = (u32)(0x37A970u); }
    /* 002048B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2048BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002048BB: push 0x20e490 */
    { u32 v = 0x20E490u; esp -= 4; W32(esp, v); }
    /* 002048C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2048C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002048C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002048C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002048C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002048D0(void) {
    REGS_IN;
L_002048D0:;
    /* 002048D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002048D1: mov esi, 0x37a980 */
    { esi = (u32)(0x37A980u); }
    /* 002048D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2048DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002048DB: push 0x20e4a0 */
    { u32 v = 0x20E4A0u; esp -= 4; W32(esp, v); }
    /* 002048E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2048E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002048E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002048E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002048E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002048F0(void) {
    REGS_IN;
L_002048F0:;
    /* 002048F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002048F1: mov esi, 0x37a990 */
    { esi = (u32)(0x37A990u); }
    /* 002048F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2048FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002048FB: push 0x20e4b0 */
    { u32 v = 0x20E4B0u; esp -= 4; W32(esp, v); }
    /* 00204900: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204905u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204905: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204908: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204909: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204910(void) {
    REGS_IN;
L_00204910:;
    /* 00204910: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204911: mov esi, 0x37a9a0 */
    { esi = (u32)(0x37A9A0u); }
    /* 00204916: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20491Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020491B: push 0x20e4c0 */
    { u32 v = 0x20E4C0u; esp -= 4; W32(esp, v); }
    /* 00204920: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204925u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204925: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204928: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204929: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204930(void) {
    REGS_IN;
L_00204930:;
    /* 00204930: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204931: mov esi, 0x37a9b0 */
    { esi = (u32)(0x37A9B0u); }
    /* 00204936: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20493Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020493B: push 0x20e4d0 */
    { u32 v = 0x20E4D0u; esp -= 4; W32(esp, v); }
    /* 00204940: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204945u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204945: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204948: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204949: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204950(void) {
    REGS_IN;
L_00204950:;
    /* 00204950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204951: mov esi, 0x37a9c0 */
    { esi = (u32)(0x37A9C0u); }
    /* 00204956: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20495Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020495B: push 0x20e4e0 */
    { u32 v = 0x20E4E0u; esp -= 4; W32(esp, v); }
    /* 00204960: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204965u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204965: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204968: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204969: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204970(void) {
    REGS_IN;
L_00204970:;
    /* 00204970: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204971: mov esi, 0x37a9d0 */
    { esi = (u32)(0x37A9D0u); }
    /* 00204976: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20497Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020497B: push 0x20e4f0 */
    { u32 v = 0x20E4F0u; esp -= 4; W32(esp, v); }
    /* 00204980: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204985u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204985: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204988: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204989: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204990(void) {
    REGS_IN;
L_00204990:;
    /* 00204990: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204991: mov esi, 0x37a9e0 */
    { esi = (u32)(0x37A9E0u); }
    /* 00204996: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20499Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020499B: push 0x20e500 */
    { u32 v = 0x20E500u; esp -= 4; W32(esp, v); }
    /* 002049A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2049A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002049A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002049A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002049A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002049B0(void) {
    REGS_IN;
L_002049B0:;
    /* 002049B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002049B1: mov esi, 0x37a9f0 */
    { esi = (u32)(0x37A9F0u); }
    /* 002049B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2049BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002049BB: push 0x20e510 */
    { u32 v = 0x20E510u; esp -= 4; W32(esp, v); }
    /* 002049C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2049C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002049C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002049C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002049C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002049D0(void) {
    REGS_IN;
L_002049D0:;
    /* 002049D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002049D1: mov esi, 0x37aa00 */
    { esi = (u32)(0x37AA00u); }
    /* 002049D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2049DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002049DB: push 0x20e520 */
    { u32 v = 0x20E520u; esp -= 4; W32(esp, v); }
    /* 002049E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2049E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002049E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002049E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002049E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002049F0(void) {
    REGS_IN;
L_002049F0:;
    /* 002049F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002049F1: mov esi, 0x37aa10 */
    { esi = (u32)(0x37AA10u); }
    /* 002049F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2049FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002049FB: push 0x20e530 */
    { u32 v = 0x20E530u; esp -= 4; W32(esp, v); }
    /* 00204A00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204A05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204A05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204A08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204A09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204A10(void) {
    REGS_IN;
L_00204A10:;
    /* 00204A10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204A11: mov esi, 0x37aa20 */
    { esi = (u32)(0x37AA20u); }
    /* 00204A16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204A1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204A1B: push 0x20e540 */
    { u32 v = 0x20E540u; esp -= 4; W32(esp, v); }
    /* 00204A20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204A25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204A25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204A28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204A29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204A30(void) {
    REGS_IN;
L_00204A30:;
    /* 00204A30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204A31: mov esi, 0x37aa30 */
    { esi = (u32)(0x37AA30u); }
    /* 00204A36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204A3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204A3B: push 0x20e550 */
    { u32 v = 0x20E550u; esp -= 4; W32(esp, v); }
    /* 00204A40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204A45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204A45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204A48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204A49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204A50(void) {
    REGS_IN;
L_00204A50:;
    /* 00204A50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204A51: mov esi, 0x37aa40 */
    { esi = (u32)(0x37AA40u); }
    /* 00204A56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204A5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204A5B: push 0x20e560 */
    { u32 v = 0x20E560u; esp -= 4; W32(esp, v); }
    /* 00204A60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204A65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204A65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204A68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204A69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204A70(void) {
    REGS_IN;
L_00204A70:;
    /* 00204A70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204A71: mov esi, 0x37aa50 */
    { esi = (u32)(0x37AA50u); }
    /* 00204A76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204A7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204A7B: push 0x20e570 */
    { u32 v = 0x20E570u; esp -= 4; W32(esp, v); }
    /* 00204A80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204A85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204A85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204A88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204A89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204A90(void) {
    REGS_IN;
L_00204A90:;
    /* 00204A90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204A91: mov esi, 0x37aa60 */
    { esi = (u32)(0x37AA60u); }
    /* 00204A96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204A9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204A9B: push 0x20e580 */
    { u32 v = 0x20E580u; esp -= 4; W32(esp, v); }
    /* 00204AA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204AA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204AA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204AA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204AA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204AB0(void) {
    REGS_IN;
L_00204AB0:;
    /* 00204AB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204AB1: mov esi, 0x37aa70 */
    { esi = (u32)(0x37AA70u); }
    /* 00204AB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204ABBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204ABB: push 0x20e590 */
    { u32 v = 0x20E590u; esp -= 4; W32(esp, v); }
    /* 00204AC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204AC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204AC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204AC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204AC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204AD0(void) {
    REGS_IN;
L_00204AD0:;
    /* 00204AD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204AD1: mov esi, 0x37aa80 */
    { esi = (u32)(0x37AA80u); }
    /* 00204AD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204ADBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204ADB: push 0x20e5a0 */
    { u32 v = 0x20E5A0u; esp -= 4; W32(esp, v); }
    /* 00204AE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204AE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204AE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204AE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204AE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204AF0(void) {
    REGS_IN;
L_00204AF0:;
    /* 00204AF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204AF1: mov esi, 0x37aa90 */
    { esi = (u32)(0x37AA90u); }
    /* 00204AF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204AFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204AFB: push 0x20e5b0 */
    { u32 v = 0x20E5B0u; esp -= 4; W32(esp, v); }
    /* 00204B00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204B05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204B05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204B08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204B09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204B10(void) {
    REGS_IN;
L_00204B10:;
    /* 00204B10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204B11: mov esi, 0x37aaa0 */
    { esi = (u32)(0x37AAA0u); }
    /* 00204B16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204B1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204B1B: push 0x20e5c0 */
    { u32 v = 0x20E5C0u; esp -= 4; W32(esp, v); }
    /* 00204B20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204B25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204B25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204B28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204B29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204B30(void) {
    REGS_IN;
L_00204B30:;
    /* 00204B30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204B31: mov esi, 0x37aab0 */
    { esi = (u32)(0x37AAB0u); }
    /* 00204B36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204B3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204B3B: push 0x20e5d0 */
    { u32 v = 0x20E5D0u; esp -= 4; W32(esp, v); }
    /* 00204B40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204B45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204B45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204B48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204B49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204B50(void) {
    REGS_IN;
L_00204B50:;
    /* 00204B50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204B51: mov esi, 0x37aac0 */
    { esi = (u32)(0x37AAC0u); }
    /* 00204B56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204B5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204B5B: push 0x20e5e0 */
    { u32 v = 0x20E5E0u; esp -= 4; W32(esp, v); }
    /* 00204B60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204B65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204B65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204B68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204B69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204B70(void) {
    REGS_IN;
L_00204B70:;
    /* 00204B70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204B71: mov esi, 0x37aad0 */
    { esi = (u32)(0x37AAD0u); }
    /* 00204B76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204B7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204B7B: push 0x20e5f0 */
    { u32 v = 0x20E5F0u; esp -= 4; W32(esp, v); }
    /* 00204B80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204B85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204B85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204B88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204B89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204B90(void) {
    REGS_IN;
L_00204B90:;
    /* 00204B90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204B91: mov esi, 0x37aae0 */
    { esi = (u32)(0x37AAE0u); }
    /* 00204B96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204B9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204B9B: push 0x20e600 */
    { u32 v = 0x20E600u; esp -= 4; W32(esp, v); }
    /* 00204BA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204BA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204BA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204BA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204BA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204BB0(void) {
    REGS_IN;
L_00204BB0:;
    /* 00204BB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204BB1: mov esi, 0x37aaf0 */
    { esi = (u32)(0x37AAF0u); }
    /* 00204BB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204BBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204BBB: push 0x20e610 */
    { u32 v = 0x20E610u; esp -= 4; W32(esp, v); }
    /* 00204BC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204BC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204BC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204BC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204BC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204BD0(void) {
    REGS_IN;
L_00204BD0:;
    /* 00204BD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204BD1: mov esi, 0x37ab00 */
    { esi = (u32)(0x37AB00u); }
    /* 00204BD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204BDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204BDB: push 0x20e620 */
    { u32 v = 0x20E620u; esp -= 4; W32(esp, v); }
    /* 00204BE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204BE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204BE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204BE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204BE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204BF0(void) {
    REGS_IN;
L_00204BF0:;
    /* 00204BF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204BF1: mov esi, 0x37ab10 */
    { esi = (u32)(0x37AB10u); }
    /* 00204BF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204BFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204BFB: push 0x20e630 */
    { u32 v = 0x20E630u; esp -= 4; W32(esp, v); }
    /* 00204C00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204C05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204C05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204C09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204C10(void) {
    REGS_IN;
L_00204C10:;
    /* 00204C10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204C11: mov esi, 0x37ab20 */
    { esi = (u32)(0x37AB20u); }
    /* 00204C16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204C1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204C1B: push 0x20e640 */
    { u32 v = 0x20E640u; esp -= 4; W32(esp, v); }
    /* 00204C20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204C25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204C25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204C29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204C30(void) {
    REGS_IN;
L_00204C30:;
    /* 00204C30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204C31: mov esi, 0x37ab30 */
    { esi = (u32)(0x37AB30u); }
    /* 00204C36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204C3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204C3B: push 0x20e650 */
    { u32 v = 0x20E650u; esp -= 4; W32(esp, v); }
    /* 00204C40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204C45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204C45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204C49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204C50(void) {
    REGS_IN;
L_00204C50:;
    /* 00204C50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204C51: mov esi, 0x37ab40 */
    { esi = (u32)(0x37AB40u); }
    /* 00204C56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204C5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204C5B: push 0x20e660 */
    { u32 v = 0x20E660u; esp -= 4; W32(esp, v); }
    /* 00204C60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204C65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204C65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204C69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204C70(void) {
    REGS_IN;
L_00204C70:;
    /* 00204C70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204C71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204C72: mov esi, 0x37ab50 */
    { esi = (u32)(0x37AB50u); }
    /* 00204C77: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00204C7C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204C80:;
    /* 00204C80: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204C85u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204C85: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C88: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204C89: jne 0x204c80 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204C80; } }
    /* 00204C8B: push 0x20e670 */
    { u32 v = 0x20E670u; esp -= 4; W32(esp, v); }
    /* 00204C90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204C95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204C95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204C98: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204C99: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204C9A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204CA0(void) {
    REGS_IN;
L_00204CA0:;
    /* 00204CA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204CA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204CA2: mov esi, 0x37aba0 */
    { esi = (u32)(0x37ABA0u); }
    /* 00204CA7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00204CAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204CB0:;
    /* 00204CB0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204CB5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204CB5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204CB8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204CB9: jne 0x204cb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204CB0; } }
    /* 00204CBB: push 0x20e6a0 */
    { u32 v = 0x20E6A0u; esp -= 4; W32(esp, v); }
    /* 00204CC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204CC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204CC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204CC8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204CC9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204CCA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204CD0(void) {
    REGS_IN;
L_00204CD0:;
    /* 00204CD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204CD1: mov esi, 0x37abf0 */
    { esi = (u32)(0x37ABF0u); }
    /* 00204CD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204CDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204CDB: push 0x20e6d0 */
    { u32 v = 0x20E6D0u; esp -= 4; W32(esp, v); }
    /* 00204CE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204CE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204CE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204CE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204CE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204CF0(void) {
    REGS_IN;
L_00204CF0:;
    /* 00204CF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204CF1: mov esi, 0x37ac00 */
    { esi = (u32)(0x37AC00u); }
    /* 00204CF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204CFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204CFB: push 0x20e6e0 */
    { u32 v = 0x20E6E0u; esp -= 4; W32(esp, v); }
    /* 00204D00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204D05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204D05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204D09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204D10(void) {
    REGS_IN;
L_00204D10:;
    /* 00204D10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204D11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204D12: mov esi, 0x37ac10 */
    { esi = (u32)(0x37AC10u); }
    /* 00204D17: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00204D1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204D20:;
    /* 00204D20: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204D25u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204D25: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D28: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204D29: jne 0x204d20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204D20; } }
    /* 00204D2B: push 0x20e6f0 */
    { u32 v = 0x20E6F0u; esp -= 4; W32(esp, v); }
    /* 00204D30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204D35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204D35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D38: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204D39: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204D3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204D40(void) {
    REGS_IN;
L_00204D40:;
    /* 00204D40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204D41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00204D42: mov esi, 0x37ac60 */
    { esi = (u32)(0x37AC60u); }
    /* 00204D47: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00204D4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00204D50:;
    /* 00204D50: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204D55u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204D55: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D58: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00204D59: jne 0x204d50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00204D50; } }
    /* 00204D5B: push 0x20e720 */
    { u32 v = 0x20E720u; esp -= 4; W32(esp, v); }
    /* 00204D60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204D65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204D65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D68: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00204D69: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204D6A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204D70(void) {
    REGS_IN;
L_00204D70:;
    /* 00204D70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204D71: mov esi, 0x37acb0 */
    { esi = (u32)(0x37ACB0u); }
    /* 00204D76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204D7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204D7B: push 0x20e750 */
    { u32 v = 0x20E750u; esp -= 4; W32(esp, v); }
    /* 00204D80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204D85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204D85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204D88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204D89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204D90(void) {
    REGS_IN;
L_00204D90:;
    /* 00204D90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204D91: mov esi, 0x37acc0 */
    { esi = (u32)(0x37ACC0u); }
    /* 00204D96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204D9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204D9B: push 0x20e760 */
    { u32 v = 0x20E760u; esp -= 4; W32(esp, v); }
    /* 00204DA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204DA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204DA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204DA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204DA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204DB0(void) {
    REGS_IN;
L_00204DB0:;
    /* 00204DB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204DB1: mov esi, 0x37acd0 */
    { esi = (u32)(0x37ACD0u); }
    /* 00204DB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204DBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204DBB: push 0x20e770 */
    { u32 v = 0x20E770u; esp -= 4; W32(esp, v); }
    /* 00204DC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204DC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204DC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204DC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204DC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204DD0(void) {
    REGS_IN;
L_00204DD0:;
    /* 00204DD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204DD1: mov esi, 0x37ace0 */
    { esi = (u32)(0x37ACE0u); }
    /* 00204DD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204DDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204DDB: push 0x20e780 */
    { u32 v = 0x20E780u; esp -= 4; W32(esp, v); }
    /* 00204DE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204DE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204DE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204DE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204DE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204DF0(void) {
    REGS_IN;
L_00204DF0:;
    /* 00204DF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204DF1: mov esi, 0x37acf0 */
    { esi = (u32)(0x37ACF0u); }
    /* 00204DF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204DFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204DFB: push 0x20e790 */
    { u32 v = 0x20E790u; esp -= 4; W32(esp, v); }
    /* 00204E00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204E05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204E05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204E08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204E09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204E10(void) {
    REGS_IN;
L_00204E10:;
    /* 00204E10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204E11: mov esi, 0x37ad00 */
    { esi = (u32)(0x37AD00u); }
    /* 00204E16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204E1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204E1B: push 0x20e7a0 */
    { u32 v = 0x20E7A0u; esp -= 4; W32(esp, v); }
    /* 00204E20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204E25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204E25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204E28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204E29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204E30(void) {
    REGS_IN;
L_00204E30:;
    /* 00204E30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204E31: mov esi, 0x37ad10 */
    { esi = (u32)(0x37AD10u); }
    /* 00204E36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204E3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204E3B: push 0x20e7b0 */
    { u32 v = 0x20E7B0u; esp -= 4; W32(esp, v); }
    /* 00204E40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204E45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204E45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204E48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204E49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204E50(void) {
    REGS_IN;
L_00204E50:;
    /* 00204E50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204E51: mov esi, 0x37ad20 */
    { esi = (u32)(0x37AD20u); }
    /* 00204E56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204E5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204E5B: push 0x20e7c0 */
    { u32 v = 0x20E7C0u; esp -= 4; W32(esp, v); }
    /* 00204E60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204E65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204E65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204E68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204E69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204E70(void) {
    REGS_IN;
L_00204E70:;
    /* 00204E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204E71: mov esi, 0x37ad30 */
    { esi = (u32)(0x37AD30u); }
    /* 00204E76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204E7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204E7B: push 0x20e7d0 */
    { u32 v = 0x20E7D0u; esp -= 4; W32(esp, v); }
    /* 00204E80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204E85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204E85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204E88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204E89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204E90(void) {
    REGS_IN;
L_00204E90:;
    /* 00204E90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204E91: mov esi, 0x37ad40 */
    { esi = (u32)(0x37AD40u); }
    /* 00204E96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204E9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204E9B: push 0x20e7e0 */
    { u32 v = 0x20E7E0u; esp -= 4; W32(esp, v); }
    /* 00204EA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204EA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204EA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204EA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204EA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204EB0(void) {
    REGS_IN;
L_00204EB0:;
    /* 00204EB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204EB1: mov esi, 0x37ad50 */
    { esi = (u32)(0x37AD50u); }
    /* 00204EB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204EBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204EBB: push 0x20e7f0 */
    { u32 v = 0x20E7F0u; esp -= 4; W32(esp, v); }
    /* 00204EC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204EC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204EC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204EC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204EC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204ED0(void) {
    REGS_IN;
L_00204ED0:;
    /* 00204ED0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204ED1: mov esi, 0x37ad60 */
    { esi = (u32)(0x37AD60u); }
    /* 00204ED6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204EDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204EDB: push 0x20e800 */
    { u32 v = 0x20E800u; esp -= 4; W32(esp, v); }
    /* 00204EE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204EE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204EE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204EE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204EE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204EF0(void) {
    REGS_IN;
L_00204EF0:;
    /* 00204EF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204EF1: mov esi, 0x37ad70 */
    { esi = (u32)(0x37AD70u); }
    /* 00204EF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204EFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204EFB: push 0x20e810 */
    { u32 v = 0x20E810u; esp -= 4; W32(esp, v); }
    /* 00204F00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204F05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204F05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204F08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204F09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204F10(void) {
    REGS_IN;
L_00204F10:;
    /* 00204F10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204F11: mov esi, 0x37ad80 */
    { esi = (u32)(0x37AD80u); }
    /* 00204F16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204F1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204F1B: push 0x20e820 */
    { u32 v = 0x20E820u; esp -= 4; W32(esp, v); }
    /* 00204F20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204F25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204F25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204F28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204F29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204F30(void) {
    REGS_IN;
L_00204F30:;
    /* 00204F30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204F31: mov esi, 0x37ad90 */
    { esi = (u32)(0x37AD90u); }
    /* 00204F36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204F3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204F3B: push 0x20e830 */
    { u32 v = 0x20E830u; esp -= 4; W32(esp, v); }
    /* 00204F40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204F45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204F45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204F48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204F49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204F50(void) {
    REGS_IN;
L_00204F50:;
    /* 00204F50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204F51: mov esi, 0x37ada0 */
    { esi = (u32)(0x37ADA0u); }
    /* 00204F56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204F5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204F5B: push 0x20e840 */
    { u32 v = 0x20E840u; esp -= 4; W32(esp, v); }
    /* 00204F60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204F65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204F65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204F68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204F69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204F70(void) {
    REGS_IN;
L_00204F70:;
    /* 00204F70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204F71: mov esi, 0x37adb0 */
    { esi = (u32)(0x37ADB0u); }
    /* 00204F76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204F7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204F7B: push 0x20e850 */
    { u32 v = 0x20E850u; esp -= 4; W32(esp, v); }
    /* 00204F80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204F85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204F85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204F88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204F89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204F90(void) {
    REGS_IN;
L_00204F90:;
    /* 00204F90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204F91: mov esi, 0x37adc0 */
    { esi = (u32)(0x37ADC0u); }
    /* 00204F96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204F9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204F9B: push 0x20e860 */
    { u32 v = 0x20E860u; esp -= 4; W32(esp, v); }
    /* 00204FA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204FA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204FA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204FA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204FA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204FB0(void) {
    REGS_IN;
L_00204FB0:;
    /* 00204FB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204FB1: mov esi, 0x37add0 */
    { esi = (u32)(0x37ADD0u); }
    /* 00204FB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204FBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204FBB: push 0x20e870 */
    { u32 v = 0x20E870u; esp -= 4; W32(esp, v); }
    /* 00204FC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204FC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204FC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204FC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204FC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204FD0(void) {
    REGS_IN;
L_00204FD0:;
    /* 00204FD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204FD1: mov esi, 0x37ade0 */
    { esi = (u32)(0x37ADE0u); }
    /* 00204FD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204FDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204FDB: push 0x20e880 */
    { u32 v = 0x20E880u; esp -= 4; W32(esp, v); }
    /* 00204FE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x204FE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00204FE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00204FE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00204FE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00204FF0(void) {
    REGS_IN;
L_00204FF0:;
    /* 00204FF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00204FF1: mov esi, 0x37adf0 */
    { esi = (u32)(0x37ADF0u); }
    /* 00204FF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x204FFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00204FFB: push 0x20e890 */
    { u32 v = 0x20E890u; esp -= 4; W32(esp, v); }
    /* 00205000: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205005u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205005: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205008: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205009: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205010(void) {
    REGS_IN;
L_00205010:;
    /* 00205010: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205011: mov esi, 0x37ae00 */
    { esi = (u32)(0x37AE00u); }
    /* 00205016: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20501Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020501B: push 0x20e8a0 */
    { u32 v = 0x20E8A0u; esp -= 4; W32(esp, v); }
    /* 00205020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205028: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205029: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205030(void) {
    REGS_IN;
L_00205030:;
    /* 00205030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205031: mov esi, 0x37ae10 */
    { esi = (u32)(0x37AE10u); }
    /* 00205036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20503Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020503B: push 0x20e8b0 */
    { u32 v = 0x20E8B0u; esp -= 4; W32(esp, v); }
    /* 00205040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205050(void) {
    REGS_IN;
L_00205050:;
    /* 00205050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205051: mov esi, 0x37ae20 */
    { esi = (u32)(0x37AE20u); }
    /* 00205056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20505Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020505B: push 0x20e8c0 */
    { u32 v = 0x20E8C0u; esp -= 4; W32(esp, v); }
    /* 00205060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205070(void) {
    REGS_IN;
L_00205070:;
    /* 00205070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205071: mov esi, 0x37ae30 */
    { esi = (u32)(0x37AE30u); }
    /* 00205076: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20507Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020507B: push 0x20e8d0 */
    { u32 v = 0x20E8D0u; esp -= 4; W32(esp, v); }
    /* 00205080: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205085u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205085: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205088: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205089: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205090(void) {
    REGS_IN;
L_00205090:;
    /* 00205090: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205091: mov esi, 0x37ae40 */
    { esi = (u32)(0x37AE40u); }
    /* 00205096: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20509Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020509B: push 0x20e8e0 */
    { u32 v = 0x20E8E0u; esp -= 4; W32(esp, v); }
    /* 002050A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2050A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002050A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002050A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002050A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002050B0(void) {
    REGS_IN;
L_002050B0:;
    /* 002050B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002050B1: mov esi, 0x37ae50 */
    { esi = (u32)(0x37AE50u); }
    /* 002050B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2050BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002050BB: push 0x20e8f0 */
    { u32 v = 0x20E8F0u; esp -= 4; W32(esp, v); }
    /* 002050C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2050C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002050C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002050C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002050C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002050D0(void) {
    REGS_IN;
L_002050D0:;
    /* 002050D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002050D1: mov esi, 0x37ae60 */
    { esi = (u32)(0x37AE60u); }
    /* 002050D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2050DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002050DB: push 0x20e900 */
    { u32 v = 0x20E900u; esp -= 4; W32(esp, v); }
    /* 002050E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2050E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002050E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002050E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002050E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002050F0(void) {
    REGS_IN;
L_002050F0:;
    /* 002050F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002050F1: mov esi, 0x37ae70 */
    { esi = (u32)(0x37AE70u); }
    /* 002050F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2050FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002050FB: push 0x20e910 */
    { u32 v = 0x20E910u; esp -= 4; W32(esp, v); }
    /* 00205100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205110(void) {
    REGS_IN;
L_00205110:;
    /* 00205110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205111: mov esi, 0x37ae80 */
    { esi = (u32)(0x37AE80u); }
    /* 00205116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20511Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020511B: push 0x20e920 */
    { u32 v = 0x20E920u; esp -= 4; W32(esp, v); }
    /* 00205120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205130(void) {
    REGS_IN;
L_00205130:;
    /* 00205130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205131: mov esi, 0x37ae90 */
    { esi = (u32)(0x37AE90u); }
    /* 00205136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20513Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020513B: push 0x20e930 */
    { u32 v = 0x20E930u; esp -= 4; W32(esp, v); }
    /* 00205140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205150(void) {
    REGS_IN;
L_00205150:;
    /* 00205150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205151: mov esi, 0x37aea0 */
    { esi = (u32)(0x37AEA0u); }
    /* 00205156: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20515Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020515B: push 0x20e940 */
    { u32 v = 0x20E940u; esp -= 4; W32(esp, v); }
    /* 00205160: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205165u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205165: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205168: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205169: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205170(void) {
    REGS_IN;
L_00205170:;
    /* 00205170: push 0x20e950 */
    { u32 v = 0x20E950u; esp -= 4; W32(esp, v); }
    /* 00205175: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20517Au); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020517A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020517B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205180(void) {
    REGS_IN;
L_00205180:;
    /* 00205180: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00205186: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00205188: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205189: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020518F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00205195: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205197: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205199: jne 0x2051a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002051A2; } }
    /* 0020519B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002051A1: int3  */
    { SYNC_OUT; x86_int(0x2051A1u, 3); SYNC_IN; }
L_002051A2:;
    /* 002051A2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002051A4: mov dword ptr [0x37aeb4], edx */
    { W32((u32)(0x37AEB4u), (u32)(edx)); }
    /* 002051AA: mov dword ptr [0x37aeb8], edx */
    { W32((u32)(0x37AEB8u), (u32)(edx)); }
    /* 002051B0: mov dword ptr [0x37aebc], eax */
    { W32((u32)(0x37AEBCu), (u32)(eax)); }
    /* 002051B5: jne 0x2051be */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002051BE; } }
    /* 002051B7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002051BD: int3  */
    { SYNC_OUT; x86_int(0x2051BDu, 3); SYNC_IN; }
L_002051BE:;
    /* 002051BE: push 0x20e970 */
    { u32 v = 0x20E970u; esp -= 4; W32(esp, v); }
    /* 002051C3: mov dword ptr [0x37aec0], edx */
    { W32((u32)(0x37AEC0u), (u32)(edx)); }
    /* 002051C9: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2051CEu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002051CE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002051CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002051D0(void) {
    REGS_IN;
L_002051D0:;
    /* 002051D0: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 002051D6: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002051D8: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002051D9: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 002051DF: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 002051E5: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002051E7: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002051E9: jne 0x2051f2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002051F2; } }
    /* 002051EB: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002051F1: int3  */
    { SYNC_OUT; x86_int(0x2051F1u, 3); SYNC_IN; }
L_002051F2:;
    /* 002051F2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002051F4: mov dword ptr [0x37aec4], edx */
    { W32((u32)(0x37AEC4u), (u32)(edx)); }
    SYNC_OUT; f_002051FA(); return;
}

void f_002051FA(void) {
    REGS_IN;
L_002051FA:;
    /* 002051FA: mov dword ptr [0x37aec8], edx */
    { W32((u32)(0x37AEC8u), (u32)(edx)); }
    /* 00205200: mov dword ptr [0x37aecc], eax */
    { W32((u32)(0x37AECCu), (u32)(eax)); }
    /* 00205205: jne 0x20520e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020520E; } }
    /* 00205207: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 0020520D: int3  */
    { SYNC_OUT; x86_int(0x20520Du, 3); SYNC_IN; }
L_0020520E:;
    /* 0020520E: push 0x20e980 */
    { u32 v = 0x20E980u; esp -= 4; W32(esp, v); }
    /* 00205213: mov dword ptr [0x37aed0], edx */
    { W32((u32)(0x37AED0u), (u32)(edx)); }
    /* 00205219: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20521Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020521E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020521F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205220(void) {
    REGS_IN;
L_00205220:;
    /* 00205220: mov eax, 0x37aed8 */
    { eax = (u32)(0x37AED8u); }
    /* 00205225: mov ecx, 0x30 */
    { ecx = (u32)(0x30u); }
    /* 0020522A: or edx, 0xffffffff */
    { u32 a = edx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020522D: lea ecx, [ecx] */
    { ecx = (u32)((u32)(ecx)); }
L_00205230:;
    /* 00205230: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 00205232: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 00205235: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205238: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205239: jne 0x205230 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00205230; } }
    /* 0020523B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205240(void) {
    REGS_IN;
L_00205240:;
    /* 00205240: mov eax, 0x37b058 */
    { eax = (u32)(0x37B058u); }
    /* 00205245: mov ecx, 0x90 */
    { ecx = (u32)(0x90u); }
    /* 0020524A: or edx, 0xffffffff */
    { u32 a = edx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020524D: lea ecx, [ecx] */
    { ecx = (u32)((u32)(ecx)); }
L_00205250:;
    /* 00205250: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 00205252: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 00205255: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205258: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205259: jne 0x205250 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00205250; } }
    /* 0020525B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205260(void) {
    REGS_IN;
L_00205260:;
    /* 00205260: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00205261: mov eax, dword ptr [0x372dd0] */
    { eax = (u32)(R32((u32)(0x372DD0u))); }
    /* 00205266: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00205268: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205269: mov dword ptr [0x372dd0], eax */
    { W32((u32)(0x372DD0u), (u32)(eax)); }
    /* 0020526E: cmp ecx, dword ptr [0x329164] */
    { u32 a = ecx, b = R32((u32)(0x329164u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205274: mov dword ptr [esp], ecx */
    { W32((u32)(esp), (u32)(ecx)); }
    /* 00205277: jne 0x205281 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00205281; } }
    /* 00205279: mov byte ptr [0], 0 */
    { W8((u32)(0x0u), (u8)(0x0u)); }
    /* 00205280: int3  */
    { SYNC_OUT; x86_int(0x205280u, 3); SYNC_IN; }
L_00205281:;
    /* 00205281: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205282: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00205283: lea eax, [esp + 8] */
    { eax = (u32)((u32)(esp + 0x8u)); }
    /* 00205287: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020528C: mov esi, 0x37b4d8 */
    { esi = (u32)(0x37B4D8u); }
    /* 00205291: call 0x16d7f0 */
    { esp -= 4; W32(esp, 0x205296u); SYNC_OUT; f_0016D7F0(); SYNC_IN; }
    /* 00205296: mov eax, dword ptr [0x37b4d8] */
    { eax = (u32)(R32((u32)(0x37B4D8u))); }
    /* 0020529B: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020529D: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0020529F: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 002052A2: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 002052A5: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 002052A8: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 002052AB: mov dword ptr [eax + 0x14], ecx */
    { W32((u32)(eax + 0x14u), (u32)(ecx)); }
    /* 002052AE: mov dword ptr [eax + 0x18], ecx */
    { W32((u32)(eax + 0x18u), (u32)(ecx)); }
    /* 002052B1: mov dword ptr [eax + 0x1c], ecx */
    { W32((u32)(eax + 0x1Cu), (u32)(ecx)); }
    /* 002052B4: mov dword ptr [eax + 0x20], ecx */
    { W32((u32)(eax + 0x20u), (u32)(ecx)); }
    /* 002052B7: add eax, 0x24 */
    { u32 a = eax, b = 0x24u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002052BA: push 0x20e990 */
    { u32 v = 0x20E990u; esp -= 4; W32(esp, v); }
    /* 002052BF: mov dword ptr [0x37b4dc], eax */
    { W32((u32)(0x37B4DCu), (u32)(eax)); }
    /* 002052C4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2052C9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002052C9: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002052CC: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002052CD: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002052CE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002052CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002052D0(void) {
    REGS_IN;
L_002052D0:;
    /* 002052D0: mov eax, 0x3c540 */
    { eax = (u32)(0x3C540u); }
    /* 002052D5: mov dword ptr [0x32f0d8], eax */
    { W32((u32)(0x32F0D8u), (u32)(eax)); }
    /* 002052DA: mov eax, 0x3c560 */
    { eax = (u32)(0x3C560u); }
    /* 002052DF: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002052E1: mov dword ptr [0x32f0e8], eax */
    { W32((u32)(0x32F0E8u), (u32)(eax)); }
    /* 002052E6: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002052E8: mov dword ptr [0x32f0dc], ecx */
    { W32((u32)(0x32F0DCu), (u32)(ecx)); }
    /* 002052EE: mov dword ptr [0x32f0e0], 0x2f3214 */
    { W32((u32)(0x32F0E0u), (u32)(0x2F3214u)); }
    /* 002052F8: mov dword ptr [0x32f0ec], ecx */
    { W32((u32)(0x32F0ECu), (u32)(ecx)); }
    /* 002052FE: mov dword ptr [0x32f0f0], ecx */
    { W32((u32)(0x32F0F0u), (u32)(ecx)); }
    /* 00205304: mov dword ptr [0x32f0f8], eax */
    { W32((u32)(0x32F0F8u), (u32)(eax)); }
    /* 00205309: mov dword ptr [0x32f0fc], ecx */
    { W32((u32)(0x32F0FCu), (u32)(ecx)); }
    /* 0020530F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205310(void) {
    REGS_IN;
L_00205310:;
    /* 00205310: push 0x37b4e8 */
    { u32 v = 0x37B4E8u; esp -= 4; W32(esp, v); }
    /* 00205315: mov eax, 0x32f0d0 */
    { eax = (u32)(0x32F0D0u); }
    /* 0020531A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20531Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020531F: push 0x20e9a0 */
    { u32 v = 0x20E9A0u; esp -= 4; W32(esp, v); }
    /* 00205324: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205329u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205329: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020532A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205330(void) {
    REGS_IN;
L_00205330:;
    /* 00205330: mov eax, 0x3d660 */
    { eax = (u32)(0x3D660u); }
    /* 00205335: mov dword ptr [0x32f108], eax */
    { W32((u32)(0x32F108u), (u32)(eax)); }
    /* 0020533A: mov eax, 0x3d7f0 */
    { eax = (u32)(0x3D7F0u); }
    /* 0020533F: mov dword ptr [0x32f118], eax */
    { W32((u32)(0x32F118u), (u32)(eax)); }
    /* 00205344: mov eax, 0x3d7d0 */
    { eax = (u32)(0x3D7D0u); }
    /* 00205349: mov dword ptr [0x32f128], eax */
    { W32((u32)(0x32F128u), (u32)(eax)); }
    /* 0020534E: mov eax, 0x3d7e0 */
    { eax = (u32)(0x3D7E0u); }
    /* 00205353: mov dword ptr [0x32f138], eax */
    { W32((u32)(0x32F138u), (u32)(eax)); }
    /* 00205358: mov eax, 0x3d910 */
    { eax = (u32)(0x3D910u); }
    /* 0020535D: mov dword ptr [0x32f148], eax */
    { W32((u32)(0x32F148u), (u32)(eax)); }
    /* 00205362: mov eax, 0x3dd10 */
    { eax = (u32)(0x3DD10u); }
    /* 00205367: mov dword ptr [0x32f158], eax */
    { W32((u32)(0x32F158u), (u32)(eax)); }
    /* 0020536C: mov eax, 0x3dd60 */
    { eax = (u32)(0x3DD60u); }
    /* 00205371: mov dword ptr [0x32f168], eax */
    { W32((u32)(0x32F168u), (u32)(eax)); }
    /* 00205376: mov eax, 0x3de20 */
    { eax = (u32)(0x3DE20u); }
    /* 0020537B: mov dword ptr [0x32f178], eax */
    { W32((u32)(0x32F178u), (u32)(eax)); }
    /* 00205380: mov eax, 0x3dee0 */
    { eax = (u32)(0x3DEE0u); }
    /* 00205385: mov dword ptr [0x32f188], eax */
    { W32((u32)(0x32F188u), (u32)(eax)); }
    /* 0020538A: mov eax, 0x3dfb0 */
    { eax = (u32)(0x3DFB0u); }
    /* 0020538F: mov dword ptr [0x32f198], eax */
    { W32((u32)(0x32F198u), (u32)(eax)); }
    /* 00205394: mov eax, 0x3df60 */
    { eax = (u32)(0x3DF60u); }
    /* 00205399: mov dword ptr [0x32f1a8], eax */
    { W32((u32)(0x32F1A8u), (u32)(eax)); }
    /* 0020539E: mov eax, 0x3d940 */
    { eax = (u32)(0x3D940u); }
    /* 002053A3: mov dword ptr [0x32f1b8], eax */
    { W32((u32)(0x32F1B8u), (u32)(eax)); }
    /* 002053A8: mov eax, 0x3db20 */
    { eax = (u32)(0x3DB20u); }
    /* 002053AD: mov dword ptr [0x32f1c8], eax */
    { W32((u32)(0x32F1C8u), (u32)(eax)); }
    /* 002053B2: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002053B4: mov eax, 0x3dbd0 */
    { eax = (u32)(0x3DBD0u); }
    /* 002053B9: mov dword ptr [0x32f1d8], eax */
    { W32((u32)(0x32F1D8u), (u32)(eax)); }
    /* 002053BE: mov eax, 0x3dc80 */
    { eax = (u32)(0x3DC80u); }
    /* 002053C3: mov dword ptr [0x32f1e8], eax */
    { W32((u32)(0x32F1E8u), (u32)(eax)); }
    /* 002053C8: mov eax, 0x3e010 */
    { eax = (u32)(0x3E010u); }
    /* 002053CD: mov dword ptr [0x32f1f8], eax */
    { W32((u32)(0x32F1F8u), (u32)(eax)); }
    /* 002053D2: mov eax, 0x3e020 */
    { eax = (u32)(0x3E020u); }
    /* 002053D7: mov dword ptr [0x32f208], eax */
    { W32((u32)(0x32F208u), (u32)(eax)); }
    /* 002053DC: mov eax, 0x3e070 */
    { eax = (u32)(0x3E070u); }
    /* 002053E1: mov dword ptr [0x32f218], eax */
    { W32((u32)(0x32F218u), (u32)(eax)); }
    /* 002053E6: mov eax, 0x3e0b0 */
    { eax = (u32)(0x3E0B0u); }
    /* 002053EB: mov dword ptr [0x32f228], eax */
    { W32((u32)(0x32F228u), (u32)(eax)); }
    /* 002053F0: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002053F5: mov dword ptr [0x32f10c], ecx */
    { W32((u32)(0x32F10Cu), (u32)(ecx)); }
    /* 002053FB: mov dword ptr [0x32f110], 0x2f33a4 */
    { W32((u32)(0x32F110u), (u32)(0x2F33A4u)); }
    /* 00205405: mov dword ptr [0x32f11c], ecx */
    { W32((u32)(0x32F11Cu), (u32)(ecx)); }
    /* 0020540B: mov dword ptr [0x32f120], 0x2f3394 */
    { W32((u32)(0x32F120u), (u32)(0x2F3394u)); }
    /* 00205415: mov dword ptr [0x32f12c], ecx */
    { W32((u32)(0x32F12Cu), (u32)(ecx)); }
    /* 0020541B: mov dword ptr [0x32f130], 0x2f3384 */
    { W32((u32)(0x32F130u), (u32)(0x2F3384u)); }
    /* 00205425: mov dword ptr [0x32f13c], ecx */
    { W32((u32)(0x32F13Cu), (u32)(ecx)); }
    /* 0020542B: mov dword ptr [0x32f140], 0x2f3378 */
    { W32((u32)(0x32F140u), (u32)(0x2F3378u)); }
    /* 00205435: mov dword ptr [0x32f14c], ecx */
    { W32((u32)(0x32F14Cu), (u32)(ecx)); }
    /* 0020543B: mov dword ptr [0x32f150], 0x2f3370 */
    { W32((u32)(0x32F150u), (u32)(0x2F3370u)); }
    /* 00205445: mov dword ptr [0x32f15c], ecx */
    { W32((u32)(0x32F15Cu), (u32)(ecx)); }
    /* 0020544B: mov dword ptr [0x32f160], 0x2f336c */
    { W32((u32)(0x32F160u), (u32)(0x2F336Cu)); }
    /* 00205455: mov dword ptr [0x32f16c], ecx */
    { W32((u32)(0x32F16Cu), (u32)(ecx)); }
    /* 0020545B: mov dword ptr [0x32f170], 0x2f3364 */
    { W32((u32)(0x32F170u), (u32)(0x2F3364u)); }
    /* 00205465: mov dword ptr [0x32f17c], ecx */
    { W32((u32)(0x32F17Cu), (u32)(ecx)); }
    /* 0020546B: mov dword ptr [0x32f180], 0x2f335c */
    { W32((u32)(0x32F180u), (u32)(0x2F335Cu)); }
    /* 00205475: mov dword ptr [0x32f18c], ecx */
    { W32((u32)(0x32F18Cu), (u32)(ecx)); }
    /* 0020547B: mov dword ptr [0x32f190], 0x2f3350 */
    { W32((u32)(0x32F190u), (u32)(0x2F3350u)); }
    /* 00205485: mov dword ptr [0x32f19c], ecx */
    { W32((u32)(0x32F19Cu), (u32)(ecx)); }
    /* 0020548B: mov dword ptr [0x32f1a0], 0x2f3348 */
    { W32((u32)(0x32F1A0u), (u32)(0x2F3348u)); }
    /* 00205495: mov dword ptr [0x32f1ac], ecx */
    { W32((u32)(0x32F1ACu), (u32)(ecx)); }
    /* 0020549B: mov dword ptr [0x32f1b0], 0x2f333c */
    { W32((u32)(0x32F1B0u), (u32)(0x2F333Cu)); }
    /* 002054A5: mov dword ptr [0x32f1bc], ecx */
    { W32((u32)(0x32F1BCu), (u32)(ecx)); }
    /* 002054AB: mov dword ptr [0x32f1c0], 0x2f3330 */
    { W32((u32)(0x32F1C0u), (u32)(0x2F3330u)); }
    /* 002054B5: mov dword ptr [0x32f1cc], ecx */
    { W32((u32)(0x32F1CCu), (u32)(ecx)); }
    /* 002054BB: mov dword ptr [0x32f1d0], 0x2f3324 */
    { W32((u32)(0x32F1D0u), (u32)(0x2F3324u)); }
    /* 002054C5: mov dword ptr [0x32f1dc], ecx */
    { W32((u32)(0x32F1DCu), (u32)(ecx)); }
    /* 002054CB: mov dword ptr [0x32f1e0], 0x2f331c */
    { W32((u32)(0x32F1E0u), (u32)(0x2F331Cu)); }
    /* 002054D5: mov dword ptr [0x32f1ec], ecx */
    { W32((u32)(0x32F1ECu), (u32)(ecx)); }
    /* 002054DB: mov dword ptr [0x32f1f0], 0x2f3310 */
    { W32((u32)(0x32F1F0u), (u32)(0x2F3310u)); }
    /* 002054E5: mov dword ptr [0x32f1fc], ecx */
    { W32((u32)(0x32F1FCu), (u32)(ecx)); }
    /* 002054EB: mov dword ptr [0x32f200], 0x2f3300 */
    { W32((u32)(0x32F200u), (u32)(0x2F3300u)); }
    /* 002054F5: mov dword ptr [0x32f20c], ecx */
    { W32((u32)(0x32F20Cu), (u32)(ecx)); }
    /* 002054FB: mov dword ptr [0x32f210], 0x2f32f8 */
    { W32((u32)(0x32F210u), (u32)(0x2F32F8u)); }
    /* 00205505: mov dword ptr [0x32f21c], ecx */
    { W32((u32)(0x32F21Cu), (u32)(ecx)); }
    /* 0020550B: mov dword ptr [0x32f220], 0x2f32ec */
    { W32((u32)(0x32F220u), (u32)(0x2F32ECu)); }
    /* 00205515: mov dword ptr [0x32f22c], ecx */
    { W32((u32)(0x32F22Cu), (u32)(ecx)); }
    /* 0020551B: mov dword ptr [0x32f230], 0x2f32e0 */
    { W32((u32)(0x32F230u), (u32)(0x2F32E0u)); }
    /* 00205525: mov dword ptr [0x32f238], eax */
    { W32((u32)(0x32F238u), (u32)(eax)); }
    /* 0020552A: mov dword ptr [0x32f23c], ecx */
    { W32((u32)(0x32F23Cu), (u32)(ecx)); }
    /* 00205530: mov dword ptr [0x32f240], ecx */
    { W32((u32)(0x32F240u), (u32)(ecx)); }
    /* 00205536: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205538: mov dword ptr [0x32f248], eax */
    { W32((u32)(0x32F248u), (u32)(eax)); }
    /* 0020553D: mov dword ptr [0x32f24c], ecx */
    { W32((u32)(0x32F24Cu), (u32)(ecx)); }
    /* 00205543: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205550(void) {
    REGS_IN;
L_00205550:;
    /* 00205550: push 0x37b500 */
    { u32 v = 0x37B500u; esp -= 4; W32(esp, v); }
    /* 00205555: mov eax, 0x32f100 */
    { eax = (u32)(0x32F100u); }
    /* 0020555A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20555Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020555F: push 0x20e9b0 */
    { u32 v = 0x20E9B0u; esp -= 4; W32(esp, v); }
    /* 00205564: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205569u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205569: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020556A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205570(void) {
    REGS_IN;
L_00205570:;
    /* 00205570: push 0x20e9c0 */
    { u32 v = 0x20E9C0u; esp -= 4; W32(esp, v); }
    /* 00205575: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20557Au); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020557A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020557B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205580(void) {
    REGS_IN;
L_00205580:;
    /* 00205580: mov eax, 0x2f6b28 */
    { eax = (u32)(0x2F6B28u); }
    /* 00205585: mov ecx, 0x37b55c */
    { ecx = (u32)(0x37B55Cu); }
    /* 0020558A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20558Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020558F: push 0x20e9d0 */
    { u32 v = 0x20E9D0u; esp -= 4; W32(esp, v); }
    /* 00205594: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205599u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205599: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020559A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002055A0(void) {
    REGS_IN;
L_002055A0:;
    /* 002055A0: mov eax, 0x2f6b70 */
    { eax = (u32)(0x2F6B70u); }
    /* 002055A5: mov ecx, 0x37b56c */
    { ecx = (u32)(0x37B56Cu); }
    /* 002055AA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x2055AFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 002055AF: push 0x20e9e0 */
    { u32 v = 0x20E9E0u; esp -= 4; W32(esp, v); }
    /* 002055B4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2055B9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002055B9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002055BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002055C0(void) {
    REGS_IN;
L_002055C0:;
    /* 002055C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002055C1: mov esi, 0x32cae4 */
    { esi = (u32)(0x32CAE4u); }
    /* 002055C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2055CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002055CB: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002055CD: push 0x20e9f0 */
    { u32 v = 0x20E9F0u; esp -= 4; W32(esp, v); }
    /* 002055D2: mov dword ptr [0x32ccb8], eax */
    { W32((u32)(0x32CCB8u), (u32)(eax)); }
    /* 002055D7: mov dword ptr [0x32ccb0], eax */
    { W32((u32)(0x32CCB0u), (u32)(eax)); }
    /* 002055DC: mov dword ptr [0x32cc3c], eax */
    { W32((u32)(0x32CC3Cu), (u32)(eax)); }
    /* 002055E1: mov dword ptr [0x32cc40], eax */
    { W32((u32)(0x32CC40u), (u32)(eax)); }
    /* 002055E6: mov dword ptr [0x32cc44], eax */
    { W32((u32)(0x32CC44u), (u32)(eax)); }
    /* 002055EB: mov dword ptr [0x32cc48], eax */
    { W32((u32)(0x32CC48u), (u32)(eax)); }
    /* 002055F0: mov dword ptr [0x32cc4c], eax */
    { W32((u32)(0x32CC4Cu), (u32)(eax)); }
    /* 002055F5: mov dword ptr [0x32cc2c], eax */
    { W32((u32)(0x32CC2Cu), (u32)(eax)); }
    /* 002055FA: mov dword ptr [0x32cc50], eax */
    { W32((u32)(0x32CC50u), (u32)(eax)); }
    /* 002055FF: mov dword ptr [0x32cc58], eax */
    { W32((u32)(0x32CC58u), (u32)(eax)); }
    /* 00205604: mov dword ptr [0x32cc30], eax */
    { W32((u32)(0x32CC30u), (u32)(eax)); }
    /* 00205609: mov dword ptr [0x32cc54], eax */
    { W32((u32)(0x32CC54u), (u32)(eax)); }
    /* 0020560E: mov dword ptr [0x32cc5c], eax */
    { W32((u32)(0x32CC5Cu), (u32)(eax)); }
    /* 00205613: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205618u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205618: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020561B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020561C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205620(void) {
    REGS_IN;
L_00205620:;
    /* 00205620: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00205621: mov eax, dword ptr [0x372dd0] */
    { eax = (u32)(R32((u32)(0x372DD0u))); }
    /* 00205626: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00205628: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205629: mov dword ptr [0x372dd0], eax */
    { W32((u32)(0x372DD0u), (u32)(eax)); }
    /* 0020562E: cmp ecx, dword ptr [0x329164] */
    { u32 a = ecx, b = R32((u32)(0x329164u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205634: mov dword ptr [esp], ecx */
    { W32((u32)(esp), (u32)(ecx)); }
    /* 00205637: jne 0x205641 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00205641; } }
    /* 00205639: mov byte ptr [0], 0 */
    { W8((u32)(0x0u), (u8)(0x0u)); }
    /* 00205640: int3  */
    { SYNC_OUT; x86_int(0x205640u, 3); SYNC_IN; }
L_00205641:;
    /* 00205641: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00205642: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00205644: lea edi, [esp + 8] */
    { edi = (u32)((u32)(esp + 0x8u)); }
    /* 00205648: mov eax, 0x32cd6c */
    { eax = (u32)(0x32CD6Cu); }
    /* 0020564D: call 0x6b900 */
    { esp -= 4; W32(esp, 0x205652u); SYNC_OUT; f_0006B900(); SYNC_IN; }
    /* 00205652: push 0x20ea00 */
    { u32 v = 0x20EA00u; esp -= 4; W32(esp, v); }
    /* 00205657: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20565Cu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020565C: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020565F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00205660: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205661: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205670(void) {
    REGS_IN;
L_00205670:;
    /* 00205670: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00205671: mov ebx, 0x37b57c */
    { ebx = (u32)(0x37B57Cu); }
    /* 00205676: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x20567Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 0020567B: mov eax, dword ptr [0x37b57c] */
    { eax = (u32)(R32((u32)(0x37B57Cu))); }
    /* 00205680: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00205681: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x205687u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00205687: push 0x20ea10 */
    { u32 v = 0x20EA10u; esp -= 4; W32(esp, v); }
    /* 0020568C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205691u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205691: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205694: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00205695: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002056A0(void) {
    REGS_IN;
L_002056A0:;
    /* 002056A0: mov eax, 0x32cfc0 */
    { eax = (u32)(0x32CFC0u); }
    /* 002056A5: call 0x73730 */
    { esp -= 4; W32(esp, 0x2056AAu); SYNC_OUT; f_00073730(); SYNC_IN; }
    /* 002056AA: push 0x20ea20 */
    { u32 v = 0x20EA20u; esp -= 4; W32(esp, v); }
    /* 002056AF: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2056B4u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002056B4: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002056B5: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002056C0(void) {
    REGS_IN;
L_002056C0:;
    /* 002056C0: mov eax, 0x2f86a4 */
    { eax = (u32)(0x2F86A4u); }
    /* 002056C5: mov ecx, 0x37b580 */
    { ecx = (u32)(0x37B580u); }
    /* 002056CA: call 0x1b150 */
    { esp -= 4; W32(esp, 0x2056CFu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 002056CF: mov eax, 0x2f8684 */
    { eax = (u32)(0x2F8684u); }
    /* 002056D4: mov ecx, 0x37b590 */
    { ecx = (u32)(0x37B590u); }
    /* 002056D9: call 0x1b150 */
    { esp -= 4; W32(esp, 0x2056DEu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 002056DE: mov eax, 0x2f8670 */
    { eax = (u32)(0x2F8670u); }
    /* 002056E3: mov ecx, 0x37b5a0 */
    { ecx = (u32)(0x37B5A0u); }
    /* 002056E8: call 0x1b150 */
    { esp -= 4; W32(esp, 0x2056EDu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 002056ED: mov eax, 0x2f864c */
    { eax = (u32)(0x2F864Cu); }
    /* 002056F2: mov ecx, 0x37b5b0 */
    { ecx = (u32)(0x37B5B0u); }
    /* 002056F7: call 0x1b150 */
    { esp -= 4; W32(esp, 0x2056FCu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 002056FC: mov eax, 0x2f8634 */
    { eax = (u32)(0x2F8634u); }
    /* 00205701: mov ecx, 0x37b5c0 */
    { ecx = (u32)(0x37B5C0u); }
    /* 00205706: call 0x1b150 */
    { esp -= 4; W32(esp, 0x20570Bu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 0020570B: mov eax, 0x2f8614 */
    { eax = (u32)(0x2F8614u); }
    /* 00205710: mov ecx, 0x37b5d0 */
    { ecx = (u32)(0x37B5D0u); }
    /* 00205715: call 0x1b150 */
    { esp -= 4; W32(esp, 0x20571Au); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 0020571A: mov eax, 0x2f85f8 */
    { eax = (u32)(0x2F85F8u); }
    /* 0020571F: mov ecx, 0x37b5e0 */
    { ecx = (u32)(0x37B5E0u); }
    /* 00205724: call 0x1b150 */
    { esp -= 4; W32(esp, 0x205729u); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 00205729: mov eax, 0x2f85d8 */
    { eax = (u32)(0x2F85D8u); }
    /* 0020572E: mov ecx, 0x37b5f0 */
    { ecx = (u32)(0x37B5F0u); }
    /* 00205733: call 0x1b150 */
    { esp -= 4; W32(esp, 0x205738u); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 00205738: mov eax, 0x2f85b8 */
    { eax = (u32)(0x2F85B8u); }
    /* 0020573D: mov ecx, 0x37b600 */
    { ecx = (u32)(0x37B600u); }
    /* 00205742: call 0x1b150 */
    { esp -= 4; W32(esp, 0x205747u); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 00205747: push 0x20ea30 */
    { u32 v = 0x20EA30u; esp -= 4; W32(esp, v); }
    /* 0020574C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205751u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205751: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205752: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205760(void) {
    REGS_IN;
L_00205760:;
    /* 00205760: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205761: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00205762: mov esi, 0x37b610 */
    { esi = (u32)(0x37B610u); }
    /* 00205767: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020576C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00205770:;
    /* 00205770: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x205775u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00205775: add esi, 0x28 */
    { u32 a = esi, b = 0x28u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205778: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00205779: jne 0x205770 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00205770; } }
    /* 0020577B: push 0x20ea60 */
    { u32 v = 0x20EA60u; esp -= 4; W32(esp, v); }
    /* 00205780: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205785u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205785: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205788: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00205789: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020578A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205790(void) {
    REGS_IN;
L_00205790:;
    /* 00205790: push 0x37b7a0 */
    { u32 v = 0x37B7A0u; esp -= 4; W32(esp, v); }
    /* 00205795: call 0x75300 */
    { esp -= 4; W32(esp, 0x20579Au); SYNC_OUT; f_00075300(); SYNC_IN; }
    /* 0020579A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002057A0(void) {
    REGS_IN;
L_002057A0:;
    /* 002057A0: mov eax, dword ptr [0x3379f4] */
    { eax = (u32)(R32((u32)(0x3379F4u))); }
    /* 002057A5: mov dword ptr [0x37b848], eax */
    { W32((u32)(0x37B848u), (u32)(eax)); }
    /* 002057AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002057B0(void) {
    REGS_IN;
L_002057B0:;
    /* 002057B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002057B1: mov esi, 0x32d860 */
    { esi = (u32)(0x32D860u); }
    /* 002057B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2057BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002057BB: push 0x20ea90 */
    { u32 v = 0x20EA90u; esp -= 4; W32(esp, v); }
    /* 002057C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2057C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002057C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002057C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002057C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002057D0(void) {
    REGS_IN;
L_002057D0:;
    /* 002057D0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002057D1: mov edi, 0x37b850 */
    { edi = (u32)(0x37B850u); }
    /* 002057D6: call 0x811a0 */
    { esp -= 4; W32(esp, 0x2057DBu); SYNC_OUT; f_000811A0(); SYNC_IN; }
    /* 002057DB: push 0x20eab0 */
    { u32 v = 0x20EAB0u; esp -= 4; W32(esp, v); }
    /* 002057E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2057E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002057E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002057E8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002057E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002057F0(void) {
    REGS_IN;
L_002057F0:;
    /* 002057F0: mov eax, 0x2fbe50 */
    { eax = (u32)(0x2FBE50u); }
    /* 002057F5: mov ecx, 0x37c060 */
    { ecx = (u32)(0x37C060u); }
    /* 002057FA: call 0x1b150 */
    { esp -= 4; W32(esp, 0x2057FFu); SYNC_OUT; f_0001B150(); SYNC_IN; }
    /* 002057FF: push 0x20eac0 */
    { u32 v = 0x20EAC0u; esp -= 4; W32(esp, v); }
    /* 00205804: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205809u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205809: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020580A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205810(void) {
    REGS_IN;
L_00205810:;
    /* 00205810: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00205811: mov esi, 0x37c070 */
    { esi = (u32)(0x37C070u); }
    /* 00205816: call 0x94fe0 */
    { esp -= 4; W32(esp, 0x20581Bu); SYNC_OUT; f_00094FE0(); SYNC_IN; }
    /* 0020581B: push 0x20ead0 */
    { u32 v = 0x20EAD0u; esp -= 4; W32(esp, v); }
    /* 00205820: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205825u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205825: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00205828: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00205829: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205830(void) {
    REGS_IN;
L_00205830:;
    /* 00205830: mov eax, 0xa6f90 */
    { eax = (u32)(0xA6F90u); }
    /* 00205835: mov dword ptr [0x32f258], eax */
    { W32((u32)(0x32F258u), (u32)(eax)); }
    /* 0020583A: mov eax, 0xa7080 */
    { eax = (u32)(0xA7080u); }
    /* 0020583F: mov dword ptr [0x32f268], eax */
    { W32((u32)(0x32F268u), (u32)(eax)); }
    /* 00205844: mov eax, 0xa70d0 */
    { eax = (u32)(0xA70D0u); }
    /* 00205849: mov dword ptr [0x32f278], eax */
    { W32((u32)(0x32F278u), (u32)(eax)); }
    /* 0020584E: mov eax, 0xa7120 */
    { eax = (u32)(0xA7120u); }
    /* 00205853: mov dword ptr [0x32f288], eax */
    { W32((u32)(0x32F288u), (u32)(eax)); }
    /* 00205858: mov eax, 0xa7170 */
    { eax = (u32)(0xA7170u); }
    /* 0020585D: mov dword ptr [0x32f298], eax */
    { W32((u32)(0x32F298u), (u32)(eax)); }
    /* 00205862: mov eax, 0xa71c0 */
    { eax = (u32)(0xA71C0u); }
    /* 00205867: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205869: mov dword ptr [0x32f2a8], eax */
    { W32((u32)(0x32F2A8u), (u32)(eax)); }
    /* 0020586E: mov eax, 0xa7210 */
    { eax = (u32)(0xA7210u); }
    /* 00205873: mov dword ptr [0x32f2b8], eax */
    { W32((u32)(0x32F2B8u), (u32)(eax)); }
    /* 00205878: mov eax, 0xa7280 */
    { eax = (u32)(0xA7280u); }
    /* 0020587D: mov dword ptr [0x32f2c8], eax */
    { W32((u32)(0x32F2C8u), (u32)(eax)); }
    /* 00205882: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205884: mov dword ptr [0x32f25c], ecx */
    { W32((u32)(0x32F25Cu), (u32)(ecx)); }
    /* 0020588A: mov dword ptr [0x32f260], 0x2fd0dc */
    { W32((u32)(0x32F260u), (u32)(0x2FD0DCu)); }
    /* 00205894: mov dword ptr [0x32f26c], ecx */
    { W32((u32)(0x32F26Cu), (u32)(ecx)); }
    /* 0020589A: mov dword ptr [0x32f270], 0x2fd0d4 */
    { W32((u32)(0x32F270u), (u32)(0x2FD0D4u)); }
    /* 002058A4: mov dword ptr [0x32f27c], ecx */
    { W32((u32)(0x32F27Cu), (u32)(ecx)); }
    /* 002058AA: mov dword ptr [0x32f280], 0x2fd0cc */
    { W32((u32)(0x32F280u), (u32)(0x2FD0CCu)); }
    /* 002058B4: mov dword ptr [0x32f28c], ecx */
    { W32((u32)(0x32F28Cu), (u32)(ecx)); }
    /* 002058BA: mov dword ptr [0x32f290], 0x2fd0c4 */
    { W32((u32)(0x32F290u), (u32)(0x2FD0C4u)); }
    /* 002058C4: mov dword ptr [0x32f29c], ecx */
    { W32((u32)(0x32F29Cu), (u32)(ecx)); }
    /* 002058CA: mov dword ptr [0x32f2a0], 0x2fd0bc */
    { W32((u32)(0x32F2A0u), (u32)(0x2FD0BCu)); }
    /* 002058D4: mov dword ptr [0x32f2ac], ecx */
    { W32((u32)(0x32F2ACu), (u32)(ecx)); }
    /* 002058DA: mov dword ptr [0x32f2b0], 0x2fd0b4 */
    { W32((u32)(0x32F2B0u), (u32)(0x2FD0B4u)); }
    /* 002058E4: mov dword ptr [0x32f2bc], ecx */
    { W32((u32)(0x32F2BCu), (u32)(ecx)); }
    /* 002058EA: mov dword ptr [0x32f2c0], 0x2fd0a0 */
    { W32((u32)(0x32F2C0u), (u32)(0x2FD0A0u)); }
    /* 002058F4: mov dword ptr [0x32f2cc], ecx */
    { W32((u32)(0x32F2CCu), (u32)(ecx)); }
    /* 002058FA: mov dword ptr [0x32f2d0], ecx */
    { W32((u32)(0x32F2D0u), (u32)(ecx)); }
    /* 00205900: mov dword ptr [0x32f2d8], eax */
    { W32((u32)(0x32F2D8u), (u32)(eax)); }
    /* 00205905: mov dword ptr [0x32f2dc], ecx */
    { W32((u32)(0x32F2DCu), (u32)(ecx)); }
    /* 0020590B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205910(void) {
    REGS_IN;
L_00205910:;
    /* 00205910: push 0x37c2bc */
    { u32 v = 0x37C2BCu; esp -= 4; W32(esp, v); }
    /* 00205915: mov eax, 0x32f250 */
    { eax = (u32)(0x32F250u); }
    /* 0020591A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20591Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020591F: push 0x20eb10 */
    { u32 v = 0x20EB10u; esp -= 4; W32(esp, v); }
    /* 00205924: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205929u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205929: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020592A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205930(void) {
    REGS_IN;
L_00205930:;
    /* 00205930: movss xmm0, dword ptr [0x327818] */
    { u32 v = R32((u32)(0x327818u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 00205938: movss dword ptr [0x37c2d4], xmm0 */
    { WF32((u32)(0x37C2D4u), cpu.xmm[0].f[0]); }
    /* 00205940: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205950(void) {
    REGS_IN;
L_00205950:;
    /* 00205950: movss xmm0, dword ptr [0x327814] */
    { u32 v = R32((u32)(0x327814u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 00205958: movss dword ptr [0x37c2d8], xmm0 */
    { WF32((u32)(0x37C2D8u), cpu.xmm[0].f[0]); }
    /* 00205960: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205970(void) {
    REGS_IN;
L_00205970:;
    /* 00205970: movss xmm0, dword ptr [0x327814] */
    { u32 v = R32((u32)(0x327814u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 00205978: movss dword ptr [0x37c2dc], xmm0 */
    { WF32((u32)(0x37C2DCu), cpu.xmm[0].f[0]); }
    /* 00205980: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205990(void) {
    REGS_IN;
L_00205990:;
    /* 00205990: movss xmm0, dword ptr [0x327814] */
    { u32 v = R32((u32)(0x327814u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 00205998: movss dword ptr [0x37c2e0], xmm0 */
    { WF32((u32)(0x37C2E0u), cpu.xmm[0].f[0]); }
    /* 002059A0: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002059B0(void) {
    REGS_IN;
L_002059B0:;
    /* 002059B0: movss xmm0, dword ptr [0x327814] */
    { u32 v = R32((u32)(0x327814u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 002059B8: movss dword ptr [0x37c2e4], xmm0 */
    { WF32((u32)(0x37C2E4u), cpu.xmm[0].f[0]); }
    /* 002059C0: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002059D0(void) {
    REGS_IN;
L_002059D0:;
    /* 002059D0: movss xmm0, dword ptr [0x327814] */
    { u32 v = R32((u32)(0x327814u)); cpu.xmm[0].u = (v4u){v, 0, 0, 0}; }
    /* 002059D8: movss dword ptr [0x37c2e8], xmm0 */
    { WF32((u32)(0x37C2E8u), cpu.xmm[0].f[0]); }
    /* 002059E0: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002059F0(void) {
    REGS_IN;
L_002059F0:;
    /* 002059F0: mov eax, 0xada40 */
    { eax = (u32)(0xADA40u); }
    /* 002059F5: mov dword ptr [0x32f2e8], eax */
    { W32((u32)(0x32F2E8u), (u32)(eax)); }
    /* 002059FA: mov eax, 0xadaf0 */
    { eax = (u32)(0xADAF0u); }
    /* 002059FF: mov dword ptr [0x32f2f8], eax */
    { W32((u32)(0x32F2F8u), (u32)(eax)); }
    /* 00205A04: mov eax, 0xadb20 */
    { eax = (u32)(0xADB20u); }
    /* 00205A09: mov dword ptr [0x32f308], eax */
    { W32((u32)(0x32F308u), (u32)(eax)); }
    /* 00205A0E: mov eax, 0xadb70 */
    { eax = (u32)(0xADB70u); }
    /* 00205A13: mov dword ptr [0x32f318], eax */
    { W32((u32)(0x32F318u), (u32)(eax)); }
    /* 00205A18: mov eax, 0xadbc0 */
    { eax = (u32)(0xADBC0u); }
    /* 00205A1D: mov dword ptr [0x32f328], eax */
    { W32((u32)(0x32F328u), (u32)(eax)); }
    /* 00205A22: mov eax, 0xadbd0 */
    { eax = (u32)(0xADBD0u); }
    /* 00205A27: mov dword ptr [0x32f338], eax */
    { W32((u32)(0x32F338u), (u32)(eax)); }
    /* 00205A2C: mov eax, 0xadca0 */
    { eax = (u32)(0xADCA0u); }
    /* 00205A31: mov dword ptr [0x32f348], eax */
    { W32((u32)(0x32F348u), (u32)(eax)); }
    /* 00205A36: mov eax, 0xadda0 */
    { eax = (u32)(0xADDA0u); }
    /* 00205A3B: mov dword ptr [0x32f358], eax */
    { W32((u32)(0x32F358u), (u32)(eax)); }
    /* 00205A40: mov eax, 0xadc40 */
    { eax = (u32)(0xADC40u); }
    /* 00205A45: mov dword ptr [0x32f368], eax */
    { W32((u32)(0x32F368u), (u32)(eax)); }
    /* 00205A4A: mov eax, 0xadc70 */
    { eax = (u32)(0xADC70u); }
    /* 00205A4F: mov dword ptr [0x32f378], eax */
    { W32((u32)(0x32F378u), (u32)(eax)); }
    /* 00205A54: mov eax, 0xaddf0 */
    { eax = (u32)(0xADDF0u); }
    /* 00205A59: mov dword ptr [0x32f388], eax */
    { W32((u32)(0x32F388u), (u32)(eax)); }
    /* 00205A5E: mov eax, 0xade20 */
    { eax = (u32)(0xADE20u); }
    /* 00205A63: mov dword ptr [0x32f398], eax */
    { W32((u32)(0x32F398u), (u32)(eax)); }
    /* 00205A68: mov eax, 0xade80 */
    { eax = (u32)(0xADE80u); }
    /* 00205A6D: mov dword ptr [0x32f3a8], eax */
    { W32((u32)(0x32F3A8u), (u32)(eax)); }
    /* 00205A72: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205A74: mov eax, 0xadee0 */
    { eax = (u32)(0xADEE0u); }
    /* 00205A79: mov dword ptr [0x32f3b8], eax */
    { W32((u32)(0x32F3B8u), (u32)(eax)); }
    /* 00205A7E: mov eax, 0xae050 */
    { eax = (u32)(0xAE050u); }
    /* 00205A83: mov dword ptr [0x32f3c8], eax */
    { W32((u32)(0x32F3C8u), (u32)(eax)); }
    /* 00205A88: mov eax, 0xae0b0 */
    { eax = (u32)(0xAE0B0u); }
    /* 00205A8D: mov dword ptr [0x32f3d8], eax */
    { W32((u32)(0x32F3D8u), (u32)(eax)); }
    /* 00205A92: mov eax, 0xae120 */
    { eax = (u32)(0xAE120u); }
    /* 00205A97: mov dword ptr [0x32f3e8], eax */
    { W32((u32)(0x32F3E8u), (u32)(eax)); }
    /* 00205A9C: mov eax, 0xae190 */
    { eax = (u32)(0xAE190u); }
    /* 00205AA1: mov dword ptr [0x32f3f8], eax */
    { W32((u32)(0x32F3F8u), (u32)(eax)); }
    /* 00205AA6: mov eax, 0xae1e0 */
    { eax = (u32)(0xAE1E0u); }
    /* 00205AAB: mov dword ptr [0x32f408], eax */
    { W32((u32)(0x32F408u), (u32)(eax)); }
    /* 00205AB0: mov eax, 0xae2c0 */
    { eax = (u32)(0xAE2C0u); }
    /* 00205AB5: mov dword ptr [0x32f2ec], ecx */
    { W32((u32)(0x32F2ECu), (u32)(ecx)); }
    /* 00205ABB: mov dword ptr [0x32f2f0], 0x2fd7b4 */
    { W32((u32)(0x32F2F0u), (u32)(0x2FD7B4u)); }
    /* 00205AC5: mov dword ptr [0x32f2fc], ecx */
    { W32((u32)(0x32F2FCu), (u32)(ecx)); }
    /* 00205ACB: mov dword ptr [0x32f300], 0x2fd7ac */
    { W32((u32)(0x32F300u), (u32)(0x2FD7ACu)); }
    /* 00205AD5: mov dword ptr [0x32f30c], ecx */
    { W32((u32)(0x32F30Cu), (u32)(ecx)); }
    /* 00205ADB: mov dword ptr [0x32f310], 0x2fd7a4 */
    { W32((u32)(0x32F310u), (u32)(0x2FD7A4u)); }
    /* 00205AE5: mov dword ptr [0x32f31c], ecx */
    { W32((u32)(0x32F31Cu), (u32)(ecx)); }
    /* 00205AEB: mov dword ptr [0x32f320], 0x2fd798 */
    { W32((u32)(0x32F320u), (u32)(0x2FD798u)); }
    /* 00205AF5: mov dword ptr [0x32f32c], ecx */
    { W32((u32)(0x32F32Cu), (u32)(ecx)); }
    /* 00205AFB: mov dword ptr [0x32f330], 0x2fd78c */
    { W32((u32)(0x32F330u), (u32)(0x2FD78Cu)); }
    /* 00205B05: mov dword ptr [0x32f33c], ecx */
    { W32((u32)(0x32F33Cu), (u32)(ecx)); }
    /* 00205B0B: mov dword ptr [0x32f340], 0x2fd784 */
    { W32((u32)(0x32F340u), (u32)(0x2FD784u)); }
    /* 00205B15: mov dword ptr [0x32f34c], ecx */
    { W32((u32)(0x32F34Cu), (u32)(ecx)); }
    /* 00205B1B: mov dword ptr [0x32f350], 0x2fd778 */
    { W32((u32)(0x32F350u), (u32)(0x2FD778u)); }
    /* 00205B25: mov dword ptr [0x32f35c], ecx */
    { W32((u32)(0x32F35Cu), (u32)(ecx)); }
    /* 00205B2B: mov dword ptr [0x32f360], 0x2fd768 */
    { W32((u32)(0x32F360u), (u32)(0x2FD768u)); }
    /* 00205B35: mov dword ptr [0x32f36c], ecx */
    { W32((u32)(0x32F36Cu), (u32)(ecx)); }
    /* 00205B3B: mov dword ptr [0x32f370], 0x2fd758 */
    { W32((u32)(0x32F370u), (u32)(0x2FD758u)); }
    /* 00205B45: mov dword ptr [0x32f37c], ecx */
    { W32((u32)(0x32F37Cu), (u32)(ecx)); }
    /* 00205B4B: mov dword ptr [0x32f380], 0x2fd748 */
    { W32((u32)(0x32F380u), (u32)(0x2FD748u)); }
    /* 00205B55: mov dword ptr [0x32f38c], ecx */
    { W32((u32)(0x32F38Cu), (u32)(ecx)); }
    /* 00205B5B: mov dword ptr [0x32f390], 0x2fd738 */
    { W32((u32)(0x32F390u), (u32)(0x2FD738u)); }
    /* 00205B65: mov dword ptr [0x32f39c], ecx */
    { W32((u32)(0x32F39Cu), (u32)(ecx)); }
    /* 00205B6B: mov dword ptr [0x32f3a0], 0x2fd72c */
    { W32((u32)(0x32F3A0u), (u32)(0x2FD72Cu)); }
    /* 00205B75: mov dword ptr [0x32f3ac], ecx */
    { W32((u32)(0x32F3ACu), (u32)(ecx)); }
    /* 00205B7B: mov dword ptr [0x32f3b0], 0x2fd71c */
    { W32((u32)(0x32F3B0u), (u32)(0x2FD71Cu)); }
    /* 00205B85: mov dword ptr [0x32f3bc], ecx */
    { W32((u32)(0x32F3BCu), (u32)(ecx)); }
    /* 00205B8B: mov dword ptr [0x32f3c0], 0x2fd710 */
    { W32((u32)(0x32F3C0u), (u32)(0x2FD710u)); }
    /* 00205B95: mov dword ptr [0x32f3cc], ecx */
    { W32((u32)(0x32F3CCu), (u32)(ecx)); }
    /* 00205B9B: mov dword ptr [0x32f3d0], 0x2fd700 */
    { W32((u32)(0x32F3D0u), (u32)(0x2FD700u)); }
    /* 00205BA5: mov dword ptr [0x32f3dc], ecx */
    { W32((u32)(0x32F3DCu), (u32)(ecx)); }
    /* 00205BAB: mov dword ptr [0x32f3e0], 0x2fd6ec */
    { W32((u32)(0x32F3E0u), (u32)(0x2FD6ECu)); }
    /* 00205BB5: mov dword ptr [0x32f3ec], ecx */
    { W32((u32)(0x32F3ECu), (u32)(ecx)); }
    /* 00205BBB: mov dword ptr [0x32f3f0], 0x2fd6e0 */
    { W32((u32)(0x32F3F0u), (u32)(0x2FD6E0u)); }
    /* 00205BC5: mov dword ptr [0x32f3fc], ecx */
    { W32((u32)(0x32F3FCu), (u32)(ecx)); }
    /* 00205BCB: mov dword ptr [0x32f400], 0x2fd6d0 */
    { W32((u32)(0x32F400u), (u32)(0x2FD6D0u)); }
    /* 00205BD5: mov dword ptr [0x32f40c], ecx */
    { W32((u32)(0x32F40Cu), (u32)(ecx)); }
    /* 00205BDB: mov dword ptr [0x32f410], 0x2fd6c0 */
    { W32((u32)(0x32F410u), (u32)(0x2FD6C0u)); }
    /* 00205BE5: mov dword ptr [0x32f418], eax */
    { W32((u32)(0x32F418u), (u32)(eax)); }
    /* 00205BEA: mov dword ptr [0x32f41c], ecx */
    { W32((u32)(0x32F41Cu), (u32)(ecx)); }
    /* 00205BF0: mov dword ptr [0x32f420], 0x2fd6b0 */
    { W32((u32)(0x32F420u), (u32)(0x2FD6B0u)); }
    /* 00205BFA: mov eax, 0xae370 */
    { eax = (u32)(0xAE370u); }
    /* 00205BFF: mov dword ptr [0x32f428], eax */
    { W32((u32)(0x32F428u), (u32)(eax)); }
    /* 00205C04: mov eax, 0xae420 */
    { eax = (u32)(0xAE420u); }
    /* 00205C09: mov dword ptr [0x32f438], eax */
    { W32((u32)(0x32F438u), (u32)(eax)); }
    /* 00205C0E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205C10: mov dword ptr [0x32f42c], ecx */
    { W32((u32)(0x32F42Cu), (u32)(ecx)); }
    /* 00205C16: mov dword ptr [0x32f430], 0x2fd6a0 */
    { W32((u32)(0x32F430u), (u32)(0x2FD6A0u)); }
    /* 00205C20: mov dword ptr [0x32f43c], ecx */
    { W32((u32)(0x32F43Cu), (u32)(ecx)); }
    /* 00205C26: mov dword ptr [0x32f440], ecx */
    { W32((u32)(0x32F440u), (u32)(ecx)); }
    /* 00205C2C: mov dword ptr [0x32f448], eax */
    { W32((u32)(0x32F448u), (u32)(eax)); }
    /* 00205C31: mov dword ptr [0x32f44c], ecx */
    { W32((u32)(0x32F44Cu), (u32)(ecx)); }
    /* 00205C37: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205C40(void) {
    REGS_IN;
L_00205C40:;
    /* 00205C40: push 0x37c2ec */
    { u32 v = 0x37C2ECu; esp -= 4; W32(esp, v); }
    /* 00205C45: mov eax, 0x32f2e0 */
    { eax = (u32)(0x32F2E0u); }
    /* 00205C4A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x205C4Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00205C4F: push 0x20eb20 */
    { u32 v = 0x20EB20u; esp -= 4; W32(esp, v); }
    /* 00205C54: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205C59u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205C59: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205C5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205C60(void) {
    REGS_IN;
L_00205C60:;
    /* 00205C60: mov eax, 0xae5e0 */
    { eax = (u32)(0xAE5E0u); }
    /* 00205C65: mov dword ptr [0x32f458], eax */
    { W32((u32)(0x32F458u), (u32)(eax)); }
    /* 00205C6A: mov eax, 0xae670 */
    { eax = (u32)(0xAE670u); }
    /* 00205C6F: mov dword ptr [0x32f468], eax */
    { W32((u32)(0x32F468u), (u32)(eax)); }
    /* 00205C74: mov eax, 0xae6f0 */
    { eax = (u32)(0xAE6F0u); }
    /* 00205C79: mov dword ptr [0x32f478], eax */
    { W32((u32)(0x32F478u), (u32)(eax)); }
    /* 00205C7E: mov eax, 0xae720 */
    { eax = (u32)(0xAE720u); }
    /* 00205C83: mov dword ptr [0x32f488], eax */
    { W32((u32)(0x32F488u), (u32)(eax)); }
    /* 00205C88: mov eax, 0xae750 */
    { eax = (u32)(0xAE750u); }
    /* 00205C8D: mov dword ptr [0x32f498], eax */
    { W32((u32)(0x32F498u), (u32)(eax)); }
    /* 00205C92: mov eax, 0xae780 */
    { eax = (u32)(0xAE780u); }
    /* 00205C97: mov dword ptr [0x32f4a8], eax */
    { W32((u32)(0x32F4A8u), (u32)(eax)); }
    /* 00205C9C: mov eax, 0xae7d0 */
    { eax = (u32)(0xAE7D0u); }
    /* 00205CA1: mov dword ptr [0x32f4b8], eax */
    { W32((u32)(0x32F4B8u), (u32)(eax)); }
    /* 00205CA6: mov eax, 0xae8b0 */
    { eax = (u32)(0xAE8B0u); }
    /* 00205CAB: mov dword ptr [0x32f4c8], eax */
    { W32((u32)(0x32F4C8u), (u32)(eax)); }
    /* 00205CB0: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205CB2: mov eax, 0xae8e0 */
    { eax = (u32)(0xAE8E0u); }
    /* 00205CB7: mov dword ptr [0x32f4d8], eax */
    { W32((u32)(0x32F4D8u), (u32)(eax)); }
    /* 00205CBC: mov eax, 0xae910 */
    { eax = (u32)(0xAE910u); }
    /* 00205CC1: mov dword ptr [0x32f4e8], eax */
    { W32((u32)(0x32F4E8u), (u32)(eax)); }
    /* 00205CC6: mov eax, 0xae970 */
    { eax = (u32)(0xAE970u); }
    /* 00205CCB: mov dword ptr [0x32f4f8], eax */
    { W32((u32)(0x32F4F8u), (u32)(eax)); }
    /* 00205CD0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205CD2: mov dword ptr [0x32f45c], ecx */
    { W32((u32)(0x32F45Cu), (u32)(ecx)); }
    /* 00205CD8: mov dword ptr [0x32f460], 0x2fda50 */
    { W32((u32)(0x32F460u), (u32)(0x2FDA50u)); }
    /* 00205CE2: mov dword ptr [0x32f46c], ecx */
    { W32((u32)(0x32F46Cu), (u32)(ecx)); }
    /* 00205CE8: mov dword ptr [0x32f470], 0x2fda44 */
    { W32((u32)(0x32F470u), (u32)(0x2FDA44u)); }
    /* 00205CF2: mov dword ptr [0x32f47c], ecx */
    { W32((u32)(0x32F47Cu), (u32)(ecx)); }
    /* 00205CF8: mov dword ptr [0x32f480], 0x2fda3c */
    { W32((u32)(0x32F480u), (u32)(0x2FDA3Cu)); }
    /* 00205D02: mov dword ptr [0x32f48c], ecx */
    { W32((u32)(0x32F48Cu), (u32)(ecx)); }
    /* 00205D08: mov dword ptr [0x32f490], 0x2fda34 */
    { W32((u32)(0x32F490u), (u32)(0x2FDA34u)); }
    /* 00205D12: mov dword ptr [0x32f49c], ecx */
    { W32((u32)(0x32F49Cu), (u32)(ecx)); }
    /* 00205D18: mov dword ptr [0x32f4a0], 0x2fda2c */
    { W32((u32)(0x32F4A0u), (u32)(0x2FDA2Cu)); }
    /* 00205D22: mov dword ptr [0x32f4ac], ecx */
    { W32((u32)(0x32F4ACu), (u32)(ecx)); }
    /* 00205D28: mov dword ptr [0x32f4b0], 0x2fda24 */
    { W32((u32)(0x32F4B0u), (u32)(0x2FDA24u)); }
    /* 00205D32: mov dword ptr [0x32f4bc], ecx */
    { W32((u32)(0x32F4BCu), (u32)(ecx)); }
    /* 00205D38: mov dword ptr [0x32f4c0], 0x2fda1c */
    { W32((u32)(0x32F4C0u), (u32)(0x2FDA1Cu)); }
    /* 00205D42: mov dword ptr [0x32f4cc], ecx */
    { W32((u32)(0x32F4CCu), (u32)(ecx)); }
    /* 00205D48: mov dword ptr [0x32f4d0], 0x2fda10 */
    { W32((u32)(0x32F4D0u), (u32)(0x2FDA10u)); }
    /* 00205D52: mov dword ptr [0x32f4dc], ecx */
    { W32((u32)(0x32F4DCu), (u32)(ecx)); }
    /* 00205D58: mov dword ptr [0x32f4e0], 0x2fda08 */
    { W32((u32)(0x32F4E0u), (u32)(0x2FDA08u)); }
    /* 00205D62: mov dword ptr [0x32f4ec], ecx */
    { W32((u32)(0x32F4ECu), (u32)(ecx)); }
    /* 00205D68: mov dword ptr [0x32f4f0], 0x2fd9fc */
    { W32((u32)(0x32F4F0u), (u32)(0x2FD9FCu)); }
    /* 00205D72: mov dword ptr [0x32f4fc], ecx */
    { W32((u32)(0x32F4FCu), (u32)(ecx)); }
    /* 00205D78: mov dword ptr [0x32f500], ecx */
    { W32((u32)(0x32F500u), (u32)(ecx)); }
    /* 00205D7E: mov dword ptr [0x32f508], eax */
    { W32((u32)(0x32F508u), (u32)(eax)); }
    /* 00205D83: mov dword ptr [0x32f50c], ecx */
    { W32((u32)(0x32F50Cu), (u32)(ecx)); }
    /* 00205D89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205D90(void) {
    REGS_IN;
L_00205D90:;
    /* 00205D90: push 0x37c304 */
    { u32 v = 0x37C304u; esp -= 4; W32(esp, v); }
    /* 00205D95: mov eax, 0x32f450 */
    { eax = (u32)(0x32F450u); }
    /* 00205D9A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x205D9Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00205D9F: push 0x20eb30 */
    { u32 v = 0x20EB30u; esp -= 4; W32(esp, v); }
    /* 00205DA4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205DA9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205DA9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205DAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205DB0(void) {
    REGS_IN;
L_00205DB0:;
    /* 00205DB0: mov eax, 0xaea90 */
    { eax = (u32)(0xAEA90u); }
    /* 00205DB5: mov dword ptr [0x32f518], eax */
    { W32((u32)(0x32F518u), (u32)(eax)); }
    /* 00205DBA: mov eax, 0xaeaa0 */
    { eax = (u32)(0xAEAA0u); }
    /* 00205DBF: mov dword ptr [0x32f528], eax */
    { W32((u32)(0x32F528u), (u32)(eax)); }
    /* 00205DC4: mov eax, 0xaec30 */
    { eax = (u32)(0xAEC30u); }
    /* 00205DC9: mov dword ptr [0x32f538], eax */
    { W32((u32)(0x32F538u), (u32)(eax)); }
    /* 00205DCE: mov eax, 0xaecc0 */
    { eax = (u32)(0xAECC0u); }
    /* 00205DD3: mov dword ptr [0x32f548], eax */
    { W32((u32)(0x32F548u), (u32)(eax)); }
    /* 00205DD8: mov eax, 0xaeba0 */
    { eax = (u32)(0xAEBA0u); }
    /* 00205DDD: mov dword ptr [0x32f558], eax */
    { W32((u32)(0x32F558u), (u32)(eax)); }
    /* 00205DE2: mov eax, 0xaed70 */
    { eax = (u32)(0xAED70u); }
    /* 00205DE7: mov dword ptr [0x32f568], eax */
    { W32((u32)(0x32F568u), (u32)(eax)); }
    /* 00205DEC: mov eax, 0xaed60 */
    { eax = (u32)(0xAED60u); }
    /* 00205DF1: mov dword ptr [0x32f578], eax */
    { W32((u32)(0x32F578u), (u32)(eax)); }
    /* 00205DF6: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205DF8: mov eax, 0xaed50 */
    { eax = (u32)(0xAED50u); }
    /* 00205DFD: mov dword ptr [0x32f588], eax */
    { W32((u32)(0x32F588u), (u32)(eax)); }
    /* 00205E02: mov eax, 0xaef00 */
    { eax = (u32)(0xAEF00u); }
    /* 00205E07: mov dword ptr [0x32f598], eax */
    { W32((u32)(0x32F598u), (u32)(eax)); }
    /* 00205E0C: mov eax, 0xb6370 */
    { eax = (u32)(0xB6370u); }
    /* 00205E11: mov dword ptr [0x32f5a8], eax */
    { W32((u32)(0x32F5A8u), (u32)(eax)); }
    /* 00205E16: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205E18: mov dword ptr [0x32f51c], ecx */
    { W32((u32)(0x32F51Cu), (u32)(ecx)); }
    /* 00205E1E: mov dword ptr [0x32f520], 0x2fdc40 */
    { W32((u32)(0x32F520u), (u32)(0x2FDC40u)); }
    /* 00205E28: mov dword ptr [0x32f52c], ecx */
    { W32((u32)(0x32F52Cu), (u32)(ecx)); }
    /* 00205E2E: mov dword ptr [0x32f530], 0x2fdc30 */
    { W32((u32)(0x32F530u), (u32)(0x2FDC30u)); }
    /* 00205E38: mov dword ptr [0x32f53c], ecx */
    { W32((u32)(0x32F53Cu), (u32)(ecx)); }
    /* 00205E3E: mov dword ptr [0x32f540], 0x2fdc1c */
    { W32((u32)(0x32F540u), (u32)(0x2FDC1Cu)); }
    /* 00205E48: mov dword ptr [0x32f54c], ecx */
    { W32((u32)(0x32F54Cu), (u32)(ecx)); }
    /* 00205E4E: mov dword ptr [0x32f550], 0x2fdc10 */
    { W32((u32)(0x32F550u), (u32)(0x2FDC10u)); }
    /* 00205E58: mov dword ptr [0x32f55c], ecx */
    { W32((u32)(0x32F55Cu), (u32)(ecx)); }
    /* 00205E5E: mov dword ptr [0x32f560], 0x2fdc00 */
    { W32((u32)(0x32F560u), (u32)(0x2FDC00u)); }
    /* 00205E68: mov dword ptr [0x32f56c], ecx */
    { W32((u32)(0x32F56Cu), (u32)(ecx)); }
    /* 00205E6E: mov dword ptr [0x32f570], 0x2fdbf4 */
    { W32((u32)(0x32F570u), (u32)(0x2FDBF4u)); }
    /* 00205E78: mov dword ptr [0x32f57c], ecx */
    { W32((u32)(0x32F57Cu), (u32)(ecx)); }
    /* 00205E7E: mov dword ptr [0x32f580], 0x2fdbec */
    { W32((u32)(0x32F580u), (u32)(0x2FDBECu)); }
    /* 00205E88: mov dword ptr [0x32f58c], ecx */
    { W32((u32)(0x32F58Cu), (u32)(ecx)); }
    /* 00205E8E: mov dword ptr [0x32f590], 0x2fdbe4 */
    { W32((u32)(0x32F590u), (u32)(0x2FDBE4u)); }
    /* 00205E98: mov dword ptr [0x32f59c], ecx */
    { W32((u32)(0x32F59Cu), (u32)(ecx)); }
    /* 00205E9E: mov dword ptr [0x32f5a0], 0x2fdbd4 */
    { W32((u32)(0x32F5A0u), (u32)(0x2FDBD4u)); }
    /* 00205EA8: mov dword ptr [0x32f5ac], ecx */
    { W32((u32)(0x32F5ACu), (u32)(ecx)); }
    /* 00205EAE: mov dword ptr [0x32f5b0], ecx */
    { W32((u32)(0x32F5B0u), (u32)(ecx)); }
    /* 00205EB4: mov dword ptr [0x32f5b8], eax */
    { W32((u32)(0x32F5B8u), (u32)(eax)); }
    /* 00205EB9: mov dword ptr [0x32f5bc], ecx */
    { W32((u32)(0x32F5BCu), (u32)(ecx)); }
    /* 00205EBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205EC0(void) {
    REGS_IN;
L_00205EC0:;
    /* 00205EC0: push 0x37c31c */
    { u32 v = 0x37C31Cu; esp -= 4; W32(esp, v); }
    /* 00205EC5: mov eax, 0x32f510 */
    { eax = (u32)(0x32F510u); }
    /* 00205ECA: call 0x112e30 */
    { esp -= 4; W32(esp, 0x205ECFu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00205ECF: push 0x20eb40 */
    { u32 v = 0x20EB40u; esp -= 4; W32(esp, v); }
    /* 00205ED4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205ED9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205ED9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205EDA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205EE0(void) {
    REGS_IN;
L_00205EE0:;
    /* 00205EE0: mov eax, 0xb5fc0 */
    { eax = (u32)(0xB5FC0u); }
    /* 00205EE5: mov dword ptr [0x32f5c8], eax */
    { W32((u32)(0x32F5C8u), (u32)(eax)); }
    /* 00205EEA: mov eax, 0xb60c0 */
    { eax = (u32)(0xB60C0u); }
    /* 00205EEF: mov dword ptr [0x32f5d8], eax */
    { W32((u32)(0x32F5D8u), (u32)(eax)); }
    /* 00205EF4: mov eax, 0xb6130 */
    { eax = (u32)(0xB6130u); }
    /* 00205EF9: mov dword ptr [0x32f5e8], eax */
    { W32((u32)(0x32F5E8u), (u32)(eax)); }
    /* 00205EFE: mov eax, 0xb6190 */
    { eax = (u32)(0xB6190u); }
    /* 00205F03: mov dword ptr [0x32f5f8], eax */
    { W32((u32)(0x32F5F8u), (u32)(eax)); }
    /* 00205F08: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205F0A: mov eax, 0xb6210 */
    { eax = (u32)(0xB6210u); }
    /* 00205F0F: mov dword ptr [0x32f608], eax */
    { W32((u32)(0x32F608u), (u32)(eax)); }
    /* 00205F14: mov eax, 0xb6370 */
    { eax = (u32)(0xB6370u); }
    /* 00205F19: mov dword ptr [0x32f618], eax */
    { W32((u32)(0x32F618u), (u32)(eax)); }
    /* 00205F1E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205F20: mov dword ptr [0x32f5cc], ecx */
    { W32((u32)(0x32F5CCu), (u32)(ecx)); }
    /* 00205F26: mov dword ptr [0x32f5d0], 0x2fe458 */
    { W32((u32)(0x32F5D0u), (u32)(0x2FE458u)); }
    /* 00205F30: mov dword ptr [0x32f5dc], ecx */
    { W32((u32)(0x32F5DCu), (u32)(ecx)); }
    /* 00205F36: mov dword ptr [0x32f5e0], 0x2fe448 */
    { W32((u32)(0x32F5E0u), (u32)(0x2FE448u)); }
    /* 00205F40: mov dword ptr [0x32f5ec], ecx */
    { W32((u32)(0x32F5ECu), (u32)(ecx)); }
    /* 00205F46: mov dword ptr [0x32f5f0], 0x2fe43c */
    { W32((u32)(0x32F5F0u), (u32)(0x2FE43Cu)); }
    /* 00205F50: mov dword ptr [0x32f5fc], ecx */
    { W32((u32)(0x32F5FCu), (u32)(ecx)); }
    /* 00205F56: mov dword ptr [0x32f600], 0x2fe434 */
    { W32((u32)(0x32F600u), (u32)(0x2FE434u)); }
    /* 00205F60: mov dword ptr [0x32f60c], ecx */
    { W32((u32)(0x32F60Cu), (u32)(ecx)); }
    /* 00205F66: mov dword ptr [0x32f610], 0x2fe428 */
    { W32((u32)(0x32F610u), (u32)(0x2FE428u)); }
    /* 00205F70: mov dword ptr [0x32f61c], ecx */
    { W32((u32)(0x32F61Cu), (u32)(ecx)); }
    /* 00205F76: mov dword ptr [0x32f620], ecx */
    { W32((u32)(0x32F620u), (u32)(ecx)); }
    /* 00205F7C: mov dword ptr [0x32f628], eax */
    { W32((u32)(0x32F628u), (u32)(eax)); }
    /* 00205F81: mov dword ptr [0x32f62c], ecx */
    { W32((u32)(0x32F62Cu), (u32)(ecx)); }
    /* 00205F87: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205F90(void) {
    REGS_IN;
L_00205F90:;
    /* 00205F90: push 0x37c348 */
    { u32 v = 0x37C348u; esp -= 4; W32(esp, v); }
    /* 00205F95: mov eax, 0x32f5c0 */
    { eax = (u32)(0x32F5C0u); }
    /* 00205F9A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x205F9Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00205F9F: push 0x20eb50 */
    { u32 v = 0x20EB50u; esp -= 4; W32(esp, v); }
    /* 00205FA4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x205FA9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00205FA9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00205FAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00205FB0(void) {
    REGS_IN;
L_00205FB0:;
    /* 00205FB0: mov eax, 0xbd1c0 */
    { eax = (u32)(0xBD1C0u); }
    /* 00205FB5: mov dword ptr [0x32f638], eax */
    { W32((u32)(0x32F638u), (u32)(eax)); }
    /* 00205FBA: mov eax, 0xbd210 */
    { eax = (u32)(0xBD210u); }
    /* 00205FBF: mov dword ptr [0x32f648], eax */
    { W32((u32)(0x32F648u), (u32)(eax)); }
    /* 00205FC4: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205FC6: mov eax, 0xbd230 */
    { eax = (u32)(0xBD230u); }
    /* 00205FCB: mov dword ptr [0x32f658], eax */
    { W32((u32)(0x32F658u), (u32)(eax)); }
    /* 00205FD0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00205FD2: mov dword ptr [0x32f63c], ecx */
    { W32((u32)(0x32F63Cu), (u32)(ecx)); }
    /* 00205FD8: mov dword ptr [0x32f640], 0x2fe70c */
    { W32((u32)(0x32F640u), (u32)(0x2FE70Cu)); }
    /* 00205FE2: mov dword ptr [0x32f64c], ecx */
    { W32((u32)(0x32F64Cu), (u32)(ecx)); }
    /* 00205FE8: mov dword ptr [0x32f650], 0x2fe700 */
    { W32((u32)(0x32F650u), (u32)(0x2FE700u)); }
    /* 00205FF2: mov dword ptr [0x32f65c], ecx */
    { W32((u32)(0x32F65Cu), (u32)(ecx)); }
    /* 00205FF8: mov dword ptr [0x32f660], ecx */
    { W32((u32)(0x32F660u), (u32)(ecx)); }
    /* 00205FFE: mov dword ptr [0x32f668], eax */
    { W32((u32)(0x32F668u), (u32)(eax)); }
    /* 00206003: mov dword ptr [0x32f66c], ecx */
    { W32((u32)(0x32F66Cu), (u32)(ecx)); }
    /* 00206009: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206010(void) {
    REGS_IN;
L_00206010:;
    /* 00206010: push 0x37c360 */
    { u32 v = 0x37C360u; esp -= 4; W32(esp, v); }
    /* 00206015: mov eax, 0x32f630 */
    { eax = (u32)(0x32F630u); }
    /* 0020601A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20601Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020601F: push 0x20eb60 */
    { u32 v = 0x20EB60u; esp -= 4; W32(esp, v); }
    /* 00206024: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206029u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206029: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020602A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206030(void) {
    REGS_IN;
L_00206030:;
    /* 00206030: mov eax, 0xbc3d0 */
    { eax = (u32)(0xBC3D0u); }
    /* 00206035: mov dword ptr [0x32f678], eax */
    { W32((u32)(0x32F678u), (u32)(eax)); }
    /* 0020603A: mov eax, 0xbc410 */
    { eax = (u32)(0xBC410u); }
    /* 0020603F: mov dword ptr [0x32f688], eax */
    { W32((u32)(0x32F688u), (u32)(eax)); }
    /* 00206044: mov eax, 0xbc440 */
    { eax = (u32)(0xBC440u); }
    /* 00206049: mov dword ptr [0x32f698], eax */
    { W32((u32)(0x32F698u), (u32)(eax)); }
    /* 0020604E: mov eax, 0xbc650 */
    { eax = (u32)(0xBC650u); }
    /* 00206053: mov dword ptr [0x32f6a8], eax */
    { W32((u32)(0x32F6A8u), (u32)(eax)); }
    /* 00206058: mov eax, 0xbc6a0 */
    { eax = (u32)(0xBC6A0u); }
    /* 0020605D: mov dword ptr [0x32f6b8], eax */
    { W32((u32)(0x32F6B8u), (u32)(eax)); }
    /* 00206062: mov eax, 0xbc6f0 */
    { eax = (u32)(0xBC6F0u); }
    /* 00206067: mov dword ptr [0x32f6c8], eax */
    { W32((u32)(0x32F6C8u), (u32)(eax)); }
    /* 0020606C: mov eax, 0xbc740 */
    { eax = (u32)(0xBC740u); }
    /* 00206071: mov dword ptr [0x32f6d8], eax */
    { W32((u32)(0x32F6D8u), (u32)(eax)); }
    /* 00206076: mov eax, 0xbc790 */
    { eax = (u32)(0xBC790u); }
    /* 0020607B: mov dword ptr [0x32f6e8], eax */
    { W32((u32)(0x32F6E8u), (u32)(eax)); }
    /* 00206080: mov eax, 0xbc830 */
    { eax = (u32)(0xBC830u); }
    /* 00206085: mov dword ptr [0x32f6f8], eax */
    { W32((u32)(0x32F6F8u), (u32)(eax)); }
    /* 0020608A: mov eax, 0xbc900 */
    { eax = (u32)(0xBC900u); }
    /* 0020608F: mov dword ptr [0x32f708], eax */
    { W32((u32)(0x32F708u), (u32)(eax)); }
    /* 00206094: mov eax, 0xbc950 */
    { eax = (u32)(0xBC950u); }
    /* 00206099: mov dword ptr [0x32f718], eax */
    { W32((u32)(0x32F718u), (u32)(eax)); }
    /* 0020609E: mov eax, 0xbc9c0 */
    { eax = (u32)(0xBC9C0u); }
    /* 002060A3: mov dword ptr [0x32f728], eax */
    { W32((u32)(0x32F728u), (u32)(eax)); }
    /* 002060A8: mov eax, 0xbca30 */
    { eax = (u32)(0xBCA30u); }
    /* 002060AD: mov dword ptr [0x32f738], eax */
    { W32((u32)(0x32F738u), (u32)(eax)); }
    /* 002060B2: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002060B4: mov eax, 0xbcb30 */
    { eax = (u32)(0xBCB30u); }
    /* 002060B9: mov dword ptr [0x32f748], eax */
    { W32((u32)(0x32F748u), (u32)(eax)); }
    /* 002060BE: mov eax, 0xbcbf0 */
    { eax = (u32)(0xBCBF0u); }
    /* 002060C3: mov dword ptr [0x32f758], eax */
    { W32((u32)(0x32F758u), (u32)(eax)); }
    /* 002060C8: mov eax, 0xbccb0 */
    { eax = (u32)(0xBCCB0u); }
    /* 002060CD: mov dword ptr [0x32f768], eax */
    { W32((u32)(0x32F768u), (u32)(eax)); }
    /* 002060D2: mov eax, 0xbcd70 */
    { eax = (u32)(0xBCD70u); }
    /* 002060D7: mov dword ptr [0x32f778], eax */
    { W32((u32)(0x32F778u), (u32)(eax)); }
    /* 002060DC: mov eax, 0xbce30 */
    { eax = (u32)(0xBCE30u); }
    /* 002060E1: mov dword ptr [0x32f788], eax */
    { W32((u32)(0x32F788u), (u32)(eax)); }
    /* 002060E6: mov eax, 0xbce90 */
    { eax = (u32)(0xBCE90u); }
    /* 002060EB: mov dword ptr [0x32f798], eax */
    { W32((u32)(0x32F798u), (u32)(eax)); }
    /* 002060F0: mov eax, 0xbcf50 */
    { eax = (u32)(0xBCF50u); }
    /* 002060F5: mov dword ptr [0x32f67c], ecx */
    { W32((u32)(0x32F67Cu), (u32)(ecx)); }
    /* 002060FB: mov dword ptr [0x32f680], 0x2fe830 */
    { W32((u32)(0x32F680u), (u32)(0x2FE830u)); }
    /* 00206105: mov dword ptr [0x32f68c], ecx */
    { W32((u32)(0x32F68Cu), (u32)(ecx)); }
    /* 0020610B: mov dword ptr [0x32f690], 0x2fe824 */
    { W32((u32)(0x32F690u), (u32)(0x2FE824u)); }
    /* 00206115: mov dword ptr [0x32f69c], ecx */
    { W32((u32)(0x32F69Cu), (u32)(ecx)); }
    /* 0020611B: mov dword ptr [0x32f6a0], 0x2fe818 */
    { W32((u32)(0x32F6A0u), (u32)(0x2FE818u)); }
    /* 00206125: mov dword ptr [0x32f6ac], ecx */
    { W32((u32)(0x32F6ACu), (u32)(ecx)); }
    /* 0020612B: mov dword ptr [0x32f6b0], 0x2fe810 */
    { W32((u32)(0x32F6B0u), (u32)(0x2FE810u)); }
    /* 00206135: mov dword ptr [0x32f6bc], ecx */
    { W32((u32)(0x32F6BCu), (u32)(ecx)); }
    /* 0020613B: mov dword ptr [0x32f6c0], 0x2fe804 */
    { W32((u32)(0x32F6C0u), (u32)(0x2FE804u)); }
    /* 00206145: mov dword ptr [0x32f6cc], ecx */
    { W32((u32)(0x32F6CCu), (u32)(ecx)); }
    /* 0020614B: mov dword ptr [0x32f6d0], 0x2fe7f8 */
    { W32((u32)(0x32F6D0u), (u32)(0x2FE7F8u)); }
    /* 00206155: mov dword ptr [0x32f6dc], ecx */
    { W32((u32)(0x32F6DCu), (u32)(ecx)); }
    /* 0020615B: mov dword ptr [0x32f6e0], 0x2fe7ec */
    { W32((u32)(0x32F6E0u), (u32)(0x2FE7ECu)); }
    /* 00206165: mov dword ptr [0x32f6ec], ecx */
    { W32((u32)(0x32F6ECu), (u32)(ecx)); }
    /* 0020616B: mov dword ptr [0x32f6f0], 0x2fe7e0 */
    { W32((u32)(0x32F6F0u), (u32)(0x2FE7E0u)); }
    /* 00206175: mov dword ptr [0x32f6fc], ecx */
    { W32((u32)(0x32F6FCu), (u32)(ecx)); }
    /* 0020617B: mov dword ptr [0x32f700], 0x2fe7d0 */
    { W32((u32)(0x32F700u), (u32)(0x2FE7D0u)); }
    /* 00206185: mov dword ptr [0x32f70c], ecx */
    { W32((u32)(0x32F70Cu), (u32)(ecx)); }
    /* 0020618B: mov dword ptr [0x32f710], 0x2fe7c0 */
    { W32((u32)(0x32F710u), (u32)(0x2FE7C0u)); }
    /* 00206195: mov dword ptr [0x32f71c], ecx */
    { W32((u32)(0x32F71Cu), (u32)(ecx)); }
    /* 0020619B: mov dword ptr [0x32f720], 0x2fe7b0 */
    { W32((u32)(0x32F720u), (u32)(0x2FE7B0u)); }
    /* 002061A5: mov dword ptr [0x32f72c], ecx */
    { W32((u32)(0x32F72Cu), (u32)(ecx)); }
    /* 002061AB: mov dword ptr [0x32f730], 0x2fe7a8 */
    { W32((u32)(0x32F730u), (u32)(0x2FE7A8u)); }
    /* 002061B5: mov dword ptr [0x32f73c], ecx */
    { W32((u32)(0x32F73Cu), (u32)(ecx)); }
    /* 002061BB: mov dword ptr [0x32f740], 0x2fe7a4 */
    { W32((u32)(0x32F740u), (u32)(0x2FE7A4u)); }
    /* 002061C5: mov dword ptr [0x32f74c], ecx */
    { W32((u32)(0x32F74Cu), (u32)(ecx)); }
    /* 002061CB: mov dword ptr [0x32f750], 0x2fe79c */
    { W32((u32)(0x32F750u), (u32)(0x2FE79Cu)); }
    /* 002061D5: mov dword ptr [0x32f75c], ecx */
    { W32((u32)(0x32F75Cu), (u32)(ecx)); }
    /* 002061DB: mov dword ptr [0x32f760], 0x2fe794 */
    { W32((u32)(0x32F760u), (u32)(0x2FE794u)); }
    /* 002061E5: mov dword ptr [0x32f76c], ecx */
    { W32((u32)(0x32F76Cu), (u32)(ecx)); }
    /* 002061EB: mov dword ptr [0x32f770], 0x2fe78c */
    { W32((u32)(0x32F770u), (u32)(0x2FE78Cu)); }
    /* 002061F5: mov dword ptr [0x32f77c], ecx */
    { W32((u32)(0x32F77Cu), (u32)(ecx)); }
    /* 002061FB: mov dword ptr [0x32f780], 0x2fe784 */
    { W32((u32)(0x32F780u), (u32)(0x2FE784u)); }
    /* 00206205: mov dword ptr [0x32f78c], ecx */
    { W32((u32)(0x32F78Cu), (u32)(ecx)); }
    /* 0020620B: mov dword ptr [0x32f790], 0x2fe778 */
    { W32((u32)(0x32F790u), (u32)(0x2FE778u)); }
    /* 00206215: mov dword ptr [0x32f79c], ecx */
    { W32((u32)(0x32F79Cu), (u32)(ecx)); }
    /* 0020621B: mov dword ptr [0x32f7a0], 0x2fe770 */
    { W32((u32)(0x32F7A0u), (u32)(0x2FE770u)); }
    /* 00206225: mov dword ptr [0x32f7a8], eax */
    { W32((u32)(0x32F7A8u), (u32)(eax)); }
    /* 0020622A: mov dword ptr [0x32f7ac], ecx */
    { W32((u32)(0x32F7ACu), (u32)(ecx)); }
    /* 00206230: mov dword ptr [0x32f7b0], 0x2fe760 */
    { W32((u32)(0x32F7B0u), (u32)(0x2FE760u)); }
    /* 0020623A: mov eax, 0xbcfb0 */
    { eax = (u32)(0xBCFB0u); }
    /* 0020623F: mov dword ptr [0x32f7b8], eax */
    { W32((u32)(0x32F7B8u), (u32)(eax)); }
    /* 00206244: mov eax, 0xbcef0 */
    { eax = (u32)(0xBCEF0u); }
    /* 00206249: mov dword ptr [0x32f7c8], eax */
    { W32((u32)(0x32F7C8u), (u32)(eax)); }
    /* 0020624E: mov eax, 0xbd010 */
    { eax = (u32)(0xBD010u); }
    /* 00206253: mov dword ptr [0x32f7d8], eax */
    { W32((u32)(0x32F7D8u), (u32)(eax)); }
    /* 00206258: mov eax, 0xbd070 */
    { eax = (u32)(0xBD070u); }
    /* 0020625D: mov dword ptr [0x32f7e8], eax */
    { W32((u32)(0x32F7E8u), (u32)(eax)); }
    /* 00206262: mov eax, 0xbd0d0 */
    { eax = (u32)(0xBD0D0u); }
    /* 00206267: mov dword ptr [0x32f7f8], eax */
    { W32((u32)(0x32F7F8u), (u32)(eax)); }
    /* 0020626C: mov eax, 0xbd130 */
    { eax = (u32)(0xBD130u); }
    /* 00206271: mov dword ptr [0x32f808], eax */
    { W32((u32)(0x32F808u), (u32)(eax)); }
    /* 00206276: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206278: mov dword ptr [0x32f7bc], ecx */
    { W32((u32)(0x32F7BCu), (u32)(ecx)); }
    /* 0020627E: mov dword ptr [0x32f7c0], 0x2fe754 */
    { W32((u32)(0x32F7C0u), (u32)(0x2FE754u)); }
    /* 00206288: mov dword ptr [0x32f7cc], ecx */
    { W32((u32)(0x32F7CCu), (u32)(ecx)); }
    /* 0020628E: mov dword ptr [0x32f7d0], 0x2fe744 */
    { W32((u32)(0x32F7D0u), (u32)(0x2FE744u)); }
    /* 00206298: mov dword ptr [0x32f7dc], ecx */
    { W32((u32)(0x32F7DCu), (u32)(ecx)); }
    /* 0020629E: mov dword ptr [0x32f7e0], 0x2fe738 */
    { W32((u32)(0x32F7E0u), (u32)(0x2FE738u)); }
    /* 002062A8: mov dword ptr [0x32f7ec], ecx */
    { W32((u32)(0x32F7ECu), (u32)(ecx)); }
    /* 002062AE: mov dword ptr [0x32f7f0], 0x2fe72c */
    { W32((u32)(0x32F7F0u), (u32)(0x2FE72Cu)); }
    /* 002062B8: mov dword ptr [0x32f7fc], ecx */
    { W32((u32)(0x32F7FCu), (u32)(ecx)); }
    /* 002062BE: mov dword ptr [0x32f800], 0x2fe724 */
    { W32((u32)(0x32F800u), (u32)(0x2FE724u)); }
    /* 002062C8: mov dword ptr [0x32f80c], ecx */
    { W32((u32)(0x32F80Cu), (u32)(ecx)); }
    /* 002062CE: mov dword ptr [0x32f810], ecx */
    { W32((u32)(0x32F810u), (u32)(ecx)); }
    /* 002062D4: mov dword ptr [0x32f818], eax */
    { W32((u32)(0x32F818u), (u32)(eax)); }
    /* 002062D9: mov dword ptr [0x32f81c], ecx */
    { W32((u32)(0x32F81Cu), (u32)(ecx)); }
    /* 002062DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002062E0(void) {
    REGS_IN;
L_002062E0:;
    /* 002062E0: push 0x37c378 */
    { u32 v = 0x37C378u; esp -= 4; W32(esp, v); }
    /* 002062E5: mov eax, 0x32f670 */
    { eax = (u32)(0x32F670u); }
    /* 002062EA: call 0x112e30 */
    { esp -= 4; W32(esp, 0x2062EFu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 002062EF: push 0x20eb70 */
    { u32 v = 0x20EB70u; esp -= 4; W32(esp, v); }
    /* 002062F4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2062F9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002062F9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002062FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206300(void) {
    REGS_IN;
L_00206300:;
    /* 00206300: mov eax, 0xbe980 */
    { eax = (u32)(0xBE980u); }
    /* 00206305: mov dword ptr [0x32f828], eax */
    { W32((u32)(0x32F828u), (u32)(eax)); }
    /* 0020630A: mov eax, 0xbe9c0 */
    { eax = (u32)(0xBE9C0u); }
    /* 0020630F: mov dword ptr [0x32f838], eax */
    { W32((u32)(0x32F838u), (u32)(eax)); }
    /* 00206314: mov eax, 0xbea00 */
    { eax = (u32)(0xBEA00u); }
    /* 00206319: mov dword ptr [0x32f848], eax */
    { W32((u32)(0x32F848u), (u32)(eax)); }
    /* 0020631E: mov eax, 0xbea40 */
    { eax = (u32)(0xBEA40u); }
    /* 00206323: mov dword ptr [0x32f858], eax */
    { W32((u32)(0x32F858u), (u32)(eax)); }
    /* 00206328: mov eax, 0xbea90 */
    { eax = (u32)(0xBEA90u); }
    /* 0020632D: mov dword ptr [0x32f868], eax */
    { W32((u32)(0x32F868u), (u32)(eax)); }
    /* 00206332: mov eax, 0xbeae0 */
    { eax = (u32)(0xBEAE0u); }
    /* 00206337: mov dword ptr [0x32f878], eax */
    { W32((u32)(0x32F878u), (u32)(eax)); }
    /* 0020633C: mov eax, 0xbeb30 */
    { eax = (u32)(0xBEB30u); }
    /* 00206341: mov dword ptr [0x32f888], eax */
    { W32((u32)(0x32F888u), (u32)(eax)); }
    /* 00206346: mov eax, 0xbeb90 */
    { eax = (u32)(0xBEB90u); }
    /* 0020634B: mov dword ptr [0x32f898], eax */
    { W32((u32)(0x32F898u), (u32)(eax)); }
    /* 00206350: mov eax, 0xbebe0 */
    { eax = (u32)(0xBEBE0u); }
    /* 00206355: mov dword ptr [0x32f8a8], eax */
    { W32((u32)(0x32F8A8u), (u32)(eax)); }
    /* 0020635A: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020635C: mov eax, 0xbec40 */
    { eax = (u32)(0xBEC40u); }
    /* 00206361: mov dword ptr [0x32f8b8], eax */
    { W32((u32)(0x32F8B8u), (u32)(eax)); }
    /* 00206366: mov eax, 0xbec90 */
    { eax = (u32)(0xBEC90u); }
    /* 0020636B: mov dword ptr [0x32f8c8], eax */
    { W32((u32)(0x32F8C8u), (u32)(eax)); }
    /* 00206370: mov eax, 0xbecf0 */
    { eax = (u32)(0xBECF0u); }
    /* 00206375: mov dword ptr [0x32f8d8], eax */
    { W32((u32)(0x32F8D8u), (u32)(eax)); }
    /* 0020637A: mov eax, 0xbed50 */
    { eax = (u32)(0xBED50u); }
    /* 0020637F: mov dword ptr [0x32f8e8], eax */
    { W32((u32)(0x32F8E8u), (u32)(eax)); }
    /* 00206384: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206386: mov dword ptr [0x32f82c], ecx */
    { W32((u32)(0x32F82Cu), (u32)(ecx)); }
    /* 0020638C: mov dword ptr [0x32f830], 0x2fed1c */
    { W32((u32)(0x32F830u), (u32)(0x2FED1Cu)); }
    /* 00206396: mov dword ptr [0x32f83c], ecx */
    { W32((u32)(0x32F83Cu), (u32)(ecx)); }
    /* 0020639C: mov dword ptr [0x32f840], 0x2fed10 */
    { W32((u32)(0x32F840u), (u32)(0x2FED10u)); }
    /* 002063A6: mov dword ptr [0x32f84c], ecx */
    { W32((u32)(0x32F84Cu), (u32)(ecx)); }
    /* 002063AC: mov dword ptr [0x32f850], 0x2fed00 */
    { W32((u32)(0x32F850u), (u32)(0x2FED00u)); }
    /* 002063B6: mov dword ptr [0x32f85c], ecx */
    { W32((u32)(0x32F85Cu), (u32)(ecx)); }
    /* 002063BC: mov dword ptr [0x32f860], 0x2fecf4 */
    { W32((u32)(0x32F860u), (u32)(0x2FECF4u)); }
    /* 002063C6: mov dword ptr [0x32f86c], ecx */
    { W32((u32)(0x32F86Cu), (u32)(ecx)); }
    /* 002063CC: mov dword ptr [0x32f870], 0x2fece8 */
    { W32((u32)(0x32F870u), (u32)(0x2FECE8u)); }
    /* 002063D6: mov dword ptr [0x32f87c], ecx */
    { W32((u32)(0x32F87Cu), (u32)(ecx)); }
    /* 002063DC: mov dword ptr [0x32f880], 0x2fecd8 */
    { W32((u32)(0x32F880u), (u32)(0x2FECD8u)); }
    /* 002063E6: mov dword ptr [0x32f88c], ecx */
    { W32((u32)(0x32F88Cu), (u32)(ecx)); }
    /* 002063EC: mov dword ptr [0x32f890], 0x2fecc8 */
    { W32((u32)(0x32F890u), (u32)(0x2FECC8u)); }
    /* 002063F6: mov dword ptr [0x32f89c], ecx */
    { W32((u32)(0x32F89Cu), (u32)(ecx)); }
    /* 002063FC: mov dword ptr [0x32f8a0], 0x2fecc0 */
    { W32((u32)(0x32F8A0u), (u32)(0x2FECC0u)); }
    /* 00206406: mov dword ptr [0x32f8ac], ecx */
    { W32((u32)(0x32F8ACu), (u32)(ecx)); }
    /* 0020640C: mov dword ptr [0x32f8b0], 0x2fecb0 */
    { W32((u32)(0x32F8B0u), (u32)(0x2FECB0u)); }
    /* 00206416: mov dword ptr [0x32f8bc], ecx */
    { W32((u32)(0x32F8BCu), (u32)(ecx)); }
    /* 0020641C: mov dword ptr [0x32f8c0], 0x2feca4 */
    { W32((u32)(0x32F8C0u), (u32)(0x2FECA4u)); }
    /* 00206426: mov dword ptr [0x32f8cc], ecx */
    { W32((u32)(0x32F8CCu), (u32)(ecx)); }
    /* 0020642C: mov dword ptr [0x32f8d0], 0x2fec98 */
    { W32((u32)(0x32F8D0u), (u32)(0x2FEC98u)); }
    /* 00206436: mov dword ptr [0x32f8dc], ecx */
    { W32((u32)(0x32F8DCu), (u32)(ecx)); }
    /* 0020643C: mov dword ptr [0x32f8e0], 0x2fec88 */
    { W32((u32)(0x32F8E0u), (u32)(0x2FEC88u)); }
    /* 00206446: mov dword ptr [0x32f8ec], ecx */
    { W32((u32)(0x32F8ECu), (u32)(ecx)); }
    /* 0020644C: mov dword ptr [0x32f8f0], ecx */
    { W32((u32)(0x32F8F0u), (u32)(ecx)); }
    /* 00206452: mov dword ptr [0x32f8f8], eax */
    { W32((u32)(0x32F8F8u), (u32)(eax)); }
    /* 00206457: mov dword ptr [0x32f8fc], ecx */
    { W32((u32)(0x32F8FCu), (u32)(ecx)); }
    /* 0020645D: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206460(void) {
    REGS_IN;
L_00206460:;
    /* 00206460: push 0x37c390 */
    { u32 v = 0x37C390u; esp -= 4; W32(esp, v); }
    /* 00206465: mov eax, 0x32f820 */
    { eax = (u32)(0x32F820u); }
    /* 0020646A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20646Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020646F: push 0x20eb80 */
    { u32 v = 0x20EB80u; esp -= 4; W32(esp, v); }
    /* 00206474: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206479u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206479: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020647A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206480(void) {
    REGS_IN;
L_00206480:;
    /* 00206480: mov eax, 0x2fee78 */
    { eax = (u32)(0x2FEE78u); }
    /* 00206485: mov ecx, 0x37c3b8 */
    { ecx = (u32)(0x37C3B8u); }
    /* 0020648A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20648Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020648F: push 0x20eb90 */
    { u32 v = 0x20EB90u; esp -= 4; W32(esp, v); }
    /* 00206494: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206499u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206499: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020649A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002064A0(void) {
    REGS_IN;
L_002064A0:;
    /* 002064A0: mov eax, 0x2feef7 */
    { eax = (u32)(0x2FEEF7u); }
    /* 002064A5: mov ecx, 0x37c3c8 */
    { ecx = (u32)(0x37C3C8u); }
    /* 002064AA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x2064AFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 002064AF: push 0x20eba0 */
    { u32 v = 0x20EBA0u; esp -= 4; W32(esp, v); }
    /* 002064B4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2064B9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002064B9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002064BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002064C0(void) {
    REGS_IN;
L_002064C0:;
    /* 002064C0: mov eax, 0xc74c0 */
    { eax = (u32)(0xC74C0u); }
    /* 002064C5: mov dword ptr [0x32f908], eax */
    { W32((u32)(0x32F908u), (u32)(eax)); }
    /* 002064CA: mov eax, 0xc74e0 */
    { eax = (u32)(0xC74E0u); }
    /* 002064CF: mov dword ptr [0x32f918], eax */
    { W32((u32)(0x32F918u), (u32)(eax)); }
    /* 002064D4: mov eax, 0xc7570 */
    { eax = (u32)(0xC7570u); }
    /* 002064D9: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002064DB: mov dword ptr [0x32f928], eax */
    { W32((u32)(0x32F928u), (u32)(eax)); }
    /* 002064E0: mov eax, 0xc7620 */
    { eax = (u32)(0xC7620u); }
    /* 002064E5: mov dword ptr [0x32f938], eax */
    { W32((u32)(0x32F938u), (u32)(eax)); }
    /* 002064EA: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002064EC: mov dword ptr [0x32f90c], ecx */
    { W32((u32)(0x32F90Cu), (u32)(ecx)); }
    /* 002064F2: mov dword ptr [0x32f910], 0x2ff280 */
    { W32((u32)(0x32F910u), (u32)(0x2FF280u)); }
    /* 002064FC: mov dword ptr [0x32f91c], ecx */
    { W32((u32)(0x32F91Cu), (u32)(ecx)); }
    /* 00206502: mov dword ptr [0x32f920], 0x2ff26c */
    { W32((u32)(0x32F920u), (u32)(0x2FF26Cu)); }
    /* 0020650C: mov dword ptr [0x32f92c], ecx */
    { W32((u32)(0x32F92Cu), (u32)(ecx)); }
    /* 00206512: mov dword ptr [0x32f930], 0x2ff264 */
    { W32((u32)(0x32F930u), (u32)(0x2FF264u)); }
    /* 0020651C: mov dword ptr [0x32f93c], ecx */
    { W32((u32)(0x32F93Cu), (u32)(ecx)); }
    /* 00206522: mov dword ptr [0x32f940], ecx */
    { W32((u32)(0x32F940u), (u32)(ecx)); }
    /* 00206528: mov dword ptr [0x32f948], eax */
    { W32((u32)(0x32F948u), (u32)(eax)); }
    /* 0020652D: mov dword ptr [0x32f94c], ecx */
    { W32((u32)(0x32F94Cu), (u32)(ecx)); }
    /* 00206533: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206540(void) {
    REGS_IN;
L_00206540:;
    /* 00206540: push 0x37c3d8 */
    { u32 v = 0x37C3D8u; esp -= 4; W32(esp, v); }
    /* 00206545: mov eax, 0x32f900 */
    { eax = (u32)(0x32F900u); }
    /* 0020654A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20654Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020654F: push 0x20ebb0 */
    { u32 v = 0x20EBB0u; esp -= 4; W32(esp, v); }
    /* 00206554: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206559u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206559: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020655A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206560(void) {
    REGS_IN;
L_00206560:;
    /* 00206560: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00206561: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00206562: mov esi, 0x37c4ac */
    { esi = (u32)(0x37C4ACu); }
    /* 00206567: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020656C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00206570:;
    /* 00206570: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x206575u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00206575: add esi, 0xbc */
    { u32 a = esi, b = 0xBCu; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020657B: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020657C: jne 0x206570 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00206570; } }
    /* 0020657E: mov esi, 0x37cc04 */
    { esi = (u32)(0x37CC04u); }
    SYNC_OUT; f_00206583(); return;
}

void f_00206583(void) {
    REGS_IN;
L_00206583:;
    /* 00206583: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x206588u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00206588: push 0x20ebc0 */
    { u32 v = 0x20EBC0u; esp -= 4; W32(esp, v); }
    /* 0020658D: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206592u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206592: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206595: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00206596: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00206597: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002065A0(void) {
    REGS_IN;
L_002065A0:;
    /* 002065A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002065A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002065A2: mov esi, 0x37d398 */
    { esi = (u32)(0x37D398u); }
    /* 002065A7: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 002065AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002065B0:;
    /* 002065B0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2065B5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002065B5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002065B8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002065B9: jne 0x2065b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002065B0; } }
    /* 002065BB: push 0x20ebd0 */
    { u32 v = 0x20EBD0u; esp -= 4; W32(esp, v); }
    /* 002065C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2065C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002065C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002065C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002065C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002065CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002065D0(void) {
    REGS_IN;
L_002065D0:;
    /* 002065D0: mov eax, 0x2ffe58 */
    { eax = (u32)(0x2FFE58u); }
    /* 002065D5: mov ecx, 0x37d3c8 */
    { ecx = (u32)(0x37D3C8u); }
    /* 002065DA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x2065DFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 002065DF: push 0x20ec00 */
    { u32 v = 0x20EC00u; esp -= 4; W32(esp, v); }
    /* 002065E4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2065E9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002065E9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002065EA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002065F0(void) {
    REGS_IN;
L_002065F0:;
    /* 002065F0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002065F1: mov edi, 0x37d3d8 */
    { edi = (u32)(0x37D3D8u); }
    /* 002065F6: call 0xe80c0 */
    { esp -= 4; W32(esp, 0x2065FBu); SYNC_OUT; f_000E80C0(); SYNC_IN; }
    /* 002065FB: push 0x20ec10 */
    { u32 v = 0x20EC10u; esp -= 4; W32(esp, v); }
    /* 00206600: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206605u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206605: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206608: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00206609: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206610(void) {
    REGS_IN;
L_00206610:;
    /* 00206610: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00206611: mov esi, 0x32ecd8 */
    { esi = (u32)(0x32ECD8u); }
    /* 00206616: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20661Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020661B: push 0x20ec20 */
    { u32 v = 0x20EC20u; esp -= 4; W32(esp, v); }
    /* 00206620: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206625u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206625: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206628: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00206629: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206630(void) {
    REGS_IN;
L_00206630:;
    /* 00206630: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00206636: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00206638: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00206639: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020663F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00206645: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206647: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206649: jne 0x206652 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00206652; } }
    /* 0020664B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00206651: int3  */
    { SYNC_OUT; x86_int(0x206651u, 3); SYNC_IN; }
L_00206652:;
    /* 00206652: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206654: mov dword ptr [0x37db40], edx */
    { W32((u32)(0x37DB40u), (u32)(edx)); }
    /* 0020665A: mov dword ptr [0x37db44], edx */
    { W32((u32)(0x37DB44u), (u32)(edx)); }
    /* 00206660: mov dword ptr [0x37db48], eax */
    { W32((u32)(0x37DB48u), (u32)(eax)); }
    /* 00206665: jne 0x20666e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020666E; } }
    /* 00206667: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 0020666D: int3  */
    { SYNC_OUT; x86_int(0x20666Du, 3); SYNC_IN; }
L_0020666E:;
    /* 0020666E: push 0x20ece0 */
    { u32 v = 0x20ECE0u; esp -= 4; W32(esp, v); }
    /* 00206673: mov dword ptr [0x37db4c], edx */
    { W32((u32)(0x37DB4Cu), (u32)(edx)); }
    /* 00206679: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20667Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020667E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020667F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206680(void) {
    REGS_IN;
L_00206680:;
    /* 00206680: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00206686: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00206688: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00206689: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020668F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00206695: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206697: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206699: jne 0x2066a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002066A2; } }
    /* 0020669B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002066A1: int3  */
    { SYNC_OUT; x86_int(0x2066A1u, 3); SYNC_IN; }
L_002066A2:;
    /* 002066A2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002066A4: mov dword ptr [0x37db50], edx */
    { W32((u32)(0x37DB50u), (u32)(edx)); }
    /* 002066AA: mov dword ptr [0x37db54], edx */
    { W32((u32)(0x37DB54u), (u32)(edx)); }
    /* 002066B0: mov dword ptr [0x37db58], eax */
    { W32((u32)(0x37DB58u), (u32)(eax)); }
    /* 002066B5: jne 0x2066be */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002066BE; } }
    /* 002066B7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002066BD: int3  */
    { SYNC_OUT; x86_int(0x2066BDu, 3); SYNC_IN; }
L_002066BE:;
    /* 002066BE: push 0x20ecf0 */
    { u32 v = 0x20ECF0u; esp -= 4; W32(esp, v); }
    /* 002066C3: mov dword ptr [0x37db5c], edx */
    { W32((u32)(0x37DB5Cu), (u32)(edx)); }
    /* 002066C9: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2066CEu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002066CE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002066CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206683(void) {
    REGS_IN;
L_00206683:;
    /* 00206683: sub eax, 0xc18b0037 */
    { u32 a = eax, b = 0xC18B0037u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206688: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00206689: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020668F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00206695: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206697: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206699: jne 0x2066a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002066A2; } }
    /* 0020669B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002066A1: int3  */
    { SYNC_OUT; x86_int(0x2066A1u, 3); SYNC_IN; }
L_002066A2:;
    /* 002066A2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002066A4: mov dword ptr [0x37db50], edx */
    { W32((u32)(0x37DB50u), (u32)(edx)); }
    /* 002066AA: mov dword ptr [0x37db54], edx */
    { W32((u32)(0x37DB54u), (u32)(edx)); }
    /* 002066B0: mov dword ptr [0x37db58], eax */
    { W32((u32)(0x37DB58u), (u32)(eax)); }
    /* 002066B5: jne 0x2066be */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002066BE; } }
    /* 002066B7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002066BD: int3  */
    { SYNC_OUT; x86_int(0x2066BDu, 3); SYNC_IN; }
L_002066BE:;
    /* 002066BE: push 0x20ecf0 */
    { u32 v = 0x20ECF0u; esp -= 4; W32(esp, v); }
    /* 002066C3: mov dword ptr [0x37db5c], edx */
    { W32((u32)(0x37DB5Cu), (u32)(edx)); }
    /* 002066C9: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2066CEu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002066CE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002066CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002066D0(void) {
    REGS_IN;
L_002066D0:;
    /* 002066D0: mov eax, 0x303428 */
    { eax = (u32)(0x303428u); }
    /* 002066D5: mov ecx, 0x37db60 */
    { ecx = (u32)(0x37DB60u); }
    /* 002066DA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x2066DFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 002066DF: push 0x20ed00 */
    { u32 v = 0x20ED00u; esp -= 4; W32(esp, v); }
    /* 002066E4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2066E9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002066E9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002066EA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002066F0(void) {
    REGS_IN;
L_002066F0:;
    /* 002066F0: mov eax, 0x303478 */
    { eax = (u32)(0x303478u); }
    /* 002066F5: mov ecx, 0x37db70 */
    { ecx = (u32)(0x37DB70u); }
    /* 002066FA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x2066FFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 002066FF: push 0x20ed10 */
    { u32 v = 0x20ED10u; esp -= 4; W32(esp, v); }
    /* 00206704: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206709u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206709: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020670A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206710(void) {
    REGS_IN;
L_00206710:;
    /* 00206710: mov eax, 0x3034c8 */
    { eax = (u32)(0x3034C8u); }
    /* 00206715: mov ecx, 0x37db80 */
    { ecx = (u32)(0x37DB80u); }
    /* 0020671A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20671Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020671F: push 0x20ed20 */
    { u32 v = 0x20ED20u; esp -= 4; W32(esp, v); }
    /* 00206724: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206729u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206729: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020672A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206730(void) {
    REGS_IN;
L_00206730:;
    /* 00206730: mov eax, 0x303510 */
    { eax = (u32)(0x303510u); }
    /* 00206735: mov ecx, 0x37db90 */
    { ecx = (u32)(0x37DB90u); }
    /* 0020673A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20673Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020673F: push 0x20ed30 */
    { u32 v = 0x20ED30u; esp -= 4; W32(esp, v); }
    /* 00206744: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206749u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206749: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020674A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206750(void) {
    REGS_IN;
L_00206750:;
    /* 00206750: mov eax, 0x3035a0 */
    { eax = (u32)(0x3035A0u); }
    /* 00206755: mov ecx, 0x37dba0 */
    { ecx = (u32)(0x37DBA0u); }
    /* 0020675A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20675Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020675F: push 0x20ed40 */
    { u32 v = 0x20ED40u; esp -= 4; W32(esp, v); }
    /* 00206764: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206769u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206769: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020676A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206770(void) {
    REGS_IN;
L_00206770:;
    /* 00206770: mov eax, 0x37dbb0 */
    { eax = (u32)(0x37DBB0u); }
    /* 00206775: call 0x101e40 */
    { esp -= 4; W32(esp, 0x20677Au); SYNC_OUT; f_00101E40(); SYNC_IN; }
    /* 0020677A: push 0x20ed50 */
    { u32 v = 0x20ED50u; esp -= 4; W32(esp, v); }
    /* 0020677F: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206784u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206784: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00206785: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206790(void) {
    REGS_IN;
L_00206790:;
    /* 00206790: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00206791: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00206792: call 0x180b60 */
    { esp -= 4; W32(esp, 0x206797u); SYNC_OUT; f_00180B60(); SYNC_IN; }
    /* 00206797: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00206799: mov eax, dword ptr [0x372f78] */
    { eax = (u32)(R32((u32)(0x372F78u))); }
    /* 0020679E: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002067A0: je 0x2067b5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002067B5; } }
    /* 002067A2: mov eax, dword ptr [0x38fcec] */
    { eax = (u32)(R32((u32)(0x38FCECu))); }
    /* 002067A7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002067A8: call dword ptr [0x2c6570] */
    { esp -= 4; W32(esp, 0x2067AEu); SYNC_OUT; k_277(); SYNC_IN; }
    /* 002067AE: mov edi, 1 */
    { edi = (u32)(0x1u); }
    /* 002067B3: jmp 0x2067b7 */
    { goto L_002067B7; }
L_002067B5:;
    /* 002067B5: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002067B7:;
    /* 002067B7: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002067B9: mov edx, dword ptr [ecx] */
    { edx = (u32)(R32((u32)(ecx))); }
    /* 002067BB: push 8 */
    { u32 v = 0x8u; esp -= 4; W32(esp, v); }
    /* 002067BD: push 0x50 */
    { u32 v = 0x50u; esp -= 4; W32(esp, v); }
    /* 002067BF: call dword ptr [edx + 4] */
    { u32 t = R32((u32)(edx + 0x4u)); esp -= 4; W32(esp, 0x2067C2u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002067C2: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002067C4: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002067C6: jne 0x2067ce */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002067CE; } }
    /* 002067C8: mov byte ptr [0], al */
    { W8((u32)(0x0u), (u8)((u32)(u8)eax)); }
    /* 002067CD: int3  */
    { SYNC_OUT; x86_int(0x2067CDu, 3); SYNC_IN; }
L_002067CE:;
    /* 002067CE: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002067D0: je 0x2067de */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002067DE; } }
    /* 002067D2: mov eax, dword ptr [0x38fcec] */
    { eax = (u32)(R32((u32)(0x38FCECu))); }
    /* 002067D7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002067D8: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2067DEu); SYNC_OUT; k_294(); SYNC_IN; }
L_002067DE:;
    /* 002067DE: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002067E0: je 0x2067f1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002067F1; } }
    /* 002067E2: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002067E4: call 0x100e80 */
    { esp -= 4; W32(esp, 0x2067E9u); SYNC_OUT; f_00100E80(); SYNC_IN; }
    /* 002067E9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002067EA: mov dword ptr [0x37dbc0], eax */
    { W32((u32)(0x37DBC0u), (u32)(eax)); }
    /* 002067EF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002067F0: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002067F1:;
    /* 002067F1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002067F2: mov dword ptr [0x37dbc0], 0 */
    { W32((u32)(0x37DBC0u), (u32)(0x0u)); }
    /* 002067FC: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002067FD: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206800(void) {
    REGS_IN;
L_00206800:;
    /* 00206800: mov eax, 0x14ce90 */
    { eax = (u32)(0x14CE90u); }
    /* 00206805: mov dword ptr [0x32f958], eax */
    { W32((u32)(0x32F958u), (u32)(eax)); }
    /* 0020680A: mov eax, 0x14cf20 */
    { eax = (u32)(0x14CF20u); }
    /* 0020680F: mov dword ptr [0x32f968], eax */
    { W32((u32)(0x32F968u), (u32)(eax)); }
    /* 00206814: mov eax, 0x14cf40 */
    { eax = (u32)(0x14CF40u); }
    /* 00206819: mov dword ptr [0x32f978], eax */
    { W32((u32)(0x32F978u), (u32)(eax)); }
    /* 0020681E: mov eax, 0x14cf80 */
    { eax = (u32)(0x14CF80u); }
    /* 00206823: mov dword ptr [0x32f988], eax */
    { W32((u32)(0x32F988u), (u32)(eax)); }
    /* 00206828: mov eax, 0x14cfd0 */
    { eax = (u32)(0x14CFD0u); }
    /* 0020682D: mov dword ptr [0x32f998], eax */
    { W32((u32)(0x32F998u), (u32)(eax)); }
    /* 00206832: mov eax, 0x14cff0 */
    { eax = (u32)(0x14CFF0u); }
    /* 00206837: mov dword ptr [0x32f9a8], eax */
    { W32((u32)(0x32F9A8u), (u32)(eax)); }
    /* 0020683C: mov eax, 0x14d030 */
    { eax = (u32)(0x14D030u); }
    /* 00206841: mov dword ptr [0x32f9b8], eax */
    { W32((u32)(0x32F9B8u), (u32)(eax)); }
    /* 00206846: mov eax, 0x14d080 */
    { eax = (u32)(0x14D080u); }
    /* 0020684B: mov dword ptr [0x32f9c8], eax */
    { W32((u32)(0x32F9C8u), (u32)(eax)); }
    /* 00206850: mov eax, 0x14d0d0 */
    { eax = (u32)(0x14D0D0u); }
    /* 00206855: mov dword ptr [0x32f9d8], eax */
    { W32((u32)(0x32F9D8u), (u32)(eax)); }
    /* 0020685A: mov eax, 0x14d120 */
    { eax = (u32)(0x14D120u); }
    /* 0020685F: mov dword ptr [0x32f9e8], eax */
    { W32((u32)(0x32F9E8u), (u32)(eax)); }
    /* 00206864: mov eax, 0x14d140 */
    { eax = (u32)(0x14D140u); }
    /* 00206869: mov dword ptr [0x32f9f8], eax */
    { W32((u32)(0x32F9F8u), (u32)(eax)); }
    /* 0020686E: mov eax, 0x14d180 */
    { eax = (u32)(0x14D180u); }
    /* 00206873: mov dword ptr [0x32fa08], eax */
    { W32((u32)(0x32FA08u), (u32)(eax)); }
    /* 00206878: mov eax, 0x14d1c0 */
    { eax = (u32)(0x14D1C0u); }
    /* 0020687D: mov dword ptr [0x32fa18], eax */
    { W32((u32)(0x32FA18u), (u32)(eax)); }
    /* 00206882: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206884: mov eax, 0x14d200 */
    { eax = (u32)(0x14D200u); }
    /* 00206889: mov dword ptr [0x32fa28], eax */
    { W32((u32)(0x32FA28u), (u32)(eax)); }
    /* 0020688E: mov eax, 0x14d240 */
    { eax = (u32)(0x14D240u); }
    /* 00206893: mov dword ptr [0x32fa38], eax */
    { W32((u32)(0x32FA38u), (u32)(eax)); }
    /* 00206898: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 0020689D: mov dword ptr [0x32fa48], eax */
    { W32((u32)(0x32FA48u), (u32)(eax)); }
    /* 002068A2: mov eax, 0x14d290 */
    { eax = (u32)(0x14D290u); }
    /* 002068A7: mov dword ptr [0x32fa58], eax */
    { W32((u32)(0x32FA58u), (u32)(eax)); }
    /* 002068AC: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002068B1: mov dword ptr [0x32fa68], eax */
    { W32((u32)(0x32FA68u), (u32)(eax)); }
    /* 002068B6: mov eax, 0x14d380 */
    { eax = (u32)(0x14D380u); }
    /* 002068BB: mov dword ptr [0x32fa78], eax */
    { W32((u32)(0x32FA78u), (u32)(eax)); }
    /* 002068C0: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002068C5: mov dword ptr [0x32f95c], ecx */
    { W32((u32)(0x32F95Cu), (u32)(ecx)); }
    /* 002068CB: mov dword ptr [0x32f960], 0x303d70 */
    { W32((u32)(0x32F960u), (u32)(0x303D70u)); }
    /* 002068D5: mov dword ptr [0x32f96c], ecx */
    { W32((u32)(0x32F96Cu), (u32)(ecx)); }
    /* 002068DB: mov dword ptr [0x32f970], 0x303d68 */
    { W32((u32)(0x32F970u), (u32)(0x303D68u)); }
    /* 002068E5: mov dword ptr [0x32f97c], ecx */
    { W32((u32)(0x32F97Cu), (u32)(ecx)); }
    /* 002068EB: mov dword ptr [0x32f980], 0x303d58 */
    { W32((u32)(0x32F980u), (u32)(0x303D58u)); }
    /* 002068F5: mov dword ptr [0x32f98c], ecx */
    { W32((u32)(0x32F98Cu), (u32)(ecx)); }
    /* 002068FB: mov dword ptr [0x32f990], 0x303d50 */
    { W32((u32)(0x32F990u), (u32)(0x303D50u)); }
    /* 00206905: mov dword ptr [0x32f99c], ecx */
    { W32((u32)(0x32F99Cu), (u32)(ecx)); }
    /* 0020690B: mov dword ptr [0x32f9a0], 0x303d4c */
    { W32((u32)(0x32F9A0u), (u32)(0x303D4Cu)); }
    /* 00206915: mov dword ptr [0x32f9ac], ecx */
    { W32((u32)(0x32F9ACu), (u32)(ecx)); }
    /* 0020691B: mov dword ptr [0x32f9b0], 0x303d40 */
    { W32((u32)(0x32F9B0u), (u32)(0x303D40u)); }
    /* 00206925: mov dword ptr [0x32f9bc], ecx */
    { W32((u32)(0x32F9BCu), (u32)(ecx)); }
    /* 0020692B: mov dword ptr [0x32f9c0], 0x303d3c */
    { W32((u32)(0x32F9C0u), (u32)(0x303D3Cu)); }
    /* 00206935: mov dword ptr [0x32f9cc], ecx */
    { W32((u32)(0x32F9CCu), (u32)(ecx)); }
    /* 0020693B: mov dword ptr [0x32f9d0], 0x303d30 */
    { W32((u32)(0x32F9D0u), (u32)(0x303D30u)); }
    /* 00206945: mov dword ptr [0x32f9dc], ecx */
    { W32((u32)(0x32F9DCu), (u32)(ecx)); }
    /* 0020694B: mov dword ptr [0x32f9e0], 0x303d28 */
    { W32((u32)(0x32F9E0u), (u32)(0x303D28u)); }
    /* 00206955: mov dword ptr [0x32f9ec], ecx */
    { W32((u32)(0x32F9ECu), (u32)(ecx)); }
    /* 0020695B: mov dword ptr [0x32f9f0], 0x303d20 */
    { W32((u32)(0x32F9F0u), (u32)(0x303D20u)); }
    /* 00206965: mov dword ptr [0x32f9fc], ecx */
    { W32((u32)(0x32F9FCu), (u32)(ecx)); }
    /* 0020696B: mov dword ptr [0x32fa00], 0x303d18 */
    { W32((u32)(0x32FA00u), (u32)(0x303D18u)); }
    /* 00206975: mov dword ptr [0x32fa0c], ecx */
    { W32((u32)(0x32FA0Cu), (u32)(ecx)); }
    /* 0020697B: mov dword ptr [0x32fa10], 0x303d10 */
    { W32((u32)(0x32FA10u), (u32)(0x303D10u)); }
    /* 00206985: mov dword ptr [0x32fa1c], ecx */
    { W32((u32)(0x32FA1Cu), (u32)(ecx)); }
    /* 0020698B: mov dword ptr [0x32fa20], 0x303d0c */
    { W32((u32)(0x32FA20u), (u32)(0x303D0Cu)); }
    /* 00206995: mov dword ptr [0x32fa2c], ecx */
    { W32((u32)(0x32FA2Cu), (u32)(ecx)); }
    /* 0020699B: mov dword ptr [0x32fa30], 0x303d04 */
    { W32((u32)(0x32FA30u), (u32)(0x303D04u)); }
    /* 002069A5: mov dword ptr [0x32fa3c], ecx */
    { W32((u32)(0x32FA3Cu), (u32)(ecx)); }
    /* 002069AB: mov dword ptr [0x32fa40], 0x303cf0 */
    { W32((u32)(0x32FA40u), (u32)(0x303CF0u)); }
    /* 002069B5: mov dword ptr [0x32fa4c], ecx */
    { W32((u32)(0x32FA4Cu), (u32)(ecx)); }
    /* 002069BB: mov dword ptr [0x32fa50], 0x303cdc */
    { W32((u32)(0x32FA50u), (u32)(0x303CDCu)); }
    /* 002069C5: mov dword ptr [0x32fa5c], ecx */
    { W32((u32)(0x32FA5Cu), (u32)(ecx)); }
    /* 002069CB: mov dword ptr [0x32fa60], 0x303cc8 */
    { W32((u32)(0x32FA60u), (u32)(0x303CC8u)); }
    /* 002069D5: mov dword ptr [0x32fa6c], ecx */
    { W32((u32)(0x32FA6Cu), (u32)(ecx)); }
    /* 002069DB: mov dword ptr [0x32fa70], 0x303cb4 */
    { W32((u32)(0x32FA70u), (u32)(0x303CB4u)); }
    /* 002069E5: mov dword ptr [0x32fa7c], ecx */
    { W32((u32)(0x32FA7Cu), (u32)(ecx)); }
    /* 002069EB: mov dword ptr [0x32fa80], 0x303c9c */
    { W32((u32)(0x32FA80u), (u32)(0x303C9Cu)); }
    /* 002069F5: mov dword ptr [0x32fa88], eax */
    { W32((u32)(0x32FA88u), (u32)(eax)); }
    /* 002069FA: mov dword ptr [0x32fa8c], ecx */
    { W32((u32)(0x32FA8Cu), (u32)(ecx)); }
    /* 00206A00: mov dword ptr [0x32fa90], 0x303c88 */
    { W32((u32)(0x32FA90u), (u32)(0x303C88u)); }
    /* 00206A0A: mov eax, 0x14d490 */
    { eax = (u32)(0x14D490u); }
    /* 00206A0F: mov dword ptr [0x32fa98], eax */
    { W32((u32)(0x32FA98u), (u32)(eax)); }
    /* 00206A14: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206A19: mov dword ptr [0x32faa8], eax */
    { W32((u32)(0x32FAA8u), (u32)(eax)); }
    /* 00206A1E: mov eax, 0x14d4f0 */
    { eax = (u32)(0x14D4F0u); }
    /* 00206A23: mov dword ptr [0x32fab8], eax */
    { W32((u32)(0x32FAB8u), (u32)(eax)); }
    /* 00206A28: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206A2D: mov dword ptr [0x32fac8], eax */
    { W32((u32)(0x32FAC8u), (u32)(eax)); }
    /* 00206A32: mov eax, 0x14d590 */
    { eax = (u32)(0x14D590u); }
    /* 00206A37: mov dword ptr [0x32fad8], eax */
    { W32((u32)(0x32FAD8u), (u32)(eax)); }
    /* 00206A3C: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206A41: mov dword ptr [0x32fae8], eax */
    { W32((u32)(0x32FAE8u), (u32)(eax)); }
    /* 00206A46: mov eax, 0x14d5d0 */
    { eax = (u32)(0x14D5D0u); }
    /* 00206A4B: mov dword ptr [0x32faf8], eax */
    { W32((u32)(0x32FAF8u), (u32)(eax)); }
    /* 00206A50: mov eax, 0x1046b0 */
    { eax = (u32)(0x1046B0u); }
    /* 00206A55: mov dword ptr [0x32fb08], eax */
    { W32((u32)(0x32FB08u), (u32)(eax)); }
    /* 00206A5A: mov eax, 0x104740 */
    { eax = (u32)(0x104740u); }
    /* 00206A5F: mov dword ptr [0x32fb18], eax */
    { W32((u32)(0x32FB18u), (u32)(eax)); }
    /* 00206A64: mov eax, 0x1047a0 */
    { eax = (u32)(0x1047A0u); }
    /* 00206A69: mov dword ptr [0x32fb28], eax */
    { W32((u32)(0x32FB28u), (u32)(eax)); }
    /* 00206A6E: mov eax, 0x1047f0 */
    { eax = (u32)(0x1047F0u); }
    /* 00206A73: mov dword ptr [0x32fb38], eax */
    { W32((u32)(0x32FB38u), (u32)(eax)); }
    /* 00206A78: mov eax, 0x104840 */
    { eax = (u32)(0x104840u); }
    /* 00206A7D: mov dword ptr [0x32fb48], eax */
    { W32((u32)(0x32FB48u), (u32)(eax)); }
    /* 00206A82: mov eax, 0x1048a0 */
    { eax = (u32)(0x1048A0u); }
    /* 00206A87: mov dword ptr [0x32fb58], eax */
    { W32((u32)(0x32FB58u), (u32)(eax)); }
    /* 00206A8C: mov eax, 0x104950 */
    { eax = (u32)(0x104950u); }
    /* 00206A91: mov dword ptr [0x32fb68], eax */
    { W32((u32)(0x32FB68u), (u32)(eax)); }
    /* 00206A96: mov eax, 0x1049e0 */
    { eax = (u32)(0x1049E0u); }
    /* 00206A9B: mov dword ptr [0x32fb78], eax */
    { W32((u32)(0x32FB78u), (u32)(eax)); }
    /* 00206AA0: mov eax, 0x104a00 */
    { eax = (u32)(0x104A00u); }
    /* 00206AA5: mov dword ptr [0x32fb88], eax */
    { W32((u32)(0x32FB88u), (u32)(eax)); }
    /* 00206AAA: mov eax, 0x104a60 */
    { eax = (u32)(0x104A60u); }
    /* 00206AAF: mov dword ptr [0x32fb98], eax */
    { W32((u32)(0x32FB98u), (u32)(eax)); }
    /* 00206AB4: mov eax, 0x1048a0 */
    { eax = (u32)(0x1048A0u); }
    /* 00206AB9: mov dword ptr [0x32fba8], eax */
    { W32((u32)(0x32FBA8u), (u32)(eax)); }
    /* 00206ABE: mov eax, 0x104ac0 */
    { eax = (u32)(0x104AC0u); }
    /* 00206AC3: mov dword ptr [0x32fbb8], eax */
    { W32((u32)(0x32FBB8u), (u32)(eax)); }
    /* 00206AC8: mov eax, 0x104b90 */
    { eax = (u32)(0x104B90u); }
    /* 00206ACD: mov dword ptr [0x32fbc8], eax */
    { W32((u32)(0x32FBC8u), (u32)(eax)); }
    /* 00206AD2: mov dword ptr [0x32fa9c], ecx */
    { W32((u32)(0x32FA9Cu), (u32)(ecx)); }
    /* 00206AD8: mov dword ptr [0x32faa0], 0x303c70 */
    { W32((u32)(0x32FAA0u), (u32)(0x303C70u)); }
    /* 00206AE2: mov dword ptr [0x32faac], ecx */
    { W32((u32)(0x32FAACu), (u32)(ecx)); }
    /* 00206AE8: mov dword ptr [0x32fab0], 0x303c5c */
    { W32((u32)(0x32FAB0u), (u32)(0x303C5Cu)); }
    /* 00206AF2: mov dword ptr [0x32fabc], ecx */
    { W32((u32)(0x32FABCu), (u32)(ecx)); }
    /* 00206AF8: mov dword ptr [0x32fac0], 0x303c48 */
    { W32((u32)(0x32FAC0u), (u32)(0x303C48u)); }
    /* 00206B02: mov dword ptr [0x32facc], ecx */
    { W32((u32)(0x32FACCu), (u32)(ecx)); }
    /* 00206B08: mov dword ptr [0x32fad0], 0x303c34 */
    { W32((u32)(0x32FAD0u), (u32)(0x303C34u)); }
    /* 00206B12: mov dword ptr [0x32fadc], ecx */
    { W32((u32)(0x32FADCu), (u32)(ecx)); }
    /* 00206B18: mov dword ptr [0x32fae0], 0x303c1c */
    { W32((u32)(0x32FAE0u), (u32)(0x303C1Cu)); }
    /* 00206B22: mov dword ptr [0x32faec], ecx */
    { W32((u32)(0x32FAECu), (u32)(ecx)); }
    /* 00206B28: mov dword ptr [0x32faf0], 0x303c08 */
    { W32((u32)(0x32FAF0u), (u32)(0x303C08u)); }
    /* 00206B32: mov dword ptr [0x32fafc], ecx */
    { W32((u32)(0x32FAFCu), (u32)(ecx)); }
    /* 00206B38: mov dword ptr [0x32fb00], 0x303bf0 */
    { W32((u32)(0x32FB00u), (u32)(0x303BF0u)); }
    /* 00206B42: mov dword ptr [0x32fb0c], ecx */
    { W32((u32)(0x32FB0Cu), (u32)(ecx)); }
    /* 00206B48: mov dword ptr [0x32fb10], 0x303be8 */
    { W32((u32)(0x32FB10u), (u32)(0x303BE8u)); }
    /* 00206B52: mov dword ptr [0x32fb1c], ecx */
    { W32((u32)(0x32FB1Cu), (u32)(ecx)); }
    /* 00206B58: mov dword ptr [0x32fb20], 0x303be0 */
    { W32((u32)(0x32FB20u), (u32)(0x303BE0u)); }
    /* 00206B62: mov dword ptr [0x32fb2c], ecx */
    { W32((u32)(0x32FB2Cu), (u32)(ecx)); }
    /* 00206B68: mov dword ptr [0x32fb30], 0x303bd0 */
    { W32((u32)(0x32FB30u), (u32)(0x303BD0u)); }
    /* 00206B72: mov dword ptr [0x32fb3c], ecx */
    { W32((u32)(0x32FB3Cu), (u32)(ecx)); }
    /* 00206B78: mov dword ptr [0x32fb40], 0x303bc0 */
    { W32((u32)(0x32FB40u), (u32)(0x303BC0u)); }
    /* 00206B82: mov dword ptr [0x32fb4c], ecx */
    { W32((u32)(0x32FB4Cu), (u32)(ecx)); }
    /* 00206B88: mov dword ptr [0x32fb50], 0x303bb0 */
    { W32((u32)(0x32FB50u), (u32)(0x303BB0u)); }
    /* 00206B92: mov dword ptr [0x32fb5c], ecx */
    { W32((u32)(0x32FB5Cu), (u32)(ecx)); }
    /* 00206B98: mov dword ptr [0x32fb60], 0x303ba8 */
    { W32((u32)(0x32FB60u), (u32)(0x303BA8u)); }
    /* 00206BA2: mov dword ptr [0x32fb6c], ecx */
    { W32((u32)(0x32FB6Cu), (u32)(ecx)); }
    /* 00206BA8: mov dword ptr [0x32fb70], 0x303b98 */
    { W32((u32)(0x32FB70u), (u32)(0x303B98u)); }
    /* 00206BB2: mov dword ptr [0x32fb7c], ecx */
    { W32((u32)(0x32FB7Cu), (u32)(ecx)); }
    /* 00206BB8: mov dword ptr [0x32fb80], 0x303b8c */
    { W32((u32)(0x32FB80u), (u32)(0x303B8Cu)); }
    /* 00206BC2: mov dword ptr [0x32fb8c], ecx */
    { W32((u32)(0x32FB8Cu), (u32)(ecx)); }
    /* 00206BC8: mov dword ptr [0x32fb90], 0x303b84 */
    { W32((u32)(0x32FB90u), (u32)(0x303B84u)); }
    /* 00206BD2: mov dword ptr [0x32fb9c], ecx */
    { W32((u32)(0x32FB9Cu), (u32)(ecx)); }
    /* 00206BD8: mov dword ptr [0x32fba0], 0x303b74 */
    { W32((u32)(0x32FBA0u), (u32)(0x303B74u)); }
    /* 00206BE2: mov dword ptr [0x32fbac], ecx */
    { W32((u32)(0x32FBACu), (u32)(ecx)); }
    /* 00206BE8: mov dword ptr [0x32fbb0], 0x303b64 */
    { W32((u32)(0x32FBB0u), (u32)(0x303B64u)); }
    /* 00206BF2: mov dword ptr [0x32fbbc], ecx */
    { W32((u32)(0x32FBBCu), (u32)(ecx)); }
    /* 00206BF8: mov dword ptr [0x32fbc0], 0x303b50 */
    { W32((u32)(0x32FBC0u), (u32)(0x303B50u)); }
    /* 00206C02: mov dword ptr [0x32fbcc], ecx */
    { W32((u32)(0x32FBCCu), (u32)(ecx)); }
    /* 00206C08: mov dword ptr [0x32fbd0], 0x303b38 */
    { W32((u32)(0x32FBD0u), (u32)(0x303B38u)); }
    /* 00206C12: mov eax, 0x104bb0 */
    { eax = (u32)(0x104BB0u); }
    /* 00206C17: mov dword ptr [0x32fbd8], eax */
    { W32((u32)(0x32FBD8u), (u32)(eax)); }
    /* 00206C1C: mov eax, 0x104bd0 */
    { eax = (u32)(0x104BD0u); }
    /* 00206C21: mov dword ptr [0x32fbe8], eax */
    { W32((u32)(0x32FBE8u), (u32)(eax)); }
    /* 00206C26: mov eax, 0x104c20 */
    { eax = (u32)(0x104C20u); }
    /* 00206C2B: mov dword ptr [0x32fbf8], eax */
    { W32((u32)(0x32FBF8u), (u32)(eax)); }
    /* 00206C30: mov eax, 0x104da0 */
    { eax = (u32)(0x104DA0u); }
    /* 00206C35: mov dword ptr [0x32fc08], eax */
    { W32((u32)(0x32FC08u), (u32)(eax)); }
    /* 00206C3A: mov eax, 0x104e20 */
    { eax = (u32)(0x104E20u); }
    /* 00206C3F: mov dword ptr [0x32fc18], eax */
    { W32((u32)(0x32FC18u), (u32)(eax)); }
    /* 00206C44: mov eax, 0x104e80 */
    { eax = (u32)(0x104E80u); }
    /* 00206C49: mov dword ptr [0x32fc28], eax */
    { W32((u32)(0x32FC28u), (u32)(eax)); }
    /* 00206C4E: mov eax, 0x104ee0 */
    { eax = (u32)(0x104EE0u); }
    /* 00206C53: mov dword ptr [0x32fc38], eax */
    { W32((u32)(0x32FC38u), (u32)(eax)); }
    /* 00206C58: mov eax, 0x104f40 */
    { eax = (u32)(0x104F40u); }
    /* 00206C5D: mov dword ptr [0x32fc48], eax */
    { W32((u32)(0x32FC48u), (u32)(eax)); }
    /* 00206C62: mov eax, 0x104fa0 */
    { eax = (u32)(0x104FA0u); }
    /* 00206C67: mov dword ptr [0x32fc58], eax */
    { W32((u32)(0x32FC58u), (u32)(eax)); }
    /* 00206C6C: mov eax, 0x105040 */
    { eax = (u32)(0x105040u); }
    /* 00206C71: mov dword ptr [0x32fc68], eax */
    { W32((u32)(0x32FC68u), (u32)(eax)); }
    /* 00206C76: mov eax, 0x105170 */
    { eax = (u32)(0x105170u); }
    /* 00206C7B: mov dword ptr [0x32fc78], eax */
    { W32((u32)(0x32FC78u), (u32)(eax)); }
    /* 00206C80: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206C82: mov dword ptr [0x32fbdc], ecx */
    { W32((u32)(0x32FBDCu), (u32)(ecx)); }
    /* 00206C88: mov dword ptr [0x32fbe0], 0x303b2c */
    { W32((u32)(0x32FBE0u), (u32)(0x303B2Cu)); }
    /* 00206C92: mov dword ptr [0x32fbec], ecx */
    { W32((u32)(0x32FBECu), (u32)(ecx)); }
    /* 00206C98: mov dword ptr [0x32fbf0], 0x303b1c */
    { W32((u32)(0x32FBF0u), (u32)(0x303B1Cu)); }
    /* 00206CA2: mov dword ptr [0x32fbfc], ecx */
    { W32((u32)(0x32FBFCu), (u32)(ecx)); }
    /* 00206CA8: mov dword ptr [0x32fc00], 0x303b0c */
    { W32((u32)(0x32FC00u), (u32)(0x303B0Cu)); }
    /* 00206CB2: mov dword ptr [0x32fc0c], ecx */
    { W32((u32)(0x32FC0Cu), (u32)(ecx)); }
    /* 00206CB8: mov dword ptr [0x32fc10], 0x303afc */
    { W32((u32)(0x32FC10u), (u32)(0x303AFCu)); }
    /* 00206CC2: mov dword ptr [0x32fc1c], ecx */
    { W32((u32)(0x32FC1Cu), (u32)(ecx)); }
    /* 00206CC8: mov dword ptr [0x32fc20], 0x303af0 */
    { W32((u32)(0x32FC20u), (u32)(0x303AF0u)); }
    /* 00206CD2: mov dword ptr [0x32fc2c], ecx */
    { W32((u32)(0x32FC2Cu), (u32)(ecx)); }
    /* 00206CD8: mov dword ptr [0x32fc30], 0x303ae0 */
    { W32((u32)(0x32FC30u), (u32)(0x303AE0u)); }
    /* 00206CE2: mov dword ptr [0x32fc3c], ecx */
    { W32((u32)(0x32FC3Cu), (u32)(ecx)); }
    /* 00206CE8: mov dword ptr [0x32fc40], 0x303acc */
    { W32((u32)(0x32FC40u), (u32)(0x303ACCu)); }
    /* 00206CF2: mov dword ptr [0x32fc4c], ecx */
    { W32((u32)(0x32FC4Cu), (u32)(ecx)); }
    /* 00206CF8: mov dword ptr [0x32fc50], 0x303ab8 */
    { W32((u32)(0x32FC50u), (u32)(0x303AB8u)); }
    /* 00206D02: mov dword ptr [0x32fc5c], ecx */
    { W32((u32)(0x32FC5Cu), (u32)(ecx)); }
    /* 00206D08: mov dword ptr [0x32fc60], 0x303aa4 */
    { W32((u32)(0x32FC60u), (u32)(0x303AA4u)); }
    /* 00206D12: mov dword ptr [0x32fc6c], ecx */
    { W32((u32)(0x32FC6Cu), (u32)(ecx)); }
    /* 00206D18: mov dword ptr [0x32fc70], 0x303a90 */
    { W32((u32)(0x32FC70u), (u32)(0x303A90u)); }
    /* 00206D22: mov dword ptr [0x32fc7c], ecx */
    { W32((u32)(0x32FC7Cu), (u32)(ecx)); }
    /* 00206D28: mov dword ptr [0x32fc80], ecx */
    { W32((u32)(0x32FC80u), (u32)(ecx)); }
    /* 00206D2E: mov dword ptr [0x32fc88], eax */
    { W32((u32)(0x32FC88u), (u32)(eax)); }
    /* 00206D33: mov dword ptr [0x32fc8c], ecx */
    { W32((u32)(0x32FC8Cu), (u32)(ecx)); }
    /* 00206D39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206C0C(void) {
    REGS_IN;
L_00206C0C:;
    /* 00206C0C: xor al, byte ptr [eax] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(eax)); u32 r = (a ^ b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206C0E: cmp byte ptr [ebx], bh */
    { u32 ea = (u32)(ebx); u32 a = (u32)R8(ea), b = (u32)(u8)(ebx >> 8); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206C10: xor byte ptr [eax], al */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a ^ b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206C12: mov eax, 0x104bb0 */
    { eax = (u32)(0x104BB0u); }
    /* 00206C17: mov dword ptr [0x32fbd8], eax */
    { W32((u32)(0x32FBD8u), (u32)(eax)); }
    /* 00206C1C: mov eax, 0x104bd0 */
    { eax = (u32)(0x104BD0u); }
    /* 00206C21: mov dword ptr [0x32fbe8], eax */
    { W32((u32)(0x32FBE8u), (u32)(eax)); }
    /* 00206C26: mov eax, 0x104c20 */
    { eax = (u32)(0x104C20u); }
    /* 00206C2B: mov dword ptr [0x32fbf8], eax */
    { W32((u32)(0x32FBF8u), (u32)(eax)); }
    /* 00206C30: mov eax, 0x104da0 */
    { eax = (u32)(0x104DA0u); }
    /* 00206C35: mov dword ptr [0x32fc08], eax */
    { W32((u32)(0x32FC08u), (u32)(eax)); }
    /* 00206C3A: mov eax, 0x104e20 */
    { eax = (u32)(0x104E20u); }
    /* 00206C3F: mov dword ptr [0x32fc18], eax */
    { W32((u32)(0x32FC18u), (u32)(eax)); }
    /* 00206C44: mov eax, 0x104e80 */
    { eax = (u32)(0x104E80u); }
    /* 00206C49: mov dword ptr [0x32fc28], eax */
    { W32((u32)(0x32FC28u), (u32)(eax)); }
    /* 00206C4E: mov eax, 0x104ee0 */
    { eax = (u32)(0x104EE0u); }
    /* 00206C53: mov dword ptr [0x32fc38], eax */
    { W32((u32)(0x32FC38u), (u32)(eax)); }
    /* 00206C58: mov eax, 0x104f40 */
    { eax = (u32)(0x104F40u); }
    /* 00206C5D: mov dword ptr [0x32fc48], eax */
    { W32((u32)(0x32FC48u), (u32)(eax)); }
    /* 00206C62: mov eax, 0x104fa0 */
    { eax = (u32)(0x104FA0u); }
    /* 00206C67: mov dword ptr [0x32fc58], eax */
    { W32((u32)(0x32FC58u), (u32)(eax)); }
    /* 00206C6C: mov eax, 0x105040 */
    { eax = (u32)(0x105040u); }
    /* 00206C71: mov dword ptr [0x32fc68], eax */
    { W32((u32)(0x32FC68u), (u32)(eax)); }
    /* 00206C76: mov eax, 0x105170 */
    { eax = (u32)(0x105170u); }
    /* 00206C7B: mov dword ptr [0x32fc78], eax */
    { W32((u32)(0x32FC78u), (u32)(eax)); }
    /* 00206C80: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206C82: mov dword ptr [0x32fbdc], ecx */
    { W32((u32)(0x32FBDCu), (u32)(ecx)); }
    /* 00206C88: mov dword ptr [0x32fbe0], 0x303b2c */
    { W32((u32)(0x32FBE0u), (u32)(0x303B2Cu)); }
    /* 00206C92: mov dword ptr [0x32fbec], ecx */
    { W32((u32)(0x32FBECu), (u32)(ecx)); }
    /* 00206C98: mov dword ptr [0x32fbf0], 0x303b1c */
    { W32((u32)(0x32FBF0u), (u32)(0x303B1Cu)); }
    /* 00206CA2: mov dword ptr [0x32fbfc], ecx */
    { W32((u32)(0x32FBFCu), (u32)(ecx)); }
    /* 00206CA8: mov dword ptr [0x32fc00], 0x303b0c */
    { W32((u32)(0x32FC00u), (u32)(0x303B0Cu)); }
    /* 00206CB2: mov dword ptr [0x32fc0c], ecx */
    { W32((u32)(0x32FC0Cu), (u32)(ecx)); }
    /* 00206CB8: mov dword ptr [0x32fc10], 0x303afc */
    { W32((u32)(0x32FC10u), (u32)(0x303AFCu)); }
    /* 00206CC2: mov dword ptr [0x32fc1c], ecx */
    { W32((u32)(0x32FC1Cu), (u32)(ecx)); }
    /* 00206CC8: mov dword ptr [0x32fc20], 0x303af0 */
    { W32((u32)(0x32FC20u), (u32)(0x303AF0u)); }
    /* 00206CD2: mov dword ptr [0x32fc2c], ecx */
    { W32((u32)(0x32FC2Cu), (u32)(ecx)); }
    /* 00206CD8: mov dword ptr [0x32fc30], 0x303ae0 */
    { W32((u32)(0x32FC30u), (u32)(0x303AE0u)); }
    /* 00206CE2: mov dword ptr [0x32fc3c], ecx */
    { W32((u32)(0x32FC3Cu), (u32)(ecx)); }
    /* 00206CE8: mov dword ptr [0x32fc40], 0x303acc */
    { W32((u32)(0x32FC40u), (u32)(0x303ACCu)); }
    /* 00206CF2: mov dword ptr [0x32fc4c], ecx */
    { W32((u32)(0x32FC4Cu), (u32)(ecx)); }
    /* 00206CF8: mov dword ptr [0x32fc50], 0x303ab8 */
    { W32((u32)(0x32FC50u), (u32)(0x303AB8u)); }
    /* 00206D02: mov dword ptr [0x32fc5c], ecx */
    { W32((u32)(0x32FC5Cu), (u32)(ecx)); }
    /* 00206D08: mov dword ptr [0x32fc60], 0x303aa4 */
    { W32((u32)(0x32FC60u), (u32)(0x303AA4u)); }
    /* 00206D12: mov dword ptr [0x32fc6c], ecx */
    { W32((u32)(0x32FC6Cu), (u32)(ecx)); }
    /* 00206D18: mov dword ptr [0x32fc70], 0x303a90 */
    { W32((u32)(0x32FC70u), (u32)(0x303A90u)); }
    /* 00206D22: mov dword ptr [0x32fc7c], ecx */
    { W32((u32)(0x32FC7Cu), (u32)(ecx)); }
    /* 00206D28: mov dword ptr [0x32fc80], ecx */
    { W32((u32)(0x32FC80u), (u32)(ecx)); }
    /* 00206D2E: mov dword ptr [0x32fc88], eax */
    { W32((u32)(0x32FC88u), (u32)(eax)); }
    /* 00206D33: mov dword ptr [0x32fc8c], ecx */
    { W32((u32)(0x32FC8Cu), (u32)(ecx)); }
    /* 00206D39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206D40(void) {
    REGS_IN;
L_00206D40:;
    /* 00206D40: push 0x37dbc4 */
    { u32 v = 0x37DBC4u; esp -= 4; W32(esp, v); }
    /* 00206D45: mov eax, 0x32f950 */
    { eax = (u32)(0x32F950u); }
    /* 00206D4A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x206D4Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00206D4F: push 0x20edb0 */
    { u32 v = 0x20EDB0u; esp -= 4; W32(esp, v); }
    /* 00206D54: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x206D59u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00206D59: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00206D5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206D60(void) {
    REGS_IN;
L_00206D60:;
    /* 00206D60: mov eax, 0x37dbe0 */
    { eax = (u32)(0x37DBE0u); }
    /* 00206D65: mov ecx, 0x96 */
    { ecx = (u32)(0x96u); }
    /* 00206D6A: lea ebx, [ebx] */
    { ebx = (u32)((u32)(ebx)); }
L_00206D70:;
    /* 00206D70: mov dword ptr [eax], 0x310a84 */
    { W32((u32)(eax), (u32)(0x310A84u)); }
    /* 00206D76: add eax, 0x9c */
    { u32 a = eax, b = 0x9Cu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206D7B: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00206D7C: jne 0x206d70 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00206D70; } }
    /* 00206D7E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206D80(void) {
    REGS_IN;
L_00206D80:;
    /* 00206D80: mov eax, 0x383748 */
    { eax = (u32)(0x383748u); }
    /* 00206D85: mov ecx, 0x96 */
    { ecx = (u32)(0x96u); }
    /* 00206D8A: lea ebx, [ebx] */
    { ebx = (u32)((u32)(ebx)); }
L_00206D90:;
    /* 00206D90: mov dword ptr [eax], 0x310a94 */
    { W32((u32)(eax), (u32)(0x310A94u)); }
    /* 00206D96: add eax, 0x98 */
    { u32 a = eax, b = 0x98u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00206D9B: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00206D9C: jne 0x206d90 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00206D90; } }
    /* 00206D9E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00206DA0(void) {
    REGS_IN;
L_00206DA0:;
    /* 00206DA0: mov eax, 0x14ce90 */
    { eax = (u32)(0x14CE90u); }
    /* 00206DA5: mov dword ptr [0x32fc98], eax */
    { W32((u32)(0x32FC98u), (u32)(eax)); }
    /* 00206DAA: mov eax, 0x14cf20 */
    { eax = (u32)(0x14CF20u); }
    /* 00206DAF: mov dword ptr [0x32fca8], eax */
    { W32((u32)(0x32FCA8u), (u32)(eax)); }
    /* 00206DB4: mov eax, 0x14cf40 */
    { eax = (u32)(0x14CF40u); }
    /* 00206DB9: mov dword ptr [0x32fcb8], eax */
    { W32((u32)(0x32FCB8u), (u32)(eax)); }
    /* 00206DBE: mov eax, 0x14cf80 */
    { eax = (u32)(0x14CF80u); }
    /* 00206DC3: mov dword ptr [0x32fcc8], eax */
    { W32((u32)(0x32FCC8u), (u32)(eax)); }
    /* 00206DC8: mov eax, 0x14cfd0 */
    { eax = (u32)(0x14CFD0u); }
    /* 00206DCD: mov dword ptr [0x32fcd8], eax */
    { W32((u32)(0x32FCD8u), (u32)(eax)); }
    /* 00206DD2: mov eax, 0x14cff0 */
    { eax = (u32)(0x14CFF0u); }
    /* 00206DD7: mov dword ptr [0x32fce8], eax */
    { W32((u32)(0x32FCE8u), (u32)(eax)); }
    /* 00206DDC: mov eax, 0x14d030 */
    { eax = (u32)(0x14D030u); }
    /* 00206DE1: mov dword ptr [0x32fcf8], eax */
    { W32((u32)(0x32FCF8u), (u32)(eax)); }
    /* 00206DE6: mov eax, 0x14d080 */
    { eax = (u32)(0x14D080u); }
    /* 00206DEB: mov dword ptr [0x32fd08], eax */
    { W32((u32)(0x32FD08u), (u32)(eax)); }
    /* 00206DF0: mov eax, 0x14d0d0 */
    { eax = (u32)(0x14D0D0u); }
    /* 00206DF5: mov dword ptr [0x32fd18], eax */
    { W32((u32)(0x32FD18u), (u32)(eax)); }
    /* 00206DFA: mov eax, 0x14d120 */
    { eax = (u32)(0x14D120u); }
    /* 00206DFF: mov dword ptr [0x32fd28], eax */
    { W32((u32)(0x32FD28u), (u32)(eax)); }
    /* 00206E04: mov eax, 0x14d140 */
    { eax = (u32)(0x14D140u); }
    /* 00206E09: mov dword ptr [0x32fd38], eax */
    { W32((u32)(0x32FD38u), (u32)(eax)); }
    /* 00206E0E: mov eax, 0x14d180 */
    { eax = (u32)(0x14D180u); }
    /* 00206E13: mov dword ptr [0x32fd48], eax */
    { W32((u32)(0x32FD48u), (u32)(eax)); }
    /* 00206E18: mov eax, 0x14d1c0 */
    { eax = (u32)(0x14D1C0u); }
    /* 00206E1D: mov dword ptr [0x32fd58], eax */
    { W32((u32)(0x32FD58u), (u32)(eax)); }
    /* 00206E22: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00206E24: mov eax, 0x14d200 */
    { eax = (u32)(0x14D200u); }
    /* 00206E29: mov dword ptr [0x32fd68], eax */
    { W32((u32)(0x32FD68u), (u32)(eax)); }
    /* 00206E2E: mov eax, 0x14d240 */
    { eax = (u32)(0x14D240u); }
    /* 00206E33: mov dword ptr [0x32fd78], eax */
    { W32((u32)(0x32FD78u), (u32)(eax)); }
    /* 00206E38: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206E3D: mov dword ptr [0x32fd88], eax */
    { W32((u32)(0x32FD88u), (u32)(eax)); }
    /* 00206E42: mov eax, 0x14d290 */
    { eax = (u32)(0x14D290u); }
    /* 00206E47: mov dword ptr [0x32fd98], eax */
    { W32((u32)(0x32FD98u), (u32)(eax)); }
    /* 00206E4C: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206E51: mov dword ptr [0x32fda8], eax */
    { W32((u32)(0x32FDA8u), (u32)(eax)); }
    /* 00206E56: mov eax, 0x14d380 */
    { eax = (u32)(0x14D380u); }
    /* 00206E5B: mov dword ptr [0x32fdb8], eax */
    { W32((u32)(0x32FDB8u), (u32)(eax)); }
    /* 00206E60: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206E65: mov dword ptr [0x32fc9c], ecx */
    { W32((u32)(0x32FC9Cu), (u32)(ecx)); }
    /* 00206E6B: mov dword ptr [0x32fca0], 0x30439c */
    { W32((u32)(0x32FCA0u), (u32)(0x30439Cu)); }
    /* 00206E75: mov dword ptr [0x32fcac], ecx */
    { W32((u32)(0x32FCACu), (u32)(ecx)); }
    /* 00206E7B: mov dword ptr [0x32fcb0], 0x304394 */
    { W32((u32)(0x32FCB0u), (u32)(0x304394u)); }
    /* 00206E85: mov dword ptr [0x32fcbc], ecx */
    { W32((u32)(0x32FCBCu), (u32)(ecx)); }
    /* 00206E8B: mov dword ptr [0x32fcc0], 0x304384 */
    { W32((u32)(0x32FCC0u), (u32)(0x304384u)); }
    /* 00206E95: mov dword ptr [0x32fccc], ecx */
    { W32((u32)(0x32FCCCu), (u32)(ecx)); }
    /* 00206E9B: mov dword ptr [0x32fcd0], 0x30437c */
    { W32((u32)(0x32FCD0u), (u32)(0x30437Cu)); }
    /* 00206EA5: mov dword ptr [0x32fcdc], ecx */
    { W32((u32)(0x32FCDCu), (u32)(ecx)); }
    /* 00206EAB: mov dword ptr [0x32fce0], 0x304378 */
    { W32((u32)(0x32FCE0u), (u32)(0x304378u)); }
    /* 00206EB5: mov dword ptr [0x32fcec], ecx */
    { W32((u32)(0x32FCECu), (u32)(ecx)); }
    /* 00206EBB: mov dword ptr [0x32fcf0], 0x30436c */
    { W32((u32)(0x32FCF0u), (u32)(0x30436Cu)); }
    /* 00206EC5: mov dword ptr [0x32fcfc], ecx */
    { W32((u32)(0x32FCFCu), (u32)(ecx)); }
    /* 00206ECB: mov dword ptr [0x32fd00], 0x304368 */
    { W32((u32)(0x32FD00u), (u32)(0x304368u)); }
    /* 00206ED5: mov dword ptr [0x32fd0c], ecx */
    { W32((u32)(0x32FD0Cu), (u32)(ecx)); }
    /* 00206EDB: mov dword ptr [0x32fd10], 0x30435c */
    { W32((u32)(0x32FD10u), (u32)(0x30435Cu)); }
    /* 00206EE5: mov dword ptr [0x32fd1c], ecx */
    { W32((u32)(0x32FD1Cu), (u32)(ecx)); }
    /* 00206EEB: mov dword ptr [0x32fd20], 0x304354 */
    { W32((u32)(0x32FD20u), (u32)(0x304354u)); }
    /* 00206EF5: mov dword ptr [0x32fd2c], ecx */
    { W32((u32)(0x32FD2Cu), (u32)(ecx)); }
    /* 00206EFB: mov dword ptr [0x32fd30], 0x30434c */
    { W32((u32)(0x32FD30u), (u32)(0x30434Cu)); }
    /* 00206F05: mov dword ptr [0x32fd3c], ecx */
    { W32((u32)(0x32FD3Cu), (u32)(ecx)); }
    /* 00206F0B: mov dword ptr [0x32fd40], 0x304344 */
    { W32((u32)(0x32FD40u), (u32)(0x304344u)); }
    /* 00206F15: mov dword ptr [0x32fd4c], ecx */
    { W32((u32)(0x32FD4Cu), (u32)(ecx)); }
    /* 00206F1B: mov dword ptr [0x32fd50], 0x30433c */
    { W32((u32)(0x32FD50u), (u32)(0x30433Cu)); }
    /* 00206F25: mov dword ptr [0x32fd5c], ecx */
    { W32((u32)(0x32FD5Cu), (u32)(ecx)); }
    /* 00206F2B: mov dword ptr [0x32fd60], 0x304338 */
    { W32((u32)(0x32FD60u), (u32)(0x304338u)); }
    /* 00206F35: mov dword ptr [0x32fd6c], ecx */
    { W32((u32)(0x32FD6Cu), (u32)(ecx)); }
    /* 00206F3B: mov dword ptr [0x32fd70], 0x304330 */
    { W32((u32)(0x32FD70u), (u32)(0x304330u)); }
    /* 00206F45: mov dword ptr [0x32fd7c], ecx */
    { W32((u32)(0x32FD7Cu), (u32)(ecx)); }
    /* 00206F4B: mov dword ptr [0x32fd80], 0x30431c */
    { W32((u32)(0x32FD80u), (u32)(0x30431Cu)); }
    /* 00206F55: mov dword ptr [0x32fd8c], ecx */
    { W32((u32)(0x32FD8Cu), (u32)(ecx)); }
    /* 00206F5B: mov dword ptr [0x32fd90], 0x304308 */
    { W32((u32)(0x32FD90u), (u32)(0x304308u)); }
    /* 00206F65: mov dword ptr [0x32fd9c], ecx */
    { W32((u32)(0x32FD9Cu), (u32)(ecx)); }
    /* 00206F6B: mov dword ptr [0x32fda0], 0x3042f4 */
    { W32((u32)(0x32FDA0u), (u32)(0x3042F4u)); }
    /* 00206F75: mov dword ptr [0x32fdac], ecx */
    { W32((u32)(0x32FDACu), (u32)(ecx)); }
    /* 00206F7B: mov dword ptr [0x32fdb0], 0x3042e0 */
    { W32((u32)(0x32FDB0u), (u32)(0x3042E0u)); }
    /* 00206F85: mov dword ptr [0x32fdbc], ecx */
    { W32((u32)(0x32FDBCu), (u32)(ecx)); }
    /* 00206F8B: mov dword ptr [0x32fdc0], 0x3042c8 */
    { W32((u32)(0x32FDC0u), (u32)(0x3042C8u)); }
    /* 00206F95: mov dword ptr [0x32fdc8], eax */
    { W32((u32)(0x32FDC8u), (u32)(eax)); }
    /* 00206F9A: mov dword ptr [0x32fdcc], ecx */
    { W32((u32)(0x32FDCCu), (u32)(ecx)); }
    /* 00206FA0: mov dword ptr [0x32fdd0], 0x3042b4 */
    { W32((u32)(0x32FDD0u), (u32)(0x3042B4u)); }
    /* 00206FAA: mov eax, 0x14d490 */
    { eax = (u32)(0x14D490u); }
    /* 00206FAF: mov dword ptr [0x32fdd8], eax */
    { W32((u32)(0x32FDD8u), (u32)(eax)); }
    /* 00206FB4: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206FB9: mov dword ptr [0x32fde8], eax */
    { W32((u32)(0x32FDE8u), (u32)(eax)); }
    /* 00206FBE: mov eax, 0x14d4f0 */
    { eax = (u32)(0x14D4F0u); }
    /* 00206FC3: mov dword ptr [0x32fdf8], eax */
    { W32((u32)(0x32FDF8u), (u32)(eax)); }
    /* 00206FC8: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206FCD: mov dword ptr [0x32fe08], eax */
    { W32((u32)(0x32FE08u), (u32)(eax)); }
    /* 00206FD2: mov eax, 0x14d590 */
    { eax = (u32)(0x14D590u); }
    /* 00206FD7: mov dword ptr [0x32fe18], eax */
    { W32((u32)(0x32FE18u), (u32)(eax)); }
    /* 00206FDC: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00206FE1: mov dword ptr [0x32fe28], eax */
    { W32((u32)(0x32FE28u), (u32)(eax)); }
    /* 00206FE6: mov eax, 0x14d5d0 */
    { eax = (u32)(0x14D5D0u); }
    /* 00206FEB: mov dword ptr [0x32fe38], eax */
    { W32((u32)(0x32FE38u), (u32)(eax)); }
    /* 00206FF0: mov eax, 0x1046b0 */
    { eax = (u32)(0x1046B0u); }
    /* 00206FF5: mov dword ptr [0x32fe48], eax */
    { W32((u32)(0x32FE48u), (u32)(eax)); }
    /* 00206FFA: mov eax, 0x104740 */
    { eax = (u32)(0x104740u); }
    /* 00206FFF: mov dword ptr [0x32fe58], eax */
    { W32((u32)(0x32FE58u), (u32)(eax)); }
    /* 00207004: mov eax, 0x1047a0 */
    { eax = (u32)(0x1047A0u); }
    /* 00207009: mov dword ptr [0x32fe68], eax */
    { W32((u32)(0x32FE68u), (u32)(eax)); }
    /* 0020700E: mov eax, 0x1047f0 */
    { eax = (u32)(0x1047F0u); }
    /* 00207013: mov dword ptr [0x32fe78], eax */
    { W32((u32)(0x32FE78u), (u32)(eax)); }
    /* 00207018: mov eax, 0x104840 */
    { eax = (u32)(0x104840u); }
    /* 0020701D: mov dword ptr [0x32fe88], eax */
    { W32((u32)(0x32FE88u), (u32)(eax)); }
    /* 00207022: mov eax, 0x1048a0 */
    { eax = (u32)(0x1048A0u); }
    /* 00207027: mov dword ptr [0x32fe98], eax */
    { W32((u32)(0x32FE98u), (u32)(eax)); }
    /* 0020702C: mov eax, 0x104950 */
    { eax = (u32)(0x104950u); }
    /* 00207031: mov dword ptr [0x32fea8], eax */
    { W32((u32)(0x32FEA8u), (u32)(eax)); }
    /* 00207036: mov eax, 0x1049e0 */
    { eax = (u32)(0x1049E0u); }
    /* 0020703B: mov dword ptr [0x32feb8], eax */
    { W32((u32)(0x32FEB8u), (u32)(eax)); }
    /* 00207040: mov eax, 0x104a60 */
    { eax = (u32)(0x104A60u); }
    /* 00207045: mov dword ptr [0x32fec8], eax */
    { W32((u32)(0x32FEC8u), (u32)(eax)); }
    /* 0020704A: mov eax, 0x104a00 */
    { eax = (u32)(0x104A00u); }
    /* 0020704F: mov dword ptr [0x32fed8], eax */
    { W32((u32)(0x32FED8u), (u32)(eax)); }
    /* 00207054: mov eax, 0x1048a0 */
    { eax = (u32)(0x1048A0u); }
    /* 00207059: mov dword ptr [0x32fee8], eax */
    { W32((u32)(0x32FEE8u), (u32)(eax)); }
    /* 0020705E: mov eax, 0x104ac0 */
    { eax = (u32)(0x104AC0u); }
    /* 00207063: mov dword ptr [0x32fef8], eax */
    { W32((u32)(0x32FEF8u), (u32)(eax)); }
    /* 00207068: mov eax, 0x104b90 */
    { eax = (u32)(0x104B90u); }
    /* 0020706D: mov dword ptr [0x32ff08], eax */
    { W32((u32)(0x32FF08u), (u32)(eax)); }
    /* 00207072: mov dword ptr [0x32fddc], ecx */
    { W32((u32)(0x32FDDCu), (u32)(ecx)); }
    /* 00207078: mov dword ptr [0x32fde0], 0x30429c */
    { W32((u32)(0x32FDE0u), (u32)(0x30429Cu)); }
    /* 00207082: mov dword ptr [0x32fdec], ecx */
    { W32((u32)(0x32FDECu), (u32)(ecx)); }
    /* 00207088: mov dword ptr [0x32fdf0], 0x304288 */
    { W32((u32)(0x32FDF0u), (u32)(0x304288u)); }
    /* 00207092: mov dword ptr [0x32fdfc], ecx */
    { W32((u32)(0x32FDFCu), (u32)(ecx)); }
    /* 00207098: mov dword ptr [0x32fe00], 0x304274 */
    { W32((u32)(0x32FE00u), (u32)(0x304274u)); }
    /* 002070A2: mov dword ptr [0x32fe0c], ecx */
    { W32((u32)(0x32FE0Cu), (u32)(ecx)); }
    /* 002070A8: mov dword ptr [0x32fe10], 0x304260 */
    { W32((u32)(0x32FE10u), (u32)(0x304260u)); }
    /* 002070B2: mov dword ptr [0x32fe1c], ecx */
    { W32((u32)(0x32FE1Cu), (u32)(ecx)); }
    /* 002070B8: mov dword ptr [0x32fe20], 0x304248 */
    { W32((u32)(0x32FE20u), (u32)(0x304248u)); }
    /* 002070C2: mov dword ptr [0x32fe2c], ecx */
    { W32((u32)(0x32FE2Cu), (u32)(ecx)); }
    /* 002070C8: mov dword ptr [0x32fe30], 0x304234 */
    { W32((u32)(0x32FE30u), (u32)(0x304234u)); }
    /* 002070D2: mov dword ptr [0x32fe3c], ecx */
    { W32((u32)(0x32FE3Cu), (u32)(ecx)); }
    /* 002070D8: mov dword ptr [0x32fe40], 0x30421c */
    { W32((u32)(0x32FE40u), (u32)(0x30421Cu)); }
    /* 002070E2: mov dword ptr [0x32fe4c], ecx */
    { W32((u32)(0x32FE4Cu), (u32)(ecx)); }
    /* 002070E8: mov dword ptr [0x32fe50], 0x304214 */
    { W32((u32)(0x32FE50u), (u32)(0x304214u)); }
    /* 002070F2: mov dword ptr [0x32fe5c], ecx */
    { W32((u32)(0x32FE5Cu), (u32)(ecx)); }
    /* 002070F8: mov dword ptr [0x32fe60], 0x30420c */
    { W32((u32)(0x32FE60u), (u32)(0x30420Cu)); }
    /* 00207102: mov dword ptr [0x32fe6c], ecx */
    { W32((u32)(0x32FE6Cu), (u32)(ecx)); }
    /* 00207108: mov dword ptr [0x32fe70], 0x3041fc */
    { W32((u32)(0x32FE70u), (u32)(0x3041FCu)); }
    /* 00207112: mov dword ptr [0x32fe7c], ecx */
    { W32((u32)(0x32FE7Cu), (u32)(ecx)); }
    /* 00207118: mov dword ptr [0x32fe80], 0x3041ec */
    { W32((u32)(0x32FE80u), (u32)(0x3041ECu)); }
    /* 00207122: mov dword ptr [0x32fe8c], ecx */
    { W32((u32)(0x32FE8Cu), (u32)(ecx)); }
    /* 00207128: mov dword ptr [0x32fe90], 0x3041dc */
    { W32((u32)(0x32FE90u), (u32)(0x3041DCu)); }
    /* 00207132: mov dword ptr [0x32fe9c], ecx */
    { W32((u32)(0x32FE9Cu), (u32)(ecx)); }
    /* 00207138: mov dword ptr [0x32fea0], 0x3041d4 */
    { W32((u32)(0x32FEA0u), (u32)(0x3041D4u)); }
    /* 00207142: mov dword ptr [0x32feac], ecx */
    { W32((u32)(0x32FEACu), (u32)(ecx)); }
    /* 00207148: mov dword ptr [0x32feb0], 0x3041c4 */
    { W32((u32)(0x32FEB0u), (u32)(0x3041C4u)); }
    /* 00207152: mov dword ptr [0x32febc], ecx */
    { W32((u32)(0x32FEBCu), (u32)(ecx)); }
    /* 00207158: mov dword ptr [0x32fec0], 0x3041bc */
    { W32((u32)(0x32FEC0u), (u32)(0x3041BCu)); }
    /* 00207162: mov dword ptr [0x32fecc], ecx */
    { W32((u32)(0x32FECCu), (u32)(ecx)); }
    /* 00207168: mov dword ptr [0x32fed0], 0x3041b0 */
    { W32((u32)(0x32FED0u), (u32)(0x3041B0u)); }
    /* 00207172: mov dword ptr [0x32fedc], ecx */
    { W32((u32)(0x32FEDCu), (u32)(ecx)); }
    /* 00207178: mov dword ptr [0x32fee0], 0x3041a0 */
    { W32((u32)(0x32FEE0u), (u32)(0x3041A0u)); }
    /* 00207182: mov dword ptr [0x32feec], ecx */
    { W32((u32)(0x32FEECu), (u32)(ecx)); }
    /* 00207188: mov dword ptr [0x32fef0], 0x304190 */
    { W32((u32)(0x32FEF0u), (u32)(0x304190u)); }
    /* 00207192: mov dword ptr [0x32fefc], ecx */
    { W32((u32)(0x32FEFCu), (u32)(ecx)); }
    /* 00207198: mov dword ptr [0x32ff00], 0x30417c */
    { W32((u32)(0x32FF00u), (u32)(0x30417Cu)); }
    /* 002071A2: mov dword ptr [0x32ff0c], ecx */
    { W32((u32)(0x32FF0Cu), (u32)(ecx)); }
    /* 002071A8: mov dword ptr [0x32ff10], 0x304164 */
    { W32((u32)(0x32FF10u), (u32)(0x304164u)); }
    /* 002071B2: mov eax, 0x104bb0 */
    { eax = (u32)(0x104BB0u); }
    /* 002071B7: mov dword ptr [0x32ff18], eax */
    { W32((u32)(0x32FF18u), (u32)(eax)); }
    /* 002071BC: mov eax, 0x104bd0 */
    { eax = (u32)(0x104BD0u); }
    /* 002071C1: mov dword ptr [0x32ff28], eax */
    { W32((u32)(0x32FF28u), (u32)(eax)); }
    /* 002071C6: mov eax, 0x104c20 */
    { eax = (u32)(0x104C20u); }
    /* 002071CB: mov dword ptr [0x32ff38], eax */
    { W32((u32)(0x32FF38u), (u32)(eax)); }
    /* 002071D0: mov eax, 0x104da0 */
    { eax = (u32)(0x104DA0u); }
    /* 002071D5: mov dword ptr [0x32ff48], eax */
    { W32((u32)(0x32FF48u), (u32)(eax)); }
    /* 002071DA: mov eax, 0x104e20 */
    { eax = (u32)(0x104E20u); }
    /* 002071DF: mov dword ptr [0x32ff58], eax */
    { W32((u32)(0x32FF58u), (u32)(eax)); }
    /* 002071E4: mov eax, 0x104e80 */
    { eax = (u32)(0x104E80u); }
    /* 002071E9: mov dword ptr [0x32ff68], eax */
    { W32((u32)(0x32FF68u), (u32)(eax)); }
    /* 002071EE: mov eax, 0x104ee0 */
    { eax = (u32)(0x104EE0u); }
    /* 002071F3: mov dword ptr [0x32ff78], eax */
    { W32((u32)(0x32FF78u), (u32)(eax)); }
    /* 002071F8: mov eax, 0x104f40 */
    { eax = (u32)(0x104F40u); }
    /* 002071FD: mov dword ptr [0x32ff88], eax */
    { W32((u32)(0x32FF88u), (u32)(eax)); }
    /* 00207202: mov eax, 0x104fa0 */
    { eax = (u32)(0x104FA0u); }
    /* 00207207: mov dword ptr [0x32ff98], eax */
    { W32((u32)(0x32FF98u), (u32)(eax)); }
    /* 0020720C: mov eax, 0x105040 */
    { eax = (u32)(0x105040u); }
    /* 00207211: mov dword ptr [0x32ffa8], eax */
    { W32((u32)(0x32FFA8u), (u32)(eax)); }
    /* 00207216: mov eax, 0x105170 */
    { eax = (u32)(0x105170u); }
    /* 0020721B: mov dword ptr [0x32ffb8], eax */
    { W32((u32)(0x32FFB8u), (u32)(eax)); }
    /* 00207220: mov eax, 0x10b330 */
    { eax = (u32)(0x10B330u); }
    /* 00207225: mov dword ptr [0x32ffc8], eax */
    { W32((u32)(0x32FFC8u), (u32)(eax)); }
    /* 0020722A: mov eax, 0x10b3d0 */
    { eax = (u32)(0x10B3D0u); }
    /* 0020722F: mov dword ptr [0x32ffd8], eax */
    { W32((u32)(0x32FFD8u), (u32)(eax)); }
    /* 00207234: mov eax, 0x10b3f0 */
    { eax = (u32)(0x10B3F0u); }
    /* 00207239: mov dword ptr [0x32ffe8], eax */
    { W32((u32)(0x32FFE8u), (u32)(eax)); }
    /* 0020723E: mov eax, 0x10b460 */
    { eax = (u32)(0x10B460u); }
    /* 00207243: mov dword ptr [0x32fff8], eax */
    { W32((u32)(0x32FFF8u), (u32)(eax)); }
    /* 00207248: mov eax, 0x10b4d0 */
    { eax = (u32)(0x10B4D0u); }
    /* 0020724D: mov dword ptr [0x330008], eax */
    { W32((u32)(0x330008u), (u32)(eax)); }
    /* 00207252: mov eax, 0x10b540 */
    { eax = (u32)(0x10B540u); }
    /* 00207257: mov dword ptr [0x330018], eax */
    { W32((u32)(0x330018u), (u32)(eax)); }
    /* 0020725C: mov eax, 0x10b5b0 */
    { eax = (u32)(0x10B5B0u); }
    /* 00207261: mov dword ptr [0x330028], eax */
    { W32((u32)(0x330028u), (u32)(eax)); }
    /* 00207266: mov eax, 0x10b620 */
    { eax = (u32)(0x10B620u); }
    /* 0020726B: mov dword ptr [0x330038], eax */
    { W32((u32)(0x330038u), (u32)(eax)); }
    /* 00207270: mov eax, 0x10b690 */
    { eax = (u32)(0x10B690u); }
    /* 00207275: mov dword ptr [0x330048], eax */
    { W32((u32)(0x330048u), (u32)(eax)); }
    /* 0020727A: mov eax, 0x10b700 */
    { eax = (u32)(0x10B700u); }
    /* 0020727F: mov dword ptr [0x32ff1c], ecx */
    { W32((u32)(0x32FF1Cu), (u32)(ecx)); }
    /* 00207285: mov dword ptr [0x32ff20], 0x304158 */
    { W32((u32)(0x32FF20u), (u32)(0x304158u)); }
    /* 0020728F: mov dword ptr [0x32ff2c], ecx */
    { W32((u32)(0x32FF2Cu), (u32)(ecx)); }
    /* 00207295: mov dword ptr [0x32ff30], 0x304148 */
    { W32((u32)(0x32FF30u), (u32)(0x304148u)); }
    /* 0020729F: mov dword ptr [0x32ff3c], ecx */
    { W32((u32)(0x32FF3Cu), (u32)(ecx)); }
    /* 002072A5: mov dword ptr [0x32ff40], 0x304138 */
    { W32((u32)(0x32FF40u), (u32)(0x304138u)); }
    /* 002072AF: mov dword ptr [0x32ff4c], ecx */
    { W32((u32)(0x32FF4Cu), (u32)(ecx)); }
    /* 002072B5: mov dword ptr [0x32ff50], 0x304128 */
    { W32((u32)(0x32FF50u), (u32)(0x304128u)); }
    /* 002072BF: mov dword ptr [0x32ff5c], ecx */
    { W32((u32)(0x32FF5Cu), (u32)(ecx)); }
    /* 002072C5: mov dword ptr [0x32ff60], 0x30411c */
    { W32((u32)(0x32FF60u), (u32)(0x30411Cu)); }
    /* 002072CF: mov dword ptr [0x32ff6c], ecx */
    { W32((u32)(0x32FF6Cu), (u32)(ecx)); }
    /* 002072D5: mov dword ptr [0x32ff70], 0x30410c */
    { W32((u32)(0x32FF70u), (u32)(0x30410Cu)); }
    /* 002072DF: mov dword ptr [0x32ff7c], ecx */
    { W32((u32)(0x32FF7Cu), (u32)(ecx)); }
    /* 002072E5: mov dword ptr [0x32ff80], 0x3040f8 */
    { W32((u32)(0x32FF80u), (u32)(0x3040F8u)); }
    /* 002072EF: mov dword ptr [0x32ff8c], ecx */
    { W32((u32)(0x32FF8Cu), (u32)(ecx)); }
    /* 002072F5: mov dword ptr [0x32ff90], 0x3040e4 */
    { W32((u32)(0x32FF90u), (u32)(0x3040E4u)); }
    /* 002072FF: mov dword ptr [0x32ff9c], ecx */
    { W32((u32)(0x32FF9Cu), (u32)(ecx)); }
    /* 00207305: mov dword ptr [0x32ffa0], 0x3040d0 */
    { W32((u32)(0x32FFA0u), (u32)(0x3040D0u)); }
    /* 0020730F: mov dword ptr [0x32ffac], ecx */
    { W32((u32)(0x32FFACu), (u32)(ecx)); }
    /* 00207315: mov dword ptr [0x32ffb0], 0x3040bc */
    { W32((u32)(0x32FFB0u), (u32)(0x3040BCu)); }
    /* 0020731F: mov dword ptr [0x32ffbc], ecx */
    { W32((u32)(0x32FFBCu), (u32)(ecx)); }
    /* 00207325: mov dword ptr [0x32ffc0], 0x3040b0 */
    { W32((u32)(0x32FFC0u), (u32)(0x3040B0u)); }
    /* 0020732F: mov dword ptr [0x32ffcc], ecx */
    { W32((u32)(0x32FFCCu), (u32)(ecx)); }
    /* 00207335: mov dword ptr [0x32ffd0], 0x30409c */
    { W32((u32)(0x32FFD0u), (u32)(0x30409Cu)); }
    /* 0020733F: mov dword ptr [0x32ffdc], ecx */
    { W32((u32)(0x32FFDCu), (u32)(ecx)); }
    /* 00207345: mov dword ptr [0x32ffe0], 0x304088 */
    { W32((u32)(0x32FFE0u), (u32)(0x304088u)); }
    /* 0020734F: mov dword ptr [0x32ffec], ecx */
    { W32((u32)(0x32FFECu), (u32)(ecx)); }
    /* 00207355: mov dword ptr [0x32fff0], 0x304070 */
    { W32((u32)(0x32FFF0u), (u32)(0x304070u)); }
    /* 0020735F: mov dword ptr [0x32fffc], ecx */
    { W32((u32)(0x32FFFCu), (u32)(ecx)); }
    /* 00207365: mov dword ptr [0x330000], 0x304064 */
    { W32((u32)(0x330000u), (u32)(0x304064u)); }
    /* 0020736F: mov dword ptr [0x33000c], ecx */
    { W32((u32)(0x33000Cu), (u32)(ecx)); }
    /* 00207375: mov dword ptr [0x330010], 0x304054 */
    { W32((u32)(0x330010u), (u32)(0x304054u)); }
    /* 0020737F: mov dword ptr [0x33001c], ecx */
    { W32((u32)(0x33001Cu), (u32)(ecx)); }
    /* 00207385: mov dword ptr [0x330020], 0x304044 */
    { W32((u32)(0x330020u), (u32)(0x304044u)); }
    /* 0020738F: mov dword ptr [0x33002c], ecx */
    { W32((u32)(0x33002Cu), (u32)(ecx)); }
    /* 00207395: mov dword ptr [0x330030], 0x304034 */
    { W32((u32)(0x330030u), (u32)(0x304034u)); }
    /* 0020739F: mov dword ptr [0x33003c], ecx */
    { W32((u32)(0x33003Cu), (u32)(ecx)); }
    /* 002073A5: mov dword ptr [0x330040], 0x304024 */
    { W32((u32)(0x330040u), (u32)(0x304024u)); }
    /* 002073AF: mov dword ptr [0x33004c], ecx */
    { W32((u32)(0x33004Cu), (u32)(ecx)); }
    /* 002073B5: mov dword ptr [0x330050], 0x304014 */
    { W32((u32)(0x330050u), (u32)(0x304014u)); }
    /* 002073BF: mov dword ptr [0x330058], eax */
    { W32((u32)(0x330058u), (u32)(eax)); }
    /* 002073C4: mov eax, 0x10b770 */
    { eax = (u32)(0x10B770u); }
    /* 002073C9: mov dword ptr [0x330068], eax */
    { W32((u32)(0x330068u), (u32)(eax)); }
    /* 002073CE: mov eax, 0x10ba30 */
    { eax = (u32)(0x10BA30u); }
    /* 002073D3: mov dword ptr [0x330078], eax */
    { W32((u32)(0x330078u), (u32)(eax)); }
    /* 002073D8: mov eax, 0x10bb40 */
    { eax = (u32)(0x10BB40u); }
    /* 002073DD: mov dword ptr [0x330088], eax */
    { W32((u32)(0x330088u), (u32)(eax)); }
    /* 002073E2: mov eax, 0x10bc50 */
    { eax = (u32)(0x10BC50u); }
    /* 002073E7: mov dword ptr [0x330098], eax */
    { W32((u32)(0x330098u), (u32)(eax)); }
    /* 002073EC: mov eax, 0x10bcb0 */
    { eax = (u32)(0x10BCB0u); }
    /* 002073F1: mov dword ptr [0x3300a8], eax */
    { W32((u32)(0x3300A8u), (u32)(eax)); }
    /* 002073F6: mov eax, 0x10bd10 */
    { eax = (u32)(0x10BD10u); }
    /* 002073FB: mov dword ptr [0x3300b8], eax */
    { W32((u32)(0x3300B8u), (u32)(eax)); }
    /* 00207400: mov eax, 0x10be20 */
    { eax = (u32)(0x10BE20u); }
    /* 00207405: mov dword ptr [0x3300c8], eax */
    { W32((u32)(0x3300C8u), (u32)(eax)); }
    /* 0020740A: mov eax, 0x10be80 */
    { eax = (u32)(0x10BE80u); }
    /* 0020740F: mov dword ptr [0x3300d8], eax */
    { W32((u32)(0x3300D8u), (u32)(eax)); }
    /* 00207414: mov eax, 0x10bee0 */
    { eax = (u32)(0x10BEE0u); }
    /* 00207419: mov dword ptr [0x3300e8], eax */
    { W32((u32)(0x3300E8u), (u32)(eax)); }
    /* 0020741E: mov eax, 0x10bf40 */
    { eax = (u32)(0x10BF40u); }
    /* 00207423: mov dword ptr [0x3300f8], eax */
    { W32((u32)(0x3300F8u), (u32)(eax)); }
    /* 00207428: mov eax, 0x10bfa0 */
    { eax = (u32)(0x10BFA0u); }
    /* 0020742D: mov dword ptr [0x330108], eax */
    { W32((u32)(0x330108u), (u32)(eax)); }
    /* 00207432: mov eax, 0x10c000 */
    { eax = (u32)(0x10C000u); }
    /* 00207437: mov dword ptr [0x330118], eax */
    { W32((u32)(0x330118u), (u32)(eax)); }
    /* 0020743C: mov eax, 0x10c060 */
    { eax = (u32)(0x10C060u); }
    /* 00207441: mov dword ptr [0x330128], eax */
    { W32((u32)(0x330128u), (u32)(eax)); }
    /* 00207446: mov eax, 0x10c0c0 */
    { eax = (u32)(0x10C0C0u); }
    /* 0020744B: mov dword ptr [0x330138], eax */
    { W32((u32)(0x330138u), (u32)(eax)); }
    /* 00207450: mov eax, 0x10c150 */
    { eax = (u32)(0x10C150u); }
    /* 00207455: mov dword ptr [0x330148], eax */
    { W32((u32)(0x330148u), (u32)(eax)); }
    /* 0020745A: mov eax, 0x10c170 */
    { eax = (u32)(0x10C170u); }
    /* 0020745F: mov dword ptr [0x330158], eax */
    { W32((u32)(0x330158u), (u32)(eax)); }
    /* 00207464: mov eax, 0x10c190 */
    { eax = (u32)(0x10C190u); }
    /* 00207469: mov dword ptr [0x330168], eax */
    { W32((u32)(0x330168u), (u32)(eax)); }
    /* 0020746E: mov eax, 0x10c1f0 */
    { eax = (u32)(0x10C1F0u); }
    /* 00207473: mov dword ptr [0x330178], eax */
    { W32((u32)(0x330178u), (u32)(eax)); }
    /* 00207478: mov eax, 0x10c250 */
    { eax = (u32)(0x10C250u); }
    /* 0020747D: mov dword ptr [0x330188], eax */
    { W32((u32)(0x330188u), (u32)(eax)); }
    /* 00207482: mov eax, 0x10c2b0 */
    { eax = (u32)(0x10C2B0u); }
    /* 00207487: mov dword ptr [0x33005c], ecx */
    { W32((u32)(0x33005Cu), (u32)(ecx)); }
    /* 0020748D: mov dword ptr [0x330060], 0x304000 */
    { W32((u32)(0x330060u), (u32)(0x304000u)); }
    /* 00207497: mov dword ptr [0x33006c], ecx */
    { W32((u32)(0x33006Cu), (u32)(ecx)); }
    /* 0020749D: mov dword ptr [0x330070], 0x303ff0 */
    { W32((u32)(0x330070u), (u32)(0x303FF0u)); }
    /* 002074A7: mov dword ptr [0x33007c], ecx */
    { W32((u32)(0x33007Cu), (u32)(ecx)); }
    /* 002074AD: mov dword ptr [0x330080], 0x303fe0 */
    { W32((u32)(0x330080u), (u32)(0x303FE0u)); }
    /* 002074B7: mov dword ptr [0x33008c], ecx */
    { W32((u32)(0x33008Cu), (u32)(ecx)); }
    /* 002074BD: mov dword ptr [0x330090], 0x303fd4 */
    { W32((u32)(0x330090u), (u32)(0x303FD4u)); }
    /* 002074C7: mov dword ptr [0x33009c], ecx */
    { W32((u32)(0x33009Cu), (u32)(ecx)); }
    /* 002074CD: mov dword ptr [0x3300a0], 0x303fc0 */
    { W32((u32)(0x3300A0u), (u32)(0x303FC0u)); }
    /* 002074D7: mov dword ptr [0x3300ac], ecx */
    { W32((u32)(0x3300ACu), (u32)(ecx)); }
    /* 002074DD: mov dword ptr [0x3300b0], 0x303fac */
    { W32((u32)(0x3300B0u), (u32)(0x303FACu)); }
    /* 002074E7: mov dword ptr [0x3300bc], ecx */
    { W32((u32)(0x3300BCu), (u32)(ecx)); }
    /* 002074ED: mov dword ptr [0x3300c0], 0x303f9c */
    { W32((u32)(0x3300C0u), (u32)(0x303F9Cu)); }
    /* 002074F7: mov dword ptr [0x3300cc], ecx */
    { W32((u32)(0x3300CCu), (u32)(ecx)); }
    /* 002074FD: mov dword ptr [0x3300d0], 0x303f90 */
    { W32((u32)(0x3300D0u), (u32)(0x303F90u)); }
    /* 00207507: mov dword ptr [0x3300dc], ecx */
    { W32((u32)(0x3300DCu), (u32)(ecx)); }
    /* 0020750D: mov dword ptr [0x3300e0], 0x303f80 */
    { W32((u32)(0x3300E0u), (u32)(0x303F80u)); }
    /* 00207517: mov dword ptr [0x3300ec], ecx */
    { W32((u32)(0x3300ECu), (u32)(ecx)); }
    /* 0020751D: mov dword ptr [0x3300f0], 0x303f70 */
    { W32((u32)(0x3300F0u), (u32)(0x303F70u)); }
    /* 00207527: mov dword ptr [0x3300fc], ecx */
    { W32((u32)(0x3300FCu), (u32)(ecx)); }
    /* 0020752D: mov dword ptr [0x330100], 0x303f60 */
    { W32((u32)(0x330100u), (u32)(0x303F60u)); }
    /* 00207537: mov dword ptr [0x33010c], ecx */
    { W32((u32)(0x33010Cu), (u32)(ecx)); }
    /* 0020753D: mov dword ptr [0x330110], 0x303f50 */
    { W32((u32)(0x330110u), (u32)(0x303F50u)); }
    /* 00207547: mov dword ptr [0x33011c], ecx */
    { W32((u32)(0x33011Cu), (u32)(ecx)); }
    /* 0020754D: mov dword ptr [0x330120], 0x303f48 */
    { W32((u32)(0x330120u), (u32)(0x303F48u)); }
    /* 00207557: mov dword ptr [0x33012c], ecx */
    { W32((u32)(0x33012Cu), (u32)(ecx)); }
    /* 0020755D: mov dword ptr [0x330130], 0x303f40 */
    { W32((u32)(0x330130u), (u32)(0x303F40u)); }
    /* 00207567: mov dword ptr [0x33013c], ecx */
    { W32((u32)(0x33013Cu), (u32)(ecx)); }
    /* 0020756D: mov dword ptr [0x330140], 0x303f3c */
    { W32((u32)(0x330140u), (u32)(0x303F3Cu)); }
    /* 00207577: mov dword ptr [0x33014c], ecx */
    { W32((u32)(0x33014Cu), (u32)(ecx)); }
    /* 0020757D: mov dword ptr [0x330150], 0x303f38 */
    { W32((u32)(0x330150u), (u32)(0x303F38u)); }
    /* 00207587: mov dword ptr [0x33015c], ecx */
    { W32((u32)(0x33015Cu), (u32)(ecx)); }
    /* 0020758D: mov dword ptr [0x330160], 0x303f2c */
    { W32((u32)(0x330160u), (u32)(0x303F2Cu)); }
    /* 00207597: mov dword ptr [0x33016c], ecx */
    { W32((u32)(0x33016Cu), (u32)(ecx)); }
    /* 0020759D: mov dword ptr [0x330170], 0x303f20 */
    { W32((u32)(0x330170u), (u32)(0x303F20u)); }
    /* 002075A7: mov dword ptr [0x33017c], ecx */
    { W32((u32)(0x33017Cu), (u32)(ecx)); }
    /* 002075AD: mov dword ptr [0x330180], 0x303f08 */
    { W32((u32)(0x330180u), (u32)(0x303F08u)); }
    /* 002075B7: mov dword ptr [0x33018c], ecx */
    { W32((u32)(0x33018Cu), (u32)(ecx)); }
    /* 002075BD: mov dword ptr [0x330190], 0x303ef8 */
    { W32((u32)(0x330190u), (u32)(0x303EF8u)); }
    /* 002075C7: mov dword ptr [0x330198], eax */
    { W32((u32)(0x330198u), (u32)(eax)); }
    /* 002075CC: mov dword ptr [0x33019c], ecx */
    { W32((u32)(0x33019Cu), (u32)(ecx)); }
    /* 002075D2: mov eax, 0x10c2d0 */
    { eax = (u32)(0x10C2D0u); }
    /* 002075D7: mov dword ptr [0x3301a8], eax */
    { W32((u32)(0x3301A8u), (u32)(eax)); }
    /* 002075DC: mov eax, 0x10c330 */
    { eax = (u32)(0x10C330u); }
    /* 002075E1: mov dword ptr [0x3301b8], eax */
    { W32((u32)(0x3301B8u), (u32)(eax)); }
    /* 002075E6: mov eax, 0x10c3a0 */
    { eax = (u32)(0x10C3A0u); }
    /* 002075EB: mov dword ptr [0x3301c8], eax */
    { W32((u32)(0x3301C8u), (u32)(eax)); }
    /* 002075F0: mov eax, 0x10c420 */
    { eax = (u32)(0x10C420u); }
    /* 002075F5: mov dword ptr [0x3301d8], eax */
    { W32((u32)(0x3301D8u), (u32)(eax)); }
    /* 002075FA: mov eax, 0x10c4a0 */
    { eax = (u32)(0x10C4A0u); }
    /* 002075FF: mov dword ptr [0x3301e8], eax */
    { W32((u32)(0x3301E8u), (u32)(eax)); }
    /* 00207604: mov eax, 0x10c510 */
    { eax = (u32)(0x10C510u); }
    /* 00207609: mov dword ptr [0x3301f8], eax */
    { W32((u32)(0x3301F8u), (u32)(eax)); }
    /* 0020760E: mov eax, 0x10c580 */
    { eax = (u32)(0x10C580u); }
    /* 00207613: mov dword ptr [0x330208], eax */
    { W32((u32)(0x330208u), (u32)(eax)); }
    /* 00207618: mov eax, 0x10c5f0 */
    { eax = (u32)(0x10C5F0u); }
    /* 0020761D: mov dword ptr [0x330218], eax */
    { W32((u32)(0x330218u), (u32)(eax)); }
    /* 00207622: mov eax, 0x10c670 */
    { eax = (u32)(0x10C670u); }
    /* 00207627: mov dword ptr [0x330228], eax */
    { W32((u32)(0x330228u), (u32)(eax)); }
    /* 0020762C: mov eax, 0x10c6e0 */
    { eax = (u32)(0x10C6E0u); }
    /* 00207631: mov dword ptr [0x330238], eax */
    { W32((u32)(0x330238u), (u32)(eax)); }
    /* 00207636: mov eax, 0x10c740 */
    { eax = (u32)(0x10C740u); }
    /* 0020763B: mov dword ptr [0x330248], eax */
    { W32((u32)(0x330248u), (u32)(eax)); }
    /* 00207640: mov eax, 0x10c7b0 */
    { eax = (u32)(0x10C7B0u); }
    /* 00207645: mov dword ptr [0x330258], eax */
    { W32((u32)(0x330258u), (u32)(eax)); }
    /* 0020764A: mov eax, 0x10c7f0 */
    { eax = (u32)(0x10C7F0u); }
    /* 0020764F: mov dword ptr [0x330268], eax */
    { W32((u32)(0x330268u), (u32)(eax)); }
    /* 00207654: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00207656: mov dword ptr [0x3301a0], 0x303ef0 */
    { W32((u32)(0x3301A0u), (u32)(0x303EF0u)); }
    /* 00207660: mov dword ptr [0x3301ac], ecx */
    { W32((u32)(0x3301ACu), (u32)(ecx)); }
    /* 00207666: mov dword ptr [0x3301b0], 0x303ee4 */
    { W32((u32)(0x3301B0u), (u32)(0x303EE4u)); }
    /* 00207670: mov dword ptr [0x3301bc], ecx */
    { W32((u32)(0x3301BCu), (u32)(ecx)); }
    /* 00207676: mov dword ptr [0x3301c0], 0x303ed8 */
    { W32((u32)(0x3301C0u), (u32)(0x303ED8u)); }
    /* 00207680: mov dword ptr [0x3301cc], ecx */
    { W32((u32)(0x3301CCu), (u32)(ecx)); }
    /* 00207686: mov dword ptr [0x3301d0], 0x303ec8 */
    { W32((u32)(0x3301D0u), (u32)(0x303EC8u)); }
    /* 00207690: mov dword ptr [0x3301dc], ecx */
    { W32((u32)(0x3301DCu), (u32)(ecx)); }
    /* 00207696: mov dword ptr [0x3301e0], 0x303ec0 */
    { W32((u32)(0x3301E0u), (u32)(0x303EC0u)); }
    /* 002076A0: mov dword ptr [0x3301ec], ecx */
    { W32((u32)(0x3301ECu), (u32)(ecx)); }
    /* 002076A6: mov dword ptr [0x3301f0], 0x303eb0 */
    { W32((u32)(0x3301F0u), (u32)(0x303EB0u)); }
    /* 002076B0: mov dword ptr [0x3301fc], ecx */
    { W32((u32)(0x3301FCu), (u32)(ecx)); }
    /* 002076B6: mov dword ptr [0x330200], 0x303ea8 */
    { W32((u32)(0x330200u), (u32)(0x303EA8u)); }
    /* 002076C0: mov dword ptr [0x33020c], ecx */
    { W32((u32)(0x33020Cu), (u32)(ecx)); }
    /* 002076C6: mov dword ptr [0x330210], 0x303e9c */
    { W32((u32)(0x330210u), (u32)(0x303E9Cu)); }
    /* 002076D0: mov dword ptr [0x33021c], ecx */
    { W32((u32)(0x33021Cu), (u32)(ecx)); }
    /* 002076D6: mov dword ptr [0x330220], 0x303e94 */
    { W32((u32)(0x330220u), (u32)(0x303E94u)); }
    /* 002076E0: mov dword ptr [0x33022c], ecx */
    { W32((u32)(0x33022Cu), (u32)(ecx)); }
    /* 002076E6: mov dword ptr [0x330230], 0x303e8c */
    { W32((u32)(0x330230u), (u32)(0x303E8Cu)); }
    /* 002076F0: mov dword ptr [0x33023c], ecx */
    { W32((u32)(0x33023Cu), (u32)(ecx)); }
    /* 002076F6: mov dword ptr [0x330240], 0x303e80 */
    { W32((u32)(0x330240u), (u32)(0x303E80u)); }
    /* 00207700: mov dword ptr [0x33024c], ecx */
    { W32((u32)(0x33024Cu), (u32)(ecx)); }
    /* 00207706: mov dword ptr [0x330250], 0x303e74 */
    { W32((u32)(0x330250u), (u32)(0x303E74u)); }
    /* 00207710: mov dword ptr [0x33025c], ecx */
    { W32((u32)(0x33025Cu), (u32)(ecx)); }
    /* 00207716: mov dword ptr [0x330260], 0x303e68 */
    { W32((u32)(0x330260u), (u32)(0x303E68u)); }
    /* 00207720: mov dword ptr [0x33026c], ecx */
    { W32((u32)(0x33026Cu), (u32)(ecx)); }
    /* 00207726: mov dword ptr [0x330270], ecx */
    { W32((u32)(0x330270u), (u32)(ecx)); }
    /* 0020772C: mov dword ptr [0x330278], eax */
    { W32((u32)(0x330278u), (u32)(eax)); }
    /* 00207731: mov dword ptr [0x33027c], ecx */
    { W32((u32)(0x33027Cu), (u32)(ecx)); }
    /* 00207737: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207740(void) {
    REGS_IN;
L_00207740:;
    /* 00207740: push 0x389058 */
    { u32 v = 0x389058u; esp -= 4; W32(esp, v); }
    /* 00207745: mov eax, 0x32fc90 */
    { eax = (u32)(0x32FC90u); }
    /* 0020774A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20774Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020774F: push 0x20edc0 */
    { u32 v = 0x20EDC0u; esp -= 4; W32(esp, v); }
    /* 00207754: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207759u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207759: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020775A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207760(void) {
    REGS_IN;
L_00207760:;
    /* 00207760: mov eax, 0x389070 */
    { eax = (u32)(0x389070u); }
    /* 00207765: mov ecx, 0x40 */
    { ecx = (u32)(0x40u); }
    /* 0020776A: lea ebx, [ebx] */
    { ebx = (u32)((u32)(ebx)); }
L_00207770:;
    /* 00207770: mov dword ptr [eax], 0x310b18 */
    { W32((u32)(eax), (u32)(0x310B18u)); }
    /* 00207776: add eax, 0xcc */
    { u32 a = eax, b = 0xCCu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020777B: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020777C: jne 0x207770 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00207770; } }
    /* 0020777E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207780(void) {
    REGS_IN;
L_00207780:;
    /* 00207780: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00207786: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00207788: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00207789: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020778F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00207795: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00207797: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207799: jne 0x2077a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002077A2; } }
    /* 0020779B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002077A1: int3  */
    { SYNC_OUT; x86_int(0x2077A1u, 3); SYNC_IN; }
L_002077A2:;
    /* 002077A2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002077A4: mov dword ptr [0x38c370], edx */
    { W32((u32)(0x38C370u), (u32)(edx)); }
    /* 002077AA: mov dword ptr [0x38c374], edx */
    { W32((u32)(0x38C374u), (u32)(edx)); }
    /* 002077B0: mov dword ptr [0x38c378], eax */
    { W32((u32)(0x38C378u), (u32)(eax)); }
    /* 002077B5: jne 0x2077be */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002077BE; } }
    /* 002077B7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002077BD: int3  */
    { SYNC_OUT; x86_int(0x2077BDu, 3); SYNC_IN; }
L_002077BE:;
    /* 002077BE: push 0x30523c */
    { u32 v = 0x30523Cu; esp -= 4; W32(esp, v); }
    /* 002077C3: push 0x305234 */
    { u32 v = 0x305234u; esp -= 4; W32(esp, v); }
    /* 002077C8: push 0x38c370 */
    { u32 v = 0x38C370u; esp -= 4; W32(esp, v); }
    /* 002077CD: mov dword ptr [0x38c37c], edx */
    { W32((u32)(0x38C37Cu), (u32)(edx)); }
    /* 002077D3: call 0x1c860 */
    { esp -= 4; W32(esp, 0x2077D8u); SYNC_OUT; f_0001C860(); SYNC_IN; }
    /* 002077D8: push 0x20edd0 */
    { u32 v = 0x20EDD0u; esp -= 4; W32(esp, v); }
    /* 002077DD: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2077E2u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002077E2: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002077E3: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002077F0(void) {
    REGS_IN;
L_002077F0:;
    /* 002077F0: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 002077F6: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002077F8: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002077F9: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 002077FF: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00207805: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00207807: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207809: jne 0x207812 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207812; } }
    /* 0020780B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00207811: int3  */
    { SYNC_OUT; x86_int(0x207811u, 3); SYNC_IN; }
L_00207812:;
    /* 00207812: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207814: mov dword ptr [0x38c380], edx */
    { W32((u32)(0x38C380u), (u32)(edx)); }
    /* 0020781A: mov dword ptr [0x38c384], edx */
    { W32((u32)(0x38C384u), (u32)(edx)); }
    /* 00207820: mov dword ptr [0x38c388], eax */
    { W32((u32)(0x38C388u), (u32)(eax)); }
    /* 00207825: jne 0x20782e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020782E; } }
    /* 00207827: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 0020782D: int3  */
    { SYNC_OUT; x86_int(0x20782Du, 3); SYNC_IN; }
L_0020782E:;
    /* 0020782E: push 0x30524a */
    { u32 v = 0x30524Au; esp -= 4; W32(esp, v); }
    /* 00207833: push 0x305240 */
    { u32 v = 0x305240u; esp -= 4; W32(esp, v); }
    /* 00207838: push 0x38c380 */
    { u32 v = 0x38C380u; esp -= 4; W32(esp, v); }
    /* 0020783D: mov dword ptr [0x38c38c], edx */
    { W32((u32)(0x38C38Cu), (u32)(edx)); }
    /* 00207843: call 0x1c860 */
    { esp -= 4; W32(esp, 0x207848u); SYNC_OUT; f_0001C860(); SYNC_IN; }
    /* 00207848: push 0x20ede0 */
    { u32 v = 0x20EDE0u; esp -= 4; W32(esp, v); }
    /* 0020784D: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207852u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207852: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207853: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207860(void) {
    REGS_IN;
L_00207860:;
    /* 00207860: mov eax, 0x11e830 */
    { eax = (u32)(0x11E830u); }
    /* 00207865: mov dword ptr [0x330288], eax */
    { W32((u32)(0x330288u), (u32)(eax)); }
    /* 0020786A: mov eax, 0x11ef00 */
    { eax = (u32)(0x11EF00u); }
    /* 0020786F: mov dword ptr [0x330298], eax */
    { W32((u32)(0x330298u), (u32)(eax)); }
    /* 00207874: mov eax, 0x11f030 */
    { eax = (u32)(0x11F030u); }
    /* 00207879: mov dword ptr [0x3302a8], eax */
    { W32((u32)(0x3302A8u), (u32)(eax)); }
    /* 0020787E: mov eax, 0x11ef50 */
    { eax = (u32)(0x11EF50u); }
    /* 00207883: mov dword ptr [0x3302b8], eax */
    { W32((u32)(0x3302B8u), (u32)(eax)); }
    /* 00207888: mov eax, 0x11efb0 */
    { eax = (u32)(0x11EFB0u); }
    /* 0020788D: mov dword ptr [0x3302c8], eax */
    { W32((u32)(0x3302C8u), (u32)(eax)); }
    /* 00207892: mov eax, 0x11f260 */
    { eax = (u32)(0x11F260u); }
    /* 00207897: mov dword ptr [0x3302d8], eax */
    { W32((u32)(0x3302D8u), (u32)(eax)); }
    /* 0020789C: mov eax, 0x11f350 */
    { eax = (u32)(0x11F350u); }
    /* 002078A1: mov dword ptr [0x3302e8], eax */
    { W32((u32)(0x3302E8u), (u32)(eax)); }
    /* 002078A6: mov eax, 0x11f440 */
    { eax = (u32)(0x11F440u); }
    /* 002078AB: mov dword ptr [0x3302f8], eax */
    { W32((u32)(0x3302F8u), (u32)(eax)); }
    /* 002078B0: mov eax, 0x11f530 */
    { eax = (u32)(0x11F530u); }
    /* 002078B5: mov dword ptr [0x330308], eax */
    { W32((u32)(0x330308u), (u32)(eax)); }
    /* 002078BA: mov eax, 0x11f580 */
    { eax = (u32)(0x11F580u); }
    /* 002078BF: mov dword ptr [0x330318], eax */
    { W32((u32)(0x330318u), (u32)(eax)); }
    /* 002078C4: mov eax, 0x11f5d0 */
    { eax = (u32)(0x11F5D0u); }
    /* 002078C9: mov dword ptr [0x330328], eax */
    { W32((u32)(0x330328u), (u32)(eax)); }
    /* 002078CE: mov eax, 0x11f620 */
    { eax = (u32)(0x11F620u); }
    /* 002078D3: mov dword ptr [0x330338], eax */
    { W32((u32)(0x330338u), (u32)(eax)); }
    /* 002078D8: mov eax, 0x11f670 */
    { eax = (u32)(0x11F670u); }
    /* 002078DD: mov dword ptr [0x330348], eax */
    { W32((u32)(0x330348u), (u32)(eax)); }
    /* 002078E2: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002078E4: mov eax, 0x11fa00 */
    { eax = (u32)(0x11FA00u); }
    /* 002078E9: mov dword ptr [0x330358], eax */
    { W32((u32)(0x330358u), (u32)(eax)); }
    /* 002078EE: mov eax, 0x11fa50 */
    { eax = (u32)(0x11FA50u); }
    /* 002078F3: mov dword ptr [0x330368], eax */
    { W32((u32)(0x330368u), (u32)(eax)); }
    /* 002078F8: mov eax, 0x11faa0 */
    { eax = (u32)(0x11FAA0u); }
    /* 002078FD: mov dword ptr [0x330378], eax */
    { W32((u32)(0x330378u), (u32)(eax)); }
    /* 00207902: mov eax, 0x11f6c0 */
    { eax = (u32)(0x11F6C0u); }
    /* 00207907: mov dword ptr [0x330388], eax */
    { W32((u32)(0x330388u), (u32)(eax)); }
    /* 0020790C: mov eax, 0x11f710 */
    { eax = (u32)(0x11F710u); }
    /* 00207911: mov dword ptr [0x330398], eax */
    { W32((u32)(0x330398u), (u32)(eax)); }
    /* 00207916: mov eax, 0x11f760 */
    { eax = (u32)(0x11F760u); }
    /* 0020791B: mov dword ptr [0x3303a8], eax */
    { W32((u32)(0x3303A8u), (u32)(eax)); }
    /* 00207920: mov eax, 0x11f7b0 */
    { eax = (u32)(0x11F7B0u); }
    /* 00207925: mov dword ptr [0x33028c], ecx */
    { W32((u32)(0x33028Cu), (u32)(ecx)); }
    /* 0020792B: mov dword ptr [0x330290], 0x305670 */
    { W32((u32)(0x330290u), (u32)(0x305670u)); }
    /* 00207935: mov dword ptr [0x33029c], ecx */
    { W32((u32)(0x33029Cu), (u32)(ecx)); }
    /* 0020793B: mov dword ptr [0x3302a0], 0x305664 */
    { W32((u32)(0x3302A0u), (u32)(0x305664u)); }
    /* 00207945: mov dword ptr [0x3302ac], ecx */
    { W32((u32)(0x3302ACu), (u32)(ecx)); }
    /* 0020794B: mov dword ptr [0x3302b0], 0x305658 */
    { W32((u32)(0x3302B0u), (u32)(0x305658u)); }
    /* 00207955: mov dword ptr [0x3302bc], ecx */
    { W32((u32)(0x3302BCu), (u32)(ecx)); }
    /* 0020795B: mov dword ptr [0x3302c0], 0x305648 */
    { W32((u32)(0x3302C0u), (u32)(0x305648u)); }
    /* 00207965: mov dword ptr [0x3302cc], ecx */
    { W32((u32)(0x3302CCu), (u32)(ecx)); }
    /* 0020796B: mov dword ptr [0x3302d0], 0x305638 */
    { W32((u32)(0x3302D0u), (u32)(0x305638u)); }
    /* 00207975: mov dword ptr [0x3302dc], ecx */
    { W32((u32)(0x3302DCu), (u32)(ecx)); }
    /* 0020797B: mov dword ptr [0x3302e0], 0x30562c */
    { W32((u32)(0x3302E0u), (u32)(0x30562Cu)); }
    /* 00207985: mov dword ptr [0x3302ec], ecx */
    { W32((u32)(0x3302ECu), (u32)(ecx)); }
    /* 0020798B: mov dword ptr [0x3302f0], 0x305620 */
    { W32((u32)(0x3302F0u), (u32)(0x305620u)); }
    /* 00207995: mov dword ptr [0x3302fc], ecx */
    { W32((u32)(0x3302FCu), (u32)(ecx)); }
    /* 0020799B: mov dword ptr [0x330300], 0x30560c */
    { W32((u32)(0x330300u), (u32)(0x30560Cu)); }
    /* 002079A5: mov dword ptr [0x33030c], ecx */
    { W32((u32)(0x33030Cu), (u32)(ecx)); }
    /* 002079AB: mov dword ptr [0x330310], 0x3055fc */
    { W32((u32)(0x330310u), (u32)(0x3055FCu)); }
    /* 002079B5: mov dword ptr [0x33031c], ecx */
    { W32((u32)(0x33031Cu), (u32)(ecx)); }
    /* 002079BB: mov dword ptr [0x330320], 0x3055f0 */
    { W32((u32)(0x330320u), (u32)(0x3055F0u)); }
    /* 002079C5: mov dword ptr [0x33032c], ecx */
    { W32((u32)(0x33032Cu), (u32)(ecx)); }
    /* 002079CB: mov dword ptr [0x330330], 0x3055e4 */
    { W32((u32)(0x330330u), (u32)(0x3055E4u)); }
    /* 002079D5: mov dword ptr [0x33033c], ecx */
    { W32((u32)(0x33033Cu), (u32)(ecx)); }
    /* 002079DB: mov dword ptr [0x330340], 0x3055d8 */
    { W32((u32)(0x330340u), (u32)(0x3055D8u)); }
    /* 002079E5: mov dword ptr [0x33034c], ecx */
    { W32((u32)(0x33034Cu), (u32)(ecx)); }
    /* 002079EB: mov dword ptr [0x330350], 0x3055d0 */
    { W32((u32)(0x330350u), (u32)(0x3055D0u)); }
    /* 002079F5: mov dword ptr [0x33035c], ecx */
    { W32((u32)(0x33035Cu), (u32)(ecx)); }
    /* 002079FB: mov dword ptr [0x330360], 0x3055c4 */
    { W32((u32)(0x330360u), (u32)(0x3055C4u)); }
    /* 00207A05: mov dword ptr [0x33036c], ecx */
    { W32((u32)(0x33036Cu), (u32)(ecx)); }
    /* 00207A0B: mov dword ptr [0x330370], 0x3055b8 */
    { W32((u32)(0x330370u), (u32)(0x3055B8u)); }
    /* 00207A15: mov dword ptr [0x33037c], ecx */
    { W32((u32)(0x33037Cu), (u32)(ecx)); }
    /* 00207A1B: mov dword ptr [0x330380], 0x3055a8 */
    { W32((u32)(0x330380u), (u32)(0x3055A8u)); }
    /* 00207A25: mov dword ptr [0x33038c], ecx */
    { W32((u32)(0x33038Cu), (u32)(ecx)); }
    /* 00207A2B: mov dword ptr [0x330390], 0x30559c */
    { W32((u32)(0x330390u), (u32)(0x30559Cu)); }
    /* 00207A35: mov dword ptr [0x33039c], ecx */
    { W32((u32)(0x33039Cu), (u32)(ecx)); }
    /* 00207A3B: mov dword ptr [0x3303a0], 0x30558c */
    { W32((u32)(0x3303A0u), (u32)(0x30558Cu)); }
    /* 00207A45: mov dword ptr [0x3303ac], ecx */
    { W32((u32)(0x3303ACu), (u32)(ecx)); }
    /* 00207A4B: mov dword ptr [0x3303b0], 0x30557c */
    { W32((u32)(0x3303B0u), (u32)(0x30557Cu)); }
    /* 00207A55: mov dword ptr [0x3303b8], eax */
    { W32((u32)(0x3303B8u), (u32)(eax)); }
    /* 00207A5A: mov dword ptr [0x3303bc], ecx */
    { W32((u32)(0x3303BCu), (u32)(ecx)); }
    /* 00207A60: mov dword ptr [0x3303c0], 0x30556c */
    { W32((u32)(0x3303C0u), (u32)(0x30556Cu)); }
    /* 00207A6A: mov eax, 0x11f800 */
    { eax = (u32)(0x11F800u); }
    /* 00207A6F: mov dword ptr [0x3303c8], eax */
    { W32((u32)(0x3303C8u), (u32)(eax)); }
    /* 00207A74: mov eax, 0x11f850 */
    { eax = (u32)(0x11F850u); }
    /* 00207A79: mov dword ptr [0x3303d8], eax */
    { W32((u32)(0x3303D8u), (u32)(eax)); }
    /* 00207A7E: mov eax, 0x11f910 */
    { eax = (u32)(0x11F910u); }
    SYNC_OUT; f_00207A83(); return;
}

void f_00207A83(void) {
    REGS_IN;
L_00207A83:;
    /* 00207A83: mov dword ptr [0x3303e8], eax */
    { W32((u32)(0x3303E8u), (u32)(eax)); }
    /* 00207A88: mov eax, 0x11f960 */
    { eax = (u32)(0x11F960u); }
    /* 00207A8D: mov dword ptr [0x3303f8], eax */
    { W32((u32)(0x3303F8u), (u32)(eax)); }
    /* 00207A92: mov eax, 0x11f9b0 */
    { eax = (u32)(0x11F9B0u); }
    /* 00207A97: mov dword ptr [0x330408], eax */
    { W32((u32)(0x330408u), (u32)(eax)); }
    /* 00207A9C: mov eax, 0x11faf0 */
    { eax = (u32)(0x11FAF0u); }
    /* 00207AA1: mov dword ptr [0x330418], eax */
    { W32((u32)(0x330418u), (u32)(eax)); }
    /* 00207AA6: mov eax, 0x11ebd0 */
    { eax = (u32)(0x11EBD0u); }
    /* 00207AAB: mov dword ptr [0x330428], eax */
    { W32((u32)(0x330428u), (u32)(eax)); }
    /* 00207AB0: mov eax, 0x11fbd0 */
    { eax = (u32)(0x11FBD0u); }
    /* 00207AB5: mov dword ptr [0x330438], eax */
    { W32((u32)(0x330438u), (u32)(eax)); }
    /* 00207ABA: mov eax, 0x11fb90 */
    { eax = (u32)(0x11FB90u); }
    /* 00207ABF: mov dword ptr [0x330448], eax */
    { W32((u32)(0x330448u), (u32)(eax)); }
    /* 00207AC4: mov eax, 0x11fcf0 */
    { eax = (u32)(0x11FCF0u); }
    /* 00207AC9: mov dword ptr [0x330458], eax */
    { W32((u32)(0x330458u), (u32)(eax)); }
    /* 00207ACE: mov eax, 0x11fd40 */
    { eax = (u32)(0x11FD40u); }
    /* 00207AD3: mov dword ptr [0x330468], eax */
    { W32((u32)(0x330468u), (u32)(eax)); }
    /* 00207AD8: mov eax, 0x11fd90 */
    { eax = (u32)(0x11FD90u); }
    /* 00207ADD: mov dword ptr [0x330478], eax */
    { W32((u32)(0x330478u), (u32)(eax)); }
    /* 00207AE2: mov eax, 0x11fde0 */
    { eax = (u32)(0x11FDE0u); }
    /* 00207AE7: mov dword ptr [0x330488], eax */
    { W32((u32)(0x330488u), (u32)(eax)); }
    /* 00207AEC: mov eax, 0x11fb40 */
    { eax = (u32)(0x11FB40u); }
    /* 00207AF1: mov dword ptr [0x330498], eax */
    { W32((u32)(0x330498u), (u32)(eax)); }
    /* 00207AF6: mov eax, 0x11fe30 */
    { eax = (u32)(0x11FE30u); }
    /* 00207AFB: mov dword ptr [0x3304a8], eax */
    { W32((u32)(0x3304A8u), (u32)(eax)); }
    /* 00207B00: mov eax, 0x11ff20 */
    { eax = (u32)(0x11FF20u); }
    /* 00207B05: mov dword ptr [0x3304b8], eax */
    { W32((u32)(0x3304B8u), (u32)(eax)); }
    /* 00207B0A: mov eax, 0x11fe80 */
    { eax = (u32)(0x11FE80u); }
    /* 00207B0F: mov dword ptr [0x3304c8], eax */
    { W32((u32)(0x3304C8u), (u32)(eax)); }
    /* 00207B14: mov eax, 0x11fed0 */
    { eax = (u32)(0x11FED0u); }
    /* 00207B19: mov dword ptr [0x3304d8], eax */
    { W32((u32)(0x3304D8u), (u32)(eax)); }
    /* 00207B1E: mov eax, 0x11ff70 */
    { eax = (u32)(0x11FF70u); }
    /* 00207B23: mov dword ptr [0x3304e8], eax */
    { W32((u32)(0x3304E8u), (u32)(eax)); }
    /* 00207B28: mov eax, 0x11efe0 */
    { eax = (u32)(0x11EFE0u); }
    /* 00207B2D: mov dword ptr [0x3304f8], eax */
    { W32((u32)(0x3304F8u), (u32)(eax)); }
    /* 00207B32: mov dword ptr [0x3303cc], ecx */
    { W32((u32)(0x3303CCu), (u32)(ecx)); }
    /* 00207B38: mov dword ptr [0x3303d0], 0x30555c */
    { W32((u32)(0x3303D0u), (u32)(0x30555Cu)); }
    /* 00207B42: mov dword ptr [0x3303dc], ecx */
    { W32((u32)(0x3303DCu), (u32)(ecx)); }
    /* 00207B48: mov dword ptr [0x3303e0], 0x305550 */
    { W32((u32)(0x3303E0u), (u32)(0x305550u)); }
    /* 00207B52: mov dword ptr [0x3303ec], ecx */
    { W32((u32)(0x3303ECu), (u32)(ecx)); }
    /* 00207B58: mov dword ptr [0x3303f0], 0x305544 */
    { W32((u32)(0x3303F0u), (u32)(0x305544u)); }
    /* 00207B62: mov dword ptr [0x3303fc], ecx */
    { W32((u32)(0x3303FCu), (u32)(ecx)); }
    /* 00207B68: mov dword ptr [0x330400], 0x305534 */
    { W32((u32)(0x330400u), (u32)(0x305534u)); }
    /* 00207B72: mov dword ptr [0x33040c], ecx */
    { W32((u32)(0x33040Cu), (u32)(ecx)); }
    /* 00207B78: mov dword ptr [0x330410], 0x305524 */
    { W32((u32)(0x330410u), (u32)(0x305524u)); }
    /* 00207B82: mov dword ptr [0x33041c], ecx */
    { W32((u32)(0x33041Cu), (u32)(ecx)); }
    /* 00207B88: mov dword ptr [0x330420], 0x30551c */
    { W32((u32)(0x330420u), (u32)(0x30551Cu)); }
    /* 00207B92: mov dword ptr [0x33042c], ecx */
    { W32((u32)(0x33042Cu), (u32)(ecx)); }
    /* 00207B98: mov dword ptr [0x330430], 0x30550c */
    { W32((u32)(0x330430u), (u32)(0x30550Cu)); }
    /* 00207BA2: mov dword ptr [0x33043c], ecx */
    { W32((u32)(0x33043Cu), (u32)(ecx)); }
    /* 00207BA8: mov dword ptr [0x330440], 0x3054fc */
    { W32((u32)(0x330440u), (u32)(0x3054FCu)); }
    /* 00207BB2: mov dword ptr [0x33044c], ecx */
    { W32((u32)(0x33044Cu), (u32)(ecx)); }
    /* 00207BB8: mov dword ptr [0x330450], 0x3054ec */
    { W32((u32)(0x330450u), (u32)(0x3054ECu)); }
    /* 00207BC2: mov dword ptr [0x33045c], ecx */
    { W32((u32)(0x33045Cu), (u32)(ecx)); }
    /* 00207BC8: mov dword ptr [0x330460], 0x3054dc */
    { W32((u32)(0x330460u), (u32)(0x3054DCu)); }
    /* 00207BD2: mov dword ptr [0x33046c], ecx */
    { W32((u32)(0x33046Cu), (u32)(ecx)); }
    /* 00207BD8: mov dword ptr [0x330470], 0x3054cc */
    { W32((u32)(0x330470u), (u32)(0x3054CCu)); }
    /* 00207BE2: mov dword ptr [0x33047c], ecx */
    { W32((u32)(0x33047Cu), (u32)(ecx)); }
    /* 00207BE8: mov dword ptr [0x330480], 0x3054bc */
    { W32((u32)(0x330480u), (u32)(0x3054BCu)); }
    /* 00207BF2: mov dword ptr [0x33048c], ecx */
    { W32((u32)(0x33048Cu), (u32)(ecx)); }
    /* 00207BF8: mov dword ptr [0x330490], 0x3054b0 */
    { W32((u32)(0x330490u), (u32)(0x3054B0u)); }
    /* 00207C02: mov dword ptr [0x33049c], ecx */
    { W32((u32)(0x33049Cu), (u32)(ecx)); }
    /* 00207C08: mov dword ptr [0x3304a0], 0x30549c */
    { W32((u32)(0x3304A0u), (u32)(0x30549Cu)); }
    /* 00207C12: mov dword ptr [0x3304ac], ecx */
    { W32((u32)(0x3304ACu), (u32)(ecx)); }
    /* 00207C18: mov dword ptr [0x3304b0], 0x30548c */
    { W32((u32)(0x3304B0u), (u32)(0x30548Cu)); }
    /* 00207C22: mov dword ptr [0x3304bc], ecx */
    { W32((u32)(0x3304BCu), (u32)(ecx)); }
    /* 00207C28: mov dword ptr [0x3304c0], 0x30547c */
    { W32((u32)(0x3304C0u), (u32)(0x30547Cu)); }
    /* 00207C32: mov dword ptr [0x3304cc], ecx */
    { W32((u32)(0x3304CCu), (u32)(ecx)); }
    /* 00207C38: mov dword ptr [0x3304d0], 0x30546c */
    { W32((u32)(0x3304D0u), (u32)(0x30546Cu)); }
    /* 00207C42: mov dword ptr [0x3304dc], ecx */
    { W32((u32)(0x3304DCu), (u32)(ecx)); }
    /* 00207C48: mov dword ptr [0x3304e0], 0x305460 */
    { W32((u32)(0x3304E0u), (u32)(0x305460u)); }
    /* 00207C52: mov dword ptr [0x3304ec], ecx */
    { W32((u32)(0x3304ECu), (u32)(ecx)); }
    /* 00207C58: mov dword ptr [0x3304f0], 0x305450 */
    { W32((u32)(0x3304F0u), (u32)(0x305450u)); }
    /* 00207C62: mov dword ptr [0x3304fc], ecx */
    { W32((u32)(0x3304FCu), (u32)(ecx)); }
    /* 00207C68: mov dword ptr [0x330500], 0x305444 */
    { W32((u32)(0x330500u), (u32)(0x305444u)); }
    /* 00207C72: mov eax, 0x11ffc0 */
    { eax = (u32)(0x11FFC0u); }
    /* 00207C77: mov dword ptr [0x330508], eax */
    { W32((u32)(0x330508u), (u32)(eax)); }
    /* 00207C7C: mov eax, 0x120010 */
    { eax = (u32)(0x120010u); }
    /* 00207C81: mov dword ptr [0x330518], eax */
    { W32((u32)(0x330518u), (u32)(eax)); }
    /* 00207C86: mov eax, 0x120060 */
    { eax = (u32)(0x120060u); }
    /* 00207C8B: mov dword ptr [0x330528], eax */
    { W32((u32)(0x330528u), (u32)(eax)); }
    /* 00207C90: mov eax, 0x1200b0 */
    { eax = (u32)(0x1200B0u); }
    /* 00207C95: mov dword ptr [0x330538], eax */
    { W32((u32)(0x330538u), (u32)(eax)); }
    /* 00207C9A: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00207C9C: mov dword ptr [0x33050c], ecx */
    { W32((u32)(0x33050Cu), (u32)(ecx)); }
    /* 00207CA2: mov dword ptr [0x330510], 0x305434 */
    { W32((u32)(0x330510u), (u32)(0x305434u)); }
    /* 00207CAC: mov dword ptr [0x33051c], ecx */
    { W32((u32)(0x33051Cu), (u32)(ecx)); }
    /* 00207CB2: mov dword ptr [0x330520], 0x305428 */
    { W32((u32)(0x330520u), (u32)(0x305428u)); }
    /* 00207CBC: mov dword ptr [0x33052c], ecx */
    { W32((u32)(0x33052Cu), (u32)(ecx)); }
    /* 00207CC2: mov dword ptr [0x330530], 0x30541c */
    { W32((u32)(0x330530u), (u32)(0x30541Cu)); }
    /* 00207CCC: mov dword ptr [0x33053c], ecx */
    { W32((u32)(0x33053Cu), (u32)(ecx)); }
    /* 00207CD2: mov dword ptr [0x330540], ecx */
    { W32((u32)(0x330540u), (u32)(ecx)); }
    /* 00207CD8: mov dword ptr [0x330548], eax */
    { W32((u32)(0x330548u), (u32)(eax)); }
    /* 00207CDD: mov dword ptr [0x33054c], ecx */
    { W32((u32)(0x33054Cu), (u32)(ecx)); }
    /* 00207CE3: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207CF0(void) {
    REGS_IN;
L_00207CF0:;
    /* 00207CF0: push 0x38c390 */
    { u32 v = 0x38C390u; esp -= 4; W32(esp, v); }
    /* 00207CF5: mov eax, 0x330280 */
    { eax = (u32)(0x330280u); }
    /* 00207CFA: call 0x112e30 */
    { esp -= 4; W32(esp, 0x207CFFu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00207CFF: push 0x20edf0 */
    { u32 v = 0x20EDF0u; esp -= 4; W32(esp, v); }
    /* 00207D04: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207D09u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207D09: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207D0A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207D10(void) {
    REGS_IN;
L_00207D10:;
    /* 00207D10: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00207D11: mov ebx, 0x38fc08 */
    { ebx = (u32)(0x38FC08u); }
    /* 00207D16: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x207D1Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00207D1B: mov eax, dword ptr [0x38fc08] */
    { eax = (u32)(R32((u32)(0x38FC08u))); }
    /* 00207D20: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00207D21: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x207D27u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00207D27: push 0x20ee00 */
    { u32 v = 0x20EE00u; esp -= 4; W32(esp, v); }
    /* 00207D2C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207D31u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207D31: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207D34: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00207D35: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207D40(void) {
    REGS_IN;
L_00207D40:;
    /* 00207D40: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00207D41: mov ebx, 0x38fc0c */
    { ebx = (u32)(0x38FC0Cu); }
    /* 00207D46: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x207D4Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00207D4B: mov eax, dword ptr [0x38fc0c] */
    { eax = (u32)(R32((u32)(0x38FC0Cu))); }
    /* 00207D50: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00207D51: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x207D57u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00207D57: push 0x20ee10 */
    { u32 v = 0x20EE10u; esp -= 4; W32(esp, v); }
    /* 00207D5C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207D61u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207D61: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207D64: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00207D65: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207D70(void) {
    REGS_IN;
L_00207D70:;
    /* 00207D70: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207D75u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207D75: mov ecx, dword ptr [0x3292ac] */
    { ecx = (u32)(R32((u32)(0x3292ACu))); }
    /* 00207D7B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207D81: jl 0x207d89 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207D89; } }
    /* 00207D83: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207D89:;
    /* 00207D89: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207D8C: mov dword ptr [edx + ecx*4], 0x3292ac */
    { W32((u32)(edx + ecx*4), (u32)(0x3292ACu)); }
    /* 00207D93: mov ecx, dword ptr [0x3292ac] */
    { ecx = (u32)(R32((u32)(0x3292ACu))); }
    /* 00207D99: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207D9F: jl 0x207da7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207DA7; } }
    /* 00207DA1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207DA7:;
    /* 00207DA7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207DAA: push 0x20ee20 */
    { u32 v = 0x20EE20u; esp -= 4; W32(esp, v); }
    /* 00207DAF: mov dword ptr [eax + ecx*4], 0x32ef58 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF58u)); }
    /* 00207DB6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207DBBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207DBB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207DBC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207DC0(void) {
    REGS_IN;
L_00207DC0:;
    /* 00207DC0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207DC5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207DC5: mov ecx, dword ptr [0x3292fc] */
    { ecx = (u32)(R32((u32)(0x3292FCu))); }
    /* 00207DCB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207DD1: jl 0x207dd9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207DD9; } }
    /* 00207DD3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207DD9:;
    /* 00207DD9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207DDC: mov dword ptr [edx + ecx*4], 0x3292fc */
    { W32((u32)(edx + ecx*4), (u32)(0x3292FCu)); }
    /* 00207DE3: mov ecx, dword ptr [0x3292fc] */
    { ecx = (u32)(R32((u32)(0x3292FCu))); }
    /* 00207DE9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207DEF: jl 0x207df7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207DF7; } }
    /* 00207DF1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207DF7:;
    /* 00207DF7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207DFA: push 0x20ee30 */
    { u32 v = 0x20EE30u; esp -= 4; W32(esp, v); }
    /* 00207DFF: mov dword ptr [eax + ecx*4], 0x32ef5c */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF5Cu)); }
    /* 00207E06: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207E0Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207E0B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207E0C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207E10(void) {
    REGS_IN;
L_00207E10:;
    /* 00207E10: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207E15u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207E15: mov ecx, dword ptr [0x32934c] */
    { ecx = (u32)(R32((u32)(0x32934Cu))); }
    /* 00207E1B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207E21: jl 0x207e29 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207E29; } }
    /* 00207E23: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207E29:;
    /* 00207E29: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207E2C: mov dword ptr [edx + ecx*4], 0x32934c */
    { W32((u32)(edx + ecx*4), (u32)(0x32934Cu)); }
    /* 00207E33: mov ecx, dword ptr [0x32934c] */
    { ecx = (u32)(R32((u32)(0x32934Cu))); }
    /* 00207E39: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207E3F: jl 0x207e47 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207E47; } }
    /* 00207E41: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207E47:;
    /* 00207E47: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207E4A: push 0x20ee40 */
    { u32 v = 0x20EE40u; esp -= 4; W32(esp, v); }
    /* 00207E4F: mov dword ptr [eax + ecx*4], 0x32ef60 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF60u)); }
    /* 00207E56: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207E5Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207E5B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207E5C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207E60(void) {
    REGS_IN;
L_00207E60:;
    /* 00207E60: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207E65u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207E65: mov ecx, dword ptr [0x32937c] */
    { ecx = (u32)(R32((u32)(0x32937Cu))); }
    /* 00207E6B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207E71: jl 0x207e79 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207E79; } }
    /* 00207E73: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207E79:;
    /* 00207E79: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207E7C: mov dword ptr [edx + ecx*4], 0x32937c */
    { W32((u32)(edx + ecx*4), (u32)(0x32937Cu)); }
    SYNC_OUT; f_00207E83(); return;
}

void f_00207E83(void) {
    REGS_IN;
L_00207E83:;
    /* 00207E83: mov ecx, dword ptr [0x32937c] */
    { ecx = (u32)(R32((u32)(0x32937Cu))); }
    /* 00207E89: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207E8F: jl 0x207e97 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207E97; } }
    /* 00207E91: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207E97:;
    /* 00207E97: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207E9A: push 0x20ee50 */
    { u32 v = 0x20EE50u; esp -= 4; W32(esp, v); }
    /* 00207E9F: mov dword ptr [eax + ecx*4], 0x32ef64 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF64u)); }
    /* 00207EA6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207EABu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207EAB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207EAC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207EB0(void) {
    REGS_IN;
L_00207EB0:;
    /* 00207EB0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207EB5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207EB5: mov ecx, dword ptr [0x3293ac] */
    { ecx = (u32)(R32((u32)(0x3293ACu))); }
    /* 00207EBB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207EC1: jl 0x207ec9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207EC9; } }
    /* 00207EC3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207EC9:;
    /* 00207EC9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207ECC: mov dword ptr [edx + ecx*4], 0x3293ac */
    { W32((u32)(edx + ecx*4), (u32)(0x3293ACu)); }
    /* 00207ED3: mov ecx, dword ptr [0x3293ac] */
    { ecx = (u32)(R32((u32)(0x3293ACu))); }
    /* 00207ED9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207EDF: jl 0x207ee7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207EE7; } }
    /* 00207EE1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207EE7:;
    /* 00207EE7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207EEA: push 0x20ee60 */
    { u32 v = 0x20EE60u; esp -= 4; W32(esp, v); }
    /* 00207EEF: mov dword ptr [eax + ecx*4], 0x32ef68 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF68u)); }
    /* 00207EF6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207EFBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207EFB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207EFC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207F00(void) {
    REGS_IN;
L_00207F00:;
    /* 00207F00: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207F05u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207F05: mov ecx, dword ptr [0x3293e8] */
    { ecx = (u32)(R32((u32)(0x3293E8u))); }
    /* 00207F0B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207F11: jl 0x207f19 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207F19; } }
    /* 00207F13: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207F19:;
    /* 00207F19: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207F1C: mov dword ptr [edx + ecx*4], 0x3293e8 */
    { W32((u32)(edx + ecx*4), (u32)(0x3293E8u)); }
    /* 00207F23: mov ecx, dword ptr [0x3293e8] */
    { ecx = (u32)(R32((u32)(0x3293E8u))); }
    /* 00207F29: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207F2F: jl 0x207f37 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207F37; } }
    /* 00207F31: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207F37:;
    /* 00207F37: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207F3A: push 0x20ee70 */
    { u32 v = 0x20EE70u; esp -= 4; W32(esp, v); }
    /* 00207F3F: mov dword ptr [eax + ecx*4], 0x32ef6c */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF6Cu)); }
    /* 00207F46: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207F4Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207F4B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207F4C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207F50(void) {
    REGS_IN;
L_00207F50:;
    /* 00207F50: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207F55u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207F55: mov ecx, dword ptr [0x329434] */
    { ecx = (u32)(R32((u32)(0x329434u))); }
    /* 00207F5B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207F61: jl 0x207f69 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207F69; } }
    /* 00207F63: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207F69:;
    /* 00207F69: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207F6C: mov dword ptr [edx + ecx*4], 0x329434 */
    { W32((u32)(edx + ecx*4), (u32)(0x329434u)); }
    /* 00207F73: mov ecx, dword ptr [0x329434] */
    { ecx = (u32)(R32((u32)(0x329434u))); }
    /* 00207F79: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207F7F: jl 0x207f87 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207F87; } }
    /* 00207F81: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207F87:;
    /* 00207F87: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207F8A: push 0x20ee80 */
    { u32 v = 0x20EE80u; esp -= 4; W32(esp, v); }
    /* 00207F8F: mov dword ptr [eax + ecx*4], 0x32ef70 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF70u)); }
    /* 00207F96: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207F9Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207F9B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207F9C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207FA0(void) {
    REGS_IN;
L_00207FA0:;
    /* 00207FA0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207FA5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207FA5: mov ecx, dword ptr [0x329474] */
    { ecx = (u32)(R32((u32)(0x329474u))); }
    /* 00207FAB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207FB1: jl 0x207fb9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207FB9; } }
    /* 00207FB3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207FB9:;
    /* 00207FB9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00207FBC: mov dword ptr [edx + ecx*4], 0x329474 */
    { W32((u32)(edx + ecx*4), (u32)(0x329474u)); }
    /* 00207FC3: mov ecx, dword ptr [0x329474] */
    { ecx = (u32)(R32((u32)(0x329474u))); }
    /* 00207FC9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00207FCF: jl 0x207fd7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00207FD7; } }
    /* 00207FD1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00207FD7:;
    /* 00207FD7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00207FDA: push 0x20ee90 */
    { u32 v = 0x20EE90u; esp -= 4; W32(esp, v); }
    /* 00207FDF: mov dword ptr [eax + ecx*4], 0x32ef74 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF74u)); }
    /* 00207FE6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x207FEBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00207FEB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00207FEC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00207FF0(void) {
    REGS_IN;
L_00207FF0:;
    /* 00207FF0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x207FF5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00207FF5: mov ecx, dword ptr [0x329550] */
    { ecx = (u32)(R32((u32)(0x329550u))); }
    /* 00207FFB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208001: jl 0x208009 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208009; } }
    /* 00208003: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208009:;
    /* 00208009: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020800C: mov dword ptr [edx + ecx*4], 0x329550 */
    { W32((u32)(edx + ecx*4), (u32)(0x329550u)); }
    /* 00208013: mov ecx, dword ptr [0x329550] */
    { ecx = (u32)(R32((u32)(0x329550u))); }
    /* 00208019: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020801F: jl 0x208027 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208027; } }
    /* 00208021: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208027:;
    /* 00208027: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020802A: push 0x20eea0 */
    { u32 v = 0x20EEA0u; esp -= 4; W32(esp, v); }
    /* 0020802F: mov dword ptr [eax + ecx*4], 0x32ef78 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF78u)); }
    /* 00208036: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20803Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020803B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020803C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208040(void) {
    REGS_IN;
L_00208040:;
    /* 00208040: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208045u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208045: mov ecx, dword ptr [0x329584] */
    { ecx = (u32)(R32((u32)(0x329584u))); }
    /* 0020804B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208051: jl 0x208059 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208059; } }
    /* 00208053: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208059:;
    /* 00208059: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020805C: mov dword ptr [edx + ecx*4], 0x329584 */
    { W32((u32)(edx + ecx*4), (u32)(0x329584u)); }
    /* 00208063: mov ecx, dword ptr [0x329584] */
    { ecx = (u32)(R32((u32)(0x329584u))); }
    /* 00208069: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020806F: jl 0x208077 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208077; } }
    /* 00208071: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208077:;
    /* 00208077: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020807A: push 0x20eeb0 */
    { u32 v = 0x20EEB0u; esp -= 4; W32(esp, v); }
    /* 0020807F: mov dword ptr [eax + ecx*4], 0x32ef7c */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF7Cu)); }
    /* 00208086: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20808Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020808B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020808C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208090(void) {
    REGS_IN;
L_00208090:;
    /* 00208090: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208095u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208095: mov ecx, dword ptr [0x3295e4] */
    { ecx = (u32)(R32((u32)(0x3295E4u))); }
    /* 0020809B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002080A1: jl 0x2080a9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002080A9; } }
    /* 002080A3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002080A9:;
    /* 002080A9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002080AC: mov dword ptr [edx + ecx*4], 0x3295e4 */
    { W32((u32)(edx + ecx*4), (u32)(0x3295E4u)); }
    /* 002080B3: mov ecx, dword ptr [0x3295e4] */
    { ecx = (u32)(R32((u32)(0x3295E4u))); }
    /* 002080B9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002080BF: jl 0x2080c7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002080C7; } }
    /* 002080C1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002080C7:;
    /* 002080C7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002080CA: push 0x20eec0 */
    { u32 v = 0x20EEC0u; esp -= 4; W32(esp, v); }
    /* 002080CF: mov dword ptr [eax + ecx*4], 0x32ef80 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF80u)); }
    /* 002080D6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2080DBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002080DB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002080DC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002080E0(void) {
    REGS_IN;
L_002080E0:;
    /* 002080E0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2080E5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002080E5: mov ecx, dword ptr [0x329634] */
    { ecx = (u32)(R32((u32)(0x329634u))); }
    /* 002080EB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002080F1: jl 0x2080f9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002080F9; } }
    /* 002080F3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002080F9:;
    /* 002080F9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002080FC: mov dword ptr [edx + ecx*4], 0x329634 */
    { W32((u32)(edx + ecx*4), (u32)(0x329634u)); }
    /* 00208103: mov ecx, dword ptr [0x329634] */
    { ecx = (u32)(R32((u32)(0x329634u))); }
    /* 00208109: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020810F: jl 0x208117 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208117; } }
    /* 00208111: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208117:;
    /* 00208117: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020811A: push 0x20eed0 */
    { u32 v = 0x20EED0u; esp -= 4; W32(esp, v); }
    /* 0020811F: mov dword ptr [eax + ecx*4], 0x32ef84 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF84u)); }
    /* 00208126: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20812Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020812B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020812C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208130(void) {
    REGS_IN;
L_00208130:;
    /* 00208130: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208135u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208135: mov ecx, dword ptr [0x329684] */
    { ecx = (u32)(R32((u32)(0x329684u))); }
    /* 0020813B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208141: jl 0x208149 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208149; } }
    /* 00208143: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208149:;
    /* 00208149: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020814C: mov dword ptr [edx + ecx*4], 0x329684 */
    { W32((u32)(edx + ecx*4), (u32)(0x329684u)); }
    /* 00208153: mov ecx, dword ptr [0x329684] */
    { ecx = (u32)(R32((u32)(0x329684u))); }
    /* 00208159: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020815F: jl 0x208167 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208167; } }
    /* 00208161: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208167:;
    /* 00208167: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020816A: push 0x20eee0 */
    { u32 v = 0x20EEE0u; esp -= 4; W32(esp, v); }
    /* 0020816F: mov dword ptr [eax + ecx*4], 0x32ef88 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF88u)); }
    /* 00208176: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20817Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020817B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020817C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208180(void) {
    REGS_IN;
L_00208180:;
    /* 00208180: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208185u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208185: mov ecx, dword ptr [0x3296e4] */
    { ecx = (u32)(R32((u32)(0x3296E4u))); }
    /* 0020818B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208191: jl 0x208199 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208199; } }
    /* 00208193: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208199:;
    /* 00208199: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020819C: mov dword ptr [edx + ecx*4], 0x3296e4 */
    { W32((u32)(edx + ecx*4), (u32)(0x3296E4u)); }
    /* 002081A3: mov ecx, dword ptr [0x3296e4] */
    { ecx = (u32)(R32((u32)(0x3296E4u))); }
    /* 002081A9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002081AF: jl 0x2081b7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002081B7; } }
    /* 002081B1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002081B7:;
    /* 002081B7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002081BA: push 0x20eef0 */
    { u32 v = 0x20EEF0u; esp -= 4; W32(esp, v); }
    /* 002081BF: mov dword ptr [eax + ecx*4], 0x32ef8c */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF8Cu)); }
    /* 002081C6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2081CBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002081CB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002081CC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002081D0(void) {
    REGS_IN;
L_002081D0:;
    /* 002081D0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2081D5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002081D5: mov ecx, dword ptr [0x329760] */
    { ecx = (u32)(R32((u32)(0x329760u))); }
    /* 002081DB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002081E1: jl 0x2081e9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002081E9; } }
    /* 002081E3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002081E9:;
    /* 002081E9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002081EC: mov dword ptr [edx + ecx*4], 0x329760 */
    { W32((u32)(edx + ecx*4), (u32)(0x329760u)); }
    /* 002081F3: mov ecx, dword ptr [0x329760] */
    { ecx = (u32)(R32((u32)(0x329760u))); }
    /* 002081F9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002081FF: jl 0x208207 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208207; } }
    /* 00208201: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208207:;
    /* 00208207: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020820A: push 0x20ef00 */
    { u32 v = 0x20EF00u; esp -= 4; W32(esp, v); }
    /* 0020820F: mov dword ptr [eax + ecx*4], 0x32ef90 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF90u)); }
    /* 00208216: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20821Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020821B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020821C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208220(void) {
    REGS_IN;
L_00208220:;
    /* 00208220: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208225u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208225: mov ecx, dword ptr [0x3297f4] */
    { ecx = (u32)(R32((u32)(0x3297F4u))); }
    /* 0020822B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208231: jl 0x208239 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208239; } }
    /* 00208233: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208239:;
    /* 00208239: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020823C: mov dword ptr [edx + ecx*4], 0x3297f4 */
    { W32((u32)(edx + ecx*4), (u32)(0x3297F4u)); }
    /* 00208243: mov ecx, dword ptr [0x3297f4] */
    { ecx = (u32)(R32((u32)(0x3297F4u))); }
    /* 00208249: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020824F: jl 0x208257 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208257; } }
    /* 00208251: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208257:;
    /* 00208257: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020825A: push 0x20ef10 */
    { u32 v = 0x20EF10u; esp -= 4; W32(esp, v); }
    /* 0020825F: mov dword ptr [eax + ecx*4], 0x32ef94 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF94u)); }
    /* 00208266: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20826Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020826B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020826C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208270(void) {
    REGS_IN;
L_00208270:;
    /* 00208270: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208275u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208275: mov ecx, dword ptr [0x329874] */
    { ecx = (u32)(R32((u32)(0x329874u))); }
    /* 0020827B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208281: jl 0x208289 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208289; } }
    /* 00208283: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208289:;
    /* 00208289: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020828C: mov dword ptr [edx + ecx*4], 0x329874 */
    { W32((u32)(edx + ecx*4), (u32)(0x329874u)); }
    /* 00208293: mov ecx, dword ptr [0x329874] */
    { ecx = (u32)(R32((u32)(0x329874u))); }
    /* 00208299: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020829F: jl 0x2082a7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002082A7; } }
    /* 002082A1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002082A7:;
    /* 002082A7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002082AA: push 0x20ef20 */
    { u32 v = 0x20EF20u; esp -= 4; W32(esp, v); }
    /* 002082AF: mov dword ptr [eax + ecx*4], 0x32ef98 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF98u)); }
    /* 002082B6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2082BBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002082BB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002082BC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002082C0(void) {
    REGS_IN;
L_002082C0:;
    /* 002082C0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2082C5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002082C5: mov ecx, dword ptr [0x3298e4] */
    { ecx = (u32)(R32((u32)(0x3298E4u))); }
    /* 002082CB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002082D1: jl 0x2082d9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002082D9; } }
    /* 002082D3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002082D9:;
    /* 002082D9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002082DC: mov dword ptr [edx + ecx*4], 0x3298e4 */
    { W32((u32)(edx + ecx*4), (u32)(0x3298E4u)); }
    /* 002082E3: mov ecx, dword ptr [0x3298e4] */
    { ecx = (u32)(R32((u32)(0x3298E4u))); }
    /* 002082E9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002082EF: jl 0x2082f7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002082F7; } }
    /* 002082F1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002082F7:;
    /* 002082F7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002082FA: push 0x20ef30 */
    { u32 v = 0x20EF30u; esp -= 4; W32(esp, v); }
    /* 002082FF: mov dword ptr [eax + ecx*4], 0x32ef9c */
    { W32((u32)(eax + ecx*4), (u32)(0x32EF9Cu)); }
    /* 00208306: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20830Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    SYNC_OUT; f_0020830B(); return;
}

void f_00208300(void) {
    REGS_IN;
L_00208300:;
    /* 00208300: add al, 0x88 */
    { u32 a = (u32)(u8)eax, b = 0x88u; u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208302: pushfd  */
    { u32 f = cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c) | 0x202u | (cpu.df << 10); esp -= 4; W32(esp, f); }
    SYNC_OUT; f_00208303(); return;
}

void f_00208303(void) {
    REGS_IN;
L_00208303:;
    /* 00208303: out dx, eax */
    { x86_out((u32)(u16)edx, eax, 4); }
    /* 00208304: xor al, byte ptr [eax] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(eax)); u32 r = (a ^ b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208306: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20830Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    SYNC_OUT; f_0020830B(); return;
}

void f_00208308(void) {
    REGS_IN;
L_00208308:;
    /* 00208308: fdivp st(2) */
    { FST(2) = FST(2) / FST(0); fpop(); }
    /* 0020830A: call ptr [ecx - 0x3d] */
    { u32 t = R32((u32)(ecx + 0xFFFFFFC3u)); esp -= 4; W32(esp, 0x20830Du); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0020830D: int3  */
    { SYNC_OUT; x86_int(0x20830Du, 3); SYNC_IN; }
}

void f_0020830B(void) {
    REGS_IN;
L_0020830B:;
    /* 0020830B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    SYNC_OUT; f_0020830C(); return;
}

void f_0020830C(void) {
    REGS_IN;
L_0020830C:;
    /* 0020830C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208310(void) {
    REGS_IN;
L_00208310:;
    /* 00208310: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208315u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208315: mov ecx, dword ptr [0x329960] */
    { ecx = (u32)(R32((u32)(0x329960u))); }
    /* 0020831B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208321: jl 0x208329 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208329; } }
    /* 00208323: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208329:;
    /* 00208329: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020832C: mov dword ptr [edx + ecx*4], 0x329960 */
    { W32((u32)(edx + ecx*4), (u32)(0x329960u)); }
    /* 00208333: mov ecx, dword ptr [0x329960] */
    { ecx = (u32)(R32((u32)(0x329960u))); }
    /* 00208339: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020833F: jl 0x208347 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208347; } }
    /* 00208341: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208347:;
    /* 00208347: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020834A: push 0x20ef40 */
    { u32 v = 0x20EF40u; esp -= 4; W32(esp, v); }
    /* 0020834F: mov dword ptr [eax + ecx*4], 0x32efa0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFA0u)); }
    /* 00208356: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20835Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020835B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020835C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208360(void) {
    REGS_IN;
L_00208360:;
    /* 00208360: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208365u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208365: mov ecx, dword ptr [0x3299e0] */
    { ecx = (u32)(R32((u32)(0x3299E0u))); }
    /* 0020836B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208371: jl 0x208379 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208379; } }
    /* 00208373: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208379:;
    /* 00208379: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020837C: mov dword ptr [edx + ecx*4], 0x3299e0 */
    { W32((u32)(edx + ecx*4), (u32)(0x3299E0u)); }
    /* 00208383: mov ecx, dword ptr [0x3299e0] */
    { ecx = (u32)(R32((u32)(0x3299E0u))); }
    /* 00208389: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020838F: jl 0x208397 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208397; } }
    /* 00208391: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208397:;
    /* 00208397: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020839A: push 0x20ef50 */
    { u32 v = 0x20EF50u; esp -= 4; W32(esp, v); }
    /* 0020839F: mov dword ptr [eax + ecx*4], 0x32efa4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFA4u)); }
    /* 002083A6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2083ABu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002083AB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002083AC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208366(void) {
    REGS_IN;
L_00208366:;
    /* 00208366: or eax, 0x3299e0 */
    { u32 a = eax, b = 0x3299E0u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020836B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208371: jl 0x208379 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208379; } }
    /* 00208373: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208379:;
    /* 00208379: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020837C: mov dword ptr [edx + ecx*4], 0x3299e0 */
    { W32((u32)(edx + ecx*4), (u32)(0x3299E0u)); }
    /* 00208383: mov ecx, dword ptr [0x3299e0] */
    { ecx = (u32)(R32((u32)(0x3299E0u))); }
    /* 00208389: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020838F: jl 0x208397 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208397; } }
    /* 00208391: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208397:;
    /* 00208397: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020839A: push 0x20ef50 */
    { u32 v = 0x20EF50u; esp -= 4; W32(esp, v); }
    /* 0020839F: mov dword ptr [eax + ecx*4], 0x32efa4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFA4u)); }
    /* 002083A6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2083ABu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002083AB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002083AC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002083B0(void) {
    REGS_IN;
L_002083B0:;
    /* 002083B0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2083B5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002083B5: mov ecx, dword ptr [0x329a04] */
    { ecx = (u32)(R32((u32)(0x329A04u))); }
    /* 002083BB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002083C1: jl 0x2083c9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002083C9; } }
    /* 002083C3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002083C9:;
    /* 002083C9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002083CC: mov dword ptr [edx + ecx*4], 0x329a04 */
    { W32((u32)(edx + ecx*4), (u32)(0x329A04u)); }
    /* 002083D3: mov ecx, dword ptr [0x329a04] */
    { ecx = (u32)(R32((u32)(0x329A04u))); }
    /* 002083D9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002083DF: jl 0x2083e7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002083E7; } }
    /* 002083E1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002083E7:;
    /* 002083E7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002083EA: push 0x20ef60 */
    { u32 v = 0x20EF60u; esp -= 4; W32(esp, v); }
    /* 002083EF: mov dword ptr [eax + ecx*4], 0x32efa8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFA8u)); }
    /* 002083F6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2083FBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002083FB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002083FC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208400(void) {
    REGS_IN;
L_00208400:;
    /* 00208400: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208405u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208405: mov ecx, dword ptr [0x329a60] */
    { ecx = (u32)(R32((u32)(0x329A60u))); }
    /* 0020840B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208411: jl 0x208419 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208419; } }
    /* 00208413: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208419:;
    /* 00208419: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020841C: mov dword ptr [edx + ecx*4], 0x329a60 */
    { W32((u32)(edx + ecx*4), (u32)(0x329A60u)); }
    /* 00208423: mov ecx, dword ptr [0x329a60] */
    { ecx = (u32)(R32((u32)(0x329A60u))); }
    /* 00208429: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020842F: jl 0x208437 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208437; } }
    /* 00208431: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208437:;
    /* 00208437: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020843A: push 0x20ef70 */
    { u32 v = 0x20EF70u; esp -= 4; W32(esp, v); }
    /* 0020843F: mov dword ptr [eax + ecx*4], 0x32efac */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFACu)); }
    /* 00208446: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20844Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020844B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020844C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208450(void) {
    REGS_IN;
L_00208450:;
    /* 00208450: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208455u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208455: mov ecx, dword ptr [0x329af0] */
    { ecx = (u32)(R32((u32)(0x329AF0u))); }
    /* 0020845B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208461: jl 0x208469 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208469; } }
    /* 00208463: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208469:;
    /* 00208469: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020846C: mov dword ptr [edx + ecx*4], 0x329af0 */
    { W32((u32)(edx + ecx*4), (u32)(0x329AF0u)); }
    /* 00208473: mov ecx, dword ptr [0x329af0] */
    { ecx = (u32)(R32((u32)(0x329AF0u))); }
    /* 00208479: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020847F: jl 0x208487 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208487; } }
    /* 00208481: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208487:;
    /* 00208487: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020848A: push 0x20ef80 */
    { u32 v = 0x20EF80u; esp -= 4; W32(esp, v); }
    /* 0020848F: mov dword ptr [eax + ecx*4], 0x32efb0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFB0u)); }
    /* 00208496: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20849Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020849B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020849C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002084A0(void) {
    REGS_IN;
L_002084A0:;
    /* 002084A0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2084A5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002084A5: mov ecx, dword ptr [0x329b50] */
    { ecx = (u32)(R32((u32)(0x329B50u))); }
    /* 002084AB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002084B1: jl 0x2084b9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002084B9; } }
    /* 002084B3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002084B9:;
    /* 002084B9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002084BC: mov dword ptr [edx + ecx*4], 0x329b50 */
    { W32((u32)(edx + ecx*4), (u32)(0x329B50u)); }
    /* 002084C3: mov ecx, dword ptr [0x329b50] */
    { ecx = (u32)(R32((u32)(0x329B50u))); }
    /* 002084C9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002084CF: jl 0x2084d7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002084D7; } }
    /* 002084D1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002084D7:;
    /* 002084D7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002084DA: push 0x20ef90 */
    { u32 v = 0x20EF90u; esp -= 4; W32(esp, v); }
    /* 002084DF: mov dword ptr [eax + ecx*4], 0x32efb4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFB4u)); }
    /* 002084E6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2084EBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002084EB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002084EC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002084F0(void) {
    REGS_IN;
L_002084F0:;
    /* 002084F0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2084F5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002084F5: mov ecx, dword ptr [0x329bf0] */
    { ecx = (u32)(R32((u32)(0x329BF0u))); }
    /* 002084FB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208501: jl 0x208509 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208509; } }
    /* 00208503: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208509:;
    /* 00208509: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020850C: mov dword ptr [edx + ecx*4], 0x329bf0 */
    { W32((u32)(edx + ecx*4), (u32)(0x329BF0u)); }
    /* 00208513: mov ecx, dword ptr [0x329bf0] */
    { ecx = (u32)(R32((u32)(0x329BF0u))); }
    /* 00208519: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020851F: jl 0x208527 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208527; } }
    /* 00208521: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208527:;
    /* 00208527: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020852A: push 0x20efa0 */
    { u32 v = 0x20EFA0u; esp -= 4; W32(esp, v); }
    /* 0020852F: mov dword ptr [eax + ecx*4], 0x32efb8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFB8u)); }
    /* 00208536: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20853Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020853B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020853C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208540(void) {
    REGS_IN;
L_00208540:;
    /* 00208540: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208545u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208545: mov ecx, dword ptr [0x329ca0] */
    { ecx = (u32)(R32((u32)(0x329CA0u))); }
    /* 0020854B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208551: jl 0x208559 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208559; } }
    /* 00208553: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208559:;
    /* 00208559: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020855C: mov dword ptr [edx + ecx*4], 0x329ca0 */
    { W32((u32)(edx + ecx*4), (u32)(0x329CA0u)); }
    /* 00208563: mov ecx, dword ptr [0x329ca0] */
    { ecx = (u32)(R32((u32)(0x329CA0u))); }
    /* 00208569: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020856F: jl 0x208577 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208577; } }
    /* 00208571: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208577:;
    /* 00208577: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020857A: push 0x20efb0 */
    { u32 v = 0x20EFB0u; esp -= 4; W32(esp, v); }
    /* 0020857F: mov dword ptr [eax + ecx*4], 0x32efbc */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFBCu)); }
    /* 00208586: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20858Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020858B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020858C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208590(void) {
    REGS_IN;
L_00208590:;
    /* 00208590: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208595u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208595: mov ecx, dword ptr [0x329d20] */
    { ecx = (u32)(R32((u32)(0x329D20u))); }
    /* 0020859B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002085A1: jl 0x2085a9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002085A9; } }
    /* 002085A3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002085A9:;
    /* 002085A9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002085AC: mov dword ptr [edx + ecx*4], 0x329d20 */
    { W32((u32)(edx + ecx*4), (u32)(0x329D20u)); }
    /* 002085B3: mov ecx, dword ptr [0x329d20] */
    { ecx = (u32)(R32((u32)(0x329D20u))); }
    /* 002085B9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002085BF: jl 0x2085c7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002085C7; } }
    /* 002085C1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002085C7:;
    /* 002085C7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002085CA: push 0x20efc0 */
    { u32 v = 0x20EFC0u; esp -= 4; W32(esp, v); }
    /* 002085CF: mov dword ptr [eax + ecx*4], 0x32efc0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFC0u)); }
    /* 002085D6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2085DBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002085DB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002085DC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002085E0(void) {
    REGS_IN;
L_002085E0:;
    /* 002085E0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2085E5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002085E5: mov ecx, dword ptr [0x329d94] */
    { ecx = (u32)(R32((u32)(0x329D94u))); }
    /* 002085EB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002085F1: jl 0x2085f9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002085F9; } }
    /* 002085F3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002085F9:;
    /* 002085F9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002085FC: mov dword ptr [edx + ecx*4], 0x329d94 */
    { W32((u32)(edx + ecx*4), (u32)(0x329D94u)); }
    /* 00208603: mov ecx, dword ptr [0x329d94] */
    { ecx = (u32)(R32((u32)(0x329D94u))); }
    /* 00208609: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020860F: jl 0x208617 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208617; } }
    /* 00208611: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208617:;
    /* 00208617: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020861A: push 0x20efd0 */
    { u32 v = 0x20EFD0u; esp -= 4; W32(esp, v); }
    /* 0020861F: mov dword ptr [eax + ecx*4], 0x32efc4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFC4u)); }
    /* 00208626: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20862Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020862B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020862C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208630(void) {
    REGS_IN;
L_00208630:;
    /* 00208630: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208635u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208635: mov ecx, dword ptr [0x329dc4] */
    { ecx = (u32)(R32((u32)(0x329DC4u))); }
    /* 0020863B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208641: jl 0x208649 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208649; } }
    /* 00208643: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208649:;
    /* 00208649: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020864C: mov dword ptr [edx + ecx*4], 0x329dc4 */
    { W32((u32)(edx + ecx*4), (u32)(0x329DC4u)); }
    /* 00208653: mov ecx, dword ptr [0x329dc4] */
    { ecx = (u32)(R32((u32)(0x329DC4u))); }
    /* 00208659: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020865F: jl 0x208667 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208667; } }
    /* 00208661: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208667:;
    /* 00208667: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020866A: push 0x20efe0 */
    { u32 v = 0x20EFE0u; esp -= 4; W32(esp, v); }
    /* 0020866F: mov dword ptr [eax + ecx*4], 0x32efc8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFC8u)); }
    /* 00208676: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20867Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020867B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020867C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208680(void) {
    REGS_IN;
L_00208680:;
    /* 00208680: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208685u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208685: mov ecx, dword ptr [0x329e34] */
    { ecx = (u32)(R32((u32)(0x329E34u))); }
    /* 0020868B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208691: jl 0x208699 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208699; } }
    /* 00208693: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208699:;
    /* 00208699: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020869C: mov dword ptr [edx + ecx*4], 0x329e34 */
    { W32((u32)(edx + ecx*4), (u32)(0x329E34u)); }
    /* 002086A3: mov ecx, dword ptr [0x329e34] */
    { ecx = (u32)(R32((u32)(0x329E34u))); }
    /* 002086A9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002086AF: jl 0x2086b7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002086B7; } }
    /* 002086B1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002086B7:;
    /* 002086B7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002086BA: push 0x20eff0 */
    { u32 v = 0x20EFF0u; esp -= 4; W32(esp, v); }
    /* 002086BF: mov dword ptr [eax + ecx*4], 0x32efcc */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFCCu)); }
    /* 002086C6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2086CBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002086CB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002086CC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002086D0(void) {
    REGS_IN;
L_002086D0:;
    /* 002086D0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2086D5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002086D5: mov ecx, dword ptr [0x329ea4] */
    { ecx = (u32)(R32((u32)(0x329EA4u))); }
    /* 002086DB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002086E1: jl 0x2086e9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002086E9; } }
    /* 002086E3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002086E9:;
    /* 002086E9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002086EC: mov dword ptr [edx + ecx*4], 0x329ea4 */
    { W32((u32)(edx + ecx*4), (u32)(0x329EA4u)); }
    /* 002086F3: mov ecx, dword ptr [0x329ea4] */
    { ecx = (u32)(R32((u32)(0x329EA4u))); }
    /* 002086F9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002086FF: jl 0x208707 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208707; } }
    /* 00208701: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208707:;
    /* 00208707: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020870A: push 0x20f000 */
    { u32 v = 0x20F000u; esp -= 4; W32(esp, v); }
    /* 0020870F: mov dword ptr [eax + ecx*4], 0x32efd0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFD0u)); }
    /* 00208716: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20871Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020871B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020871C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208720(void) {
    REGS_IN;
L_00208720:;
    /* 00208720: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208725u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208725: mov ecx, dword ptr [0x329f14] */
    { ecx = (u32)(R32((u32)(0x329F14u))); }
    /* 0020872B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208731: jl 0x208739 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208739; } }
    /* 00208733: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208739:;
    /* 00208739: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020873C: mov dword ptr [edx + ecx*4], 0x329f14 */
    { W32((u32)(edx + ecx*4), (u32)(0x329F14u)); }
    /* 00208743: mov ecx, dword ptr [0x329f14] */
    { ecx = (u32)(R32((u32)(0x329F14u))); }
    /* 00208749: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020874F: jl 0x208757 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208757; } }
    /* 00208751: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208757:;
    /* 00208757: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020875A: push 0x20f010 */
    { u32 v = 0x20F010u; esp -= 4; W32(esp, v); }
    /* 0020875F: mov dword ptr [eax + ecx*4], 0x32efd4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFD4u)); }
    /* 00208766: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20876Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020876B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020876C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208770(void) {
    REGS_IN;
L_00208770:;
    /* 00208770: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208775u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208775: mov ecx, dword ptr [0x329fa4] */
    { ecx = (u32)(R32((u32)(0x329FA4u))); }
    /* 0020877B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208781: jl 0x208789 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208789; } }
    /* 00208783: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208789:;
    /* 00208789: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020878C: mov dword ptr [edx + ecx*4], 0x329fa4 */
    { W32((u32)(edx + ecx*4), (u32)(0x329FA4u)); }
    /* 00208793: mov ecx, dword ptr [0x329fa4] */
    { ecx = (u32)(R32((u32)(0x329FA4u))); }
    /* 00208799: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020879F: jl 0x2087a7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002087A7; } }
    /* 002087A1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002087A7:;
    /* 002087A7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002087AA: push 0x20f020 */
    { u32 v = 0x20F020u; esp -= 4; W32(esp, v); }
    /* 002087AF: mov dword ptr [eax + ecx*4], 0x32efd8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFD8u)); }
    /* 002087B6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2087BBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002087BB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002087BC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002087C0(void) {
    REGS_IN;
L_002087C0:;
    /* 002087C0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2087C5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002087C5: mov ecx, dword ptr [0x329fd4] */
    { ecx = (u32)(R32((u32)(0x329FD4u))); }
    /* 002087CB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002087D1: jl 0x2087d9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002087D9; } }
    /* 002087D3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002087D9:;
    /* 002087D9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002087DC: mov dword ptr [edx + ecx*4], 0x329fd4 */
    { W32((u32)(edx + ecx*4), (u32)(0x329FD4u)); }
    /* 002087E3: mov ecx, dword ptr [0x329fd4] */
    { ecx = (u32)(R32((u32)(0x329FD4u))); }
    /* 002087E9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002087EF: jl 0x2087f7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002087F7; } }
    /* 002087F1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002087F7:;
    /* 002087F7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002087FA: push 0x20f030 */
    { u32 v = 0x20F030u; esp -= 4; W32(esp, v); }
    /* 002087FF: mov dword ptr [eax + ecx*4], 0x32efdc */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFDCu)); }
    /* 00208806: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20880Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020880B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020880C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208810(void) {
    REGS_IN;
L_00208810:;
    /* 00208810: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208815u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208815: mov ecx, dword ptr [0x32a054] */
    { ecx = (u32)(R32((u32)(0x32A054u))); }
    /* 0020881B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208821: jl 0x208829 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208829; } }
    /* 00208823: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208829:;
    /* 00208829: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020882C: mov dword ptr [edx + ecx*4], 0x32a054 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A054u)); }
    /* 00208833: mov ecx, dword ptr [0x32a054] */
    { ecx = (u32)(R32((u32)(0x32A054u))); }
    /* 00208839: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020883F: jl 0x208847 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208847; } }
    /* 00208841: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208847:;
    /* 00208847: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020884A: push 0x20f040 */
    { u32 v = 0x20F040u; esp -= 4; W32(esp, v); }
    /* 0020884F: mov dword ptr [eax + ecx*4], 0x32efe0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFE0u)); }
    /* 00208856: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20885Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020885B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020885C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208860(void) {
    REGS_IN;
L_00208860:;
    /* 00208860: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208865u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208865: mov ecx, dword ptr [0x32a0c4] */
    { ecx = (u32)(R32((u32)(0x32A0C4u))); }
    /* 0020886B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208871: jl 0x208879 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208879; } }
    /* 00208873: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208879:;
    /* 00208879: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020887C: mov dword ptr [edx + ecx*4], 0x32a0c4 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A0C4u)); }
    /* 00208883: mov ecx, dword ptr [0x32a0c4] */
    { ecx = (u32)(R32((u32)(0x32A0C4u))); }
    /* 00208889: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020888F: jl 0x208897 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208897; } }
    /* 00208891: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208897:;
    /* 00208897: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020889A: push 0x20f050 */
    { u32 v = 0x20F050u; esp -= 4; W32(esp, v); }
    /* 0020889F: mov dword ptr [eax + ecx*4], 0x32efe4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFE4u)); }
    /* 002088A6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2088ABu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002088AB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002088AC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002088B0(void) {
    REGS_IN;
L_002088B0:;
    /* 002088B0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2088B5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002088B5: mov ecx, dword ptr [0x32a104] */
    { ecx = (u32)(R32((u32)(0x32A104u))); }
    /* 002088BB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002088C1: jl 0x2088c9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002088C9; } }
    /* 002088C3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002088C9:;
    /* 002088C9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002088CC: mov dword ptr [edx + ecx*4], 0x32a104 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A104u)); }
    /* 002088D3: mov ecx, dword ptr [0x32a104] */
    { ecx = (u32)(R32((u32)(0x32A104u))); }
    /* 002088D9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002088DF: jl 0x2088e7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002088E7; } }
    /* 002088E1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002088E7:;
    /* 002088E7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002088EA: push 0x20f060 */
    { u32 v = 0x20F060u; esp -= 4; W32(esp, v); }
    /* 002088EF: mov dword ptr [eax + ecx*4], 0x32efe8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFE8u)); }
    /* 002088F6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2088FBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002088FB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002088FC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208900(void) {
    REGS_IN;
L_00208900:;
    /* 00208900: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208905u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208905: mov ecx, dword ptr [0x32a144] */
    { ecx = (u32)(R32((u32)(0x32A144u))); }
    /* 0020890B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208911: jl 0x208919 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208919; } }
    /* 00208913: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208919:;
    /* 00208919: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020891C: mov dword ptr [edx + ecx*4], 0x32a144 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A144u)); }
    /* 00208923: mov ecx, dword ptr [0x32a144] */
    { ecx = (u32)(R32((u32)(0x32A144u))); }
    /* 00208929: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020892F: jl 0x208937 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208937; } }
    /* 00208931: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208937:;
    /* 00208937: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020893A: push 0x20f070 */
    { u32 v = 0x20F070u; esp -= 4; W32(esp, v); }
    /* 0020893F: mov dword ptr [eax + ecx*4], 0x32efec */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFECu)); }
    /* 00208946: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20894Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020894B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020894C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208950(void) {
    REGS_IN;
L_00208950:;
    /* 00208950: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208955u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208955: mov ecx, dword ptr [0x32a174] */
    { ecx = (u32)(R32((u32)(0x32A174u))); }
    /* 0020895B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208961: jl 0x208969 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208969; } }
    /* 00208963: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208969:;
    /* 00208969: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020896C: mov dword ptr [edx + ecx*4], 0x32a174 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A174u)); }
    /* 00208973: mov ecx, dword ptr [0x32a174] */
    { ecx = (u32)(R32((u32)(0x32A174u))); }
    /* 00208979: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020897F: jl 0x208987 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208987; } }
    /* 00208981: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208987:;
    /* 00208987: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020898A: push 0x20f080 */
    { u32 v = 0x20F080u; esp -= 4; W32(esp, v); }
    /* 0020898F: mov dword ptr [eax + ecx*4], 0x32eff0 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFF0u)); }
    /* 00208996: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20899Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020899B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020899C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002089A0(void) {
    REGS_IN;
L_002089A0:;
    /* 002089A0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2089A5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002089A5: mov ecx, dword ptr [0x32a1e4] */
    { ecx = (u32)(R32((u32)(0x32A1E4u))); }
    /* 002089AB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002089B1: jl 0x2089b9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002089B9; } }
    /* 002089B3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002089B9:;
    /* 002089B9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002089BC: mov dword ptr [edx + ecx*4], 0x32a1e4 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A1E4u)); }
    /* 002089C3: mov ecx, dword ptr [0x32a1e4] */
    { ecx = (u32)(R32((u32)(0x32A1E4u))); }
    /* 002089C9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002089CF: jl 0x2089d7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002089D7; } }
    /* 002089D1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002089D7:;
    /* 002089D7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002089DA: push 0x20f090 */
    { u32 v = 0x20F090u; esp -= 4; W32(esp, v); }
    /* 002089DF: mov dword ptr [eax + ecx*4], 0x32eff4 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFF4u)); }
    /* 002089E6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2089EBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002089EB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002089EC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002089F0(void) {
    REGS_IN;
L_002089F0:;
    /* 002089F0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x2089F5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 002089F5: mov ecx, dword ptr [0x32a234] */
    { ecx = (u32)(R32((u32)(0x32A234u))); }
    /* 002089FB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208A01: jl 0x208a09 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208A09; } }
    /* 00208A03: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208A09:;
    /* 00208A09: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208A0C: mov dword ptr [edx + ecx*4], 0x32a234 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A234u)); }
    /* 00208A13: mov ecx, dword ptr [0x32a234] */
    { ecx = (u32)(R32((u32)(0x32A234u))); }
    /* 00208A19: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208A1F: jl 0x208a27 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208A27; } }
    /* 00208A21: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208A27:;
    /* 00208A27: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208A2A: push 0x20f0a0 */
    { u32 v = 0x20F0A0u; esp -= 4; W32(esp, v); }
    /* 00208A2F: mov dword ptr [eax + ecx*4], 0x32eff8 */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFF8u)); }
    /* 00208A36: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208A3Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208A3B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208A3C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208A40(void) {
    REGS_IN;
L_00208A40:;
    /* 00208A40: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208A45u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208A45: mov ecx, dword ptr [0x32a274] */
    { ecx = (u32)(R32((u32)(0x32A274u))); }
    /* 00208A4B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208A51: jl 0x208a59 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208A59; } }
    /* 00208A53: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208A59:;
    /* 00208A59: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208A5C: mov dword ptr [edx + ecx*4], 0x32a274 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A274u)); }
    /* 00208A63: mov ecx, dword ptr [0x32a274] */
    { ecx = (u32)(R32((u32)(0x32A274u))); }
    /* 00208A69: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208A6F: jl 0x208a77 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208A77; } }
    /* 00208A71: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208A77:;
    /* 00208A77: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208A7A: push 0x20f0b0 */
    { u32 v = 0x20F0B0u; esp -= 4; W32(esp, v); }
    /* 00208A7F: mov dword ptr [eax + ecx*4], 0x32effc */
    { W32((u32)(eax + ecx*4), (u32)(0x32EFFCu)); }
    /* 00208A86: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208A8Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208A8B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208A8C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208A90(void) {
    REGS_IN;
L_00208A90:;
    /* 00208A90: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208A95u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208A95: mov ecx, dword ptr [0x32a2a4] */
    { ecx = (u32)(R32((u32)(0x32A2A4u))); }
    /* 00208A9B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208AA1: jl 0x208aa9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208AA9; } }
    /* 00208AA3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208AA9:;
    /* 00208AA9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208AAC: mov dword ptr [edx + ecx*4], 0x32a2a4 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A2A4u)); }
    /* 00208AB3: mov ecx, dword ptr [0x32a2a4] */
    { ecx = (u32)(R32((u32)(0x32A2A4u))); }
    /* 00208AB9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208ABF: jl 0x208ac7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208AC7; } }
    /* 00208AC1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208AC7:;
    /* 00208AC7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208ACA: push 0x20f0c0 */
    { u32 v = 0x20F0C0u; esp -= 4; W32(esp, v); }
    /* 00208ACF: mov dword ptr [eax + ecx*4], 0x32f000 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F000u)); }
    /* 00208AD6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208ADBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208ADB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208ADC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208AE0(void) {
    REGS_IN;
L_00208AE0:;
    /* 00208AE0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208AE5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208AE5: mov ecx, dword ptr [0x32a2d4] */
    { ecx = (u32)(R32((u32)(0x32A2D4u))); }
    /* 00208AEB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208AF1: jl 0x208af9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208AF9; } }
    /* 00208AF3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208AF9:;
    /* 00208AF9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208AFC: mov dword ptr [edx + ecx*4], 0x32a2d4 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A2D4u)); }
    /* 00208B03: mov ecx, dword ptr [0x32a2d4] */
    { ecx = (u32)(R32((u32)(0x32A2D4u))); }
    /* 00208B09: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208B0F: jl 0x208b17 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208B17; } }
    /* 00208B11: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208B17:;
    /* 00208B17: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208B1A: push 0x20f0d0 */
    { u32 v = 0x20F0D0u; esp -= 4; W32(esp, v); }
    /* 00208B1F: mov dword ptr [eax + ecx*4], 0x32f004 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F004u)); }
    /* 00208B26: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208B2Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208B2B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208B2C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208B30(void) {
    REGS_IN;
L_00208B30:;
    /* 00208B30: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208B35u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208B35: mov ecx, dword ptr [0x32a330] */
    { ecx = (u32)(R32((u32)(0x32A330u))); }
    /* 00208B3B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208B41: jl 0x208b49 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208B49; } }
    /* 00208B43: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208B49:;
    /* 00208B49: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208B4C: mov dword ptr [edx + ecx*4], 0x32a330 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A330u)); }
    /* 00208B53: mov ecx, dword ptr [0x32a330] */
    { ecx = (u32)(R32((u32)(0x32A330u))); }
    /* 00208B59: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208B5F: jl 0x208b67 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208B67; } }
    /* 00208B61: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208B67:;
    /* 00208B67: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208B6A: push 0x20f0e0 */
    { u32 v = 0x20F0E0u; esp -= 4; W32(esp, v); }
    /* 00208B6F: mov dword ptr [eax + ecx*4], 0x32f008 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F008u)); }
    /* 00208B76: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208B7Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208B7B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208B7C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208B80(void) {
    REGS_IN;
L_00208B80:;
    /* 00208B80: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208B85u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208B85: mov ecx, dword ptr [0x32a390] */
    { ecx = (u32)(R32((u32)(0x32A390u))); }
    /* 00208B8B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208B91: jl 0x208b99 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208B99; } }
    /* 00208B93: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208B99:;
    /* 00208B99: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208B9C: mov dword ptr [edx + ecx*4], 0x32a390 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A390u)); }
    /* 00208BA3: mov ecx, dword ptr [0x32a390] */
    { ecx = (u32)(R32((u32)(0x32A390u))); }
    /* 00208BA9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208BAF: jl 0x208bb7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208BB7; } }
    /* 00208BB1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208BB7:;
    /* 00208BB7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208BBA: push 0x20f0f0 */
    { u32 v = 0x20F0F0u; esp -= 4; W32(esp, v); }
    /* 00208BBF: mov dword ptr [eax + ecx*4], 0x32f00c */
    { W32((u32)(eax + ecx*4), (u32)(0x32F00Cu)); }
    /* 00208BC6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208BCBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208BCB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208BCC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208BD0(void) {
    REGS_IN;
L_00208BD0:;
    /* 00208BD0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208BD5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208BD5: mov ecx, dword ptr [0x32a3e0] */
    { ecx = (u32)(R32((u32)(0x32A3E0u))); }
    /* 00208BDB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208BE1: jl 0x208be9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208BE9; } }
    /* 00208BE3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208BE9:;
    /* 00208BE9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208BEC: mov dword ptr [edx + ecx*4], 0x32a3e0 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A3E0u)); }
    /* 00208BF3: mov ecx, dword ptr [0x32a3e0] */
    { ecx = (u32)(R32((u32)(0x32A3E0u))); }
    /* 00208BF9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208BFF: jl 0x208c07 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208C07; } }
    /* 00208C01: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208C07:;
    /* 00208C07: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208C0A: push 0x20f100 */
    { u32 v = 0x20F100u; esp -= 4; W32(esp, v); }
    /* 00208C0F: mov dword ptr [eax + ecx*4], 0x32f010 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F010u)); }
    /* 00208C16: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208C1Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208C1B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208C1C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208C20(void) {
    REGS_IN;
L_00208C20:;
    /* 00208C20: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208C25u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208C25: mov ecx, dword ptr [0x32a430] */
    { ecx = (u32)(R32((u32)(0x32A430u))); }
    /* 00208C2B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208C31: jl 0x208c39 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208C39; } }
    /* 00208C33: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208C39:;
    /* 00208C39: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208C3C: mov dword ptr [edx + ecx*4], 0x32a430 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A430u)); }
    /* 00208C43: mov ecx, dword ptr [0x32a430] */
    { ecx = (u32)(R32((u32)(0x32A430u))); }
    /* 00208C49: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208C4F: jl 0x208c57 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208C57; } }
    /* 00208C51: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208C57:;
    /* 00208C57: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208C5A: push 0x20f110 */
    { u32 v = 0x20F110u; esp -= 4; W32(esp, v); }
    /* 00208C5F: mov dword ptr [eax + ecx*4], 0x32f014 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F014u)); }
    /* 00208C66: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208C6Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208C6B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208C6C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208C70(void) {
    REGS_IN;
L_00208C70:;
    /* 00208C70: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208C75u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208C75: mov ecx, dword ptr [0x32a454] */
    { ecx = (u32)(R32((u32)(0x32A454u))); }
    /* 00208C7B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208C81: jl 0x208c89 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208C89; } }
    /* 00208C83: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208C89:;
    /* 00208C89: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208C8C: mov dword ptr [edx + ecx*4], 0x32a454 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A454u)); }
    /* 00208C93: mov ecx, dword ptr [0x32a454] */
    { ecx = (u32)(R32((u32)(0x32A454u))); }
    /* 00208C99: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208C9F: jl 0x208ca7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208CA7; } }
    /* 00208CA1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208CA7:;
    /* 00208CA7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208CAA: push 0x20f120 */
    { u32 v = 0x20F120u; esp -= 4; W32(esp, v); }
    /* 00208CAF: mov dword ptr [eax + ecx*4], 0x32f018 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F018u)); }
    /* 00208CB6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208CBBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208CBB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208CBC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208CC0(void) {
    REGS_IN;
L_00208CC0:;
    /* 00208CC0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208CC5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208CC5: mov ecx, dword ptr [0x32a478] */
    { ecx = (u32)(R32((u32)(0x32A478u))); }
    /* 00208CCB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208CD1: jl 0x208cd9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208CD9; } }
    /* 00208CD3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208CD9:;
    /* 00208CD9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208CDC: mov dword ptr [edx + ecx*4], 0x32a478 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A478u)); }
    /* 00208CE3: mov ecx, dword ptr [0x32a478] */
    { ecx = (u32)(R32((u32)(0x32A478u))); }
    /* 00208CE9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208CEF: jl 0x208cf7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208CF7; } }
    /* 00208CF1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208CF7:;
    /* 00208CF7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208CFA: push 0x20f130 */
    { u32 v = 0x20F130u; esp -= 4; W32(esp, v); }
    /* 00208CFF: mov dword ptr [eax + ecx*4], 0x32f01c */
    { W32((u32)(eax + ecx*4), (u32)(0x32F01Cu)); }
    /* 00208D06: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208D0Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208D0B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208D0C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208D10(void) {
    REGS_IN;
L_00208D10:;
    /* 00208D10: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208D15u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208D15: mov ecx, dword ptr [0x32a4c8] */
    { ecx = (u32)(R32((u32)(0x32A4C8u))); }
    /* 00208D1B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208D21: jl 0x208d29 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208D29; } }
    /* 00208D23: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208D29:;
    /* 00208D29: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208D2C: mov dword ptr [edx + ecx*4], 0x32a4c8 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A4C8u)); }
    /* 00208D33: mov ecx, dword ptr [0x32a4c8] */
    { ecx = (u32)(R32((u32)(0x32A4C8u))); }
    /* 00208D39: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208D3F: jl 0x208d47 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208D47; } }
    /* 00208D41: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208D47:;
    /* 00208D47: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208D4A: push 0x20f140 */
    { u32 v = 0x20F140u; esp -= 4; W32(esp, v); }
    /* 00208D4F: mov dword ptr [eax + ecx*4], 0x32f020 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F020u)); }
    /* 00208D56: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208D5Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208D5B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208D5C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208D60(void) {
    REGS_IN;
L_00208D60:;
    /* 00208D60: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208D65u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208D65: mov ecx, dword ptr [0x32a54c] */
    { ecx = (u32)(R32((u32)(0x32A54Cu))); }
    /* 00208D6B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208D71: jl 0x208d79 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208D79; } }
    /* 00208D73: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208D79:;
    /* 00208D79: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208D7C: mov dword ptr [edx + ecx*4], 0x32a54c */
    { W32((u32)(edx + ecx*4), (u32)(0x32A54Cu)); }
    /* 00208D83: mov ecx, dword ptr [0x32a54c] */
    { ecx = (u32)(R32((u32)(0x32A54Cu))); }
    /* 00208D89: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208D8F: jl 0x208d97 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208D97; } }
    /* 00208D91: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208D97:;
    /* 00208D97: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208D9A: push 0x20f150 */
    { u32 v = 0x20F150u; esp -= 4; W32(esp, v); }
    /* 00208D9F: mov dword ptr [eax + ecx*4], 0x32f024 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F024u)); }
    /* 00208DA6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208DABu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208DAB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208DAC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208DB0(void) {
    REGS_IN;
L_00208DB0:;
    /* 00208DB0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208DB5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208DB5: mov ecx, dword ptr [0x32a5cc] */
    { ecx = (u32)(R32((u32)(0x32A5CCu))); }
    /* 00208DBB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208DC1: jl 0x208dc9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208DC9; } }
    /* 00208DC3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208DC9:;
    /* 00208DC9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208DCC: mov dword ptr [edx + ecx*4], 0x32a5cc */
    { W32((u32)(edx + ecx*4), (u32)(0x32A5CCu)); }
    /* 00208DD3: mov ecx, dword ptr [0x32a5cc] */
    { ecx = (u32)(R32((u32)(0x32A5CCu))); }
    /* 00208DD9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208DDF: jl 0x208de7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208DE7; } }
    /* 00208DE1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208DE7:;
    /* 00208DE7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208DEA: push 0x20f160 */
    { u32 v = 0x20F160u; esp -= 4; W32(esp, v); }
    /* 00208DEF: mov dword ptr [eax + ecx*4], 0x32f028 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F028u)); }
    /* 00208DF6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208DFBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208DFB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208DFC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208E00(void) {
    REGS_IN;
L_00208E00:;
    /* 00208E00: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208E05u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208E05: mov ecx, dword ptr [0x32a69c] */
    { ecx = (u32)(R32((u32)(0x32A69Cu))); }
    /* 00208E0B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208E11: jl 0x208e19 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208E19; } }
    /* 00208E13: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208E19:;
    /* 00208E19: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208E1C: mov dword ptr [edx + ecx*4], 0x32a69c */
    { W32((u32)(edx + ecx*4), (u32)(0x32A69Cu)); }
    /* 00208E23: mov ecx, dword ptr [0x32a69c] */
    { ecx = (u32)(R32((u32)(0x32A69Cu))); }
    /* 00208E29: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208E2F: jl 0x208e37 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208E37; } }
    /* 00208E31: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208E37:;
    /* 00208E37: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208E3A: push 0x20f170 */
    { u32 v = 0x20F170u; esp -= 4; W32(esp, v); }
    /* 00208E3F: mov dword ptr [eax + ecx*4], 0x32f02c */
    { W32((u32)(eax + ecx*4), (u32)(0x32F02Cu)); }
    /* 00208E46: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208E4Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208E4B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208E4C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208E50(void) {
    REGS_IN;
L_00208E50:;
    /* 00208E50: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208E55u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208E55: mov ecx, dword ptr [0x32a76c] */
    { ecx = (u32)(R32((u32)(0x32A76Cu))); }
    /* 00208E5B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208E61: jl 0x208e69 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208E69; } }
    /* 00208E63: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208E69:;
    /* 00208E69: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208E6C: mov dword ptr [edx + ecx*4], 0x32a76c */
    { W32((u32)(edx + ecx*4), (u32)(0x32A76Cu)); }
    /* 00208E73: mov ecx, dword ptr [0x32a76c] */
    { ecx = (u32)(R32((u32)(0x32A76Cu))); }
    /* 00208E79: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208E7F: jl 0x208e87 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208E87; } }
    /* 00208E81: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208E87:;
    /* 00208E87: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208E8A: push 0x20f180 */
    { u32 v = 0x20F180u; esp -= 4; W32(esp, v); }
    /* 00208E8F: mov dword ptr [eax + ecx*4], 0x32f030 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F030u)); }
    /* 00208E96: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208E9Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208E9B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208E9C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208EA0(void) {
    REGS_IN;
L_00208EA0:;
    /* 00208EA0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208EA5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208EA5: mov ecx, dword ptr [0x32a7ac] */
    { ecx = (u32)(R32((u32)(0x32A7ACu))); }
    /* 00208EAB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208EB1: jl 0x208eb9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208EB9; } }
    /* 00208EB3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208EB9:;
    /* 00208EB9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208EBC: mov dword ptr [edx + ecx*4], 0x32a7ac */
    { W32((u32)(edx + ecx*4), (u32)(0x32A7ACu)); }
    /* 00208EC3: mov ecx, dword ptr [0x32a7ac] */
    { ecx = (u32)(R32((u32)(0x32A7ACu))); }
    /* 00208EC9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208ECF: jl 0x208ed7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208ED7; } }
    /* 00208ED1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208ED7:;
    /* 00208ED7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208EDA: push 0x20f190 */
    { u32 v = 0x20F190u; esp -= 4; W32(esp, v); }
    /* 00208EDF: mov dword ptr [eax + ecx*4], 0x32f034 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F034u)); }
    /* 00208EE6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208EEBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208EEB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208EEC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208EF0(void) {
    REGS_IN;
L_00208EF0:;
    /* 00208EF0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208EF5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208EF5: mov ecx, dword ptr [0x32a7ec] */
    { ecx = (u32)(R32((u32)(0x32A7ECu))); }
    /* 00208EFB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208F01: jl 0x208f09 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208F09; } }
    /* 00208F03: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208F09:;
    /* 00208F09: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208F0C: mov dword ptr [edx + ecx*4], 0x32a7ec */
    { W32((u32)(edx + ecx*4), (u32)(0x32A7ECu)); }
    /* 00208F13: mov ecx, dword ptr [0x32a7ec] */
    { ecx = (u32)(R32((u32)(0x32A7ECu))); }
    /* 00208F19: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208F1F: jl 0x208f27 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208F27; } }
    /* 00208F21: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208F27:;
    /* 00208F27: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208F2A: push 0x20f1a0 */
    { u32 v = 0x20F1A0u; esp -= 4; W32(esp, v); }
    /* 00208F2F: mov dword ptr [eax + ecx*4], 0x32f038 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F038u)); }
    /* 00208F36: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208F3Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208F3B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208F3C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208F40(void) {
    REGS_IN;
L_00208F40:;
    /* 00208F40: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208F45u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208F45: mov ecx, dword ptr [0x32a83c] */
    { ecx = (u32)(R32((u32)(0x32A83Cu))); }
    /* 00208F4B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208F51: jl 0x208f59 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208F59; } }
    /* 00208F53: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208F59:;
    /* 00208F59: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208F5C: mov dword ptr [edx + ecx*4], 0x32a83c */
    { W32((u32)(edx + ecx*4), (u32)(0x32A83Cu)); }
    /* 00208F63: mov ecx, dword ptr [0x32a83c] */
    { ecx = (u32)(R32((u32)(0x32A83Cu))); }
    /* 00208F69: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208F6F: jl 0x208f77 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208F77; } }
    /* 00208F71: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208F77:;
    /* 00208F77: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208F7A: push 0x20f1b0 */
    { u32 v = 0x20F1B0u; esp -= 4; W32(esp, v); }
    /* 00208F7F: mov dword ptr [eax + ecx*4], 0x32f03c */
    { W32((u32)(eax + ecx*4), (u32)(0x32F03Cu)); }
    /* 00208F86: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208F8Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208F8B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208F8C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208F90(void) {
    REGS_IN;
L_00208F90:;
    /* 00208F90: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208F95u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208F95: mov ecx, dword ptr [0x32a86c] */
    { ecx = (u32)(R32((u32)(0x32A86Cu))); }
    /* 00208F9B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208FA1: jl 0x208fa9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208FA9; } }
    /* 00208FA3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208FA9:;
    /* 00208FA9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208FAC: mov dword ptr [edx + ecx*4], 0x32a86c */
    { W32((u32)(edx + ecx*4), (u32)(0x32A86Cu)); }
    /* 00208FB3: mov ecx, dword ptr [0x32a86c] */
    { ecx = (u32)(R32((u32)(0x32A86Cu))); }
    /* 00208FB9: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208FBF: jl 0x208fc7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208FC7; } }
    /* 00208FC1: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208FC7:;
    /* 00208FC7: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 00208FCA: push 0x20f1c0 */
    { u32 v = 0x20F1C0u; esp -= 4; W32(esp, v); }
    /* 00208FCF: mov dword ptr [eax + ecx*4], 0x32f040 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F040u)); }
    /* 00208FD6: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x208FDBu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00208FDB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00208FDC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00208FE0(void) {
    REGS_IN;
L_00208FE0:;
    /* 00208FE0: call 0x136e70 */
    { esp -= 4; W32(esp, 0x208FE5u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00208FE5: mov ecx, dword ptr [0x32a890] */
    { ecx = (u32)(R32((u32)(0x32A890u))); }
    /* 00208FEB: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00208FF1: jl 0x208ff9 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00208FF9; } }
    /* 00208FF3: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00208FF9:;
    /* 00208FF9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00208FFC: mov dword ptr [edx + ecx*4], 0x32a890 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A890u)); }
    /* 00209003: mov ecx, dword ptr [0x32a890] */
    { ecx = (u32)(R32((u32)(0x32A890u))); }
    /* 00209009: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020900F: jl 0x209017 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209017; } }
    /* 00209011: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00209017:;
    /* 00209017: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020901A: push 0x20f1d0 */
    { u32 v = 0x20F1D0u; esp -= 4; W32(esp, v); }
    /* 0020901F: mov dword ptr [eax + ecx*4], 0x32f044 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F044u)); }
    /* 00209026: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20902Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020902B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020902C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209030(void) {
    REGS_IN;
L_00209030:;
    /* 00209030: call 0x136e70 */
    { esp -= 4; W32(esp, 0x209035u); SYNC_OUT; f_00136E70(); SYNC_IN; }
    /* 00209035: mov ecx, dword ptr [0x32a8b4] */
    { ecx = (u32)(R32((u32)(0x32A8B4u))); }
    /* 0020903B: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209041: jl 0x209049 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209049; } }
    /* 00209043: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00209049:;
    /* 00209049: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0020904C: mov dword ptr [edx + ecx*4], 0x32a8b4 */
    { W32((u32)(edx + ecx*4), (u32)(0x32A8B4u)); }
    /* 00209053: mov ecx, dword ptr [0x32a8b4] */
    { ecx = (u32)(R32((u32)(0x32A8B4u))); }
    /* 00209059: cmp ecx, 0x10000 */
    { u32 a = ecx, b = 0x10000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020905F: jl 0x209067 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209067; } }
    /* 00209061: add ecx, 0xffff0035 */
    { u32 a = ecx, b = 0xFFFF0035u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00209067:;
    /* 00209067: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0020906A: push 0x20f1e0 */
    { u32 v = 0x20F1E0u; esp -= 4; W32(esp, v); }
    /* 0020906F: mov dword ptr [eax + ecx*4], 0x32f048 */
    { W32((u32)(eax + ecx*4), (u32)(0x32F048u)); }
    /* 00209076: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20907Bu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020907B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020907C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209080(void) {
    REGS_IN;
L_00209080:;
    /* 00209080: mov eax, 0x148440 */
    { eax = (u32)(0x148440u); }
    /* 00209085: mov dword ptr [0x330558], eax */
    { W32((u32)(0x330558u), (u32)(eax)); }
    /* 0020908A: mov eax, 0x148560 */
    { eax = (u32)(0x148560u); }
    /* 0020908F: mov dword ptr [0x330568], eax */
    { W32((u32)(0x330568u), (u32)(eax)); }
    /* 00209094: mov eax, 0x148600 */
    { eax = (u32)(0x148600u); }
    /* 00209099: mov dword ptr [0x330578], eax */
    { W32((u32)(0x330578u), (u32)(eax)); }
    /* 0020909E: mov eax, 0x148690 */
    { eax = (u32)(0x148690u); }
    /* 002090A3: mov dword ptr [0x330588], eax */
    { W32((u32)(0x330588u), (u32)(eax)); }
    /* 002090A8: mov eax, 0x148720 */
    { eax = (u32)(0x148720u); }
    /* 002090AD: mov dword ptr [0x330598], eax */
    { W32((u32)(0x330598u), (u32)(eax)); }
    /* 002090B2: mov eax, 0x148760 */
    { eax = (u32)(0x148760u); }
    /* 002090B7: mov dword ptr [0x3305a8], eax */
    { W32((u32)(0x3305A8u), (u32)(eax)); }
    /* 002090BC: mov eax, 0x1487a0 */
    { eax = (u32)(0x1487A0u); }
    /* 002090C1: mov dword ptr [0x3305b8], eax */
    { W32((u32)(0x3305B8u), (u32)(eax)); }
    /* 002090C6: mov eax, 0x1487e0 */
    { eax = (u32)(0x1487E0u); }
    /* 002090CB: mov dword ptr [0x3305c8], eax */
    { W32((u32)(0x3305C8u), (u32)(eax)); }
    /* 002090D0: mov eax, 0x148820 */
    { eax = (u32)(0x148820u); }
    /* 002090D5: mov dword ptr [0x3305d8], eax */
    { W32((u32)(0x3305D8u), (u32)(eax)); }
    /* 002090DA: mov eax, 0x1488d0 */
    { eax = (u32)(0x1488D0u); }
    /* 002090DF: mov dword ptr [0x3305e8], eax */
    { W32((u32)(0x3305E8u), (u32)(eax)); }
    /* 002090E4: mov eax, 0x148980 */
    { eax = (u32)(0x148980u); }
    /* 002090E9: mov dword ptr [0x3305f8], eax */
    { W32((u32)(0x3305F8u), (u32)(eax)); }
    /* 002090EE: mov eax, 0x148a30 */
    { eax = (u32)(0x148A30u); }
    /* 002090F3: mov dword ptr [0x330608], eax */
    { W32((u32)(0x330608u), (u32)(eax)); }
    /* 002090F8: mov eax, 0x148ae0 */
    { eax = (u32)(0x148AE0u); }
    /* 002090FD: mov dword ptr [0x330618], eax */
    { W32((u32)(0x330618u), (u32)(eax)); }
    /* 00209102: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209104: mov eax, 0x148ba0 */
    { eax = (u32)(0x148BA0u); }
    /* 00209109: mov dword ptr [0x330628], eax */
    { W32((u32)(0x330628u), (u32)(eax)); }
    /* 0020910E: mov eax, 0x148c60 */
    { eax = (u32)(0x148C60u); }
    /* 00209113: mov dword ptr [0x330638], eax */
    { W32((u32)(0x330638u), (u32)(eax)); }
    /* 00209118: mov eax, 0x148d20 */
    { eax = (u32)(0x148D20u); }
    /* 0020911D: mov dword ptr [0x330648], eax */
    { W32((u32)(0x330648u), (u32)(eax)); }
    /* 00209122: mov eax, 0x148db0 */
    { eax = (u32)(0x148DB0u); }
    /* 00209127: mov dword ptr [0x330658], eax */
    { W32((u32)(0x330658u), (u32)(eax)); }
    /* 0020912C: mov eax, 0x148e00 */
    { eax = (u32)(0x148E00u); }
    /* 00209131: mov dword ptr [0x330668], eax */
    { W32((u32)(0x330668u), (u32)(eax)); }
    /* 00209136: mov eax, 0x148e90 */
    { eax = (u32)(0x148E90u); }
    /* 0020913B: mov dword ptr [0x330678], eax */
    { W32((u32)(0x330678u), (u32)(eax)); }
    /* 00209140: mov eax, 0x148f20 */
    { eax = (u32)(0x148F20u); }
    /* 00209145: mov dword ptr [0x33055c], ecx */
    { W32((u32)(0x33055Cu), (u32)(ecx)); }
    /* 0020914B: mov dword ptr [0x330560], 0x3087ec */
    { W32((u32)(0x330560u), (u32)(0x3087ECu)); }
    /* 00209155: mov dword ptr [0x33056c], ecx */
    { W32((u32)(0x33056Cu), (u32)(ecx)); }
    /* 0020915B: mov dword ptr [0x330570], 0x3087dc */
    { W32((u32)(0x330570u), (u32)(0x3087DCu)); }
    /* 00209165: mov dword ptr [0x33057c], ecx */
    { W32((u32)(0x33057Cu), (u32)(ecx)); }
    /* 0020916B: mov dword ptr [0x330580], 0x3087cc */
    { W32((u32)(0x330580u), (u32)(0x3087CCu)); }
    /* 00209175: mov dword ptr [0x33058c], ecx */
    { W32((u32)(0x33058Cu), (u32)(ecx)); }
    /* 0020917B: mov dword ptr [0x330590], 0x3087c4 */
    { W32((u32)(0x330590u), (u32)(0x3087C4u)); }
    /* 00209185: mov dword ptr [0x33059c], ecx */
    { W32((u32)(0x33059Cu), (u32)(ecx)); }
    /* 0020918B: mov dword ptr [0x3305a0], 0x3087bc */
    { W32((u32)(0x3305A0u), (u32)(0x3087BCu)); }
    /* 00209195: mov dword ptr [0x3305ac], ecx */
    { W32((u32)(0x3305ACu), (u32)(ecx)); }
    /* 0020919B: mov dword ptr [0x3305b0], 0x3087b4 */
    { W32((u32)(0x3305B0u), (u32)(0x3087B4u)); }
    /* 002091A5: mov dword ptr [0x3305bc], ecx */
    { W32((u32)(0x3305BCu), (u32)(ecx)); }
    /* 002091AB: mov dword ptr [0x3305c0], 0x3087ac */
    { W32((u32)(0x3305C0u), (u32)(0x3087ACu)); }
    /* 002091B5: mov dword ptr [0x3305cc], ecx */
    { W32((u32)(0x3305CCu), (u32)(ecx)); }
    /* 002091BB: mov dword ptr [0x3305d0], 0x30879c */
    { W32((u32)(0x3305D0u), (u32)(0x30879Cu)); }
    /* 002091C5: mov dword ptr [0x3305dc], ecx */
    { W32((u32)(0x3305DCu), (u32)(ecx)); }
    /* 002091CB: mov dword ptr [0x3305e0], 0x30878c */
    { W32((u32)(0x3305E0u), (u32)(0x30878Cu)); }
    /* 002091D5: mov dword ptr [0x3305ec], ecx */
    { W32((u32)(0x3305ECu), (u32)(ecx)); }
    /* 002091DB: mov dword ptr [0x3305f0], 0x30877c */
    { W32((u32)(0x3305F0u), (u32)(0x30877Cu)); }
    /* 002091E5: mov dword ptr [0x3305fc], ecx */
    { W32((u32)(0x3305FCu), (u32)(ecx)); }
    /* 002091EB: mov dword ptr [0x330600], 0x30876c */
    { W32((u32)(0x330600u), (u32)(0x30876Cu)); }
    /* 002091F5: mov dword ptr [0x33060c], ecx */
    { W32((u32)(0x33060Cu), (u32)(ecx)); }
    /* 002091FB: mov dword ptr [0x330610], 0x30875c */
    { W32((u32)(0x330610u), (u32)(0x30875Cu)); }
    /* 00209205: mov dword ptr [0x33061c], ecx */
    { W32((u32)(0x33061Cu), (u32)(ecx)); }
    /* 0020920B: mov dword ptr [0x330620], 0x30874c */
    { W32((u32)(0x330620u), (u32)(0x30874Cu)); }
    /* 00209215: mov dword ptr [0x33062c], ecx */
    { W32((u32)(0x33062Cu), (u32)(ecx)); }
    /* 0020921B: mov dword ptr [0x330630], 0x30873c */
    { W32((u32)(0x330630u), (u32)(0x30873Cu)); }
    /* 00209225: mov dword ptr [0x33063c], ecx */
    { W32((u32)(0x33063Cu), (u32)(ecx)); }
    /* 0020922B: mov dword ptr [0x330640], 0x308730 */
    { W32((u32)(0x330640u), (u32)(0x308730u)); }
    /* 00209235: mov dword ptr [0x33064c], ecx */
    { W32((u32)(0x33064Cu), (u32)(ecx)); }
    /* 0020923B: mov dword ptr [0x330650], 0x308724 */
    { W32((u32)(0x330650u), (u32)(0x308724u)); }
    /* 00209245: mov dword ptr [0x33065c], ecx */
    { W32((u32)(0x33065Cu), (u32)(ecx)); }
    /* 0020924B: mov dword ptr [0x330660], 0x308710 */
    { W32((u32)(0x330660u), (u32)(0x308710u)); }
    /* 00209255: mov dword ptr [0x33066c], ecx */
    { W32((u32)(0x33066Cu), (u32)(ecx)); }
    /* 0020925B: mov dword ptr [0x330670], 0x3086fc */
    { W32((u32)(0x330670u), (u32)(0x3086FCu)); }
    /* 00209265: mov dword ptr [0x33067c], ecx */
    { W32((u32)(0x33067Cu), (u32)(ecx)); }
    /* 0020926B: mov dword ptr [0x330680], 0x3086ec */
    { W32((u32)(0x330680u), (u32)(0x3086ECu)); }
    /* 00209275: mov dword ptr [0x330688], eax */
    { W32((u32)(0x330688u), (u32)(eax)); }
    /* 0020927A: mov dword ptr [0x33068c], ecx */
    { W32((u32)(0x33068Cu), (u32)(ecx)); }
    /* 00209280: mov dword ptr [0x330690], 0x3086dc */
    { W32((u32)(0x330690u), (u32)(0x3086DCu)); }
    /* 0020928A: mov eax, 0x148fb0 */
    { eax = (u32)(0x148FB0u); }
    /* 0020928F: mov dword ptr [0x330698], eax */
    { W32((u32)(0x330698u), (u32)(eax)); }
    /* 00209294: mov eax, 0x149040 */
    { eax = (u32)(0x149040u); }
    /* 00209299: mov dword ptr [0x3306a8], eax */
    { W32((u32)(0x3306A8u), (u32)(eax)); }
    /* 0020929E: mov eax, 0x1490d0 */
    { eax = (u32)(0x1490D0u); }
    /* 002092A3: mov dword ptr [0x3306b8], eax */
    { W32((u32)(0x3306B8u), (u32)(eax)); }
    /* 002092A8: mov eax, 0x149110 */
    { eax = (u32)(0x149110u); }
    /* 002092AD: mov dword ptr [0x3306c8], eax */
    { W32((u32)(0x3306C8u), (u32)(eax)); }
    /* 002092B2: mov eax, 0x149150 */
    { eax = (u32)(0x149150u); }
    /* 002092B7: mov dword ptr [0x3306d8], eax */
    { W32((u32)(0x3306D8u), (u32)(eax)); }
    /* 002092BC: mov eax, 0x149180 */
    { eax = (u32)(0x149180u); }
    /* 002092C1: mov dword ptr [0x3306e8], eax */
    { W32((u32)(0x3306E8u), (u32)(eax)); }
    /* 002092C6: mov eax, 0x1491b0 */
    { eax = (u32)(0x1491B0u); }
    /* 002092CB: mov dword ptr [0x3306f8], eax */
    { W32((u32)(0x3306F8u), (u32)(eax)); }
    /* 002092D0: mov eax, 0x1491e0 */
    { eax = (u32)(0x1491E0u); }
    /* 002092D5: mov dword ptr [0x330708], eax */
    { W32((u32)(0x330708u), (u32)(eax)); }
    /* 002092DA: mov eax, 0x149250 */
    { eax = (u32)(0x149250u); }
    /* 002092DF: mov dword ptr [0x330718], eax */
    { W32((u32)(0x330718u), (u32)(eax)); }
    /* 002092E4: mov eax, 0x149290 */
    { eax = (u32)(0x149290u); }
    /* 002092E9: mov dword ptr [0x330728], eax */
    { W32((u32)(0x330728u), (u32)(eax)); }
    /* 002092EE: mov eax, 0x1492d0 */
    { eax = (u32)(0x1492D0u); }
    /* 002092F3: mov dword ptr [0x330738], eax */
    { W32((u32)(0x330738u), (u32)(eax)); }
    /* 002092F8: mov eax, 0x149220 */
    { eax = (u32)(0x149220u); }
    /* 002092FD: mov dword ptr [0x330748], eax */
    { W32((u32)(0x330748u), (u32)(eax)); }
    /* 00209302: mov eax, 0x149320 */
    { eax = (u32)(0x149320u); }
    /* 00209307: mov dword ptr [0x330758], eax */
    { W32((u32)(0x330758u), (u32)(eax)); }
    /* 0020930C: mov eax, 0x149360 */
    { eax = (u32)(0x149360u); }
    /* 00209311: mov dword ptr [0x330768], eax */
    { W32((u32)(0x330768u), (u32)(eax)); }
    /* 00209316: mov eax, 0x1493a0 */
    { eax = (u32)(0x1493A0u); }
    /* 0020931B: mov dword ptr [0x330778], eax */
    { W32((u32)(0x330778u), (u32)(eax)); }
    /* 00209320: mov eax, 0x149460 */
    { eax = (u32)(0x149460u); }
    /* 00209325: mov dword ptr [0x330788], eax */
    { W32((u32)(0x330788u), (u32)(eax)); }
    /* 0020932A: mov eax, 0x149480 */
    { eax = (u32)(0x149480u); }
    /* 0020932F: mov dword ptr [0x330798], eax */
    { W32((u32)(0x330798u), (u32)(eax)); }
    /* 00209334: mov eax, 0x1494c0 */
    { eax = (u32)(0x1494C0u); }
    /* 00209339: mov dword ptr [0x3307a8], eax */
    { W32((u32)(0x3307A8u), (u32)(eax)); }
    /* 0020933E: mov eax, 0x1494e0 */
    { eax = (u32)(0x1494E0u); }
    /* 00209343: mov dword ptr [0x3307b8], eax */
    { W32((u32)(0x3307B8u), (u32)(eax)); }
    /* 00209348: mov eax, 0x149520 */
    { eax = (u32)(0x149520u); }
    /* 0020934D: mov dword ptr [0x3307c8], eax */
    { W32((u32)(0x3307C8u), (u32)(eax)); }
    /* 00209352: mov dword ptr [0x33069c], ecx */
    { W32((u32)(0x33069Cu), (u32)(ecx)); }
    /* 00209358: mov dword ptr [0x3306a0], 0x3086cc */
    { W32((u32)(0x3306A0u), (u32)(0x3086CCu)); }
    /* 00209362: mov dword ptr [0x3306ac], ecx */
    { W32((u32)(0x3306ACu), (u32)(ecx)); }
    /* 00209368: mov dword ptr [0x3306b0], 0x3086bc */
    { W32((u32)(0x3306B0u), (u32)(0x3086BCu)); }
    /* 00209372: mov dword ptr [0x3306bc], ecx */
    { W32((u32)(0x3306BCu), (u32)(ecx)); }
    /* 00209378: mov dword ptr [0x3306c0], 0x3086ac */
    { W32((u32)(0x3306C0u), (u32)(0x3086ACu)); }
    /* 00209382: mov dword ptr [0x3306cc], ecx */
    { W32((u32)(0x3306CCu), (u32)(ecx)); }
    /* 00209388: mov dword ptr [0x3306d0], 0x3086a0 */
    { W32((u32)(0x3306D0u), (u32)(0x3086A0u)); }
    /* 00209392: mov dword ptr [0x3306dc], ecx */
    { W32((u32)(0x3306DCu), (u32)(ecx)); }
    /* 00209398: mov dword ptr [0x3306e0], 0x308690 */
    { W32((u32)(0x3306E0u), (u32)(0x308690u)); }
    /* 002093A2: mov dword ptr [0x3306ec], ecx */
    { W32((u32)(0x3306ECu), (u32)(ecx)); }
    /* 002093A8: mov dword ptr [0x3306f0], 0x308684 */
    { W32((u32)(0x3306F0u), (u32)(0x308684u)); }
    /* 002093B2: mov dword ptr [0x3306fc], ecx */
    { W32((u32)(0x3306FCu), (u32)(ecx)); }
    /* 002093B8: mov dword ptr [0x330700], 0x30867c */
    { W32((u32)(0x330700u), (u32)(0x30867Cu)); }
    /* 002093C2: mov dword ptr [0x33070c], ecx */
    { W32((u32)(0x33070Cu), (u32)(ecx)); }
    /* 002093C8: mov dword ptr [0x330710], 0x30866c */
    { W32((u32)(0x330710u), (u32)(0x30866Cu)); }
    /* 002093D2: mov dword ptr [0x33071c], ecx */
    { W32((u32)(0x33071Cu), (u32)(ecx)); }
    /* 002093D8: mov dword ptr [0x330720], 0x308658 */
    { W32((u32)(0x330720u), (u32)(0x308658u)); }
    /* 002093E2: mov dword ptr [0x33072c], ecx */
    { W32((u32)(0x33072Cu), (u32)(ecx)); }
    /* 002093E8: mov dword ptr [0x330730], 0x30864c */
    { W32((u32)(0x330730u), (u32)(0x30864Cu)); }
    /* 002093F2: mov dword ptr [0x33073c], ecx */
    { W32((u32)(0x33073Cu), (u32)(ecx)); }
    /* 002093F8: mov dword ptr [0x330740], 0x308644 */
    { W32((u32)(0x330740u), (u32)(0x308644u)); }
    /* 00209402: mov dword ptr [0x33074c], ecx */
    { W32((u32)(0x33074Cu), (u32)(ecx)); }
    /* 00209408: mov dword ptr [0x330750], 0x308634 */
    { W32((u32)(0x330750u), (u32)(0x308634u)); }
    /* 00209412: mov dword ptr [0x33075c], ecx */
    { W32((u32)(0x33075Cu), (u32)(ecx)); }
    /* 00209418: mov dword ptr [0x330760], 0x308624 */
    { W32((u32)(0x330760u), (u32)(0x308624u)); }
    /* 00209422: mov dword ptr [0x33076c], ecx */
    { W32((u32)(0x33076Cu), (u32)(ecx)); }
    /* 00209428: mov dword ptr [0x330770], 0x308614 */
    { W32((u32)(0x330770u), (u32)(0x308614u)); }
    /* 00209432: mov dword ptr [0x33077c], ecx */
    { W32((u32)(0x33077Cu), (u32)(ecx)); }
    /* 00209438: mov dword ptr [0x330780], 0x30860c */
    { W32((u32)(0x330780u), (u32)(0x30860Cu)); }
    /* 00209442: mov dword ptr [0x33078c], ecx */
    { W32((u32)(0x33078Cu), (u32)(ecx)); }
    /* 00209448: mov dword ptr [0x330790], 0x3085fc */
    { W32((u32)(0x330790u), (u32)(0x3085FCu)); }
    /* 00209452: mov dword ptr [0x33079c], ecx */
    { W32((u32)(0x33079Cu), (u32)(ecx)); }
    /* 00209458: mov dword ptr [0x3307a0], 0x3085f8 */
    { W32((u32)(0x3307A0u), (u32)(0x3085F8u)); }
    /* 00209462: mov dword ptr [0x3307ac], ecx */
    { W32((u32)(0x3307ACu), (u32)(ecx)); }
    /* 00209468: mov dword ptr [0x3307b0], 0x3085ec */
    { W32((u32)(0x3307B0u), (u32)(0x3085ECu)); }
    /* 00209472: mov dword ptr [0x3307bc], ecx */
    { W32((u32)(0x3307BCu), (u32)(ecx)); }
    /* 00209478: mov dword ptr [0x3307c0], 0x3085e0 */
    { W32((u32)(0x3307C0u), (u32)(0x3085E0u)); }
    /* 00209482: mov dword ptr [0x3307cc], ecx */
    { W32((u32)(0x3307CCu), (u32)(ecx)); }
    /* 00209488: mov dword ptr [0x3307d0], 0x3085cc */
    { W32((u32)(0x3307D0u), (u32)(0x3085CCu)); }
    /* 00209492: mov eax, 0x149560 */
    { eax = (u32)(0x149560u); }
    /* 00209497: mov dword ptr [0x3307d8], eax */
    { W32((u32)(0x3307D8u), (u32)(eax)); }
    /* 0020949C: mov eax, 0x149600 */
    { eax = (u32)(0x149600u); }
    /* 002094A1: mov dword ptr [0x3307e8], eax */
    { W32((u32)(0x3307E8u), (u32)(eax)); }
    /* 002094A6: mov eax, 0x149420 */
    { eax = (u32)(0x149420u); }
    /* 002094AB: mov dword ptr [0x3307f8], eax */
    { W32((u32)(0x3307F8u), (u32)(eax)); }
    /* 002094B0: mov eax, 0x149620 */
    { eax = (u32)(0x149620u); }
    /* 002094B5: mov dword ptr [0x330808], eax */
    { W32((u32)(0x330808u), (u32)(eax)); }
    /* 002094BA: mov eax, 0x149660 */
    { eax = (u32)(0x149660u); }
    /* 002094BF: mov dword ptr [0x330818], eax */
    { W32((u32)(0x330818u), (u32)(eax)); }
    /* 002094C4: mov eax, 0x1496b0 */
    { eax = (u32)(0x1496B0u); }
    /* 002094C9: mov dword ptr [0x330828], eax */
    { W32((u32)(0x330828u), (u32)(eax)); }
    /* 002094CE: mov eax, 0x1496f0 */
    { eax = (u32)(0x1496F0u); }
    /* 002094D3: mov dword ptr [0x330838], eax */
    { W32((u32)(0x330838u), (u32)(eax)); }
    /* 002094D8: mov eax, 0x149740 */
    { eax = (u32)(0x149740u); }
    /* 002094DD: mov dword ptr [0x330848], eax */
    { W32((u32)(0x330848u), (u32)(eax)); }
    /* 002094E2: mov eax, 0x1497b0 */
    { eax = (u32)(0x1497B0u); }
    /* 002094E7: mov dword ptr [0x330858], eax */
    { W32((u32)(0x330858u), (u32)(eax)); }
    /* 002094EC: mov eax, 0x149820 */
    { eax = (u32)(0x149820u); }
    /* 002094F1: mov dword ptr [0x330868], eax */
    { W32((u32)(0x330868u), (u32)(eax)); }
    /* 002094F6: mov eax, 0x149890 */
    { eax = (u32)(0x149890u); }
    /* 002094FB: mov dword ptr [0x330878], eax */
    { W32((u32)(0x330878u), (u32)(eax)); }
    /* 00209500: mov eax, 0x149900 */
    { eax = (u32)(0x149900u); }
    /* 00209505: mov dword ptr [0x330888], eax */
    { W32((u32)(0x330888u), (u32)(eax)); }
    /* 0020950A: mov eax, 0x149990 */
    { eax = (u32)(0x149990u); }
    /* 0020950F: mov dword ptr [0x330898], eax */
    { W32((u32)(0x330898u), (u32)(eax)); }
    /* 00209514: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00209519: mov dword ptr [0x3308a8], eax */
    { W32((u32)(0x3308A8u), (u32)(eax)); }
    /* 0020951E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209520: mov dword ptr [0x3307dc], ecx */
    { W32((u32)(0x3307DCu), (u32)(ecx)); }
    /* 00209526: mov dword ptr [0x3307e0], 0x3085b8 */
    { W32((u32)(0x3307E0u), (u32)(0x3085B8u)); }
    /* 00209530: mov dword ptr [0x3307ec], ecx */
    { W32((u32)(0x3307ECu), (u32)(ecx)); }
    /* 00209536: mov dword ptr [0x3307f0], 0x3085a8 */
    { W32((u32)(0x3307F0u), (u32)(0x3085A8u)); }
    /* 00209540: mov dword ptr [0x3307fc], ecx */
    { W32((u32)(0x3307FCu), (u32)(ecx)); }
    /* 00209546: mov dword ptr [0x330800], 0x308594 */
    { W32((u32)(0x330800u), (u32)(0x308594u)); }
    /* 00209550: mov dword ptr [0x33080c], ecx */
    { W32((u32)(0x33080Cu), (u32)(ecx)); }
    /* 00209556: mov dword ptr [0x330810], 0x308584 */
    { W32((u32)(0x330810u), (u32)(0x308584u)); }
    /* 00209560: mov dword ptr [0x33081c], ecx */
    { W32((u32)(0x33081Cu), (u32)(ecx)); }
    /* 00209566: mov dword ptr [0x330820], 0x308574 */
    { W32((u32)(0x330820u), (u32)(0x308574u)); }
    /* 00209570: mov dword ptr [0x33082c], ecx */
    { W32((u32)(0x33082Cu), (u32)(ecx)); }
    /* 00209576: mov dword ptr [0x330830], 0x308564 */
    { W32((u32)(0x330830u), (u32)(0x308564u)); }
    /* 00209580: mov dword ptr [0x33083c], ecx */
    { W32((u32)(0x33083Cu), (u32)(ecx)); }
    /* 00209586: mov dword ptr [0x330840], 0x308554 */
    { W32((u32)(0x330840u), (u32)(0x308554u)); }
    /* 00209590: mov dword ptr [0x33084c], ecx */
    { W32((u32)(0x33084Cu), (u32)(ecx)); }
    /* 00209596: mov dword ptr [0x330850], 0x308544 */
    { W32((u32)(0x330850u), (u32)(0x308544u)); }
    /* 002095A0: mov dword ptr [0x33085c], ecx */
    { W32((u32)(0x33085Cu), (u32)(ecx)); }
    /* 002095A6: mov dword ptr [0x330860], 0x308534 */
    { W32((u32)(0x330860u), (u32)(0x308534u)); }
    /* 002095B0: mov dword ptr [0x33086c], ecx */
    { W32((u32)(0x33086Cu), (u32)(ecx)); }
    /* 002095B6: mov dword ptr [0x330870], 0x308524 */
    { W32((u32)(0x330870u), (u32)(0x308524u)); }
    /* 002095C0: mov dword ptr [0x33087c], ecx */
    { W32((u32)(0x33087Cu), (u32)(ecx)); }
    /* 002095C6: mov dword ptr [0x330880], 0x308514 */
    { W32((u32)(0x330880u), (u32)(0x308514u)); }
    /* 002095D0: mov dword ptr [0x33088c], ecx */
    { W32((u32)(0x33088Cu), (u32)(ecx)); }
    /* 002095D6: mov dword ptr [0x330890], 0x3084fc */
    { W32((u32)(0x330890u), (u32)(0x3084FCu)); }
    /* 002095E0: mov dword ptr [0x33089c], ecx */
    { W32((u32)(0x33089Cu), (u32)(ecx)); }
    /* 002095E6: mov dword ptr [0x3308a0], 0x3084ec */
    { W32((u32)(0x3308A0u), (u32)(0x3084ECu)); }
    /* 002095F0: mov dword ptr [0x3308ac], ecx */
    { W32((u32)(0x3308ACu), (u32)(ecx)); }
    /* 002095F6: mov dword ptr [0x3308b0], ecx */
    { W32((u32)(0x3308B0u), (u32)(ecx)); }
    /* 002095FC: mov dword ptr [0x3308b8], eax */
    { W32((u32)(0x3308B8u), (u32)(eax)); }
    /* 00209601: mov dword ptr [0x3308bc], ecx */
    { W32((u32)(0x3308BCu), (u32)(ecx)); }
    /* 00209607: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209200(void) {
    REGS_IN;
L_00209200:;
    /* 00209200: add byte ptr [edi + eax*4 + 0x30], bl */
    { u32 ea = (u32)(edi + eax*4 + 0x30u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a + b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209204: add byte ptr [ecx + 0x33061c0d], cl */
    { u32 ea = (u32)(ecx + 0x33061C0Du); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a + b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020920A: add bh, al */
    { u32 a = (u32)(u8)(ebx >> 8), b = (u32)(u8)eax; u32 r = (a + b) & 0xFFu; ebx = (ebx & 0xFFFF00FFu) | ((u32)(u8)(r) << 8); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020920C: add eax, 0x330620 */
    { u32 a = eax, b = 0x330620u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209211: dec esp */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esp; u32 r = (a - 1) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209212: xchg dword ptr [eax], esi */
    { u32 ea = (u32)(eax); u32 t = R32(ea); W32(ea, (u32)(esi)); esi = (u32)(t); }
    /* 00209214: add byte ptr [ecx + 0x33062c0d], cl */
    { u32 ea = (u32)(ecx + 0x33062C0Du); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a + b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020921A: add bh, al */
    { u32 a = (u32)(u8)(ebx >> 8), b = (u32)(u8)eax; u32 r = (a + b) & 0xFFu; ebx = (ebx & 0xFFFF00FFu) | ((u32)(u8)(r) << 8); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020921C: add eax, 0x330630 */
    { u32 a = eax, b = 0x330630u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209221: cmp al, 0x87 */
    { u32 a = (u32)(u8)eax, b = 0x87u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209223: xor byte ptr [eax], al */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a ^ b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209225: mov dword ptr [0x33063c], ecx */
    { W32((u32)(0x33063Cu), (u32)(ecx)); }
    /* 0020922B: mov dword ptr [0x330640], 0x308730 */
    { W32((u32)(0x330640u), (u32)(0x308730u)); }
    /* 00209235: mov dword ptr [0x33064c], ecx */
    { W32((u32)(0x33064Cu), (u32)(ecx)); }
    /* 0020923B: mov dword ptr [0x330650], 0x308724 */
    { W32((u32)(0x330650u), (u32)(0x308724u)); }
    /* 00209245: mov dword ptr [0x33065c], ecx */
    { W32((u32)(0x33065Cu), (u32)(ecx)); }
    /* 0020924B: mov dword ptr [0x330660], 0x308710 */
    { W32((u32)(0x330660u), (u32)(0x308710u)); }
    /* 00209255: mov dword ptr [0x33066c], ecx */
    { W32((u32)(0x33066Cu), (u32)(ecx)); }
    /* 0020925B: mov dword ptr [0x330670], 0x3086fc */
    { W32((u32)(0x330670u), (u32)(0x3086FCu)); }
    /* 00209265: mov dword ptr [0x33067c], ecx */
    { W32((u32)(0x33067Cu), (u32)(ecx)); }
    /* 0020926B: mov dword ptr [0x330680], 0x3086ec */
    { W32((u32)(0x330680u), (u32)(0x3086ECu)); }
    /* 00209275: mov dword ptr [0x330688], eax */
    { W32((u32)(0x330688u), (u32)(eax)); }
    /* 0020927A: mov dword ptr [0x33068c], ecx */
    { W32((u32)(0x33068Cu), (u32)(ecx)); }
    /* 00209280: mov dword ptr [0x330690], 0x3086dc */
    { W32((u32)(0x330690u), (u32)(0x3086DCu)); }
    /* 0020928A: mov eax, 0x148fb0 */
    { eax = (u32)(0x148FB0u); }
    /* 0020928F: mov dword ptr [0x330698], eax */
    { W32((u32)(0x330698u), (u32)(eax)); }
    /* 00209294: mov eax, 0x149040 */
    { eax = (u32)(0x149040u); }
    /* 00209299: mov dword ptr [0x3306a8], eax */
    { W32((u32)(0x3306A8u), (u32)(eax)); }
    /* 0020929E: mov eax, 0x1490d0 */
    { eax = (u32)(0x1490D0u); }
    /* 002092A3: mov dword ptr [0x3306b8], eax */
    { W32((u32)(0x3306B8u), (u32)(eax)); }
    /* 002092A8: mov eax, 0x149110 */
    { eax = (u32)(0x149110u); }
    /* 002092AD: mov dword ptr [0x3306c8], eax */
    { W32((u32)(0x3306C8u), (u32)(eax)); }
    /* 002092B2: mov eax, 0x149150 */
    { eax = (u32)(0x149150u); }
    /* 002092B7: mov dword ptr [0x3306d8], eax */
    { W32((u32)(0x3306D8u), (u32)(eax)); }
    /* 002092BC: mov eax, 0x149180 */
    { eax = (u32)(0x149180u); }
    /* 002092C1: mov dword ptr [0x3306e8], eax */
    { W32((u32)(0x3306E8u), (u32)(eax)); }
    /* 002092C6: mov eax, 0x1491b0 */
    { eax = (u32)(0x1491B0u); }
    /* 002092CB: mov dword ptr [0x3306f8], eax */
    { W32((u32)(0x3306F8u), (u32)(eax)); }
    /* 002092D0: mov eax, 0x1491e0 */
    { eax = (u32)(0x1491E0u); }
    /* 002092D5: mov dword ptr [0x330708], eax */
    { W32((u32)(0x330708u), (u32)(eax)); }
    /* 002092DA: mov eax, 0x149250 */
    { eax = (u32)(0x149250u); }
    /* 002092DF: mov dword ptr [0x330718], eax */
    { W32((u32)(0x330718u), (u32)(eax)); }
    /* 002092E4: mov eax, 0x149290 */
    { eax = (u32)(0x149290u); }
    /* 002092E9: mov dword ptr [0x330728], eax */
    { W32((u32)(0x330728u), (u32)(eax)); }
    /* 002092EE: mov eax, 0x1492d0 */
    { eax = (u32)(0x1492D0u); }
    /* 002092F3: mov dword ptr [0x330738], eax */
    { W32((u32)(0x330738u), (u32)(eax)); }
    /* 002092F8: mov eax, 0x149220 */
    { eax = (u32)(0x149220u); }
    /* 002092FD: mov dword ptr [0x330748], eax */
    { W32((u32)(0x330748u), (u32)(eax)); }
    /* 00209302: mov eax, 0x149320 */
    { eax = (u32)(0x149320u); }
    /* 00209307: mov dword ptr [0x330758], eax */
    { W32((u32)(0x330758u), (u32)(eax)); }
    /* 0020930C: mov eax, 0x149360 */
    { eax = (u32)(0x149360u); }
    /* 00209311: mov dword ptr [0x330768], eax */
    { W32((u32)(0x330768u), (u32)(eax)); }
    /* 00209316: mov eax, 0x1493a0 */
    { eax = (u32)(0x1493A0u); }
    /* 0020931B: mov dword ptr [0x330778], eax */
    { W32((u32)(0x330778u), (u32)(eax)); }
    /* 00209320: mov eax, 0x149460 */
    { eax = (u32)(0x149460u); }
    /* 00209325: mov dword ptr [0x330788], eax */
    { W32((u32)(0x330788u), (u32)(eax)); }
    /* 0020932A: mov eax, 0x149480 */
    { eax = (u32)(0x149480u); }
    /* 0020932F: mov dword ptr [0x330798], eax */
    { W32((u32)(0x330798u), (u32)(eax)); }
    /* 00209334: mov eax, 0x1494c0 */
    { eax = (u32)(0x1494C0u); }
    /* 00209339: mov dword ptr [0x3307a8], eax */
    { W32((u32)(0x3307A8u), (u32)(eax)); }
    /* 0020933E: mov eax, 0x1494e0 */
    { eax = (u32)(0x1494E0u); }
    /* 00209343: mov dword ptr [0x3307b8], eax */
    { W32((u32)(0x3307B8u), (u32)(eax)); }
    /* 00209348: mov eax, 0x149520 */
    { eax = (u32)(0x149520u); }
    /* 0020934D: mov dword ptr [0x3307c8], eax */
    { W32((u32)(0x3307C8u), (u32)(eax)); }
    /* 00209352: mov dword ptr [0x33069c], ecx */
    { W32((u32)(0x33069Cu), (u32)(ecx)); }
    /* 00209358: mov dword ptr [0x3306a0], 0x3086cc */
    { W32((u32)(0x3306A0u), (u32)(0x3086CCu)); }
    /* 00209362: mov dword ptr [0x3306ac], ecx */
    { W32((u32)(0x3306ACu), (u32)(ecx)); }
    /* 00209368: mov dword ptr [0x3306b0], 0x3086bc */
    { W32((u32)(0x3306B0u), (u32)(0x3086BCu)); }
    /* 00209372: mov dword ptr [0x3306bc], ecx */
    { W32((u32)(0x3306BCu), (u32)(ecx)); }
    /* 00209378: mov dword ptr [0x3306c0], 0x3086ac */
    { W32((u32)(0x3306C0u), (u32)(0x3086ACu)); }
    /* 00209382: mov dword ptr [0x3306cc], ecx */
    { W32((u32)(0x3306CCu), (u32)(ecx)); }
    /* 00209388: mov dword ptr [0x3306d0], 0x3086a0 */
    { W32((u32)(0x3306D0u), (u32)(0x3086A0u)); }
    /* 00209392: mov dword ptr [0x3306dc], ecx */
    { W32((u32)(0x3306DCu), (u32)(ecx)); }
    /* 00209398: mov dword ptr [0x3306e0], 0x308690 */
    { W32((u32)(0x3306E0u), (u32)(0x308690u)); }
    /* 002093A2: mov dword ptr [0x3306ec], ecx */
    { W32((u32)(0x3306ECu), (u32)(ecx)); }
    /* 002093A8: mov dword ptr [0x3306f0], 0x308684 */
    { W32((u32)(0x3306F0u), (u32)(0x308684u)); }
    /* 002093B2: mov dword ptr [0x3306fc], ecx */
    { W32((u32)(0x3306FCu), (u32)(ecx)); }
    /* 002093B8: mov dword ptr [0x330700], 0x30867c */
    { W32((u32)(0x330700u), (u32)(0x30867Cu)); }
    /* 002093C2: mov dword ptr [0x33070c], ecx */
    { W32((u32)(0x33070Cu), (u32)(ecx)); }
    /* 002093C8: mov dword ptr [0x330710], 0x30866c */
    { W32((u32)(0x330710u), (u32)(0x30866Cu)); }
    /* 002093D2: mov dword ptr [0x33071c], ecx */
    { W32((u32)(0x33071Cu), (u32)(ecx)); }
    /* 002093D8: mov dword ptr [0x330720], 0x308658 */
    { W32((u32)(0x330720u), (u32)(0x308658u)); }
    /* 002093E2: mov dword ptr [0x33072c], ecx */
    { W32((u32)(0x33072Cu), (u32)(ecx)); }
    /* 002093E8: mov dword ptr [0x330730], 0x30864c */
    { W32((u32)(0x330730u), (u32)(0x30864Cu)); }
    /* 002093F2: mov dword ptr [0x33073c], ecx */
    { W32((u32)(0x33073Cu), (u32)(ecx)); }
    /* 002093F8: mov dword ptr [0x330740], 0x308644 */
    { W32((u32)(0x330740u), (u32)(0x308644u)); }
    /* 00209402: mov dword ptr [0x33074c], ecx */
    { W32((u32)(0x33074Cu), (u32)(ecx)); }
    /* 00209408: mov dword ptr [0x330750], 0x308634 */
    { W32((u32)(0x330750u), (u32)(0x308634u)); }
    /* 00209412: mov dword ptr [0x33075c], ecx */
    { W32((u32)(0x33075Cu), (u32)(ecx)); }
    /* 00209418: mov dword ptr [0x330760], 0x308624 */
    { W32((u32)(0x330760u), (u32)(0x308624u)); }
    /* 00209422: mov dword ptr [0x33076c], ecx */
    { W32((u32)(0x33076Cu), (u32)(ecx)); }
    /* 00209428: mov dword ptr [0x330770], 0x308614 */
    { W32((u32)(0x330770u), (u32)(0x308614u)); }
    /* 00209432: mov dword ptr [0x33077c], ecx */
    { W32((u32)(0x33077Cu), (u32)(ecx)); }
    /* 00209438: mov dword ptr [0x330780], 0x30860c */
    { W32((u32)(0x330780u), (u32)(0x30860Cu)); }
    /* 00209442: mov dword ptr [0x33078c], ecx */
    { W32((u32)(0x33078Cu), (u32)(ecx)); }
    /* 00209448: mov dword ptr [0x330790], 0x3085fc */
    { W32((u32)(0x330790u), (u32)(0x3085FCu)); }
    /* 00209452: mov dword ptr [0x33079c], ecx */
    { W32((u32)(0x33079Cu), (u32)(ecx)); }
    /* 00209458: mov dword ptr [0x3307a0], 0x3085f8 */
    { W32((u32)(0x3307A0u), (u32)(0x3085F8u)); }
    /* 00209462: mov dword ptr [0x3307ac], ecx */
    { W32((u32)(0x3307ACu), (u32)(ecx)); }
    /* 00209468: mov dword ptr [0x3307b0], 0x3085ec */
    { W32((u32)(0x3307B0u), (u32)(0x3085ECu)); }
    /* 00209472: mov dword ptr [0x3307bc], ecx */
    { W32((u32)(0x3307BCu), (u32)(ecx)); }
    /* 00209478: mov dword ptr [0x3307c0], 0x3085e0 */
    { W32((u32)(0x3307C0u), (u32)(0x3085E0u)); }
    /* 00209482: mov dword ptr [0x3307cc], ecx */
    { W32((u32)(0x3307CCu), (u32)(ecx)); }
    /* 00209488: mov dword ptr [0x3307d0], 0x3085cc */
    { W32((u32)(0x3307D0u), (u32)(0x3085CCu)); }
    /* 00209492: mov eax, 0x149560 */
    { eax = (u32)(0x149560u); }
    /* 00209497: mov dword ptr [0x3307d8], eax */
    { W32((u32)(0x3307D8u), (u32)(eax)); }
    /* 0020949C: mov eax, 0x149600 */
    { eax = (u32)(0x149600u); }
    /* 002094A1: mov dword ptr [0x3307e8], eax */
    { W32((u32)(0x3307E8u), (u32)(eax)); }
    /* 002094A6: mov eax, 0x149420 */
    { eax = (u32)(0x149420u); }
    /* 002094AB: mov dword ptr [0x3307f8], eax */
    { W32((u32)(0x3307F8u), (u32)(eax)); }
    /* 002094B0: mov eax, 0x149620 */
    { eax = (u32)(0x149620u); }
    /* 002094B5: mov dword ptr [0x330808], eax */
    { W32((u32)(0x330808u), (u32)(eax)); }
    /* 002094BA: mov eax, 0x149660 */
    { eax = (u32)(0x149660u); }
    /* 002094BF: mov dword ptr [0x330818], eax */
    { W32((u32)(0x330818u), (u32)(eax)); }
    /* 002094C4: mov eax, 0x1496b0 */
    { eax = (u32)(0x1496B0u); }
    /* 002094C9: mov dword ptr [0x330828], eax */
    { W32((u32)(0x330828u), (u32)(eax)); }
    /* 002094CE: mov eax, 0x1496f0 */
    { eax = (u32)(0x1496F0u); }
    /* 002094D3: mov dword ptr [0x330838], eax */
    { W32((u32)(0x330838u), (u32)(eax)); }
    /* 002094D8: mov eax, 0x149740 */
    { eax = (u32)(0x149740u); }
    /* 002094DD: mov dword ptr [0x330848], eax */
    { W32((u32)(0x330848u), (u32)(eax)); }
    /* 002094E2: mov eax, 0x1497b0 */
    { eax = (u32)(0x1497B0u); }
    /* 002094E7: mov dword ptr [0x330858], eax */
    { W32((u32)(0x330858u), (u32)(eax)); }
    /* 002094EC: mov eax, 0x149820 */
    { eax = (u32)(0x149820u); }
    /* 002094F1: mov dword ptr [0x330868], eax */
    { W32((u32)(0x330868u), (u32)(eax)); }
    /* 002094F6: mov eax, 0x149890 */
    { eax = (u32)(0x149890u); }
    /* 002094FB: mov dword ptr [0x330878], eax */
    { W32((u32)(0x330878u), (u32)(eax)); }
    /* 00209500: mov eax, 0x149900 */
    { eax = (u32)(0x149900u); }
    /* 00209505: mov dword ptr [0x330888], eax */
    { W32((u32)(0x330888u), (u32)(eax)); }
    /* 0020950A: mov eax, 0x149990 */
    { eax = (u32)(0x149990u); }
    /* 0020950F: mov dword ptr [0x330898], eax */
    { W32((u32)(0x330898u), (u32)(eax)); }
    /* 00209514: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00209519: mov dword ptr [0x3308a8], eax */
    { W32((u32)(0x3308A8u), (u32)(eax)); }
    /* 0020951E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209520: mov dword ptr [0x3307dc], ecx */
    { W32((u32)(0x3307DCu), (u32)(ecx)); }
    /* 00209526: mov dword ptr [0x3307e0], 0x3085b8 */
    { W32((u32)(0x3307E0u), (u32)(0x3085B8u)); }
    /* 00209530: mov dword ptr [0x3307ec], ecx */
    { W32((u32)(0x3307ECu), (u32)(ecx)); }
    /* 00209536: mov dword ptr [0x3307f0], 0x3085a8 */
    { W32((u32)(0x3307F0u), (u32)(0x3085A8u)); }
    /* 00209540: mov dword ptr [0x3307fc], ecx */
    { W32((u32)(0x3307FCu), (u32)(ecx)); }
    /* 00209546: mov dword ptr [0x330800], 0x308594 */
    { W32((u32)(0x330800u), (u32)(0x308594u)); }
    /* 00209550: mov dword ptr [0x33080c], ecx */
    { W32((u32)(0x33080Cu), (u32)(ecx)); }
    /* 00209556: mov dword ptr [0x330810], 0x308584 */
    { W32((u32)(0x330810u), (u32)(0x308584u)); }
    /* 00209560: mov dword ptr [0x33081c], ecx */
    { W32((u32)(0x33081Cu), (u32)(ecx)); }
    /* 00209566: mov dword ptr [0x330820], 0x308574 */
    { W32((u32)(0x330820u), (u32)(0x308574u)); }
    /* 00209570: mov dword ptr [0x33082c], ecx */
    { W32((u32)(0x33082Cu), (u32)(ecx)); }
    /* 00209576: mov dword ptr [0x330830], 0x308564 */
    { W32((u32)(0x330830u), (u32)(0x308564u)); }
    /* 00209580: mov dword ptr [0x33083c], ecx */
    { W32((u32)(0x33083Cu), (u32)(ecx)); }
    /* 00209586: mov dword ptr [0x330840], 0x308554 */
    { W32((u32)(0x330840u), (u32)(0x308554u)); }
    /* 00209590: mov dword ptr [0x33084c], ecx */
    { W32((u32)(0x33084Cu), (u32)(ecx)); }
    /* 00209596: mov dword ptr [0x330850], 0x308544 */
    { W32((u32)(0x330850u), (u32)(0x308544u)); }
    /* 002095A0: mov dword ptr [0x33085c], ecx */
    { W32((u32)(0x33085Cu), (u32)(ecx)); }
    /* 002095A6: mov dword ptr [0x330860], 0x308534 */
    { W32((u32)(0x330860u), (u32)(0x308534u)); }
    /* 002095B0: mov dword ptr [0x33086c], ecx */
    { W32((u32)(0x33086Cu), (u32)(ecx)); }
    /* 002095B6: mov dword ptr [0x330870], 0x308524 */
    { W32((u32)(0x330870u), (u32)(0x308524u)); }
    /* 002095C0: mov dword ptr [0x33087c], ecx */
    { W32((u32)(0x33087Cu), (u32)(ecx)); }
    /* 002095C6: mov dword ptr [0x330880], 0x308514 */
    { W32((u32)(0x330880u), (u32)(0x308514u)); }
    /* 002095D0: mov dword ptr [0x33088c], ecx */
    { W32((u32)(0x33088Cu), (u32)(ecx)); }
    /* 002095D6: mov dword ptr [0x330890], 0x3084fc */
    { W32((u32)(0x330890u), (u32)(0x3084FCu)); }
    /* 002095E0: mov dword ptr [0x33089c], ecx */
    { W32((u32)(0x33089Cu), (u32)(ecx)); }
    /* 002095E6: mov dword ptr [0x3308a0], 0x3084ec */
    { W32((u32)(0x3308A0u), (u32)(0x3084ECu)); }
    /* 002095F0: mov dword ptr [0x3308ac], ecx */
    { W32((u32)(0x3308ACu), (u32)(ecx)); }
    /* 002095F6: mov dword ptr [0x3308b0], ecx */
    { W32((u32)(0x3308B0u), (u32)(ecx)); }
    /* 002095FC: mov dword ptr [0x3308b8], eax */
    { W32((u32)(0x3308B8u), (u32)(eax)); }
    /* 00209601: mov dword ptr [0x3308bc], ecx */
    { W32((u32)(0x3308BCu), (u32)(ecx)); }
    /* 00209607: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209610(void) {
    REGS_IN;
L_00209610:;
    /* 00209610: push 0x38fc10 */
    { u32 v = 0x38FC10u; esp -= 4; W32(esp, v); }
    /* 00209615: mov eax, 0x330550 */
    { eax = (u32)(0x330550u); }
    /* 0020961A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20961Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020961F: push 0x20f1f0 */
    { u32 v = 0x20F1F0u; esp -= 4; W32(esp, v); }
    /* 00209624: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209629u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209629: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020962A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209630(void) {
    REGS_IN;
L_00209630:;
    /* 00209630: mov eax, 0x14ce90 */
    { eax = (u32)(0x14CE90u); }
    /* 00209635: mov dword ptr [0x3308c8], eax */
    { W32((u32)(0x3308C8u), (u32)(eax)); }
    /* 0020963A: mov eax, 0x14cf20 */
    { eax = (u32)(0x14CF20u); }
    /* 0020963F: mov dword ptr [0x3308d8], eax */
    { W32((u32)(0x3308D8u), (u32)(eax)); }
    /* 00209644: mov eax, 0x14cf40 */
    { eax = (u32)(0x14CF40u); }
    /* 00209649: mov dword ptr [0x3308e8], eax */
    { W32((u32)(0x3308E8u), (u32)(eax)); }
    /* 0020964E: mov eax, 0x14cf80 */
    { eax = (u32)(0x14CF80u); }
    /* 00209653: mov dword ptr [0x3308f8], eax */
    { W32((u32)(0x3308F8u), (u32)(eax)); }
    /* 00209658: mov eax, 0x14cfd0 */
    { eax = (u32)(0x14CFD0u); }
    /* 0020965D: mov dword ptr [0x330908], eax */
    { W32((u32)(0x330908u), (u32)(eax)); }
    /* 00209662: mov eax, 0x14cff0 */
    { eax = (u32)(0x14CFF0u); }
    /* 00209667: mov dword ptr [0x330918], eax */
    { W32((u32)(0x330918u), (u32)(eax)); }
    /* 0020966C: mov eax, 0x14d030 */
    { eax = (u32)(0x14D030u); }
    /* 00209671: mov dword ptr [0x330928], eax */
    { W32((u32)(0x330928u), (u32)(eax)); }
    /* 00209676: mov eax, 0x14d080 */
    { eax = (u32)(0x14D080u); }
    /* 0020967B: mov dword ptr [0x330938], eax */
    { W32((u32)(0x330938u), (u32)(eax)); }
    /* 00209680: mov eax, 0x14d0d0 */
    { eax = (u32)(0x14D0D0u); }
    /* 00209685: mov dword ptr [0x330948], eax */
    { W32((u32)(0x330948u), (u32)(eax)); }
    /* 0020968A: mov eax, 0x14d120 */
    { eax = (u32)(0x14D120u); }
    /* 0020968F: mov dword ptr [0x330958], eax */
    { W32((u32)(0x330958u), (u32)(eax)); }
    /* 00209694: mov eax, 0x14d140 */
    { eax = (u32)(0x14D140u); }
    /* 00209699: mov dword ptr [0x330968], eax */
    { W32((u32)(0x330968u), (u32)(eax)); }
    /* 0020969E: mov eax, 0x14d180 */
    { eax = (u32)(0x14D180u); }
    /* 002096A3: mov dword ptr [0x330978], eax */
    { W32((u32)(0x330978u), (u32)(eax)); }
    /* 002096A8: mov eax, 0x14d1c0 */
    { eax = (u32)(0x14D1C0u); }
    /* 002096AD: mov dword ptr [0x330988], eax */
    { W32((u32)(0x330988u), (u32)(eax)); }
    /* 002096B2: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002096B4: mov eax, 0x14d200 */
    { eax = (u32)(0x14D200u); }
    /* 002096B9: mov dword ptr [0x330998], eax */
    { W32((u32)(0x330998u), (u32)(eax)); }
    /* 002096BE: mov eax, 0x14d240 */
    { eax = (u32)(0x14D240u); }
    /* 002096C3: mov dword ptr [0x3309a8], eax */
    { W32((u32)(0x3309A8u), (u32)(eax)); }
    /* 002096C8: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002096CD: mov dword ptr [0x3309b8], eax */
    { W32((u32)(0x3309B8u), (u32)(eax)); }
    /* 002096D2: mov eax, 0x14d290 */
    { eax = (u32)(0x14D290u); }
    /* 002096D7: mov dword ptr [0x3309c8], eax */
    { W32((u32)(0x3309C8u), (u32)(eax)); }
    /* 002096DC: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002096E1: mov dword ptr [0x3309d8], eax */
    { W32((u32)(0x3309D8u), (u32)(eax)); }
    /* 002096E6: mov eax, 0x14d380 */
    { eax = (u32)(0x14D380u); }
    /* 002096EB: mov dword ptr [0x3309e8], eax */
    { W32((u32)(0x3309E8u), (u32)(eax)); }
    /* 002096F0: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 002096F5: mov dword ptr [0x3308cc], ecx */
    { W32((u32)(0x3308CCu), (u32)(ecx)); }
    /* 002096FB: mov dword ptr [0x3308d0], 0x308ad4 */
    { W32((u32)(0x3308D0u), (u32)(0x308AD4u)); }
    /* 00209705: mov dword ptr [0x3308dc], ecx */
    { W32((u32)(0x3308DCu), (u32)(ecx)); }
    /* 0020970B: mov dword ptr [0x3308e0], 0x308acc */
    { W32((u32)(0x3308E0u), (u32)(0x308ACCu)); }
    /* 00209715: mov dword ptr [0x3308ec], ecx */
    { W32((u32)(0x3308ECu), (u32)(ecx)); }
    /* 0020971B: mov dword ptr [0x3308f0], 0x308abc */
    { W32((u32)(0x3308F0u), (u32)(0x308ABCu)); }
    /* 00209725: mov dword ptr [0x3308fc], ecx */
    { W32((u32)(0x3308FCu), (u32)(ecx)); }
    /* 0020972B: mov dword ptr [0x330900], 0x308ab4 */
    { W32((u32)(0x330900u), (u32)(0x308AB4u)); }
    /* 00209735: mov dword ptr [0x33090c], ecx */
    { W32((u32)(0x33090Cu), (u32)(ecx)); }
    /* 0020973B: mov dword ptr [0x330910], 0x308ab0 */
    { W32((u32)(0x330910u), (u32)(0x308AB0u)); }
    /* 00209745: mov dword ptr [0x33091c], ecx */
    { W32((u32)(0x33091Cu), (u32)(ecx)); }
    /* 0020974B: mov dword ptr [0x330920], 0x308aa4 */
    { W32((u32)(0x330920u), (u32)(0x308AA4u)); }
    /* 00209755: mov dword ptr [0x33092c], ecx */
    { W32((u32)(0x33092Cu), (u32)(ecx)); }
    /* 0020975B: mov dword ptr [0x330930], 0x308aa0 */
    { W32((u32)(0x330930u), (u32)(0x308AA0u)); }
    /* 00209765: mov dword ptr [0x33093c], ecx */
    { W32((u32)(0x33093Cu), (u32)(ecx)); }
    /* 0020976B: mov dword ptr [0x330940], 0x308a94 */
    { W32((u32)(0x330940u), (u32)(0x308A94u)); }
    /* 00209775: mov dword ptr [0x33094c], ecx */
    { W32((u32)(0x33094Cu), (u32)(ecx)); }
    /* 0020977B: mov dword ptr [0x330950], 0x308a8c */
    { W32((u32)(0x330950u), (u32)(0x308A8Cu)); }
    /* 00209785: mov dword ptr [0x33095c], ecx */
    { W32((u32)(0x33095Cu), (u32)(ecx)); }
    /* 0020978B: mov dword ptr [0x330960], 0x308a84 */
    { W32((u32)(0x330960u), (u32)(0x308A84u)); }
    /* 00209795: mov dword ptr [0x33096c], ecx */
    { W32((u32)(0x33096Cu), (u32)(ecx)); }
    /* 0020979B: mov dword ptr [0x330970], 0x308a7c */
    { W32((u32)(0x330970u), (u32)(0x308A7Cu)); }
    /* 002097A5: mov dword ptr [0x33097c], ecx */
    { W32((u32)(0x33097Cu), (u32)(ecx)); }
    /* 002097AB: mov dword ptr [0x330980], 0x308a74 */
    { W32((u32)(0x330980u), (u32)(0x308A74u)); }
    /* 002097B5: mov dword ptr [0x33098c], ecx */
    { W32((u32)(0x33098Cu), (u32)(ecx)); }
    /* 002097BB: mov dword ptr [0x330990], 0x308a70 */
    { W32((u32)(0x330990u), (u32)(0x308A70u)); }
    /* 002097C5: mov dword ptr [0x33099c], ecx */
    { W32((u32)(0x33099Cu), (u32)(ecx)); }
    /* 002097CB: mov dword ptr [0x3309a0], 0x308a68 */
    { W32((u32)(0x3309A0u), (u32)(0x308A68u)); }
    /* 002097D5: mov dword ptr [0x3309ac], ecx */
    { W32((u32)(0x3309ACu), (u32)(ecx)); }
    /* 002097DB: mov dword ptr [0x3309b0], 0x308a54 */
    { W32((u32)(0x3309B0u), (u32)(0x308A54u)); }
    /* 002097E5: mov dword ptr [0x3309bc], ecx */
    { W32((u32)(0x3309BCu), (u32)(ecx)); }
    /* 002097EB: mov dword ptr [0x3309c0], 0x308a40 */
    { W32((u32)(0x3309C0u), (u32)(0x308A40u)); }
    /* 002097F5: mov dword ptr [0x3309cc], ecx */
    { W32((u32)(0x3309CCu), (u32)(ecx)); }
    /* 002097FB: mov dword ptr [0x3309d0], 0x308a2c */
    { W32((u32)(0x3309D0u), (u32)(0x308A2Cu)); }
    /* 00209805: mov dword ptr [0x3309dc], ecx */
    { W32((u32)(0x3309DCu), (u32)(ecx)); }
    /* 0020980B: mov dword ptr [0x3309e0], 0x308a18 */
    { W32((u32)(0x3309E0u), (u32)(0x308A18u)); }
    /* 00209815: mov dword ptr [0x3309ec], ecx */
    { W32((u32)(0x3309ECu), (u32)(ecx)); }
    /* 0020981B: mov dword ptr [0x3309f0], 0x308a00 */
    { W32((u32)(0x3309F0u), (u32)(0x308A00u)); }
    /* 00209825: mov dword ptr [0x3309f8], eax */
    { W32((u32)(0x3309F8u), (u32)(eax)); }
    /* 0020982A: mov dword ptr [0x3309fc], ecx */
    { W32((u32)(0x3309FCu), (u32)(ecx)); }
    /* 00209830: mov dword ptr [0x330a00], 0x3089ec */
    { W32((u32)(0x330A00u), (u32)(0x3089ECu)); }
    /* 0020983A: mov eax, 0x14d490 */
    { eax = (u32)(0x14D490u); }
    /* 0020983F: mov dword ptr [0x330a08], eax */
    { W32((u32)(0x330A08u), (u32)(eax)); }
    /* 00209844: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00209849: mov dword ptr [0x330a18], eax */
    { W32((u32)(0x330A18u), (u32)(eax)); }
    /* 0020984E: mov eax, 0x14d4f0 */
    { eax = (u32)(0x14D4F0u); }
    /* 00209853: mov dword ptr [0x330a28], eax */
    { W32((u32)(0x330A28u), (u32)(eax)); }
    /* 00209858: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 0020985D: mov dword ptr [0x330a38], eax */
    { W32((u32)(0x330A38u), (u32)(eax)); }
    /* 00209862: mov eax, 0x14d590 */
    { eax = (u32)(0x14D590u); }
    /* 00209867: mov dword ptr [0x330a48], eax */
    { W32((u32)(0x330A48u), (u32)(eax)); }
    /* 0020986C: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 00209871: mov dword ptr [0x330a58], eax */
    { W32((u32)(0x330A58u), (u32)(eax)); }
    /* 00209876: mov eax, 0x14d5d0 */
    { eax = (u32)(0x14D5D0u); }
    /* 0020987B: mov dword ptr [0x330a68], eax */
    { W32((u32)(0x330A68u), (u32)(eax)); }
    /* 00209880: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209882: mov dword ptr [0x330a0c], ecx */
    { W32((u32)(0x330A0Cu), (u32)(ecx)); }
    /* 00209888: mov dword ptr [0x330a10], 0x3089d4 */
    { W32((u32)(0x330A10u), (u32)(0x3089D4u)); }
    /* 00209892: mov dword ptr [0x330a1c], ecx */
    { W32((u32)(0x330A1Cu), (u32)(ecx)); }
    /* 00209898: mov dword ptr [0x330a20], 0x3089c0 */
    { W32((u32)(0x330A20u), (u32)(0x3089C0u)); }
    /* 002098A2: mov dword ptr [0x330a2c], ecx */
    { W32((u32)(0x330A2Cu), (u32)(ecx)); }
    /* 002098A8: mov dword ptr [0x330a30], 0x3089ac */
    { W32((u32)(0x330A30u), (u32)(0x3089ACu)); }
    /* 002098B2: mov dword ptr [0x330a3c], ecx */
    { W32((u32)(0x330A3Cu), (u32)(ecx)); }
    /* 002098B8: mov dword ptr [0x330a40], 0x308998 */
    { W32((u32)(0x330A40u), (u32)(0x308998u)); }
    /* 002098C2: mov dword ptr [0x330a4c], ecx */
    { W32((u32)(0x330A4Cu), (u32)(ecx)); }
    /* 002098C8: mov dword ptr [0x330a50], 0x308980 */
    { W32((u32)(0x330A50u), (u32)(0x308980u)); }
    /* 002098D2: mov dword ptr [0x330a5c], ecx */
    { W32((u32)(0x330A5Cu), (u32)(ecx)); }
    /* 002098D8: mov dword ptr [0x330a60], 0x30896c */
    { W32((u32)(0x330A60u), (u32)(0x30896Cu)); }
    /* 002098E2: mov dword ptr [0x330a6c], ecx */
    { W32((u32)(0x330A6Cu), (u32)(ecx)); }
    /* 002098E8: mov dword ptr [0x330a70], ecx */
    { W32((u32)(0x330A70u), (u32)(ecx)); }
    /* 002098EE: mov dword ptr [0x330a78], eax */
    { W32((u32)(0x330A78u), (u32)(eax)); }
    /* 002098F3: mov dword ptr [0x330a7c], ecx */
    { W32((u32)(0x330A7Cu), (u32)(ecx)); }
    /* 002098F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209900(void) {
    REGS_IN;
L_00209900:;
    /* 00209900: push 0x38fc28 */
    { u32 v = 0x38FC28u; esp -= 4; W32(esp, v); }
    /* 00209905: mov eax, 0x3308c0 */
    { eax = (u32)(0x3308C0u); }
    /* 0020990A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20990Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020990F: push 0x20f200 */
    { u32 v = 0x20F200u; esp -= 4; W32(esp, v); }
    /* 00209914: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209919u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209919: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020991A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209920(void) {
    REGS_IN;
L_00209920:;
    /* 00209920: mov eax, 0x38fc40 */
    { eax = (u32)(0x38FC40u); }
    /* 00209925: call 0x158490 */
    { esp -= 4; W32(esp, 0x20992Au); SYNC_OUT; f_00158490(); SYNC_IN; }
    /* 0020992A: push 0x20f210 */
    { u32 v = 0x20F210u; esp -= 4; W32(esp, v); }
    /* 0020992F: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209934u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209934: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209935: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209940(void) {
    REGS_IN;
L_00209940:;
    /* 00209940: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00209946: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00209948: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209949: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 0020994F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00209955: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209957: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209959: jne 0x209962 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209962; } }
    /* 0020995B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209961: int3  */
    { SYNC_OUT; x86_int(0x209961u, 3); SYNC_IN; }
L_00209962:;
    /* 00209962: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209964: mov dword ptr [0x38fc50], edx */
    { W32((u32)(0x38FC50u), (u32)(edx)); }
    /* 0020996A: mov dword ptr [0x38fc54], edx */
    { W32((u32)(0x38FC54u), (u32)(edx)); }
    /* 00209970: mov dword ptr [0x38fc58], eax */
    { W32((u32)(0x38FC58u), (u32)(eax)); }
    /* 00209975: jne 0x20997e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020997E; } }
    /* 00209977: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 0020997D: int3  */
    { SYNC_OUT; x86_int(0x20997Du, 3); SYNC_IN; }
L_0020997E:;
    /* 0020997E: push 0x20f270 */
    { u32 v = 0x20F270u; esp -= 4; W32(esp, v); }
    /* 00209983: mov dword ptr [0x38fc5c], edx */
    { W32((u32)(0x38FC5Cu), (u32)(edx)); }
    /* 00209989: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20998Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020998E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020998F: ret  */
    { esp += 4; SYNC_OUT; return; }
}
