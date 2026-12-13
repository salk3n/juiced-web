#include "funcs.h"

void f_0020BCD0(void) {
    REGS_IN;
L_0020BCD0:;
    /* 0020BCD0: mov ecx, dword ptr [0x374d10] */
    { ecx = (u32)(R32((u32)(0x374D10u))); }
    /* 0020BCD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCD8: je 0x20bcdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCDF; } }
    /* 0020BCDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCDF:;
    /* 0020BCDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BCE0(void) {
    REGS_IN;
L_0020BCE0:;
    /* 0020BCE0: mov ecx, dword ptr [0x374d20] */
    { ecx = (u32)(R32((u32)(0x374D20u))); }
    /* 0020BCE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCE8: je 0x20bcef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCEF; } }
    /* 0020BCEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCEF:;
    /* 0020BCEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BCF0(void) {
    REGS_IN;
L_0020BCF0:;
    /* 0020BCF0: mov ecx, dword ptr [0x374d30] */
    { ecx = (u32)(R32((u32)(0x374D30u))); }
    /* 0020BCF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCF8: je 0x20bcff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCFF; } }
    /* 0020BCFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCFF:;
    /* 0020BCFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD00(void) {
    REGS_IN;
L_0020BD00:;
    /* 0020BD00: mov ecx, dword ptr [0x374d40] */
    { ecx = (u32)(R32((u32)(0x374D40u))); }
    /* 0020BD06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD08: je 0x20bd0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD0F; } }
    /* 0020BD0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD0F:;
    /* 0020BD0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD10(void) {
    REGS_IN;
L_0020BD10:;
    /* 0020BD10: mov ecx, dword ptr [0x374d50] */
    { ecx = (u32)(R32((u32)(0x374D50u))); }
    /* 0020BD16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD18: je 0x20bd1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD1F; } }
    /* 0020BD1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD1F:;
    /* 0020BD1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD20(void) {
    REGS_IN;
L_0020BD20:;
    /* 0020BD20: mov ecx, dword ptr [0x374d60] */
    { ecx = (u32)(R32((u32)(0x374D60u))); }
    /* 0020BD26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD28: je 0x20bd2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD2F; } }
    /* 0020BD2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD2F:;
    /* 0020BD2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD30(void) {
    REGS_IN;
L_0020BD30:;
    /* 0020BD30: mov ecx, dword ptr [0x374d70] */
    { ecx = (u32)(R32((u32)(0x374D70u))); }
    /* 0020BD36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD38: je 0x20bd3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD3F; } }
    /* 0020BD3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD3F:;
    /* 0020BD3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD40(void) {
    REGS_IN;
L_0020BD40:;
    /* 0020BD40: mov ecx, dword ptr [0x374d80] */
    { ecx = (u32)(R32((u32)(0x374D80u))); }
    /* 0020BD46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD48: je 0x20bd4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD4F; } }
    /* 0020BD4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD4F:;
    /* 0020BD4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD50(void) {
    REGS_IN;
L_0020BD50:;
    /* 0020BD50: mov ecx, dword ptr [0x374d90] */
    { ecx = (u32)(R32((u32)(0x374D90u))); }
    /* 0020BD56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD58: je 0x20bd5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD5F; } }
    /* 0020BD5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD5F:;
    /* 0020BD5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD60(void) {
    REGS_IN;
L_0020BD60:;
    /* 0020BD60: mov ecx, dword ptr [0x374da0] */
    { ecx = (u32)(R32((u32)(0x374DA0u))); }
    /* 0020BD66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD68: je 0x20bd6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD6F; } }
    /* 0020BD6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD6F:;
    /* 0020BD6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD70(void) {
    REGS_IN;
L_0020BD70:;
    /* 0020BD70: mov ecx, dword ptr [0x374db0] */
    { ecx = (u32)(R32((u32)(0x374DB0u))); }
    /* 0020BD76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD78: je 0x20bd7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD7F; } }
    /* 0020BD7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD7F:;
    /* 0020BD7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD80(void) {
    REGS_IN;
L_0020BD80:;
    /* 0020BD80: mov ecx, dword ptr [0x374dc0] */
    { ecx = (u32)(R32((u32)(0x374DC0u))); }
    /* 0020BD86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD88: je 0x20bd8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD8F; } }
    /* 0020BD8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD8F:;
    /* 0020BD8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BD90(void) {
    REGS_IN;
L_0020BD90:;
    /* 0020BD90: mov ecx, dword ptr [0x374dd0] */
    { ecx = (u32)(R32((u32)(0x374DD0u))); }
    /* 0020BD96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BD98: je 0x20bd9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BD9F; } }
    /* 0020BD9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BD9F:;
    /* 0020BD9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BDA0(void) {
    REGS_IN;
L_0020BDA0:;
    /* 0020BDA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BDA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BDA2: mov esi, 0x374e60 */
    { esi = (u32)(0x374E60u); }
    /* 0020BDA7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020BDAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BDB0:;
    /* 0020BDB0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BDB3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BDB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BDB8: je 0x20bdbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BDBF; } }
    /* 0020BDBA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BDBFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BDBF:;
    /* 0020BDBF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BDC0: jne 0x20bdb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BDB0; } }
    /* 0020BDC2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BDC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BDC4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BDD0(void) {
    REGS_IN;
L_0020BDD0:;
    /* 0020BDD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BDD1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BDD2: mov esi, 0x374e80 */
    { esi = (u32)(0x374E80u); }
    /* 0020BDD7: mov edi, 2 */
    { edi = (u32)(0x2u); }
    /* 0020BDDC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BDE0:;
    /* 0020BDE0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BDE3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BDE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BDE8: je 0x20bdef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BDEF; } }
    /* 0020BDEA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BDEFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BDEF:;
    /* 0020BDEF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BDF0: jne 0x20bde0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BDE0; } }
    /* 0020BDF2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BDF3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BDF4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BE00(void) {
    REGS_IN;
L_0020BE00:;
    /* 0020BE00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BE01: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BE02: mov esi, 0x374eb0 */
    { esi = (u32)(0x374EB0u); }
    /* 0020BE07: mov edi, 3 */
    { edi = (u32)(0x3u); }
    SYNC_OUT; f_0020BE0C(); return;
}

void f_0020BE0C(void) {
    REGS_IN;
L_0020BE0C:;
    /* 0020BE0C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BE10:;
    /* 0020BE10: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BE13: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE18: je 0x20be1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BE1F; } }
    /* 0020BE1A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BE1Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BE1F:;
    /* 0020BE1F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BE20: jne 0x20be10 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BE10; } }
    /* 0020BE22: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BE23: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BE24: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BE30(void) {
    REGS_IN;
L_0020BE30:;
    /* 0020BE30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BE31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BE32: mov esi, 0x374ee0 */
    { esi = (u32)(0x374EE0u); }
    /* 0020BE37: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020BE3C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BE40:;
    /* 0020BE40: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BE43: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE48: je 0x20be4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BE4F; } }
    /* 0020BE4A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BE4Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BE4F:;
    /* 0020BE4F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BE50: jne 0x20be40 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BE40; } }
    /* 0020BE52: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BE53: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BE54: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BE60(void) {
    REGS_IN;
L_0020BE60:;
    /* 0020BE60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BE61: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BE62: mov esi, 0x374f10 */
    { esi = (u32)(0x374F10u); }
    /* 0020BE67: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020BE6C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BE70:;
    /* 0020BE70: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BE73: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE78: je 0x20be7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BE7F; } }
    /* 0020BE7A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BE7Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BE7F:;
    /* 0020BE7F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BE80: jne 0x20be70 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BE70; } }
    /* 0020BE82: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BE83: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BE84: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BE90(void) {
    REGS_IN;
L_0020BE90:;
    /* 0020BE90: mov ecx, dword ptr [0x374f10] */
    { ecx = (u32)(R32((u32)(0x374F10u))); }
    /* 0020BE96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BE98: je 0x20be9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BE9F; } }
    /* 0020BE9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BE9F:;
    /* 0020BE9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BEA0(void) {
    REGS_IN;
L_0020BEA0:;
    /* 0020BEA0: mov ecx, dword ptr [0x374f20] */
    { ecx = (u32)(R32((u32)(0x374F20u))); }
    /* 0020BEA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BEA8: je 0x20beaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BEAF; } }
    /* 0020BEAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BEAF:;
    /* 0020BEAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BEB0(void) {
    REGS_IN;
L_0020BEB0:;
    /* 0020BEB0: mov ecx, dword ptr [0x374f30] */
    { ecx = (u32)(R32((u32)(0x374F30u))); }
    /* 0020BEB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BEB8: je 0x20bebf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BEBF; } }
    /* 0020BEBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BEBF:;
    /* 0020BEBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BEC0(void) {
    REGS_IN;
L_0020BEC0:;
    /* 0020BEC0: mov ecx, dword ptr [0x374f40] */
    { ecx = (u32)(R32((u32)(0x374F40u))); }
    /* 0020BEC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BEC8: je 0x20becf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BECF; } }
    /* 0020BECA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BECF:;
    /* 0020BECF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BED0(void) {
    REGS_IN;
L_0020BED0:;
    /* 0020BED0: mov ecx, dword ptr [0x374f50] */
    { ecx = (u32)(R32((u32)(0x374F50u))); }
    /* 0020BED6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BED8: je 0x20bedf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BEDF; } }
    /* 0020BEDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BEDF:;
    /* 0020BEDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BEE0(void) {
    REGS_IN;
L_0020BEE0:;
    /* 0020BEE0: mov ecx, dword ptr [0x374f60] */
    { ecx = (u32)(R32((u32)(0x374F60u))); }
    /* 0020BEE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BEE8: je 0x20beef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BEEF; } }
    /* 0020BEEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BEEF:;
    /* 0020BEEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BEF0(void) {
    REGS_IN;
L_0020BEF0:;
    /* 0020BEF0: mov ecx, dword ptr [0x374f70] */
    { ecx = (u32)(R32((u32)(0x374F70u))); }
    /* 0020BEF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BEF8: je 0x20beff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BEFF; } }
    /* 0020BEFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BEFF:;
    /* 0020BEFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF00(void) {
    REGS_IN;
L_0020BF00:;
    /* 0020BF00: mov ecx, dword ptr [0x374f80] */
    { ecx = (u32)(R32((u32)(0x374F80u))); }
    /* 0020BF06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF08: je 0x20bf0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF0F; } }
    /* 0020BF0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BF0F:;
    /* 0020BF0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF10(void) {
    REGS_IN;
L_0020BF10:;
    /* 0020BF10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BF11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BF12: mov esi, 0x374fc0 */
    { esi = (u32)(0x374FC0u); }
    /* 0020BF17: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020BF1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BF20:;
    /* 0020BF20: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BF23: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF28: je 0x20bf2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF2F; } }
    /* 0020BF2A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BF2Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BF2F:;
    /* 0020BF2F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BF30: jne 0x20bf20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BF20; } }
    /* 0020BF32: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BF33: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BF34: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF40(void) {
    REGS_IN;
L_0020BF40:;
    /* 0020BF40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BF41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BF42: mov esi, 0x375000 */
    { esi = (u32)(0x375000u); }
    /* 0020BF47: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020BF4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BF50:;
    /* 0020BF50: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BF53: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF58: je 0x20bf5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF5F; } }
    /* 0020BF5A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BF5Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BF5F:;
    /* 0020BF5F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BF60: jne 0x20bf50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BF50; } }
    /* 0020BF62: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BF63: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BF64: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF70(void) {
    REGS_IN;
L_0020BF70:;
    /* 0020BF70: mov ecx, dword ptr [0x375000] */
    { ecx = (u32)(R32((u32)(0x375000u))); }
    /* 0020BF76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF78: je 0x20bf7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF7F; } }
    /* 0020BF7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BF7F:;
    /* 0020BF7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF80(void) {
    REGS_IN;
L_0020BF80:;
    /* 0020BF80: mov ecx, dword ptr [0x375010] */
    { ecx = (u32)(R32((u32)(0x375010u))); }
    /* 0020BF86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF88: je 0x20bf8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF8F; } }
    /* 0020BF8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BF8F:;
    /* 0020BF8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BF90(void) {
    REGS_IN;
L_0020BF90:;
    /* 0020BF90: mov ecx, dword ptr [0x375020] */
    { ecx = (u32)(R32((u32)(0x375020u))); }
    /* 0020BF96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BF98: je 0x20bf9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BF9F; } }
    /* 0020BF9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BF9F:;
    /* 0020BF9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BFA0(void) {
    REGS_IN;
L_0020BFA0:;
    /* 0020BFA0: mov ecx, dword ptr [0x375030] */
    { ecx = (u32)(R32((u32)(0x375030u))); }
    /* 0020BFA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BFA8: je 0x20bfaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BFAF; } }
    /* 0020BFAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BFAF:;
    /* 0020BFAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BFB0(void) {
    REGS_IN;
L_0020BFB0:;
    /* 0020BFB0: mov ecx, dword ptr [0x375040] */
    { ecx = (u32)(R32((u32)(0x375040u))); }
    /* 0020BFB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BFB8: je 0x20bfbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BFBF; } }
    /* 0020BFBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BFBF:;
    /* 0020BFBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BFC0(void) {
    REGS_IN;
L_0020BFC0:;
    /* 0020BFC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BFC1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BFC2: mov esi, 0x3750a0 */
    { esi = (u32)(0x3750A0u); }
    /* 0020BFC7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020BFCC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BFD0:;
    /* 0020BFD0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BFD3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BFD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BFD8: je 0x20bfdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BFDF; } }
    /* 0020BFDA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BFDFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BFDF:;
    /* 0020BFDF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BFE0: jne 0x20bfd0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BFD0; } }
    /* 0020BFE2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BFE3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BFE4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BFF0(void) {
    REGS_IN;
L_0020BFF0:;
    /* 0020BFF0: mov ecx, dword ptr [0x3750a0] */
    { ecx = (u32)(R32((u32)(0x3750A0u))); }
    /* 0020BFF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BFF8: je 0x20bfff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BFFF; } }
    /* 0020BFFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BFFF:;
    /* 0020BFFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C000(void) {
    REGS_IN;
L_0020C000:;
    /* 0020C000: mov ecx, dword ptr [0x3750b0] */
    { ecx = (u32)(R32((u32)(0x3750B0u))); }
    /* 0020C006: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C008: je 0x20c00f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C00F; } }
    /* 0020C00A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C00F:;
    /* 0020C00F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C010(void) {
    REGS_IN;
L_0020C010:;
    /* 0020C010: mov ecx, dword ptr [0x3750c0] */
    { ecx = (u32)(R32((u32)(0x3750C0u))); }
    /* 0020C016: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C018: je 0x20c01f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C01F; } }
    /* 0020C01A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C01F:;
    /* 0020C01F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C020(void) {
    REGS_IN;
L_0020C020:;
    /* 0020C020: mov ecx, dword ptr [0x3750d0] */
    { ecx = (u32)(R32((u32)(0x3750D0u))); }
    /* 0020C026: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C028: je 0x20c02f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C02F; } }
    /* 0020C02A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C02F:;
    /* 0020C02F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C030(void) {
    REGS_IN;
L_0020C030:;
    /* 0020C030: mov ecx, dword ptr [0x3750e0] */
    { ecx = (u32)(R32((u32)(0x3750E0u))); }
    /* 0020C036: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C038: je 0x20c03f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C03F; } }
    /* 0020C03A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C03F:;
    /* 0020C03F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C040(void) {
    REGS_IN;
L_0020C040:;
    /* 0020C040: mov ecx, dword ptr [0x3750f0] */
    { ecx = (u32)(R32((u32)(0x3750F0u))); }
    /* 0020C046: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C048: je 0x20c04f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C04F; } }
    /* 0020C04A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C04F:;
    /* 0020C04F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C050(void) {
    REGS_IN;
L_0020C050:;
    /* 0020C050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C051: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C052: mov esi, 0x375140 */
    { esi = (u32)(0x375140u); }
    /* 0020C057: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020C05C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C060:;
    /* 0020C060: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C063: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C066: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C068: je 0x20c06f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C06F; } }
    /* 0020C06A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C06Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C06F:;
    /* 0020C06F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C070: jne 0x20c060 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C060; } }
    /* 0020C072: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C073: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C074: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C080(void) {
    REGS_IN;
L_0020C080:;
    /* 0020C080: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C081: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C082: mov esi, 0x375180 */
    { esi = (u32)(0x375180u); }
    /* 0020C087: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020C08C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C090:;
    /* 0020C090: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C093: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C096: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C098: je 0x20c09f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C09F; } }
    /* 0020C09A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C09Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C09F:;
    /* 0020C09F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C0A0: jne 0x20c090 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C090; } }
    /* 0020C0A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C0A3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C0A4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C0B0(void) {
    REGS_IN;
L_0020C0B0:;
    /* 0020C0B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C0B1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C0B2: mov esi, 0x375210 */
    { esi = (u32)(0x375210u); }
    /* 0020C0B7: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020C0BC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C0C0:;
    /* 0020C0C0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C0C3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C0C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C0C8: je 0x20c0cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C0CF; } }
    /* 0020C0CA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C0CFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C0CF:;
    /* 0020C0CF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C0D0: jne 0x20c0c0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C0C0; } }
    /* 0020C0D2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C0D3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C0D4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C0E0(void) {
    REGS_IN;
L_0020C0E0:;
    /* 0020C0E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C0E1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C0E2: mov esi, 0x375250 */
    { esi = (u32)(0x375250u); }
    /* 0020C0E7: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020C0EC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C0F0:;
    /* 0020C0F0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C0F3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C0F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C0F8: je 0x20c0ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C0FF; } }
    /* 0020C0FA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C0FFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C0FF:;
    /* 0020C0FF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C100: jne 0x20c0f0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C0F0; } }
    /* 0020C102: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C103: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C104: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C110(void) {
    REGS_IN;
L_0020C110:;
    /* 0020C110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C111: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C112: mov esi, 0x375310 */
    { esi = (u32)(0x375310u); }
    /* 0020C117: mov edi, 0xc */
    { edi = (u32)(0xCu); }
    /* 0020C11C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C120:;
    /* 0020C120: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C123: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C126: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C128: je 0x20c12f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C12F; } }
    /* 0020C12A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C12Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C12F:;
    /* 0020C12F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C130: jne 0x20c120 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C120; } }
    /* 0020C132: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C133: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C134: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C140(void) {
    REGS_IN;
L_0020C140:;
    /* 0020C140: mov ecx, dword ptr [0x375310] */
    { ecx = (u32)(R32((u32)(0x375310u))); }
    /* 0020C146: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C148: je 0x20c14f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C14F; } }
    /* 0020C14A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C14F:;
    /* 0020C14F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C150(void) {
    REGS_IN;
L_0020C150:;
    /* 0020C150: mov ecx, dword ptr [0x375320] */
    { ecx = (u32)(R32((u32)(0x375320u))); }
    /* 0020C156: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C158: je 0x20c15f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C15F; } }
    /* 0020C15A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C15F:;
    /* 0020C15F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C160(void) {
    REGS_IN;
L_0020C160:;
    /* 0020C160: mov ecx, dword ptr [0x375330] */
    { ecx = (u32)(R32((u32)(0x375330u))); }
    /* 0020C166: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C168: je 0x20c16f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C16F; } }
    /* 0020C16A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C16F:;
    /* 0020C16F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C170(void) {
    REGS_IN;
L_0020C170:;
    /* 0020C170: mov ecx, dword ptr [0x375340] */
    { ecx = (u32)(R32((u32)(0x375340u))); }
    /* 0020C176: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C178: je 0x20c17f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C17F; } }
    /* 0020C17A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C17F:;
    /* 0020C17F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C180(void) {
    REGS_IN;
L_0020C180:;
    /* 0020C180: mov ecx, dword ptr [0x375350] */
    { ecx = (u32)(R32((u32)(0x375350u))); }
    /* 0020C186: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C188: je 0x20c18f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C18F; } }
    /* 0020C18A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C18F:;
    /* 0020C18F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C190(void) {
    REGS_IN;
L_0020C190:;
    /* 0020C190: mov ecx, dword ptr [0x375360] */
    { ecx = (u32)(R32((u32)(0x375360u))); }
    /* 0020C196: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C198: je 0x20c19f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C19F; } }
    /* 0020C19A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C19F:;
    /* 0020C19F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1A0(void) {
    REGS_IN;
L_0020C1A0:;
    /* 0020C1A0: mov ecx, dword ptr [0x375370] */
    { ecx = (u32)(R32((u32)(0x375370u))); }
    /* 0020C1A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1A8: je 0x20c1af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1AF; } }
    /* 0020C1AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1AF:;
    /* 0020C1AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1B0(void) {
    REGS_IN;
L_0020C1B0:;
    /* 0020C1B0: mov ecx, dword ptr [0x375380] */
    { ecx = (u32)(R32((u32)(0x375380u))); }
    /* 0020C1B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1B8: je 0x20c1bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1BF; } }
    /* 0020C1BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1BF:;
    /* 0020C1BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1C0(void) {
    REGS_IN;
L_0020C1C0:;
    /* 0020C1C0: mov ecx, dword ptr [0x375390] */
    { ecx = (u32)(R32((u32)(0x375390u))); }
    /* 0020C1C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1C8: je 0x20c1cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1CF; } }
    /* 0020C1CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1CF:;
    /* 0020C1CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1D0(void) {
    REGS_IN;
L_0020C1D0:;
    /* 0020C1D0: mov ecx, dword ptr [0x3753a0] */
    { ecx = (u32)(R32((u32)(0x3753A0u))); }
    /* 0020C1D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1D8: je 0x20c1df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1DF; } }
    /* 0020C1DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1DF:;
    /* 0020C1DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1E0(void) {
    REGS_IN;
L_0020C1E0:;
    /* 0020C1E0: mov ecx, dword ptr [0x3753b0] */
    { ecx = (u32)(R32((u32)(0x3753B0u))); }
    /* 0020C1E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1E8: je 0x20c1ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1EF; } }
    /* 0020C1EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1EF:;
    /* 0020C1EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C1F0(void) {
    REGS_IN;
L_0020C1F0:;
    /* 0020C1F0: mov ecx, dword ptr [0x3753c0] */
    { ecx = (u32)(R32((u32)(0x3753C0u))); }
    /* 0020C1F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C1F8: je 0x20c1ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C1FF; } }
    /* 0020C1FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C1FF:;
    /* 0020C1FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C200(void) {
    REGS_IN;
L_0020C200:;
    /* 0020C200: mov ecx, dword ptr [0x3753d0] */
    { ecx = (u32)(R32((u32)(0x3753D0u))); }
    /* 0020C206: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C208: je 0x20c20f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C20F; } }
    /* 0020C20A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C20F:;
    /* 0020C20F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C210(void) {
    REGS_IN;
L_0020C210:;
    /* 0020C210: mov ecx, dword ptr [0x3753e0] */
    { ecx = (u32)(R32((u32)(0x3753E0u))); }
    /* 0020C216: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C218: je 0x20c21f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C21F; } }
    /* 0020C21A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C21F:;
    /* 0020C21F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C21C(void) {
    REGS_IN;
L_0020C21C:;
    /* 0020C21C: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C21D: idiv edi */
    { s32 d = (s32)edi; if (!d) { SYNC_OUT; x86_int(0x20C21Du, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 0020C21F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C220(void) {
    REGS_IN;
L_0020C220:;
    /* 0020C220: mov ecx, dword ptr [0x3753f0] */
    { ecx = (u32)(R32((u32)(0x3753F0u))); }
    /* 0020C226: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C228: je 0x20c22f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C22F; } }
    /* 0020C22A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C22F:;
    /* 0020C22F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C230(void) {
    REGS_IN;
L_0020C230:;
    /* 0020C230: mov ecx, dword ptr [0x375400] */
    { ecx = (u32)(R32((u32)(0x375400u))); }
    /* 0020C236: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C238: je 0x20c23f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C23F; } }
    /* 0020C23A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C23F:;
    /* 0020C23F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C240(void) {
    REGS_IN;
L_0020C240:;
    /* 0020C240: mov ecx, dword ptr [0x375410] */
    { ecx = (u32)(R32((u32)(0x375410u))); }
    /* 0020C246: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C248: je 0x20c24f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C24F; } }
    /* 0020C24A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C24F:;
    /* 0020C24F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C250(void) {
    REGS_IN;
L_0020C250:;
    /* 0020C250: mov ecx, dword ptr [0x375420] */
    { ecx = (u32)(R32((u32)(0x375420u))); }
    /* 0020C256: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C258: je 0x20c25f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C25F; } }
    /* 0020C25A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C25F:;
    /* 0020C25F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C25D(void) {
    REGS_IN;
L_0020C25D:;
    /* 0020C25D: idiv edi */
    { s32 d = (s32)edi; if (!d) { SYNC_OUT; x86_int(0x20C25Du, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 0020C25F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C260(void) {
    REGS_IN;
L_0020C260:;
    /* 0020C260: mov ecx, dword ptr [0x375430] */
    { ecx = (u32)(R32((u32)(0x375430u))); }
    /* 0020C266: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C268: je 0x20c26f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C26F; } }
    /* 0020C26A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C26F:;
    /* 0020C26F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C270(void) {
    REGS_IN;
L_0020C270:;
    /* 0020C270: mov ecx, dword ptr [0x375440] */
    { ecx = (u32)(R32((u32)(0x375440u))); }
    /* 0020C276: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C278: je 0x20c27f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C27F; } }
    /* 0020C27A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C27F:;
    /* 0020C27F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C280(void) {
    REGS_IN;
L_0020C280:;
    /* 0020C280: mov ecx, dword ptr [0x375450] */
    { ecx = (u32)(R32((u32)(0x375450u))); }
    /* 0020C286: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C288: je 0x20c28f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C28F; } }
    /* 0020C28A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C28F:;
    /* 0020C28F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C290(void) {
    REGS_IN;
L_0020C290:;
    /* 0020C290: mov ecx, dword ptr [0x375460] */
    { ecx = (u32)(R32((u32)(0x375460u))); }
    /* 0020C296: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C298: je 0x20c29f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C29F; } }
    /* 0020C29A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C29F:;
    /* 0020C29F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2A0(void) {
    REGS_IN;
L_0020C2A0:;
    /* 0020C2A0: mov ecx, dword ptr [0x375470] */
    { ecx = (u32)(R32((u32)(0x375470u))); }
    /* 0020C2A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2A8: je 0x20c2af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2AF; } }
    /* 0020C2AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2AF:;
    /* 0020C2AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2B0(void) {
    REGS_IN;
L_0020C2B0:;
    /* 0020C2B0: mov ecx, dword ptr [0x375480] */
    { ecx = (u32)(R32((u32)(0x375480u))); }
    /* 0020C2B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2B8: je 0x20c2bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2BF; } }
    /* 0020C2BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2BF:;
    /* 0020C2BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2C0(void) {
    REGS_IN;
L_0020C2C0:;
    /* 0020C2C0: mov ecx, dword ptr [0x375490] */
    { ecx = (u32)(R32((u32)(0x375490u))); }
    /* 0020C2C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2C8: je 0x20c2cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2CF; } }
    /* 0020C2CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2CF:;
    /* 0020C2CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2C9(void) {
    REGS_IN;
L_0020C2C9:;
    /* 0020C2C9: add eax, 0xf74761e9 */
    { u32 a = eax, b = 0xF74761E9u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2CE: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    SYNC_OUT; f_0020C2D0(); return;
}

void f_0020C2D0(void) {
    REGS_IN;
L_0020C2D0:;
    /* 0020C2D0: mov ecx, dword ptr [0x3754a0] */
    { ecx = (u32)(R32((u32)(0x3754A0u))); }
    /* 0020C2D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2D8: je 0x20c2df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2DF; } }
    /* 0020C2DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2DF:;
    /* 0020C2DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2E0(void) {
    REGS_IN;
L_0020C2E0:;
    /* 0020C2E0: mov ecx, dword ptr [0x3754b0] */
    { ecx = (u32)(R32((u32)(0x3754B0u))); }
    /* 0020C2E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2E8: je 0x20c2ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2EF; } }
    /* 0020C2EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2EF:;
    /* 0020C2EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C2F0(void) {
    REGS_IN;
L_0020C2F0:;
    /* 0020C2F0: mov ecx, dword ptr [0x3754c0] */
    { ecx = (u32)(R32((u32)(0x3754C0u))); }
    /* 0020C2F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C2F8: je 0x20c2ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C2FF; } }
    /* 0020C2FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C2FF:;
    /* 0020C2FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C300(void) {
    REGS_IN;
L_0020C300:;
    /* 0020C300: mov ecx, dword ptr [0x3754d0] */
    { ecx = (u32)(R32((u32)(0x3754D0u))); }
    /* 0020C306: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C308: je 0x20c30f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C30F; } }
    /* 0020C30A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C30F:;
    /* 0020C30F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C310(void) {
    REGS_IN;
L_0020C310:;
    /* 0020C310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C311: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C312: mov esi, 0x375520 */
    { esi = (u32)(0x375520u); }
    /* 0020C317: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020C31C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C320:;
    /* 0020C320: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C323: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C326: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C328: je 0x20c32f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C32F; } }
    /* 0020C32A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C32Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C32F:;
    /* 0020C32F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C330: jne 0x20c320 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C320; } }
    /* 0020C332: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C333: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C334: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C340(void) {
    REGS_IN;
L_0020C340:;
    /* 0020C340: mov ecx, dword ptr [0x375520] */
    { ecx = (u32)(R32((u32)(0x375520u))); }
    /* 0020C346: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C348: je 0x20c34f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C34F; } }
    /* 0020C34A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C34F:;
    /* 0020C34F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C350(void) {
    REGS_IN;
L_0020C350:;
    /* 0020C350: mov ecx, dword ptr [0x375530] */
    { ecx = (u32)(R32((u32)(0x375530u))); }
    /* 0020C356: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C358: je 0x20c35f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C35F; } }
    /* 0020C35A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C35F:;
    /* 0020C35F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C360(void) {
    REGS_IN;
L_0020C360:;
    /* 0020C360: mov ecx, dword ptr [0x375540] */
    { ecx = (u32)(R32((u32)(0x375540u))); }
    /* 0020C366: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C368: je 0x20c36f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C36F; } }
    /* 0020C36A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C36F:;
    /* 0020C36F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C370(void) {
    REGS_IN;
L_0020C370:;
    /* 0020C370: mov ecx, dword ptr [0x375550] */
    { ecx = (u32)(R32((u32)(0x375550u))); }
    /* 0020C376: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C378: je 0x20c37f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C37F; } }
    /* 0020C37A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C37F:;
    /* 0020C37F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C380(void) {
    REGS_IN;
L_0020C380:;
    /* 0020C380: mov ecx, dword ptr [0x375560] */
    { ecx = (u32)(R32((u32)(0x375560u))); }
    /* 0020C386: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C388: je 0x20c38f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C38F; } }
    /* 0020C38A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C38F:;
    /* 0020C38F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C390(void) {
    REGS_IN;
L_0020C390:;
    /* 0020C390: mov ecx, dword ptr [0x375570] */
    { ecx = (u32)(R32((u32)(0x375570u))); }
    /* 0020C396: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C398: je 0x20c39f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C39F; } }
    /* 0020C39A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C39F:;
    /* 0020C39F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3A0(void) {
    REGS_IN;
L_0020C3A0:;
    /* 0020C3A0: mov ecx, dword ptr [0x375580] */
    { ecx = (u32)(R32((u32)(0x375580u))); }
    /* 0020C3A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3A8: je 0x20c3af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3AF; } }
    /* 0020C3AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3AF:;
    /* 0020C3AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3B0(void) {
    REGS_IN;
L_0020C3B0:;
    /* 0020C3B0: mov ecx, dword ptr [0x375590] */
    { ecx = (u32)(R32((u32)(0x375590u))); }
    /* 0020C3B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3B8: je 0x20c3bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3BF; } }
    /* 0020C3BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3BF:;
    /* 0020C3BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3C0(void) {
    REGS_IN;
L_0020C3C0:;
    /* 0020C3C0: mov ecx, dword ptr [0x3755a0] */
    { ecx = (u32)(R32((u32)(0x3755A0u))); }
    /* 0020C3C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3C8: je 0x20c3cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3CF; } }
    /* 0020C3CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3CF:;
    /* 0020C3CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3D0(void) {
    REGS_IN;
L_0020C3D0:;
    /* 0020C3D0: mov ecx, dword ptr [0x3755b0] */
    { ecx = (u32)(R32((u32)(0x3755B0u))); }
    /* 0020C3D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3D8: je 0x20c3df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3DF; } }
    /* 0020C3DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3DF:;
    /* 0020C3DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3E0(void) {
    REGS_IN;
L_0020C3E0:;
    /* 0020C3E0: mov ecx, dword ptr [0x3755c0] */
    { ecx = (u32)(R32((u32)(0x3755C0u))); }
    /* 0020C3E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3E8: je 0x20c3ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3EF; } }
    /* 0020C3EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3EF:;
    /* 0020C3EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C3F0(void) {
    REGS_IN;
L_0020C3F0:;
    /* 0020C3F0: mov ecx, dword ptr [0x3755d0] */
    { ecx = (u32)(R32((u32)(0x3755D0u))); }
    /* 0020C3F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C3F8: je 0x20c3ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C3FF; } }
    /* 0020C3FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C3FF:;
    /* 0020C3FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C400(void) {
    REGS_IN;
L_0020C400:;
    /* 0020C400: mov ecx, dword ptr [0x3755e0] */
    { ecx = (u32)(R32((u32)(0x3755E0u))); }
    /* 0020C406: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C408: je 0x20c40f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C40F; } }
    /* 0020C40A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C40F:;
    /* 0020C40F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C410(void) {
    REGS_IN;
L_0020C410:;
    /* 0020C410: mov ecx, dword ptr [0x3755f0] */
    { ecx = (u32)(R32((u32)(0x3755F0u))); }
    /* 0020C416: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C418: je 0x20c41f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C41F; } }
    /* 0020C41A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C41F:;
    /* 0020C41F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C420(void) {
    REGS_IN;
L_0020C420:;
    /* 0020C420: mov ecx, dword ptr [0x375600] */
    { ecx = (u32)(R32((u32)(0x375600u))); }
    /* 0020C426: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C428: je 0x20c42f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C42F; } }
    /* 0020C42A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C42F:;
    /* 0020C42F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C430(void) {
    REGS_IN;
L_0020C430:;
    /* 0020C430: mov ecx, dword ptr [0x375610] */
    { ecx = (u32)(R32((u32)(0x375610u))); }
    /* 0020C436: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C438: je 0x20c43f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C43F; } }
    /* 0020C43A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C43F:;
    /* 0020C43F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C440(void) {
    REGS_IN;
L_0020C440:;
    /* 0020C440: mov ecx, dword ptr [0x375620] */
    { ecx = (u32)(R32((u32)(0x375620u))); }
    /* 0020C446: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C448: je 0x20c44f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C44F; } }
    /* 0020C44A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C44F:;
    /* 0020C44F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C450(void) {
    REGS_IN;
L_0020C450:;
    /* 0020C450: mov ecx, dword ptr [0x375630] */
    { ecx = (u32)(R32((u32)(0x375630u))); }
    /* 0020C456: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C458: je 0x20c45f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C45F; } }
    /* 0020C45A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C45F:;
    /* 0020C45F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C460(void) {
    REGS_IN;
L_0020C460:;
    /* 0020C460: mov ecx, dword ptr [0x375640] */
    { ecx = (u32)(R32((u32)(0x375640u))); }
    /* 0020C466: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C468: je 0x20c46f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C46F; } }
    /* 0020C46A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C46F:;
    /* 0020C46F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C470(void) {
    REGS_IN;
L_0020C470:;
    /* 0020C470: mov ecx, dword ptr [0x375650] */
    { ecx = (u32)(R32((u32)(0x375650u))); }
    /* 0020C476: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C478: je 0x20c47f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C47F; } }
    /* 0020C47A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C47F:;
    /* 0020C47F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C480(void) {
    REGS_IN;
L_0020C480:;
    /* 0020C480: mov ecx, dword ptr [0x375660] */
    { ecx = (u32)(R32((u32)(0x375660u))); }
    /* 0020C486: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C488: je 0x20c48f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C48F; } }
    /* 0020C48A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C48F:;
    /* 0020C48F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C490(void) {
    REGS_IN;
L_0020C490:;
    /* 0020C490: mov ecx, dword ptr [0x375670] */
    { ecx = (u32)(R32((u32)(0x375670u))); }
    /* 0020C496: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C498: je 0x20c49f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C49F; } }
    /* 0020C49A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C49F:;
    /* 0020C49F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C4A0(void) {
    REGS_IN;
L_0020C4A0:;
    /* 0020C4A0: mov ecx, dword ptr [0x375680] */
    { ecx = (u32)(R32((u32)(0x375680u))); }
    /* 0020C4A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C4A8: je 0x20c4af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C4AF; } }
    /* 0020C4AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C4AF:;
    /* 0020C4AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C4B0(void) {
    REGS_IN;
L_0020C4B0:;
    /* 0020C4B0: mov ecx, dword ptr [0x375690] */
    { ecx = (u32)(R32((u32)(0x375690u))); }
    /* 0020C4B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C4B8: je 0x20c4bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C4BF; } }
    /* 0020C4BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C4BF:;
    /* 0020C4BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C4C0(void) {
    REGS_IN;
L_0020C4C0:;
    /* 0020C4C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C4C1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C4C2: mov esi, 0x375740 */
    { esi = (u32)(0x375740u); }
    /* 0020C4C7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020C4CC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C4D0:;
    /* 0020C4D0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C4D3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C4D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C4D8: je 0x20c4df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C4DF; } }
    /* 0020C4DA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C4DFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C4DF:;
    /* 0020C4DF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C4E0: jne 0x20c4d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C4D0; } }
    /* 0020C4E2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C4E3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C4E4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C4F0(void) {
    REGS_IN;
L_0020C4F0:;
    /* 0020C4F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C4F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C4F2: mov esi, 0x3757d0 */
    { esi = (u32)(0x3757D0u); }
    /* 0020C4F7: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020C4FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C500:;
    /* 0020C500: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C503: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C506: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C508: je 0x20c50f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C50F; } }
    /* 0020C50A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C50Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C50F:;
    /* 0020C50F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C510: jne 0x20c500 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C500; } }
    /* 0020C512: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C513: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C514: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C520(void) {
    REGS_IN;
L_0020C520:;
    /* 0020C520: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C521: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C522: mov esi, 0x375820 */
    { esi = (u32)(0x375820u); }
    /* 0020C527: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020C52C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C530:;
    /* 0020C530: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C533: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C536: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C538: je 0x20c53f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C53F; } }
    /* 0020C53A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C53Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C53F:;
    /* 0020C53F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C540: jne 0x20c530 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C530; } }
    /* 0020C542: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C543: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C544: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C550(void) {
    REGS_IN;
L_0020C550:;
    /* 0020C550: mov ecx, dword ptr [0x375820] */
    { ecx = (u32)(R32((u32)(0x375820u))); }
    /* 0020C556: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C558: je 0x20c55f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C55F; } }
    /* 0020C55A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C55F:;
    /* 0020C55F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C560(void) {
    REGS_IN;
L_0020C560:;
    /* 0020C560: mov ecx, dword ptr [0x375830] */
    { ecx = (u32)(R32((u32)(0x375830u))); }
    /* 0020C566: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C568: je 0x20c56f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C56F; } }
    /* 0020C56A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C56F:;
    /* 0020C56F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C570(void) {
    REGS_IN;
L_0020C570:;
    /* 0020C570: mov ecx, dword ptr [0x375840] */
    { ecx = (u32)(R32((u32)(0x375840u))); }
    /* 0020C576: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C578: je 0x20c57f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C57F; } }
    /* 0020C57A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C57F:;
    /* 0020C57F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C580(void) {
    REGS_IN;
L_0020C580:;
    /* 0020C580: mov ecx, dword ptr [0x375850] */
    { ecx = (u32)(R32((u32)(0x375850u))); }
    /* 0020C586: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C588: je 0x20c58f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C58F; } }
    /* 0020C58A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C58F:;
    /* 0020C58F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C590(void) {
    REGS_IN;
L_0020C590:;
    /* 0020C590: mov ecx, dword ptr [0x375860] */
    { ecx = (u32)(R32((u32)(0x375860u))); }
    /* 0020C596: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C598: je 0x20c59f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C59F; } }
    /* 0020C59A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C59F:;
    /* 0020C59F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C5A0(void) {
    REGS_IN;
L_0020C5A0:;
    /* 0020C5A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C5A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C5A2: mov esi, 0x375900 */
    { esi = (u32)(0x375900u); }
    /* 0020C5A7: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020C5AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C5B0:;
    /* 0020C5B0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C5B3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C5B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C5B8: je 0x20c5bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C5BF; } }
    /* 0020C5BA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C5BFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C5BF:;
    /* 0020C5BF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C5C0: jne 0x20c5b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C5B0; } }
    /* 0020C5C2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C5C3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C5C4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C5D0(void) {
    REGS_IN;
L_0020C5D0:;
    /* 0020C5D0: mov ecx, dword ptr [0x375900] */
    { ecx = (u32)(R32((u32)(0x375900u))); }
    /* 0020C5D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C5D8: je 0x20c5df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C5DF; } }
    /* 0020C5DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C5DF:;
    /* 0020C5DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C5E0(void) {
    REGS_IN;
L_0020C5E0:;
    /* 0020C5E0: mov ecx, dword ptr [0x375910] */
    { ecx = (u32)(R32((u32)(0x375910u))); }
    /* 0020C5E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C5E8: je 0x20c5ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C5EF; } }
    /* 0020C5EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C5EF:;
    /* 0020C5EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C5F0(void) {
    REGS_IN;
L_0020C5F0:;
    /* 0020C5F0: mov ecx, dword ptr [0x375920] */
    { ecx = (u32)(R32((u32)(0x375920u))); }
    /* 0020C5F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C5F8: je 0x20c5ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C5FF; } }
    /* 0020C5FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C5FF:;
    /* 0020C5FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C600(void) {
    REGS_IN;
L_0020C600:;
    /* 0020C600: mov ecx, dword ptr [0x375930] */
    { ecx = (u32)(R32((u32)(0x375930u))); }
    /* 0020C606: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C608: je 0x20c60f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C60F; } }
    /* 0020C60A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C60F:;
    /* 0020C60F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C610(void) {
    REGS_IN;
L_0020C610:;
    /* 0020C610: mov ecx, dword ptr [0x375940] */
    { ecx = (u32)(R32((u32)(0x375940u))); }
    /* 0020C616: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C618: je 0x20c61f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C61F; } }
    /* 0020C61A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C61F:;
    /* 0020C61F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C620(void) {
    REGS_IN;
L_0020C620:;
    /* 0020C620: mov ecx, dword ptr [0x375950] */
    { ecx = (u32)(R32((u32)(0x375950u))); }
    /* 0020C626: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C628: je 0x20c62f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C62F; } }
    /* 0020C62A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C62F:;
    /* 0020C62F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C630(void) {
    REGS_IN;
L_0020C630:;
    /* 0020C630: mov ecx, dword ptr [0x375960] */
    { ecx = (u32)(R32((u32)(0x375960u))); }
    /* 0020C636: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C638: je 0x20c63f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C63F; } }
    /* 0020C63A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C63F:;
    /* 0020C63F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C640(void) {
    REGS_IN;
L_0020C640:;
    /* 0020C640: mov ecx, dword ptr [0x375970] */
    { ecx = (u32)(R32((u32)(0x375970u))); }
    /* 0020C646: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C648: je 0x20c64f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C64F; } }
    /* 0020C64A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C64F:;
    /* 0020C64F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C650(void) {
    REGS_IN;
L_0020C650:;
    /* 0020C650: mov ecx, dword ptr [0x375980] */
    { ecx = (u32)(R32((u32)(0x375980u))); }
    /* 0020C656: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C658: je 0x20c65f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C65F; } }
    /* 0020C65A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C65F:;
    /* 0020C65F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C660(void) {
    REGS_IN;
L_0020C660:;
    /* 0020C660: mov ecx, dword ptr [0x375990] */
    { ecx = (u32)(R32((u32)(0x375990u))); }
    /* 0020C666: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C668: je 0x20c66f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C66F; } }
    /* 0020C66A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C66F:;
    /* 0020C66F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C670(void) {
    REGS_IN;
L_0020C670:;
    /* 0020C670: mov ecx, dword ptr [0x3759a0] */
    { ecx = (u32)(R32((u32)(0x3759A0u))); }
    /* 0020C676: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C678: je 0x20c67f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C67F; } }
    /* 0020C67A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C67F:;
    /* 0020C67F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C680(void) {
    REGS_IN;
L_0020C680:;
    /* 0020C680: mov ecx, dword ptr [0x3759b0] */
    { ecx = (u32)(R32((u32)(0x3759B0u))); }
    /* 0020C686: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C688: je 0x20c68f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C68F; } }
    /* 0020C68A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C68F:;
    /* 0020C68F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C690(void) {
    REGS_IN;
L_0020C690:;
    /* 0020C690: mov ecx, dword ptr [0x3759c0] */
    { ecx = (u32)(R32((u32)(0x3759C0u))); }
    /* 0020C696: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C698: je 0x20c69f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C69F; } }
    /* 0020C69A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C69F:;
    /* 0020C69F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6A0(void) {
    REGS_IN;
L_0020C6A0:;
    /* 0020C6A0: mov ecx, dword ptr [0x3759d0] */
    { ecx = (u32)(R32((u32)(0x3759D0u))); }
    /* 0020C6A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6A8: je 0x20c6af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6AF; } }
    /* 0020C6AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6AF:;
    /* 0020C6AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6B0(void) {
    REGS_IN;
L_0020C6B0:;
    /* 0020C6B0: mov ecx, dword ptr [0x3759e0] */
    { ecx = (u32)(R32((u32)(0x3759E0u))); }
    /* 0020C6B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6B8: je 0x20c6bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6BF; } }
    /* 0020C6BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6BF:;
    /* 0020C6BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6C0(void) {
    REGS_IN;
L_0020C6C0:;
    /* 0020C6C0: mov ecx, dword ptr [0x3759f0] */
    { ecx = (u32)(R32((u32)(0x3759F0u))); }
    /* 0020C6C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6C8: je 0x20c6cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6CF; } }
    /* 0020C6CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6CF:;
    /* 0020C6CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6D0(void) {
    REGS_IN;
L_0020C6D0:;
    /* 0020C6D0: mov ecx, dword ptr [0x375a00] */
    { ecx = (u32)(R32((u32)(0x375A00u))); }
    /* 0020C6D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6D8: je 0x20c6df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6DF; } }
    /* 0020C6DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6DF:;
    /* 0020C6DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6E0(void) {
    REGS_IN;
L_0020C6E0:;
    /* 0020C6E0: mov ecx, dword ptr [0x375a10] */
    { ecx = (u32)(R32((u32)(0x375A10u))); }
    /* 0020C6E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6E8: je 0x20c6ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6EF; } }
    /* 0020C6EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6EF:;
    /* 0020C6EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C6F0(void) {
    REGS_IN;
L_0020C6F0:;
    /* 0020C6F0: mov ecx, dword ptr [0x375a20] */
    { ecx = (u32)(R32((u32)(0x375A20u))); }
    /* 0020C6F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C6F8: je 0x20c6ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C6FF; } }
    /* 0020C6FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C6FF:;
    /* 0020C6FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C700(void) {
    REGS_IN;
L_0020C700:;
    /* 0020C700: mov ecx, dword ptr [0x375a30] */
    { ecx = (u32)(R32((u32)(0x375A30u))); }
    /* 0020C706: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C708: je 0x20c70f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C70F; } }
    /* 0020C70A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C70F:;
    /* 0020C70F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C710(void) {
    REGS_IN;
L_0020C710:;
    /* 0020C710: mov ecx, dword ptr [0x375a40] */
    { ecx = (u32)(R32((u32)(0x375A40u))); }
    /* 0020C716: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C718: je 0x20c71f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C71F; } }
    /* 0020C71A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C71F:;
    /* 0020C71F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C720(void) {
    REGS_IN;
L_0020C720:;
    /* 0020C720: mov ecx, dword ptr [0x375a50] */
    { ecx = (u32)(R32((u32)(0x375A50u))); }
    /* 0020C726: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C728: je 0x20c72f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C72F; } }
    /* 0020C72A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C72F:;
    /* 0020C72F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C730(void) {
    REGS_IN;
L_0020C730:;
    /* 0020C730: mov ecx, dword ptr [0x375a60] */
    { ecx = (u32)(R32((u32)(0x375A60u))); }
    /* 0020C736: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C738: je 0x20c73f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C73F; } }
    /* 0020C73A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C73F:;
    /* 0020C73F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C740(void) {
    REGS_IN;
L_0020C740:;
    /* 0020C740: mov ecx, dword ptr [0x375a70] */
    { ecx = (u32)(R32((u32)(0x375A70u))); }
    /* 0020C746: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C748: je 0x20c74f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C74F; } }
    /* 0020C74A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C74F:;
    /* 0020C74F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C750(void) {
    REGS_IN;
L_0020C750:;
    /* 0020C750: mov ecx, dword ptr [0x375a80] */
    { ecx = (u32)(R32((u32)(0x375A80u))); }
    /* 0020C756: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C758: je 0x20c75f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C75F; } }
    /* 0020C75A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C75F:;
    /* 0020C75F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C760(void) {
    REGS_IN;
L_0020C760:;
    /* 0020C760: mov ecx, dword ptr [0x375a90] */
    { ecx = (u32)(R32((u32)(0x375A90u))); }
    /* 0020C766: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C768: je 0x20c76f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C76F; } }
    /* 0020C76A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C76F:;
    /* 0020C76F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C770(void) {
    REGS_IN;
L_0020C770:;
    /* 0020C770: mov ecx, dword ptr [0x375aa0] */
    { ecx = (u32)(R32((u32)(0x375AA0u))); }
    /* 0020C776: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C778: je 0x20c77f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C77F; } }
    /* 0020C77A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C77F:;
    /* 0020C77F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C780(void) {
    REGS_IN;
L_0020C780:;
    /* 0020C780: mov ecx, dword ptr [0x375ab0] */
    { ecx = (u32)(R32((u32)(0x375AB0u))); }
    /* 0020C786: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C788: je 0x20c78f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C78F; } }
    /* 0020C78A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C78F:;
    /* 0020C78F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C790(void) {
    REGS_IN;
L_0020C790:;
    /* 0020C790: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020C791: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020C792: mov esi, 0x375b60 */
    { esi = (u32)(0x375B60u); }
    /* 0020C797: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020C79C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020C7A0:;
    /* 0020C7A0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020C7A3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7A8: je 0x20c7af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C7AF; } }
    /* 0020C7AA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20C7AFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020C7AF:;
    /* 0020C7AF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020C7B0: jne 0x20c7a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020C7A0; } }
    /* 0020C7B2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020C7B3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020C7B4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C7C0(void) {
    REGS_IN;
L_0020C7C0:;
    /* 0020C7C0: mov ecx, dword ptr [0x375b60] */
    { ecx = (u32)(R32((u32)(0x375B60u))); }
    /* 0020C7C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7C8: je 0x20c7cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C7CF; } }
    /* 0020C7CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C7CF:;
    /* 0020C7CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C7D0(void) {
    REGS_IN;
L_0020C7D0:;
    /* 0020C7D0: mov ecx, dword ptr [0x375b70] */
    { ecx = (u32)(R32((u32)(0x375B70u))); }
    /* 0020C7D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7D8: je 0x20c7df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C7DF; } }
    /* 0020C7DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C7DF:;
    /* 0020C7DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C7E0(void) {
    REGS_IN;
L_0020C7E0:;
    /* 0020C7E0: mov ecx, dword ptr [0x375b80] */
    { ecx = (u32)(R32((u32)(0x375B80u))); }
    /* 0020C7E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7E8: je 0x20c7ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C7EF; } }
    /* 0020C7EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C7EF:;
    /* 0020C7EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C7F0(void) {
    REGS_IN;
L_0020C7F0:;
    /* 0020C7F0: mov ecx, dword ptr [0x375b90] */
    { ecx = (u32)(R32((u32)(0x375B90u))); }
    /* 0020C7F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C7F8: je 0x20c7ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C7FF; } }
    /* 0020C7FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C7FF:;
    /* 0020C7FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C800(void) {
    REGS_IN;
L_0020C800:;
    /* 0020C800: mov ecx, dword ptr [0x375ba0] */
    { ecx = (u32)(R32((u32)(0x375BA0u))); }
    /* 0020C806: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C808: je 0x20c80f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C80F; } }
    /* 0020C80A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C80F:;
    /* 0020C80F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C810(void) {
    REGS_IN;
L_0020C810:;
    /* 0020C810: mov ecx, dword ptr [0x375bb0] */
    { ecx = (u32)(R32((u32)(0x375BB0u))); }
    /* 0020C816: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C818: je 0x20c81f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C81F; } }
    /* 0020C81A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C81F:;
    /* 0020C81F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C820(void) {
    REGS_IN;
L_0020C820:;
    /* 0020C820: mov ecx, dword ptr [0x375bc0] */
    { ecx = (u32)(R32((u32)(0x375BC0u))); }
    /* 0020C826: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C828: je 0x20c82f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C82F; } }
    /* 0020C82A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C82F:;
    /* 0020C82F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C830(void) {
    REGS_IN;
L_0020C830:;
    /* 0020C830: mov ecx, dword ptr [0x375bd0] */
    { ecx = (u32)(R32((u32)(0x375BD0u))); }
    /* 0020C836: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C838: je 0x20c83f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C83F; } }
    /* 0020C83A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C83F:;
    /* 0020C83F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C840(void) {
    REGS_IN;
L_0020C840:;
    /* 0020C840: mov ecx, dword ptr [0x375be0] */
    { ecx = (u32)(R32((u32)(0x375BE0u))); }
    /* 0020C846: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C848: je 0x20c84f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C84F; } }
    /* 0020C84A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C84F:;
    /* 0020C84F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C850(void) {
    REGS_IN;
L_0020C850:;
    /* 0020C850: mov ecx, dword ptr [0x375bf0] */
    { ecx = (u32)(R32((u32)(0x375BF0u))); }
    /* 0020C856: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C858: je 0x20c85f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C85F; } }
    /* 0020C85A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C85F:;
    /* 0020C85F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C860(void) {
    REGS_IN;
L_0020C860:;
    /* 0020C860: mov ecx, dword ptr [0x375c00] */
    { ecx = (u32)(R32((u32)(0x375C00u))); }
    /* 0020C866: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C868: je 0x20c86f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C86F; } }
    /* 0020C86A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C86F:;
    /* 0020C86F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C870(void) {
    REGS_IN;
L_0020C870:;
    /* 0020C870: mov ecx, dword ptr [0x375c10] */
    { ecx = (u32)(R32((u32)(0x375C10u))); }
    /* 0020C876: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C878: je 0x20c87f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C87F; } }
    /* 0020C87A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C87F:;
    /* 0020C87F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C880(void) {
    REGS_IN;
L_0020C880:;
    /* 0020C880: mov ecx, dword ptr [0x375c20] */
    { ecx = (u32)(R32((u32)(0x375C20u))); }
    /* 0020C886: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C888: je 0x20c88f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C88F; } }
    /* 0020C88A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C88F:;
    /* 0020C88F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C890(void) {
    REGS_IN;
L_0020C890:;
    /* 0020C890: mov ecx, dword ptr [0x375c30] */
    { ecx = (u32)(R32((u32)(0x375C30u))); }
    /* 0020C896: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C898: je 0x20c89f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C89F; } }
    /* 0020C89A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C89F:;
    /* 0020C89F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8A0(void) {
    REGS_IN;
L_0020C8A0:;
    /* 0020C8A0: mov ecx, dword ptr [0x375c40] */
    { ecx = (u32)(R32((u32)(0x375C40u))); }
    /* 0020C8A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8A8: je 0x20c8af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8AF; } }
    /* 0020C8AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8AF:;
    /* 0020C8AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8B0(void) {
    REGS_IN;
L_0020C8B0:;
    /* 0020C8B0: mov ecx, dword ptr [0x375c50] */
    { ecx = (u32)(R32((u32)(0x375C50u))); }
    /* 0020C8B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8B8: je 0x20c8bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8BF; } }
    /* 0020C8BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8BF:;
    /* 0020C8BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8C0(void) {
    REGS_IN;
L_0020C8C0:;
    /* 0020C8C0: mov ecx, dword ptr [0x375c60] */
    { ecx = (u32)(R32((u32)(0x375C60u))); }
    /* 0020C8C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8C8: je 0x20c8cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8CF; } }
    /* 0020C8CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8CF:;
    /* 0020C8CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8D0(void) {
    REGS_IN;
L_0020C8D0:;
    /* 0020C8D0: mov ecx, dword ptr [0x375c70] */
    { ecx = (u32)(R32((u32)(0x375C70u))); }
    /* 0020C8D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8D8: je 0x20c8df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8DF; } }
    /* 0020C8DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8DF:;
    /* 0020C8DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8E0(void) {
    REGS_IN;
L_0020C8E0:;
    /* 0020C8E0: mov ecx, dword ptr [0x375c80] */
    { ecx = (u32)(R32((u32)(0x375C80u))); }
    /* 0020C8E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8E8: je 0x20c8ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8EF; } }
    /* 0020C8EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8EF:;
    /* 0020C8EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C8F0(void) {
    REGS_IN;
L_0020C8F0:;
    /* 0020C8F0: mov ecx, dword ptr [0x375c90] */
    { ecx = (u32)(R32((u32)(0x375C90u))); }
    /* 0020C8F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C8F8: je 0x20c8ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C8FF; } }
    /* 0020C8FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C8FF:;
    /* 0020C8FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C900(void) {
    REGS_IN;
L_0020C900:;
    /* 0020C900: mov ecx, dword ptr [0x375ca0] */
    { ecx = (u32)(R32((u32)(0x375CA0u))); }
    /* 0020C906: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C908: je 0x20c90f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C90F; } }
    /* 0020C90A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C90F:;
    /* 0020C90F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C910(void) {
    REGS_IN;
L_0020C910:;
    /* 0020C910: mov ecx, dword ptr [0x375cb0] */
    { ecx = (u32)(R32((u32)(0x375CB0u))); }
    /* 0020C916: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C918: je 0x20c91f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C91F; } }
    /* 0020C91A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C91F:;
    /* 0020C91F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C920(void) {
    REGS_IN;
L_0020C920:;
    /* 0020C920: mov ecx, dword ptr [0x375cc0] */
    { ecx = (u32)(R32((u32)(0x375CC0u))); }
    /* 0020C926: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C928: je 0x20c92f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C92F; } }
    /* 0020C92A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C92F:;
    /* 0020C92F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C930(void) {
    REGS_IN;
L_0020C930:;
    /* 0020C930: mov ecx, dword ptr [0x375cd0] */
    { ecx = (u32)(R32((u32)(0x375CD0u))); }
    /* 0020C936: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C938: je 0x20c93f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C93F; } }
    /* 0020C93A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C93F:;
    /* 0020C93F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C940(void) {
    REGS_IN;
L_0020C940:;
    /* 0020C940: mov ecx, dword ptr [0x375ce0] */
    { ecx = (u32)(R32((u32)(0x375CE0u))); }
    /* 0020C946: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C948: je 0x20c94f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C94F; } }
    /* 0020C94A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C94F:;
    /* 0020C94F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C950(void) {
    REGS_IN;
L_0020C950:;
    /* 0020C950: mov ecx, dword ptr [0x375cf0] */
    { ecx = (u32)(R32((u32)(0x375CF0u))); }
    /* 0020C956: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C958: je 0x20c95f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C95F; } }
    /* 0020C95A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C95F:;
    /* 0020C95F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C960(void) {
    REGS_IN;
L_0020C960:;
    /* 0020C960: mov ecx, dword ptr [0x375d00] */
    { ecx = (u32)(R32((u32)(0x375D00u))); }
    /* 0020C966: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C968: je 0x20c96f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C96F; } }
    /* 0020C96A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C96F:;
    /* 0020C96F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C970(void) {
    REGS_IN;
L_0020C970:;
    /* 0020C970: mov ecx, dword ptr [0x375d10] */
    { ecx = (u32)(R32((u32)(0x375D10u))); }
    /* 0020C976: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C978: je 0x20c97f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C97F; } }
    /* 0020C97A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C97F:;
    /* 0020C97F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C980(void) {
    REGS_IN;
L_0020C980:;
    /* 0020C980: mov ecx, dword ptr [0x375d20] */
    { ecx = (u32)(R32((u32)(0x375D20u))); }
    /* 0020C986: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C988: je 0x20c98f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C98F; } }
    /* 0020C98A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C98F:;
    /* 0020C98F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C990(void) {
    REGS_IN;
L_0020C990:;
    /* 0020C990: mov ecx, dword ptr [0x375d30] */
    { ecx = (u32)(R32((u32)(0x375D30u))); }
    /* 0020C996: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C998: je 0x20c99f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C99F; } }
    /* 0020C99A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C99F:;
    /* 0020C99F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9A0(void) {
    REGS_IN;
L_0020C9A0:;
    /* 0020C9A0: mov ecx, dword ptr [0x375d40] */
    { ecx = (u32)(R32((u32)(0x375D40u))); }
    /* 0020C9A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9A8: je 0x20c9af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9AF; } }
    /* 0020C9AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9AF:;
    /* 0020C9AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9B0(void) {
    REGS_IN;
L_0020C9B0:;
    /* 0020C9B0: mov ecx, dword ptr [0x375d50] */
    { ecx = (u32)(R32((u32)(0x375D50u))); }
    /* 0020C9B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9B8: je 0x20c9bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9BF; } }
    /* 0020C9BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9BF:;
    /* 0020C9BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9C0(void) {
    REGS_IN;
L_0020C9C0:;
    /* 0020C9C0: mov ecx, dword ptr [0x375d60] */
    { ecx = (u32)(R32((u32)(0x375D60u))); }
    /* 0020C9C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9C8: je 0x20c9cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9CF; } }
    /* 0020C9CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9CF:;
    /* 0020C9CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9D0(void) {
    REGS_IN;
L_0020C9D0:;
    /* 0020C9D0: mov ecx, dword ptr [0x375d70] */
    { ecx = (u32)(R32((u32)(0x375D70u))); }
    /* 0020C9D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9D8: je 0x20c9df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9DF; } }
    /* 0020C9DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9DF:;
    /* 0020C9DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9E0(void) {
    REGS_IN;
L_0020C9E0:;
    /* 0020C9E0: mov ecx, dword ptr [0x375d80] */
    { ecx = (u32)(R32((u32)(0x375D80u))); }
    /* 0020C9E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9E8: je 0x20c9ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9EF; } }
    /* 0020C9EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9EF:;
    /* 0020C9EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020C9F0(void) {
    REGS_IN;
L_0020C9F0:;
    /* 0020C9F0: mov ecx, dword ptr [0x375d90] */
    { ecx = (u32)(R32((u32)(0x375D90u))); }
    /* 0020C9F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020C9F8: je 0x20c9ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020C9FF; } }
    /* 0020C9FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020C9FF:;
    /* 0020C9FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA00(void) {
    REGS_IN;
L_0020CA00:;
    /* 0020CA00: mov ecx, dword ptr [0x375da0] */
    { ecx = (u32)(R32((u32)(0x375DA0u))); }
    /* 0020CA06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA08: je 0x20ca0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA0F; } }
    /* 0020CA0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA0F:;
    /* 0020CA0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA10(void) {
    REGS_IN;
L_0020CA10:;
    /* 0020CA10: mov ecx, dword ptr [0x375db0] */
    { ecx = (u32)(R32((u32)(0x375DB0u))); }
    /* 0020CA16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA18: je 0x20ca1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA1F; } }
    /* 0020CA1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA1F:;
    /* 0020CA1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA20(void) {
    REGS_IN;
L_0020CA20:;
    /* 0020CA20: mov ecx, dword ptr [0x375dc0] */
    { ecx = (u32)(R32((u32)(0x375DC0u))); }
    /* 0020CA26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA28: je 0x20ca2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA2F; } }
    /* 0020CA2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA2F:;
    /* 0020CA2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA30(void) {
    REGS_IN;
L_0020CA30:;
    /* 0020CA30: mov ecx, dword ptr [0x375dd0] */
    { ecx = (u32)(R32((u32)(0x375DD0u))); }
    /* 0020CA36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA38: je 0x20ca3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA3F; } }
    /* 0020CA3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA3F:;
    /* 0020CA3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA40(void) {
    REGS_IN;
L_0020CA40:;
    /* 0020CA40: mov ecx, dword ptr [0x375de0] */
    { ecx = (u32)(R32((u32)(0x375DE0u))); }
    /* 0020CA46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA48: je 0x20ca4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA4F; } }
    /* 0020CA4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA4F:;
    /* 0020CA4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA50(void) {
    REGS_IN;
L_0020CA50:;
    /* 0020CA50: mov ecx, dword ptr [0x375df0] */
    { ecx = (u32)(R32((u32)(0x375DF0u))); }
    /* 0020CA56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA58: je 0x20ca5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA5F; } }
    /* 0020CA5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA5F:;
    /* 0020CA5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA60(void) {
    REGS_IN;
L_0020CA60:;
    /* 0020CA60: mov ecx, dword ptr [0x375e00] */
    { ecx = (u32)(R32((u32)(0x375E00u))); }
    /* 0020CA66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA68: je 0x20ca6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA6F; } }
    /* 0020CA6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA6F:;
    /* 0020CA6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA70(void) {
    REGS_IN;
L_0020CA70:;
    /* 0020CA70: mov ecx, dword ptr [0x375e10] */
    { ecx = (u32)(R32((u32)(0x375E10u))); }
    /* 0020CA76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA78: je 0x20ca7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA7F; } }
    /* 0020CA7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA7F:;
    /* 0020CA7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA80(void) {
    REGS_IN;
L_0020CA80:;
    /* 0020CA80: mov ecx, dword ptr [0x375e20] */
    { ecx = (u32)(R32((u32)(0x375E20u))); }
    /* 0020CA86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA88: je 0x20ca8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA8F; } }
    /* 0020CA8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA8F:;
    /* 0020CA8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CA90(void) {
    REGS_IN;
L_0020CA90:;
    /* 0020CA90: mov ecx, dword ptr [0x375e30] */
    { ecx = (u32)(R32((u32)(0x375E30u))); }
    /* 0020CA96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CA98: je 0x20ca9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CA9F; } }
    /* 0020CA9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CA9F:;
    /* 0020CA9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAA0(void) {
    REGS_IN;
L_0020CAA0:;
    /* 0020CAA0: mov ecx, dword ptr [0x375e40] */
    { ecx = (u32)(R32((u32)(0x375E40u))); }
    /* 0020CAA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAA8: je 0x20caaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CAAF; } }
    /* 0020CAAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CAAF:;
    /* 0020CAAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAB0(void) {
    REGS_IN;
L_0020CAB0:;
    /* 0020CAB0: mov ecx, dword ptr [0x375e50] */
    { ecx = (u32)(R32((u32)(0x375E50u))); }
    /* 0020CAB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAB8: je 0x20cabf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CABF; } }
    /* 0020CABA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CABF:;
    /* 0020CABF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAC0(void) {
    REGS_IN;
L_0020CAC0:;
    /* 0020CAC0: mov ecx, dword ptr [0x375e60] */
    { ecx = (u32)(R32((u32)(0x375E60u))); }
    /* 0020CAC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAC8: je 0x20cacf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CACF; } }
    /* 0020CACA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CACF:;
    /* 0020CACF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAD0(void) {
    REGS_IN;
L_0020CAD0:;
    /* 0020CAD0: mov ecx, dword ptr [0x375e70] */
    { ecx = (u32)(R32((u32)(0x375E70u))); }
    /* 0020CAD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAD8: je 0x20cadf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CADF; } }
    /* 0020CADA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CADF:;
    /* 0020CADF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAE0(void) {
    REGS_IN;
L_0020CAE0:;
    /* 0020CAE0: mov ecx, dword ptr [0x375e80] */
    { ecx = (u32)(R32((u32)(0x375E80u))); }
    /* 0020CAE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAE8: je 0x20caef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CAEF; } }
    /* 0020CAEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CAEF:;
    /* 0020CAEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CAF0(void) {
    REGS_IN;
L_0020CAF0:;
    /* 0020CAF0: mov ecx, dword ptr [0x375e90] */
    { ecx = (u32)(R32((u32)(0x375E90u))); }
    /* 0020CAF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CAF8: je 0x20caff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CAFF; } }
    /* 0020CAFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CAFF:;
    /* 0020CAFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB00(void) {
    REGS_IN;
L_0020CB00:;
    /* 0020CB00: mov ecx, dword ptr [0x375ea0] */
    { ecx = (u32)(R32((u32)(0x375EA0u))); }
    /* 0020CB06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB08: je 0x20cb0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB0F; } }
    /* 0020CB0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB0F:;
    /* 0020CB0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB10(void) {
    REGS_IN;
L_0020CB10:;
    /* 0020CB10: mov ecx, dword ptr [0x375eb0] */
    { ecx = (u32)(R32((u32)(0x375EB0u))); }
    /* 0020CB16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB18: je 0x20cb1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB1F; } }
    /* 0020CB1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB1F:;
    /* 0020CB1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB20(void) {
    REGS_IN;
L_0020CB20:;
    /* 0020CB20: mov ecx, dword ptr [0x375ec0] */
    { ecx = (u32)(R32((u32)(0x375EC0u))); }
    /* 0020CB26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB28: je 0x20cb2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB2F; } }
    /* 0020CB2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB2F:;
    /* 0020CB2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB30(void) {
    REGS_IN;
L_0020CB30:;
    /* 0020CB30: mov ecx, dword ptr [0x375ed0] */
    { ecx = (u32)(R32((u32)(0x375ED0u))); }
    /* 0020CB36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB38: je 0x20cb3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB3F; } }
    /* 0020CB3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB3F:;
    /* 0020CB3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB40(void) {
    REGS_IN;
L_0020CB40:;
    /* 0020CB40: mov ecx, dword ptr [0x375ee0] */
    { ecx = (u32)(R32((u32)(0x375EE0u))); }
    /* 0020CB46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB48: je 0x20cb4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB4F; } }
    /* 0020CB4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB4F:;
    /* 0020CB4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB50(void) {
    REGS_IN;
L_0020CB50:;
    /* 0020CB50: mov ecx, dword ptr [0x375ef0] */
    { ecx = (u32)(R32((u32)(0x375EF0u))); }
    /* 0020CB56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB58: je 0x20cb5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB5F; } }
    /* 0020CB5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB5F:;
    /* 0020CB5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB60(void) {
    REGS_IN;
L_0020CB60:;
    /* 0020CB60: mov ecx, dword ptr [0x375f00] */
    { ecx = (u32)(R32((u32)(0x375F00u))); }
    /* 0020CB66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB68: je 0x20cb6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB6F; } }
    /* 0020CB6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB6F:;
    /* 0020CB6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB70(void) {
    REGS_IN;
L_0020CB70:;
    /* 0020CB70: mov ecx, dword ptr [0x375f10] */
    { ecx = (u32)(R32((u32)(0x375F10u))); }
    /* 0020CB76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB78: je 0x20cb7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB7F; } }
    /* 0020CB7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB7F:;
    /* 0020CB7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB80(void) {
    REGS_IN;
L_0020CB80:;
    /* 0020CB80: mov ecx, dword ptr [0x375f20] */
    { ecx = (u32)(R32((u32)(0x375F20u))); }
    /* 0020CB86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB88: je 0x20cb8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB8F; } }
    /* 0020CB8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB8F:;
    /* 0020CB8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CB90(void) {
    REGS_IN;
L_0020CB90:;
    /* 0020CB90: mov ecx, dword ptr [0x375f30] */
    { ecx = (u32)(R32((u32)(0x375F30u))); }
    /* 0020CB96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CB98: je 0x20cb9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CB9F; } }
    /* 0020CB9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CB9F:;
    /* 0020CB9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CBA0(void) {
    REGS_IN;
L_0020CBA0:;
    /* 0020CBA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CBA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CBA2: mov esi, 0x375fc0 */
    { esi = (u32)(0x375FC0u); }
    /* 0020CBA7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020CBAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CBB0:;
    /* 0020CBB0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CBB3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CBB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CBB8: je 0x20cbbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CBBF; } }
    /* 0020CBBA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CBBFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CBBF:;
    /* 0020CBBF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CBC0: jne 0x20cbb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CBB0; } }
    /* 0020CBC2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CBC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CBC4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CBD0(void) {
    REGS_IN;
L_0020CBD0:;
    /* 0020CBD0: mov ecx, dword ptr [0x375fc0] */
    { ecx = (u32)(R32((u32)(0x375FC0u))); }
    /* 0020CBD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CBD8: je 0x20cbdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CBDF; } }
    /* 0020CBDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CBDF:;
    /* 0020CBDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CBE0(void) {
    REGS_IN;
L_0020CBE0:;
    /* 0020CBE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CBE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CBE2: mov esi, 0x376050 */
    { esi = (u32)(0x376050u); }
    /* 0020CBE7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020CBEC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CBF0:;
    /* 0020CBF0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CBF3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CBF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CBF8: je 0x20cbff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CBFF; } }
    /* 0020CBFA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CBFFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CBFF:;
    /* 0020CBFF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CC00: jne 0x20cbf0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CBF0; } }
    /* 0020CC02: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CC03: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CC04: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CC10(void) {
    REGS_IN;
L_0020CC10:;
    /* 0020CC10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CC11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CC12: mov esi, 0x3760d0 */
    { esi = (u32)(0x3760D0u); }
    /* 0020CC17: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020CC1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CC20:;
    /* 0020CC20: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CC23: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC28: je 0x20cc2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CC2F; } }
    /* 0020CC2A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CC2Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CC2F:;
    /* 0020CC2F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CC30: jne 0x20cc20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CC20; } }
    /* 0020CC32: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CC33: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CC34: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CC40(void) {
    REGS_IN;
L_0020CC40:;
    /* 0020CC40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CC41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CC42: mov esi, 0x376150 */
    { esi = (u32)(0x376150u); }
    /* 0020CC47: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020CC4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CC50:;
    /* 0020CC50: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CC53: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC58: je 0x20cc5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CC5F; } }
    /* 0020CC5A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CC5Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CC5F:;
    /* 0020CC5F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CC60: jne 0x20cc50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CC50; } }
    /* 0020CC62: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CC63: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CC64: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CC70(void) {
    REGS_IN;
L_0020CC70:;
    /* 0020CC70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CC71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CC72: mov esi, 0x3761d0 */
    { esi = (u32)(0x3761D0u); }
    /* 0020CC77: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020CC7C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CC80:;
    /* 0020CC80: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CC83: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CC88: je 0x20cc8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CC8F; } }
    /* 0020CC8A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CC8Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CC8F:;
    /* 0020CC8F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CC90: jne 0x20cc80 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CC80; } }
    /* 0020CC92: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CC93: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CC94: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCA0(void) {
    REGS_IN;
L_0020CCA0:;
    /* 0020CCA0: mov ecx, dword ptr [0x3761d0] */
    { ecx = (u32)(R32((u32)(0x3761D0u))); }
    /* 0020CCA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCA8: je 0x20ccaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCAF; } }
    /* 0020CCAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCAF:;
    /* 0020CCAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCB0(void) {
    REGS_IN;
L_0020CCB0:;
    /* 0020CCB0: mov ecx, dword ptr [0x3761e0] */
    { ecx = (u32)(R32((u32)(0x3761E0u))); }
    /* 0020CCB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCB8: je 0x20ccbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCBF; } }
    /* 0020CCBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCBF:;
    /* 0020CCBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCC0(void) {
    REGS_IN;
L_0020CCC0:;
    /* 0020CCC0: mov ecx, dword ptr [0x3761f0] */
    { ecx = (u32)(R32((u32)(0x3761F0u))); }
    /* 0020CCC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCC8: je 0x20cccf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCCF; } }
    /* 0020CCCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCCF:;
    /* 0020CCCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCD0(void) {
    REGS_IN;
L_0020CCD0:;
    /* 0020CCD0: mov ecx, dword ptr [0x376200] */
    { ecx = (u32)(R32((u32)(0x376200u))); }
    /* 0020CCD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCD8: je 0x20ccdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCDF; } }
    /* 0020CCDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCDF:;
    /* 0020CCDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCE0(void) {
    REGS_IN;
L_0020CCE0:;
    /* 0020CCE0: mov ecx, dword ptr [0x376210] */
    { ecx = (u32)(R32((u32)(0x376210u))); }
    /* 0020CCE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCE8: je 0x20ccef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCEF; } }
    /* 0020CCEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCEF:;
    /* 0020CCEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CCF0(void) {
    REGS_IN;
L_0020CCF0:;
    /* 0020CCF0: mov ecx, dword ptr [0x376220] */
    { ecx = (u32)(R32((u32)(0x376220u))); }
    /* 0020CCF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CCF8: je 0x20ccff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CCFF; } }
    /* 0020CCFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CCFF:;
    /* 0020CCFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD00(void) {
    REGS_IN;
L_0020CD00:;
    /* 0020CD00: mov ecx, dword ptr [0x376230] */
    { ecx = (u32)(R32((u32)(0x376230u))); }
    /* 0020CD06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD08: je 0x20cd0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD0F; } }
    /* 0020CD0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD0F:;
    /* 0020CD0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD10(void) {
    REGS_IN;
L_0020CD10:;
    /* 0020CD10: mov ecx, dword ptr [0x376240] */
    { ecx = (u32)(R32((u32)(0x376240u))); }
    /* 0020CD16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD18: je 0x20cd1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD1F; } }
    /* 0020CD1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD1F:;
    /* 0020CD1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD20(void) {
    REGS_IN;
L_0020CD20:;
    /* 0020CD20: mov ecx, dword ptr [0x376250] */
    { ecx = (u32)(R32((u32)(0x376250u))); }
    /* 0020CD26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD28: je 0x20cd2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD2F; } }
    /* 0020CD2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD2F:;
    /* 0020CD2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD30(void) {
    REGS_IN;
L_0020CD30:;
    /* 0020CD30: mov ecx, dword ptr [0x376260] */
    { ecx = (u32)(R32((u32)(0x376260u))); }
    /* 0020CD36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD38: je 0x20cd3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD3F; } }
    /* 0020CD3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD3F:;
    /* 0020CD3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD40(void) {
    REGS_IN;
L_0020CD40:;
    /* 0020CD40: mov ecx, dword ptr [0x376270] */
    { ecx = (u32)(R32((u32)(0x376270u))); }
    /* 0020CD46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD48: je 0x20cd4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD4F; } }
    /* 0020CD4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD4F:;
    /* 0020CD4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD50(void) {
    REGS_IN;
L_0020CD50:;
    /* 0020CD50: mov ecx, dword ptr [0x376280] */
    { ecx = (u32)(R32((u32)(0x376280u))); }
    /* 0020CD56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD58: je 0x20cd5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD5F; } }
    /* 0020CD5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD5F:;
    /* 0020CD5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD60(void) {
    REGS_IN;
L_0020CD60:;
    /* 0020CD60: mov ecx, dword ptr [0x376290] */
    { ecx = (u32)(R32((u32)(0x376290u))); }
    /* 0020CD66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD68: je 0x20cd6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD6F; } }
    /* 0020CD6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD6F:;
    /* 0020CD6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD70(void) {
    REGS_IN;
L_0020CD70:;
    /* 0020CD70: mov ecx, dword ptr [0x3762a0] */
    { ecx = (u32)(R32((u32)(0x3762A0u))); }
    /* 0020CD76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD78: je 0x20cd7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD7F; } }
    /* 0020CD7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD7F:;
    /* 0020CD7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD80(void) {
    REGS_IN;
L_0020CD80:;
    /* 0020CD80: mov ecx, dword ptr [0x3762b0] */
    { ecx = (u32)(R32((u32)(0x3762B0u))); }
    /* 0020CD86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD88: je 0x20cd8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD8F; } }
    /* 0020CD8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD8F:;
    /* 0020CD8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CD90(void) {
    REGS_IN;
L_0020CD90:;
    /* 0020CD90: mov ecx, dword ptr [0x3762c0] */
    { ecx = (u32)(R32((u32)(0x3762C0u))); }
    /* 0020CD96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CD98: je 0x20cd9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CD9F; } }
    /* 0020CD9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CD9F:;
    /* 0020CD9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDA0(void) {
    REGS_IN;
L_0020CDA0:;
    /* 0020CDA0: mov ecx, dword ptr [0x3762d0] */
    { ecx = (u32)(R32((u32)(0x3762D0u))); }
    /* 0020CDA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDA8: je 0x20cdaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDAF; } }
    /* 0020CDAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDAF:;
    /* 0020CDAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDB0(void) {
    REGS_IN;
L_0020CDB0:;
    /* 0020CDB0: mov ecx, dword ptr [0x3762e0] */
    { ecx = (u32)(R32((u32)(0x3762E0u))); }
    /* 0020CDB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDB8: je 0x20cdbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDBF; } }
    /* 0020CDBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDBF:;
    /* 0020CDBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDC0(void) {
    REGS_IN;
L_0020CDC0:;
    /* 0020CDC0: mov ecx, dword ptr [0x3762f0] */
    { ecx = (u32)(R32((u32)(0x3762F0u))); }
    /* 0020CDC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDC8: je 0x20cdcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDCF; } }
    /* 0020CDCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDCF:;
    /* 0020CDCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDD0(void) {
    REGS_IN;
L_0020CDD0:;
    /* 0020CDD0: mov ecx, dword ptr [0x376300] */
    { ecx = (u32)(R32((u32)(0x376300u))); }
    /* 0020CDD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDD8: je 0x20cddf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDDF; } }
    /* 0020CDDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDDF:;
    /* 0020CDDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDE0(void) {
    REGS_IN;
L_0020CDE0:;
    /* 0020CDE0: mov ecx, dword ptr [0x376310] */
    { ecx = (u32)(R32((u32)(0x376310u))); }
    /* 0020CDE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDE8: je 0x20cdef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDEF; } }
    /* 0020CDEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDEF:;
    /* 0020CDEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CDF0(void) {
    REGS_IN;
L_0020CDF0:;
    /* 0020CDF0: mov ecx, dword ptr [0x376320] */
    { ecx = (u32)(R32((u32)(0x376320u))); }
    /* 0020CDF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CDF8: je 0x20cdff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CDFF; } }
    /* 0020CDFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CDFF:;
    /* 0020CDFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CE00(void) {
    REGS_IN;
L_0020CE00:;
    /* 0020CE00: mov ecx, dword ptr [0x376330] */
    { ecx = (u32)(R32((u32)(0x376330u))); }
    /* 0020CE06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE08: je 0x20ce0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CE0F; } }
    /* 0020CE0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CE0F:;
    /* 0020CE0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CE10(void) {
    REGS_IN;
L_0020CE10:;
    /* 0020CE10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CE11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CE12: mov esi, 0x376920 */
    { esi = (u32)(0x376920u); }
    /* 0020CE17: mov edi, 0x5e */
    { edi = (u32)(0x5Eu); }
    /* 0020CE1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CE20:;
    /* 0020CE20: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CE23: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE28: je 0x20ce2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CE2F; } }
    /* 0020CE2A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CE2Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CE2F:;
    /* 0020CE2F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CE30: jne 0x20ce20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CE20; } }
    /* 0020CE32: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CE33: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CE34: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CE40(void) {
    REGS_IN;
L_0020CE40:;
    /* 0020CE40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CE41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CE42: mov esi, 0x377740 */
    { esi = (u32)(0x377740u); }
    /* 0020CE47: mov edi, 0xe2 */
    { edi = (u32)(0xE2u); }
    /* 0020CE4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CE50:;
    /* 0020CE50: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CE53: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE58: je 0x20ce5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CE5F; } }
    /* 0020CE5A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CE5Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CE5F:;
    /* 0020CE5F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CE60: jne 0x20ce50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CE50; } }
    /* 0020CE62: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CE63: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CE64: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CE70(void) {
    REGS_IN;
L_0020CE70:;
    /* 0020CE70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CE71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CE72: mov esi, 0x378470 */
    { esi = (u32)(0x378470u); }
    /* 0020CE77: mov edi, 0xd3 */
    { edi = (u32)(0xD3u); }
    /* 0020CE7C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CE80:;
    /* 0020CE80: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CE83: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CE88: je 0x20ce8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CE8F; } }
    /* 0020CE8A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CE8Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CE8F:;
    /* 0020CE8F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CE90: jne 0x20ce80 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CE80; } }
    /* 0020CE92: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CE93: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CE94: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CEA0(void) {
    REGS_IN;
L_0020CEA0:;
    /* 0020CEA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020CEA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020CEA2: mov esi, 0x378f50 */
    { esi = (u32)(0x378F50u); }
    /* 0020CEA7: mov edi, 0xae */
    { edi = (u32)(0xAEu); }
    /* 0020CEAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020CEB0:;
    /* 0020CEB0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020CEB3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CEB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CEB8: je 0x20cebf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CEBF; } }
    /* 0020CEBA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20CEBFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020CEBF:;
    /* 0020CEBF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020CEC0: jne 0x20ceb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020CEB0; } }
    /* 0020CEC2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020CEC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020CEC4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CED0(void) {
    REGS_IN;
L_0020CED0:;
    /* 0020CED0: mov ecx, dword ptr [0x378f50] */
    { ecx = (u32)(R32((u32)(0x378F50u))); }
    /* 0020CED6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CED8: je 0x20cedf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CEDF; } }
    /* 0020CEDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CEDF:;
    /* 0020CEDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CEE0(void) {
    REGS_IN;
L_0020CEE0:;
    /* 0020CEE0: mov ecx, dword ptr [0x378f60] */
    { ecx = (u32)(R32((u32)(0x378F60u))); }
    /* 0020CEE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CEE8: je 0x20ceef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CEEF; } }
    /* 0020CEEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CEEF:;
    /* 0020CEEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CEF0(void) {
    REGS_IN;
L_0020CEF0:;
    /* 0020CEF0: mov ecx, dword ptr [0x378f70] */
    { ecx = (u32)(R32((u32)(0x378F70u))); }
    /* 0020CEF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CEF8: je 0x20ceff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CEFF; } }
    /* 0020CEFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CEFF:;
    /* 0020CEFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF00(void) {
    REGS_IN;
L_0020CF00:;
    /* 0020CF00: mov ecx, dword ptr [0x378f80] */
    { ecx = (u32)(R32((u32)(0x378F80u))); }
    /* 0020CF06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF08: je 0x20cf0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF0F; } }
    /* 0020CF0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF0F:;
    /* 0020CF0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF10(void) {
    REGS_IN;
L_0020CF10:;
    /* 0020CF10: mov ecx, dword ptr [0x378f90] */
    { ecx = (u32)(R32((u32)(0x378F90u))); }
    /* 0020CF16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF18: je 0x20cf1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF1F; } }
    /* 0020CF1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF1F:;
    /* 0020CF1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF20(void) {
    REGS_IN;
L_0020CF20:;
    /* 0020CF20: mov ecx, dword ptr [0x378fa0] */
    { ecx = (u32)(R32((u32)(0x378FA0u))); }
    /* 0020CF26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF28: je 0x20cf2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF2F; } }
    /* 0020CF2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF2F:;
    /* 0020CF2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF30(void) {
    REGS_IN;
L_0020CF30:;
    /* 0020CF30: mov ecx, dword ptr [0x378fb0] */
    { ecx = (u32)(R32((u32)(0x378FB0u))); }
    /* 0020CF36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF38: je 0x20cf3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF3F; } }
    /* 0020CF3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF3F:;
    /* 0020CF3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF40(void) {
    REGS_IN;
L_0020CF40:;
    /* 0020CF40: mov ecx, dword ptr [0x378fc0] */
    { ecx = (u32)(R32((u32)(0x378FC0u))); }
    /* 0020CF46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF48: je 0x20cf4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF4F; } }
    /* 0020CF4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF4F:;
    /* 0020CF4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF50(void) {
    REGS_IN;
L_0020CF50:;
    /* 0020CF50: mov ecx, dword ptr [0x378fd0] */
    { ecx = (u32)(R32((u32)(0x378FD0u))); }
    /* 0020CF56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF58: je 0x20cf5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF5F; } }
    /* 0020CF5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF5F:;
    /* 0020CF5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF60(void) {
    REGS_IN;
L_0020CF60:;
    /* 0020CF60: mov ecx, dword ptr [0x378fe0] */
    { ecx = (u32)(R32((u32)(0x378FE0u))); }
    /* 0020CF66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF68: je 0x20cf6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF6F; } }
    /* 0020CF6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF6F:;
    /* 0020CF6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF70(void) {
    REGS_IN;
L_0020CF70:;
    /* 0020CF70: mov ecx, dword ptr [0x378ff0] */
    { ecx = (u32)(R32((u32)(0x378FF0u))); }
    /* 0020CF76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF78: je 0x20cf7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF7F; } }
    /* 0020CF7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF7F:;
    /* 0020CF7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF80(void) {
    REGS_IN;
L_0020CF80:;
    /* 0020CF80: mov ecx, dword ptr [0x379000] */
    { ecx = (u32)(R32((u32)(0x379000u))); }
    /* 0020CF86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF88: je 0x20cf8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF8F; } }
    /* 0020CF8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF8F:;
    /* 0020CF8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CF90(void) {
    REGS_IN;
L_0020CF90:;
    /* 0020CF90: mov ecx, dword ptr [0x379010] */
    { ecx = (u32)(R32((u32)(0x379010u))); }
    /* 0020CF96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CF98: je 0x20cf9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CF9F; } }
    /* 0020CF9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CF9F:;
    /* 0020CF9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CFA0(void) {
    REGS_IN;
L_0020CFA0:;
    /* 0020CFA0: mov ecx, dword ptr [0x379020] */
    { ecx = (u32)(R32((u32)(0x379020u))); }
    /* 0020CFA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFA8: je 0x20cfaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFAF; } }
    /* 0020CFAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFAF:;
    /* 0020CFAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}
