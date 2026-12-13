#include "funcs.h"

void f_0020CFB0(void) {
    REGS_IN;
L_0020CFB0:;
    /* 0020CFB0: mov ecx, dword ptr [0x379030] */
    { ecx = (u32)(R32((u32)(0x379030u))); }
    /* 0020CFB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFB8: je 0x20cfbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFBF; } }
    /* 0020CFBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFBF:;
    /* 0020CFBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CFC0(void) {
    REGS_IN;
L_0020CFC0:;
    /* 0020CFC0: mov ecx, dword ptr [0x379040] */
    { ecx = (u32)(R32((u32)(0x379040u))); }
    /* 0020CFC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFC8: je 0x20cfcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFCF; } }
    /* 0020CFCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFCF:;
    /* 0020CFCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CFD0(void) {
    REGS_IN;
L_0020CFD0:;
    /* 0020CFD0: mov ecx, dword ptr [0x379050] */
    { ecx = (u32)(R32((u32)(0x379050u))); }
    /* 0020CFD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFD8: je 0x20cfdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFDF; } }
    /* 0020CFDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFDF:;
    /* 0020CFDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CFE0(void) {
    REGS_IN;
L_0020CFE0:;
    /* 0020CFE0: mov ecx, dword ptr [0x379060] */
    { ecx = (u32)(R32((u32)(0x379060u))); }
    /* 0020CFE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFE8: je 0x20cfef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFEF; } }
    /* 0020CFEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFEF:;
    /* 0020CFEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020CFF0(void) {
    REGS_IN;
L_0020CFF0:;
    /* 0020CFF0: mov ecx, dword ptr [0x379070] */
    { ecx = (u32)(R32((u32)(0x379070u))); }
    /* 0020CFF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020CFF8: je 0x20cfff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020CFFF; } }
    /* 0020CFFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020CFFF:;
    /* 0020CFFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D000(void) {
    REGS_IN;
L_0020D000:;
    /* 0020D000: mov ecx, dword ptr [0x379080] */
    { ecx = (u32)(R32((u32)(0x379080u))); }
    /* 0020D006: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D008: je 0x20d00f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D00F; } }
    /* 0020D00A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D00F:;
    /* 0020D00F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D010(void) {
    REGS_IN;
L_0020D010:;
    /* 0020D010: mov ecx, dword ptr [0x379090] */
    { ecx = (u32)(R32((u32)(0x379090u))); }
    /* 0020D016: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D018: je 0x20d01f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D01F; } }
    /* 0020D01A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D01F:;
    /* 0020D01F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D020(void) {
    REGS_IN;
L_0020D020:;
    /* 0020D020: mov ecx, dword ptr [0x3790a0] */
    { ecx = (u32)(R32((u32)(0x3790A0u))); }
    /* 0020D026: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D028: je 0x20d02f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D02F; } }
    /* 0020D02A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D02F:;
    /* 0020D02F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D030(void) {
    REGS_IN;
L_0020D030:;
    /* 0020D030: mov ecx, dword ptr [0x3790b0] */
    { ecx = (u32)(R32((u32)(0x3790B0u))); }
    /* 0020D036: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D038: je 0x20d03f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D03F; } }
    /* 0020D03A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D03F:;
    /* 0020D03F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D040(void) {
    REGS_IN;
L_0020D040:;
    /* 0020D040: mov ecx, dword ptr [0x3790c0] */
    { ecx = (u32)(R32((u32)(0x3790C0u))); }
    /* 0020D046: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D048: je 0x20d04f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D04F; } }
    /* 0020D04A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D04F:;
    /* 0020D04F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D050(void) {
    REGS_IN;
L_0020D050:;
    /* 0020D050: mov ecx, dword ptr [0x3790d0] */
    { ecx = (u32)(R32((u32)(0x3790D0u))); }
    /* 0020D056: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D058: je 0x20d05f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D05F; } }
    /* 0020D05A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D05F:;
    /* 0020D05F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D060(void) {
    REGS_IN;
L_0020D060:;
    /* 0020D060: mov ecx, dword ptr [0x3790e0] */
    { ecx = (u32)(R32((u32)(0x3790E0u))); }
    /* 0020D066: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D068: je 0x20d06f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D06F; } }
    /* 0020D06A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D06F:;
    /* 0020D06F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D070(void) {
    REGS_IN;
L_0020D070:;
    /* 0020D070: mov ecx, dword ptr [0x3790f0] */
    { ecx = (u32)(R32((u32)(0x3790F0u))); }
    /* 0020D076: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D078: je 0x20d07f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D07F; } }
    /* 0020D07A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D07F:;
    /* 0020D07F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D080(void) {
    REGS_IN;
L_0020D080:;
    /* 0020D080: mov ecx, dword ptr [0x379100] */
    { ecx = (u32)(R32((u32)(0x379100u))); }
    /* 0020D086: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D088: je 0x20d08f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D08F; } }
    /* 0020D08A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D08F:;
    /* 0020D08F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D090(void) {
    REGS_IN;
L_0020D090:;
    /* 0020D090: mov ecx, dword ptr [0x379110] */
    { ecx = (u32)(R32((u32)(0x379110u))); }
    /* 0020D096: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D098: je 0x20d09f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D09F; } }
    /* 0020D09A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D09F:;
    /* 0020D09F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0A0(void) {
    REGS_IN;
L_0020D0A0:;
    /* 0020D0A0: mov ecx, dword ptr [0x379120] */
    { ecx = (u32)(R32((u32)(0x379120u))); }
    /* 0020D0A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0A8: je 0x20d0af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0AF; } }
    /* 0020D0AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0AF:;
    /* 0020D0AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0B0(void) {
    REGS_IN;
L_0020D0B0:;
    /* 0020D0B0: mov ecx, dword ptr [0x379130] */
    { ecx = (u32)(R32((u32)(0x379130u))); }
    /* 0020D0B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0B8: je 0x20d0bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0BF; } }
    /* 0020D0BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0BF:;
    /* 0020D0BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0C0(void) {
    REGS_IN;
L_0020D0C0:;
    /* 0020D0C0: mov ecx, dword ptr [0x379140] */
    { ecx = (u32)(R32((u32)(0x379140u))); }
    /* 0020D0C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0C8: je 0x20d0cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0CF; } }
    /* 0020D0CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0CF:;
    /* 0020D0CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0D0(void) {
    REGS_IN;
L_0020D0D0:;
    /* 0020D0D0: mov ecx, dword ptr [0x379150] */
    { ecx = (u32)(R32((u32)(0x379150u))); }
    /* 0020D0D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0D8: je 0x20d0df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0DF; } }
    /* 0020D0DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0DF:;
    /* 0020D0DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0E0(void) {
    REGS_IN;
L_0020D0E0:;
    /* 0020D0E0: mov ecx, dword ptr [0x379160] */
    { ecx = (u32)(R32((u32)(0x379160u))); }
    /* 0020D0E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0E8: je 0x20d0ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0EF; } }
    /* 0020D0EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0EF:;
    /* 0020D0EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D0F0(void) {
    REGS_IN;
L_0020D0F0:;
    /* 0020D0F0: mov ecx, dword ptr [0x379170] */
    { ecx = (u32)(R32((u32)(0x379170u))); }
    /* 0020D0F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D0F8: je 0x20d0ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D0FF; } }
    /* 0020D0FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D0FF:;
    /* 0020D0FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D100(void) {
    REGS_IN;
L_0020D100:;
    /* 0020D100: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020D101: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020D102: mov esi, 0x379200 */
    { esi = (u32)(0x379200u); }
    /* 0020D107: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020D10C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020D110:;
    /* 0020D110: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020D113: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D116: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D118: je 0x20d11f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D11F; } }
    /* 0020D11A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20D11Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020D11F:;
    /* 0020D11F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020D120: jne 0x20d110 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020D110; } }
    /* 0020D122: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020D123: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020D124: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D130(void) {
    REGS_IN;
L_0020D130:;
    /* 0020D130: mov ecx, dword ptr [0x379200] */
    { ecx = (u32)(R32((u32)(0x379200u))); }
    /* 0020D136: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D138: je 0x20d13f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D13F; } }
    /* 0020D13A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D13F:;
    /* 0020D13F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D140(void) {
    REGS_IN;
L_0020D140:;
    /* 0020D140: mov ecx, dword ptr [0x379210] */
    { ecx = (u32)(R32((u32)(0x379210u))); }
    /* 0020D146: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D148: je 0x20d14f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D14F; } }
    /* 0020D14A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D14F:;
    /* 0020D14F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D150(void) {
    REGS_IN;
L_0020D150:;
    /* 0020D150: mov ecx, dword ptr [0x379220] */
    { ecx = (u32)(R32((u32)(0x379220u))); }
    /* 0020D156: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D158: je 0x20d15f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D15F; } }
    /* 0020D15A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D15F:;
    /* 0020D15F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D160(void) {
    REGS_IN;
L_0020D160:;
    /* 0020D160: mov ecx, dword ptr [0x379230] */
    { ecx = (u32)(R32((u32)(0x379230u))); }
    /* 0020D166: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D168: je 0x20d16f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D16F; } }
    /* 0020D16A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D16F:;
    /* 0020D16F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D170(void) {
    REGS_IN;
L_0020D170:;
    /* 0020D170: mov ecx, dword ptr [0x379240] */
    { ecx = (u32)(R32((u32)(0x379240u))); }
    /* 0020D176: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D178: je 0x20d17f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D17F; } }
    /* 0020D17A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D17F:;
    /* 0020D17F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D180(void) {
    REGS_IN;
L_0020D180:;
    /* 0020D180: mov ecx, dword ptr [0x379250] */
    { ecx = (u32)(R32((u32)(0x379250u))); }
    /* 0020D186: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D188: je 0x20d18f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D18F; } }
    /* 0020D18A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D18F:;
    /* 0020D18F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D190(void) {
    REGS_IN;
L_0020D190:;
    /* 0020D190: mov ecx, dword ptr [0x379260] */
    { ecx = (u32)(R32((u32)(0x379260u))); }
    /* 0020D196: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D198: je 0x20d19f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D19F; } }
    /* 0020D19A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D19F:;
    /* 0020D19F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1A0(void) {
    REGS_IN;
L_0020D1A0:;
    /* 0020D1A0: mov ecx, dword ptr [0x379270] */
    { ecx = (u32)(R32((u32)(0x379270u))); }
    /* 0020D1A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1A8: je 0x20d1af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1AF; } }
    /* 0020D1AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1AF:;
    /* 0020D1AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1B0(void) {
    REGS_IN;
L_0020D1B0:;
    /* 0020D1B0: mov ecx, dword ptr [0x379280] */
    { ecx = (u32)(R32((u32)(0x379280u))); }
    /* 0020D1B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1B8: je 0x20d1bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1BF; } }
    /* 0020D1BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1BF:;
    /* 0020D1BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1C0(void) {
    REGS_IN;
L_0020D1C0:;
    /* 0020D1C0: mov ecx, dword ptr [0x379290] */
    { ecx = (u32)(R32((u32)(0x379290u))); }
    /* 0020D1C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1C8: je 0x20d1cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1CF; } }
    /* 0020D1CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1CF:;
    /* 0020D1CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1D0(void) {
    REGS_IN;
L_0020D1D0:;
    /* 0020D1D0: mov ecx, dword ptr [0x3792a0] */
    { ecx = (u32)(R32((u32)(0x3792A0u))); }
    /* 0020D1D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1D8: je 0x20d1df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1DF; } }
    /* 0020D1DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1DF:;
    /* 0020D1DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1E0(void) {
    REGS_IN;
L_0020D1E0:;
    /* 0020D1E0: mov ecx, dword ptr [0x3792b0] */
    { ecx = (u32)(R32((u32)(0x3792B0u))); }
    /* 0020D1E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1E8: je 0x20d1ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1EF; } }
    /* 0020D1EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1EF:;
    /* 0020D1EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D1F0(void) {
    REGS_IN;
L_0020D1F0:;
    /* 0020D1F0: mov ecx, dword ptr [0x3792c0] */
    { ecx = (u32)(R32((u32)(0x3792C0u))); }
    /* 0020D1F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D1F8: je 0x20d1ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D1FF; } }
    /* 0020D1FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D1FF:;
    /* 0020D1FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D200(void) {
    REGS_IN;
L_0020D200:;
    /* 0020D200: mov ecx, dword ptr [0x3792d0] */
    { ecx = (u32)(R32((u32)(0x3792D0u))); }
    /* 0020D206: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D208: je 0x20d20f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D20F; } }
    /* 0020D20A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D20F:;
    /* 0020D20F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D210(void) {
    REGS_IN;
L_0020D210:;
    /* 0020D210: mov ecx, dword ptr [0x3792e0] */
    { ecx = (u32)(R32((u32)(0x3792E0u))); }
    /* 0020D216: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D218: je 0x20d21f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D21F; } }
    /* 0020D21A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D21F:;
    /* 0020D21F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D220(void) {
    REGS_IN;
L_0020D220:;
    /* 0020D220: mov ecx, dword ptr [0x3792f0] */
    { ecx = (u32)(R32((u32)(0x3792F0u))); }
    /* 0020D226: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D228: je 0x20d22f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D22F; } }
    /* 0020D22A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D22F:;
    /* 0020D22F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D230(void) {
    REGS_IN;
L_0020D230:;
    /* 0020D230: mov ecx, dword ptr [0x379300] */
    { ecx = (u32)(R32((u32)(0x379300u))); }
    /* 0020D236: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D238: je 0x20d23f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D23F; } }
    /* 0020D23A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D23F:;
    /* 0020D23F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D240(void) {
    REGS_IN;
L_0020D240:;
    /* 0020D240: mov ecx, dword ptr [0x379310] */
    { ecx = (u32)(R32((u32)(0x379310u))); }
    /* 0020D246: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D248: je 0x20d24f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D24F; } }
    /* 0020D24A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D24F:;
    /* 0020D24F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D250(void) {
    REGS_IN;
L_0020D250:;
    /* 0020D250: mov ecx, dword ptr [0x379320] */
    { ecx = (u32)(R32((u32)(0x379320u))); }
    /* 0020D256: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D258: je 0x20d25f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D25F; } }
    /* 0020D25A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D25F:;
    /* 0020D25F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D260(void) {
    REGS_IN;
L_0020D260:;
    /* 0020D260: mov ecx, dword ptr [0x379330] */
    { ecx = (u32)(R32((u32)(0x379330u))); }
    /* 0020D266: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D268: je 0x20d26f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D26F; } }
    /* 0020D26A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D26F:;
    /* 0020D26F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D270(void) {
    REGS_IN;
L_0020D270:;
    /* 0020D270: mov ecx, dword ptr [0x379340] */
    { ecx = (u32)(R32((u32)(0x379340u))); }
    /* 0020D276: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D278: je 0x20d27f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D27F; } }
    /* 0020D27A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D27F:;
    /* 0020D27F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D280(void) {
    REGS_IN;
L_0020D280:;
    /* 0020D280: mov ecx, dword ptr [0x379350] */
    { ecx = (u32)(R32((u32)(0x379350u))); }
    /* 0020D286: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D288: je 0x20d28f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D28F; } }
    /* 0020D28A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D28F:;
    /* 0020D28F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D290(void) {
    REGS_IN;
L_0020D290:;
    /* 0020D290: mov ecx, dword ptr [0x379360] */
    { ecx = (u32)(R32((u32)(0x379360u))); }
    /* 0020D296: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D298: je 0x20d29f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D29F; } }
    /* 0020D29A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D29F:;
    /* 0020D29F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D2A0(void) {
    REGS_IN;
L_0020D2A0:;
    /* 0020D2A0: mov ecx, dword ptr [0x379370] */
    { ecx = (u32)(R32((u32)(0x379370u))); }
    /* 0020D2A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D2A8: je 0x20d2af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D2AF; } }
    /* 0020D2AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D2AF:;
    /* 0020D2AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D2B0(void) {
    REGS_IN;
L_0020D2B0:;
    /* 0020D2B0: mov ecx, dword ptr [0x379380] */
    { ecx = (u32)(R32((u32)(0x379380u))); }
    /* 0020D2B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D2B8: je 0x20d2bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D2BF; } }
    /* 0020D2BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D2BF:;
    /* 0020D2BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D2C0(void) {
    REGS_IN;
L_0020D2C0:;
    /* 0020D2C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020D2C1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020D2C2: mov esi, 0x3793f0 */
    { esi = (u32)(0x3793F0u); }
    /* 0020D2C7: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 0020D2CC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020D2D0:;
    /* 0020D2D0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020D2D3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D2D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D2D8: je 0x20d2df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D2DF; } }
    /* 0020D2DA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20D2DFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020D2DF:;
    /* 0020D2DF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020D2E0: jne 0x20d2d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020D2D0; } }
    /* 0020D2E2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020D2E3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020D2E4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D2F0(void) {
    REGS_IN;
L_0020D2F0:;
    /* 0020D2F0: mov ecx, dword ptr [0x3793f0] */
    { ecx = (u32)(R32((u32)(0x3793F0u))); }
    /* 0020D2F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D2F8: je 0x20d2ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D2FF; } }
    /* 0020D2FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D2FF:;
    /* 0020D2FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D300(void) {
    REGS_IN;
L_0020D300:;
    /* 0020D300: mov ecx, dword ptr [0x379400] */
    { ecx = (u32)(R32((u32)(0x379400u))); }
    /* 0020D306: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D308: je 0x20d30f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D30F; } }
    /* 0020D30A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D30F:;
    /* 0020D30F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D310(void) {
    REGS_IN;
L_0020D310:;
    /* 0020D310: mov ecx, dword ptr [0x379410] */
    { ecx = (u32)(R32((u32)(0x379410u))); }
    /* 0020D316: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D318: je 0x20d31f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D31F; } }
    /* 0020D31A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D31F:;
    /* 0020D31F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D320(void) {
    REGS_IN;
L_0020D320:;
    /* 0020D320: mov ecx, dword ptr [0x379420] */
    { ecx = (u32)(R32((u32)(0x379420u))); }
    /* 0020D326: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D328: je 0x20d32f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D32F; } }
    /* 0020D32A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D32F:;
    /* 0020D32F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D330(void) {
    REGS_IN;
L_0020D330:;
    /* 0020D330: mov ecx, dword ptr [0x379430] */
    { ecx = (u32)(R32((u32)(0x379430u))); }
    /* 0020D336: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D338: je 0x20d33f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D33F; } }
    /* 0020D33A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D33F:;
    /* 0020D33F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D340(void) {
    REGS_IN;
L_0020D340:;
    /* 0020D340: mov ecx, dword ptr [0x379440] */
    { ecx = (u32)(R32((u32)(0x379440u))); }
    /* 0020D346: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D348: je 0x20d34f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D34F; } }
    /* 0020D34A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D34F:;
    /* 0020D34F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D350(void) {
    REGS_IN;
L_0020D350:;
    /* 0020D350: mov ecx, dword ptr [0x379450] */
    { ecx = (u32)(R32((u32)(0x379450u))); }
    /* 0020D356: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D358: je 0x20d35f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D35F; } }
    /* 0020D35A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D35F:;
    /* 0020D35F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D360(void) {
    REGS_IN;
L_0020D360:;
    /* 0020D360: mov ecx, dword ptr [0x379460] */
    { ecx = (u32)(R32((u32)(0x379460u))); }
    /* 0020D366: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D368: je 0x20d36f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D36F; } }
    /* 0020D36A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D36F:;
    /* 0020D36F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D370(void) {
    REGS_IN;
L_0020D370:;
    /* 0020D370: mov ecx, dword ptr [0x379470] */
    { ecx = (u32)(R32((u32)(0x379470u))); }
    /* 0020D376: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D378: je 0x20d37f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D37F; } }
    /* 0020D37A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D37F:;
    /* 0020D37F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D380(void) {
    REGS_IN;
L_0020D380:;
    /* 0020D380: mov ecx, dword ptr [0x379480] */
    { ecx = (u32)(R32((u32)(0x379480u))); }
    /* 0020D386: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D388: je 0x20d38f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D38F; } }
    /* 0020D38A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D38F:;
    /* 0020D38F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D390(void) {
    REGS_IN;
L_0020D390:;
    /* 0020D390: mov ecx, dword ptr [0x379490] */
    { ecx = (u32)(R32((u32)(0x379490u))); }
    /* 0020D396: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D398: je 0x20d39f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D39F; } }
    /* 0020D39A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D39F:;
    /* 0020D39F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3A0(void) {
    REGS_IN;
L_0020D3A0:;
    /* 0020D3A0: mov ecx, dword ptr [0x3794a0] */
    { ecx = (u32)(R32((u32)(0x3794A0u))); }
    /* 0020D3A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3A8: je 0x20d3af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3AF; } }
    /* 0020D3AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3AF:;
    /* 0020D3AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3B0(void) {
    REGS_IN;
L_0020D3B0:;
    /* 0020D3B0: mov ecx, dword ptr [0x3794b0] */
    { ecx = (u32)(R32((u32)(0x3794B0u))); }
    /* 0020D3B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3B8: je 0x20d3bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3BF; } }
    /* 0020D3BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3BF:;
    /* 0020D3BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3C0(void) {
    REGS_IN;
L_0020D3C0:;
    /* 0020D3C0: mov ecx, dword ptr [0x3794c0] */
    { ecx = (u32)(R32((u32)(0x3794C0u))); }
    /* 0020D3C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3C8: je 0x20d3cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3CF; } }
    /* 0020D3CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3CF:;
    /* 0020D3CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3D0(void) {
    REGS_IN;
L_0020D3D0:;
    /* 0020D3D0: mov ecx, dword ptr [0x3794d0] */
    { ecx = (u32)(R32((u32)(0x3794D0u))); }
    /* 0020D3D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3D8: je 0x20d3df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3DF; } }
    /* 0020D3DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3DF:;
    /* 0020D3DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3E0(void) {
    REGS_IN;
L_0020D3E0:;
    /* 0020D3E0: mov ecx, dword ptr [0x3794e0] */
    { ecx = (u32)(R32((u32)(0x3794E0u))); }
    /* 0020D3E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3E8: je 0x20d3ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3EF; } }
    /* 0020D3EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3EF:;
    /* 0020D3EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D3F0(void) {
    REGS_IN;
L_0020D3F0:;
    /* 0020D3F0: mov ecx, dword ptr [0x3794f0] */
    { ecx = (u32)(R32((u32)(0x3794F0u))); }
    /* 0020D3F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D3F8: je 0x20d3ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D3FF; } }
    /* 0020D3FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D3FF:;
    /* 0020D3FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D400(void) {
    REGS_IN;
L_0020D400:;
    /* 0020D400: mov ecx, dword ptr [0x379500] */
    { ecx = (u32)(R32((u32)(0x379500u))); }
    /* 0020D406: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D408: je 0x20d40f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D40F; } }
    /* 0020D40A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D40F:;
    /* 0020D40F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D410(void) {
    REGS_IN;
L_0020D410:;
    /* 0020D410: mov ecx, dword ptr [0x379510] */
    { ecx = (u32)(R32((u32)(0x379510u))); }
    /* 0020D416: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D418: je 0x20d41f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D41F; } }
    /* 0020D41A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D41F:;
    /* 0020D41F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D420(void) {
    REGS_IN;
L_0020D420:;
    /* 0020D420: mov ecx, dword ptr [0x379520] */
    { ecx = (u32)(R32((u32)(0x379520u))); }
    /* 0020D426: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D428: je 0x20d42f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D42F; } }
    /* 0020D42A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D42F:;
    /* 0020D42F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D430(void) {
    REGS_IN;
L_0020D430:;
    /* 0020D430: mov ecx, dword ptr [0x379530] */
    { ecx = (u32)(R32((u32)(0x379530u))); }
    /* 0020D436: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D438: je 0x20d43f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D43F; } }
    /* 0020D43A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D43F:;
    /* 0020D43F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D440(void) {
    REGS_IN;
L_0020D440:;
    /* 0020D440: mov ecx, dword ptr [0x379540] */
    { ecx = (u32)(R32((u32)(0x379540u))); }
    /* 0020D446: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D448: je 0x20d44f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D44F; } }
    /* 0020D44A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D44F:;
    /* 0020D44F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D450(void) {
    REGS_IN;
L_0020D450:;
    /* 0020D450: mov ecx, dword ptr [0x379550] */
    { ecx = (u32)(R32((u32)(0x379550u))); }
    /* 0020D456: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D458: je 0x20d45f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D45F; } }
    /* 0020D45A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D45F:;
    /* 0020D45F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D460(void) {
    REGS_IN;
L_0020D460:;
    /* 0020D460: mov ecx, dword ptr [0x379560] */
    { ecx = (u32)(R32((u32)(0x379560u))); }
    /* 0020D466: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D468: je 0x20d46f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D46F; } }
    /* 0020D46A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D46F:;
    /* 0020D46F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D470(void) {
    REGS_IN;
L_0020D470:;
    /* 0020D470: mov ecx, dword ptr [0x379570] */
    { ecx = (u32)(R32((u32)(0x379570u))); }
    /* 0020D476: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D478: je 0x20d47f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D47F; } }
    /* 0020D47A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D47F:;
    /* 0020D47F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D480(void) {
    REGS_IN;
L_0020D480:;
    /* 0020D480: mov ecx, dword ptr [0x379580] */
    { ecx = (u32)(R32((u32)(0x379580u))); }
    /* 0020D486: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D488: je 0x20d48f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D48F; } }
    /* 0020D48A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D48F:;
    /* 0020D48F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D490(void) {
    REGS_IN;
L_0020D490:;
    /* 0020D490: mov ecx, dword ptr [0x379590] */
    { ecx = (u32)(R32((u32)(0x379590u))); }
    /* 0020D496: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D498: je 0x20d49f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D49F; } }
    /* 0020D49A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D49F:;
    /* 0020D49F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4A0(void) {
    REGS_IN;
L_0020D4A0:;
    /* 0020D4A0: mov ecx, dword ptr [0x3795a0] */
    { ecx = (u32)(R32((u32)(0x3795A0u))); }
    /* 0020D4A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4A8: je 0x20d4af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4AF; } }
    /* 0020D4AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4AF:;
    /* 0020D4AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4B0(void) {
    REGS_IN;
L_0020D4B0:;
    /* 0020D4B0: mov ecx, dword ptr [0x3795b0] */
    { ecx = (u32)(R32((u32)(0x3795B0u))); }
    /* 0020D4B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4B8: je 0x20d4bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4BF; } }
    /* 0020D4BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4BF:;
    /* 0020D4BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4C0(void) {
    REGS_IN;
L_0020D4C0:;
    /* 0020D4C0: mov ecx, dword ptr [0x3795c0] */
    { ecx = (u32)(R32((u32)(0x3795C0u))); }
    /* 0020D4C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4C8: je 0x20d4cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4CF; } }
    /* 0020D4CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4CF:;
    /* 0020D4CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4D0(void) {
    REGS_IN;
L_0020D4D0:;
    /* 0020D4D0: mov ecx, dword ptr [0x3795d0] */
    { ecx = (u32)(R32((u32)(0x3795D0u))); }
    /* 0020D4D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4D8: je 0x20d4df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4DF; } }
    /* 0020D4DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4DF:;
    /* 0020D4DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4E0(void) {
    REGS_IN;
L_0020D4E0:;
    /* 0020D4E0: mov ecx, dword ptr [0x3795e0] */
    { ecx = (u32)(R32((u32)(0x3795E0u))); }
    /* 0020D4E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4E8: je 0x20d4ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4EF; } }
    /* 0020D4EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4EF:;
    /* 0020D4EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D4F0(void) {
    REGS_IN;
L_0020D4F0:;
    /* 0020D4F0: mov ecx, dword ptr [0x3795f0] */
    { ecx = (u32)(R32((u32)(0x3795F0u))); }
    /* 0020D4F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D4F8: je 0x20d4ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D4FF; } }
    /* 0020D4FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D4FF:;
    /* 0020D4FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D500(void) {
    REGS_IN;
L_0020D500:;
    /* 0020D500: mov ecx, dword ptr [0x379600] */
    { ecx = (u32)(R32((u32)(0x379600u))); }
    /* 0020D506: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D508: je 0x20d50f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D50F; } }
    /* 0020D50A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D50F:;
    /* 0020D50F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D510(void) {
    REGS_IN;
L_0020D510:;
    /* 0020D510: mov ecx, dword ptr [0x379610] */
    { ecx = (u32)(R32((u32)(0x379610u))); }
    /* 0020D516: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D518: je 0x20d51f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D51F; } }
    /* 0020D51A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D51F:;
    /* 0020D51F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D520(void) {
    REGS_IN;
L_0020D520:;
    /* 0020D520: mov ecx, dword ptr [0x379620] */
    { ecx = (u32)(R32((u32)(0x379620u))); }
    /* 0020D526: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D528: je 0x20d52f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D52F; } }
    /* 0020D52A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D52F:;
    /* 0020D52F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D530(void) {
    REGS_IN;
L_0020D530:;
    /* 0020D530: mov ecx, dword ptr [0x379630] */
    { ecx = (u32)(R32((u32)(0x379630u))); }
    /* 0020D536: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D538: je 0x20d53f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D53F; } }
    /* 0020D53A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D53F:;
    /* 0020D53F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D540(void) {
    REGS_IN;
L_0020D540:;
    /* 0020D540: mov ecx, dword ptr [0x379640] */
    { ecx = (u32)(R32((u32)(0x379640u))); }
    /* 0020D546: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D548: je 0x20d54f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D54F; } }
    /* 0020D54A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D54F:;
    /* 0020D54F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D550(void) {
    REGS_IN;
L_0020D550:;
    /* 0020D550: mov ecx, dword ptr [0x379650] */
    { ecx = (u32)(R32((u32)(0x379650u))); }
    /* 0020D556: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D558: je 0x20d55f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D55F; } }
    /* 0020D55A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D55F:;
    /* 0020D55F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D560(void) {
    REGS_IN;
L_0020D560:;
    /* 0020D560: mov ecx, dword ptr [0x379660] */
    { ecx = (u32)(R32((u32)(0x379660u))); }
    /* 0020D566: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D568: je 0x20d56f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D56F; } }
    /* 0020D56A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D56F:;
    /* 0020D56F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D570(void) {
    REGS_IN;
L_0020D570:;
    /* 0020D570: mov ecx, dword ptr [0x379670] */
    { ecx = (u32)(R32((u32)(0x379670u))); }
    /* 0020D576: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D578: je 0x20d57f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D57F; } }
    /* 0020D57A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D57F:;
    /* 0020D57F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D580(void) {
    REGS_IN;
L_0020D580:;
    /* 0020D580: mov ecx, dword ptr [0x379680] */
    { ecx = (u32)(R32((u32)(0x379680u))); }
    /* 0020D586: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D588: je 0x20d58f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D58F; } }
    /* 0020D58A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D58F:;
    /* 0020D58F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D590(void) {
    REGS_IN;
L_0020D590:;
    /* 0020D590: mov ecx, dword ptr [0x379690] */
    { ecx = (u32)(R32((u32)(0x379690u))); }
    /* 0020D596: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D598: je 0x20d59f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D59F; } }
    /* 0020D59A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D59F:;
    /* 0020D59F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5A0(void) {
    REGS_IN;
L_0020D5A0:;
    /* 0020D5A0: mov ecx, dword ptr [0x3796a0] */
    { ecx = (u32)(R32((u32)(0x3796A0u))); }
    /* 0020D5A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5A8: je 0x20d5af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5AF; } }
    /* 0020D5AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5AF:;
    /* 0020D5AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5B0(void) {
    REGS_IN;
L_0020D5B0:;
    /* 0020D5B0: mov ecx, dword ptr [0x3796b0] */
    { ecx = (u32)(R32((u32)(0x3796B0u))); }
    /* 0020D5B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5B8: je 0x20d5bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5BF; } }
    /* 0020D5BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5BF:;
    /* 0020D5BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5C0(void) {
    REGS_IN;
L_0020D5C0:;
    /* 0020D5C0: mov ecx, dword ptr [0x3796c0] */
    { ecx = (u32)(R32((u32)(0x3796C0u))); }
    /* 0020D5C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5C8: je 0x20d5cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5CF; } }
    /* 0020D5CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5CF:;
    /* 0020D5CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5D0(void) {
    REGS_IN;
L_0020D5D0:;
    /* 0020D5D0: mov ecx, dword ptr [0x3796d0] */
    { ecx = (u32)(R32((u32)(0x3796D0u))); }
    /* 0020D5D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5D8: je 0x20d5df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5DF; } }
    /* 0020D5DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5DF:;
    /* 0020D5DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5E0(void) {
    REGS_IN;
L_0020D5E0:;
    /* 0020D5E0: mov ecx, dword ptr [0x3796e0] */
    { ecx = (u32)(R32((u32)(0x3796E0u))); }
    /* 0020D5E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5E8: je 0x20d5ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5EF; } }
    /* 0020D5EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5EF:;
    /* 0020D5EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D5F0(void) {
    REGS_IN;
L_0020D5F0:;
    /* 0020D5F0: mov ecx, dword ptr [0x3796f0] */
    { ecx = (u32)(R32((u32)(0x3796F0u))); }
    /* 0020D5F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D5F8: je 0x20d5ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D5FF; } }
    /* 0020D5FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D5FF:;
    /* 0020D5FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D600(void) {
    REGS_IN;
L_0020D600:;
    /* 0020D600: mov ecx, dword ptr [0x379700] */
    { ecx = (u32)(R32((u32)(0x379700u))); }
    /* 0020D606: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D608: je 0x20d60f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D60F; } }
    /* 0020D60A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D60F:;
    /* 0020D60F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D610(void) {
    REGS_IN;
L_0020D610:;
    /* 0020D610: mov ecx, dword ptr [0x379710] */
    { ecx = (u32)(R32((u32)(0x379710u))); }
    /* 0020D616: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D618: je 0x20d61f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D61F; } }
    /* 0020D61A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D61F:;
    /* 0020D61F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D620(void) {
    REGS_IN;
L_0020D620:;
    /* 0020D620: mov ecx, dword ptr [0x379720] */
    { ecx = (u32)(R32((u32)(0x379720u))); }
    /* 0020D626: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D628: je 0x20d62f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D62F; } }
    /* 0020D62A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D62F:;
    /* 0020D62F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D630(void) {
    REGS_IN;
L_0020D630:;
    /* 0020D630: mov ecx, dword ptr [0x379730] */
    { ecx = (u32)(R32((u32)(0x379730u))); }
    /* 0020D636: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D638: je 0x20d63f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D63F; } }
    /* 0020D63A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D63F:;
    /* 0020D63F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D640(void) {
    REGS_IN;
L_0020D640:;
    /* 0020D640: mov ecx, dword ptr [0x379740] */
    { ecx = (u32)(R32((u32)(0x379740u))); }
    /* 0020D646: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D648: je 0x20d64f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D64F; } }
    /* 0020D64A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D64F:;
    /* 0020D64F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D650(void) {
    REGS_IN;
L_0020D650:;
    /* 0020D650: mov ecx, dword ptr [0x379750] */
    { ecx = (u32)(R32((u32)(0x379750u))); }
    /* 0020D656: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D658: je 0x20d65f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D65F; } }
    /* 0020D65A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D65F:;
    /* 0020D65F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D660(void) {
    REGS_IN;
L_0020D660:;
    /* 0020D660: mov ecx, dword ptr [0x379760] */
    { ecx = (u32)(R32((u32)(0x379760u))); }
    /* 0020D666: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D668: je 0x20d66f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D66F; } }
    /* 0020D66A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D66F:;
    /* 0020D66F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D670(void) {
    REGS_IN;
L_0020D670:;
    /* 0020D670: mov ecx, dword ptr [0x379770] */
    { ecx = (u32)(R32((u32)(0x379770u))); }
    /* 0020D676: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D678: je 0x20d67f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D67F; } }
    /* 0020D67A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D67F:;
    /* 0020D67F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D680(void) {
    REGS_IN;
L_0020D680:;
    /* 0020D680: mov ecx, dword ptr [0x379780] */
    { ecx = (u32)(R32((u32)(0x379780u))); }
    /* 0020D686: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D688: je 0x20d68f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D68F; } }
    /* 0020D68A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D68F:;
    /* 0020D68F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D690(void) {
    REGS_IN;
L_0020D690:;
    /* 0020D690: mov ecx, dword ptr [0x379790] */
    { ecx = (u32)(R32((u32)(0x379790u))); }
    /* 0020D696: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D698: je 0x20d69f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D69F; } }
    /* 0020D69A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D69F:;
    /* 0020D69F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6A0(void) {
    REGS_IN;
L_0020D6A0:;
    /* 0020D6A0: mov ecx, dword ptr [0x3797a0] */
    { ecx = (u32)(R32((u32)(0x3797A0u))); }
    /* 0020D6A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6A8: je 0x20d6af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6AF; } }
    /* 0020D6AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6AF:;
    /* 0020D6AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6B0(void) {
    REGS_IN;
L_0020D6B0:;
    /* 0020D6B0: mov ecx, dword ptr [0x3797b0] */
    { ecx = (u32)(R32((u32)(0x3797B0u))); }
    /* 0020D6B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6B8: je 0x20d6bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6BF; } }
    /* 0020D6BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6BF:;
    /* 0020D6BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6C0(void) {
    REGS_IN;
L_0020D6C0:;
    /* 0020D6C0: mov ecx, dword ptr [0x3797c0] */
    { ecx = (u32)(R32((u32)(0x3797C0u))); }
    /* 0020D6C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6C8: je 0x20d6cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6CF; } }
    /* 0020D6CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6CF:;
    /* 0020D6CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6D0(void) {
    REGS_IN;
L_0020D6D0:;
    /* 0020D6D0: mov ecx, dword ptr [0x3797d0] */
    { ecx = (u32)(R32((u32)(0x3797D0u))); }
    /* 0020D6D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6D8: je 0x20d6df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6DF; } }
    /* 0020D6DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6DF:;
    /* 0020D6DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6E0(void) {
    REGS_IN;
L_0020D6E0:;
    /* 0020D6E0: mov ecx, dword ptr [0x3797e0] */
    { ecx = (u32)(R32((u32)(0x3797E0u))); }
    /* 0020D6E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6E8: je 0x20d6ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6EF; } }
    /* 0020D6EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6EF:;
    /* 0020D6EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D6F0(void) {
    REGS_IN;
L_0020D6F0:;
    /* 0020D6F0: mov ecx, dword ptr [0x3797f0] */
    { ecx = (u32)(R32((u32)(0x3797F0u))); }
    /* 0020D6F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D6F8: je 0x20d6ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D6FF; } }
    /* 0020D6FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D6FF:;
    /* 0020D6FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D700(void) {
    REGS_IN;
L_0020D700:;
    /* 0020D700: mov ecx, dword ptr [0x379800] */
    { ecx = (u32)(R32((u32)(0x379800u))); }
    /* 0020D706: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D708: je 0x20d70f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D70F; } }
    /* 0020D70A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D70F:;
    /* 0020D70F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D710(void) {
    REGS_IN;
L_0020D710:;
    /* 0020D710: mov ecx, dword ptr [0x379810] */
    { ecx = (u32)(R32((u32)(0x379810u))); }
    /* 0020D716: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D718: je 0x20d71f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D71F; } }
    /* 0020D71A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D71F:;
    /* 0020D71F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D720(void) {
    REGS_IN;
L_0020D720:;
    /* 0020D720: mov ecx, dword ptr [0x379820] */
    { ecx = (u32)(R32((u32)(0x379820u))); }
    /* 0020D726: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D728: je 0x20d72f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D72F; } }
    /* 0020D72A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D72F:;
    /* 0020D72F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D730(void) {
    REGS_IN;
L_0020D730:;
    /* 0020D730: mov ecx, dword ptr [0x379830] */
    { ecx = (u32)(R32((u32)(0x379830u))); }
    /* 0020D736: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D738: je 0x20d73f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D73F; } }
    /* 0020D73A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D73F:;
    /* 0020D73F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D740(void) {
    REGS_IN;
L_0020D740:;
    /* 0020D740: mov ecx, dword ptr [0x379840] */
    { ecx = (u32)(R32((u32)(0x379840u))); }
    /* 0020D746: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D748: je 0x20d74f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D74F; } }
    /* 0020D74A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D74F:;
    /* 0020D74F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D750(void) {
    REGS_IN;
L_0020D750:;
    /* 0020D750: mov ecx, dword ptr [0x379850] */
    { ecx = (u32)(R32((u32)(0x379850u))); }
    /* 0020D756: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D758: je 0x20d75f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D75F; } }
    /* 0020D75A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D75F:;
    /* 0020D75F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D760(void) {
    REGS_IN;
L_0020D760:;
    /* 0020D760: mov ecx, dword ptr [0x379860] */
    { ecx = (u32)(R32((u32)(0x379860u))); }
    /* 0020D766: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D768: je 0x20d76f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D76F; } }
    /* 0020D76A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D76F:;
    /* 0020D76F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D770(void) {
    REGS_IN;
L_0020D770:;
    /* 0020D770: mov ecx, dword ptr [0x379870] */
    { ecx = (u32)(R32((u32)(0x379870u))); }
    /* 0020D776: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D778: je 0x20d77f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D77F; } }
    /* 0020D77A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D77F:;
    /* 0020D77F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D780(void) {
    REGS_IN;
L_0020D780:;
    /* 0020D780: mov ecx, dword ptr [0x379880] */
    { ecx = (u32)(R32((u32)(0x379880u))); }
    /* 0020D786: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D788: je 0x20d78f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D78F; } }
    /* 0020D78A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D78F:;
    /* 0020D78F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D790(void) {
    REGS_IN;
L_0020D790:;
    /* 0020D790: mov ecx, dword ptr [0x379890] */
    { ecx = (u32)(R32((u32)(0x379890u))); }
    /* 0020D796: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D798: je 0x20d79f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D79F; } }
    /* 0020D79A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D79F:;
    /* 0020D79F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7A0(void) {
    REGS_IN;
L_0020D7A0:;
    /* 0020D7A0: mov ecx, dword ptr [0x3798a0] */
    { ecx = (u32)(R32((u32)(0x3798A0u))); }
    /* 0020D7A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7A8: je 0x20d7af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7AF; } }
    /* 0020D7AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7AF:;
    /* 0020D7AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7B0(void) {
    REGS_IN;
L_0020D7B0:;
    /* 0020D7B0: mov ecx, dword ptr [0x3798b0] */
    { ecx = (u32)(R32((u32)(0x3798B0u))); }
    /* 0020D7B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7B8: je 0x20d7bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7BF; } }
    /* 0020D7BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7BF:;
    /* 0020D7BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7C0(void) {
    REGS_IN;
L_0020D7C0:;
    /* 0020D7C0: mov ecx, dword ptr [0x3798c0] */
    { ecx = (u32)(R32((u32)(0x3798C0u))); }
    /* 0020D7C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7C8: je 0x20d7cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7CF; } }
    /* 0020D7CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7CF:;
    /* 0020D7CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7D0(void) {
    REGS_IN;
L_0020D7D0:;
    /* 0020D7D0: mov ecx, dword ptr [0x3798d0] */
    { ecx = (u32)(R32((u32)(0x3798D0u))); }
    /* 0020D7D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7D8: je 0x20d7df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7DF; } }
    /* 0020D7DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7DF:;
    /* 0020D7DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7E0(void) {
    REGS_IN;
L_0020D7E0:;
    /* 0020D7E0: mov ecx, dword ptr [0x3798e0] */
    { ecx = (u32)(R32((u32)(0x3798E0u))); }
    /* 0020D7E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7E8: je 0x20d7ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7EF; } }
    /* 0020D7EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7EF:;
    /* 0020D7EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D7F0(void) {
    REGS_IN;
L_0020D7F0:;
    /* 0020D7F0: mov ecx, dword ptr [0x3798f0] */
    { ecx = (u32)(R32((u32)(0x3798F0u))); }
    /* 0020D7F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D7F8: je 0x20d7ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D7FF; } }
    /* 0020D7FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D7FF:;
    /* 0020D7FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D800(void) {
    REGS_IN;
L_0020D800:;
    /* 0020D800: mov ecx, dword ptr [0x379900] */
    { ecx = (u32)(R32((u32)(0x379900u))); }
    /* 0020D806: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D808: je 0x20d80f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D80F; } }
    /* 0020D80A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D80F:;
    /* 0020D80F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D810(void) {
    REGS_IN;
L_0020D810:;
    /* 0020D810: mov ecx, dword ptr [0x379910] */
    { ecx = (u32)(R32((u32)(0x379910u))); }
    /* 0020D816: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D818: je 0x20d81f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D81F; } }
    /* 0020D81A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D81F:;
    /* 0020D81F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D820(void) {
    REGS_IN;
L_0020D820:;
    /* 0020D820: mov ecx, dword ptr [0x379920] */
    { ecx = (u32)(R32((u32)(0x379920u))); }
    /* 0020D826: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D828: je 0x20d82f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D82F; } }
    /* 0020D82A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D82F:;
    /* 0020D82F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D830(void) {
    REGS_IN;
L_0020D830:;
    /* 0020D830: mov ecx, dword ptr [0x379930] */
    { ecx = (u32)(R32((u32)(0x379930u))); }
    /* 0020D836: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D838: je 0x20d83f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D83F; } }
    /* 0020D83A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D83F:;
    /* 0020D83F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D840(void) {
    REGS_IN;
L_0020D840:;
    /* 0020D840: mov ecx, dword ptr [0x379940] */
    { ecx = (u32)(R32((u32)(0x379940u))); }
    /* 0020D846: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D848: je 0x20d84f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D84F; } }
    /* 0020D84A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D84F:;
    /* 0020D84F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D850(void) {
    REGS_IN;
L_0020D850:;
    /* 0020D850: mov ecx, dword ptr [0x379950] */
    { ecx = (u32)(R32((u32)(0x379950u))); }
    /* 0020D856: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D858: je 0x20d85f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D85F; } }
    /* 0020D85A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D85F:;
    /* 0020D85F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D860(void) {
    REGS_IN;
L_0020D860:;
    /* 0020D860: mov ecx, dword ptr [0x379960] */
    { ecx = (u32)(R32((u32)(0x379960u))); }
    /* 0020D866: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D868: je 0x20d86f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D86F; } }
    /* 0020D86A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D86F:;
    /* 0020D86F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D870(void) {
    REGS_IN;
L_0020D870:;
    /* 0020D870: mov ecx, dword ptr [0x379970] */
    { ecx = (u32)(R32((u32)(0x379970u))); }
    /* 0020D876: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D878: je 0x20d87f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D87F; } }
    /* 0020D87A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D87F:;
    /* 0020D87F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D880(void) {
    REGS_IN;
L_0020D880:;
    /* 0020D880: mov ecx, dword ptr [0x379980] */
    { ecx = (u32)(R32((u32)(0x379980u))); }
    /* 0020D886: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D888: je 0x20d88f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D88F; } }
    /* 0020D88A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D88F:;
    /* 0020D88F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D890(void) {
    REGS_IN;
L_0020D890:;
    /* 0020D890: mov ecx, dword ptr [0x379990] */
    { ecx = (u32)(R32((u32)(0x379990u))); }
    /* 0020D896: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D898: je 0x20d89f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D89F; } }
    /* 0020D89A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D89F:;
    /* 0020D89F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8A0(void) {
    REGS_IN;
L_0020D8A0:;
    /* 0020D8A0: mov ecx, dword ptr [0x3799a0] */
    { ecx = (u32)(R32((u32)(0x3799A0u))); }
    /* 0020D8A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8A8: je 0x20d8af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8AF; } }
    /* 0020D8AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8AF:;
    /* 0020D8AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8B0(void) {
    REGS_IN;
L_0020D8B0:;
    /* 0020D8B0: mov ecx, dword ptr [0x3799b0] */
    { ecx = (u32)(R32((u32)(0x3799B0u))); }
    /* 0020D8B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8B8: je 0x20d8bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8BF; } }
    /* 0020D8BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8BF:;
    /* 0020D8BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8C0(void) {
    REGS_IN;
L_0020D8C0:;
    /* 0020D8C0: mov ecx, dword ptr [0x3799c0] */
    { ecx = (u32)(R32((u32)(0x3799C0u))); }
    /* 0020D8C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8C8: je 0x20d8cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8CF; } }
    /* 0020D8CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8CF:;
    /* 0020D8CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8D0(void) {
    REGS_IN;
L_0020D8D0:;
    /* 0020D8D0: mov ecx, dword ptr [0x3799d0] */
    { ecx = (u32)(R32((u32)(0x3799D0u))); }
    /* 0020D8D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8D8: je 0x20d8df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8DF; } }
    /* 0020D8DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8DF:;
    /* 0020D8DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8E0(void) {
    REGS_IN;
L_0020D8E0:;
    /* 0020D8E0: mov ecx, dword ptr [0x3799e0] */
    { ecx = (u32)(R32((u32)(0x3799E0u))); }
    /* 0020D8E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8E8: je 0x20d8ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8EF; } }
    /* 0020D8EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8EF:;
    /* 0020D8EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D8F0(void) {
    REGS_IN;
L_0020D8F0:;
    /* 0020D8F0: mov ecx, dword ptr [0x3799f0] */
    { ecx = (u32)(R32((u32)(0x3799F0u))); }
    /* 0020D8F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D8F8: je 0x20d8ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D8FF; } }
    /* 0020D8FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D8FF:;
    /* 0020D8FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D900(void) {
    REGS_IN;
L_0020D900:;
    /* 0020D900: mov ecx, dword ptr [0x379a00] */
    { ecx = (u32)(R32((u32)(0x379A00u))); }
    /* 0020D906: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D908: je 0x20d90f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D90F; } }
    /* 0020D90A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D90F:;
    /* 0020D90F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D910(void) {
    REGS_IN;
L_0020D910:;
    /* 0020D910: mov ecx, dword ptr [0x379a10] */
    { ecx = (u32)(R32((u32)(0x379A10u))); }
    /* 0020D916: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D918: je 0x20d91f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D91F; } }
    /* 0020D91A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D91F:;
    /* 0020D91F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D920(void) {
    REGS_IN;
L_0020D920:;
    /* 0020D920: mov ecx, dword ptr [0x379a20] */
    { ecx = (u32)(R32((u32)(0x379A20u))); }
    /* 0020D926: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D928: je 0x20d92f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D92F; } }
    /* 0020D92A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D92F:;
    /* 0020D92F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D930(void) {
    REGS_IN;
L_0020D930:;
    /* 0020D930: mov ecx, dword ptr [0x379a30] */
    { ecx = (u32)(R32((u32)(0x379A30u))); }
    /* 0020D936: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D938: je 0x20d93f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D93F; } }
    /* 0020D93A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D93F:;
    /* 0020D93F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D940(void) {
    REGS_IN;
L_0020D940:;
    /* 0020D940: mov ecx, dword ptr [0x379a40] */
    { ecx = (u32)(R32((u32)(0x379A40u))); }
    /* 0020D946: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D948: je 0x20d94f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D94F; } }
    /* 0020D94A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D94F:;
    /* 0020D94F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D950(void) {
    REGS_IN;
L_0020D950:;
    /* 0020D950: mov ecx, dword ptr [0x379a50] */
    { ecx = (u32)(R32((u32)(0x379A50u))); }
    /* 0020D956: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D958: je 0x20d95f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D95F; } }
    /* 0020D95A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D95F:;
    /* 0020D95F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D960(void) {
    REGS_IN;
L_0020D960:;
    /* 0020D960: mov ecx, dword ptr [0x379a60] */
    { ecx = (u32)(R32((u32)(0x379A60u))); }
    /* 0020D966: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D968: je 0x20d96f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D96F; } }
    /* 0020D96A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D96F:;
    /* 0020D96F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D970(void) {
    REGS_IN;
L_0020D970:;
    /* 0020D970: mov ecx, dword ptr [0x379a70] */
    { ecx = (u32)(R32((u32)(0x379A70u))); }
    /* 0020D976: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D978: je 0x20d97f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D97F; } }
    /* 0020D97A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D97F:;
    /* 0020D97F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D980(void) {
    REGS_IN;
L_0020D980:;
    /* 0020D980: mov ecx, dword ptr [0x379a80] */
    { ecx = (u32)(R32((u32)(0x379A80u))); }
    /* 0020D986: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D988: je 0x20d98f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D98F; } }
    /* 0020D98A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D98F:;
    /* 0020D98F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D990(void) {
    REGS_IN;
L_0020D990:;
    /* 0020D990: mov ecx, dword ptr [0x379a90] */
    { ecx = (u32)(R32((u32)(0x379A90u))); }
    /* 0020D996: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D998: je 0x20d99f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D99F; } }
    /* 0020D99A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D99F:;
    /* 0020D99F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9A0(void) {
    REGS_IN;
L_0020D9A0:;
    /* 0020D9A0: mov ecx, dword ptr [0x379aa0] */
    { ecx = (u32)(R32((u32)(0x379AA0u))); }
    /* 0020D9A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9A8: je 0x20d9af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9AF; } }
    /* 0020D9AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9AF:;
    /* 0020D9AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9B0(void) {
    REGS_IN;
L_0020D9B0:;
    /* 0020D9B0: mov ecx, dword ptr [0x379ab0] */
    { ecx = (u32)(R32((u32)(0x379AB0u))); }
    /* 0020D9B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9B8: je 0x20d9bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9BF; } }
    /* 0020D9BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9BF:;
    /* 0020D9BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9C0(void) {
    REGS_IN;
L_0020D9C0:;
    /* 0020D9C0: mov ecx, dword ptr [0x379ac0] */
    { ecx = (u32)(R32((u32)(0x379AC0u))); }
    /* 0020D9C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9C8: je 0x20d9cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9CF; } }
    /* 0020D9CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9CF:;
    /* 0020D9CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9D0(void) {
    REGS_IN;
L_0020D9D0:;
    /* 0020D9D0: mov ecx, dword ptr [0x379ad0] */
    { ecx = (u32)(R32((u32)(0x379AD0u))); }
    /* 0020D9D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9D8: je 0x20d9df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9DF; } }
    /* 0020D9DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9DF:;
    /* 0020D9DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9E0(void) {
    REGS_IN;
L_0020D9E0:;
    /* 0020D9E0: mov ecx, dword ptr [0x379ae0] */
    { ecx = (u32)(R32((u32)(0x379AE0u))); }
    /* 0020D9E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9E8: je 0x20d9ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9EF; } }
    /* 0020D9EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9EF:;
    /* 0020D9EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020D9F0(void) {
    REGS_IN;
L_0020D9F0:;
    /* 0020D9F0: mov ecx, dword ptr [0x379af0] */
    { ecx = (u32)(R32((u32)(0x379AF0u))); }
    /* 0020D9F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020D9F8: je 0x20d9ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020D9FF; } }
    /* 0020D9FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020D9FF:;
    /* 0020D9FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA00(void) {
    REGS_IN;
L_0020DA00:;
    /* 0020DA00: mov ecx, dword ptr [0x379b00] */
    { ecx = (u32)(R32((u32)(0x379B00u))); }
    /* 0020DA06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA08: je 0x20da0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA0F; } }
    /* 0020DA0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA0F:;
    /* 0020DA0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA10(void) {
    REGS_IN;
L_0020DA10:;
    /* 0020DA10: mov ecx, dword ptr [0x379b10] */
    { ecx = (u32)(R32((u32)(0x379B10u))); }
    /* 0020DA16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA18: je 0x20da1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA1F; } }
    /* 0020DA1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA1F:;
    /* 0020DA1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA20(void) {
    REGS_IN;
L_0020DA20:;
    /* 0020DA20: mov ecx, dword ptr [0x379b20] */
    { ecx = (u32)(R32((u32)(0x379B20u))); }
    /* 0020DA26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA28: je 0x20da2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA2F; } }
    /* 0020DA2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA2F:;
    /* 0020DA2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA30(void) {
    REGS_IN;
L_0020DA30:;
    /* 0020DA30: mov ecx, dword ptr [0x379b30] */
    { ecx = (u32)(R32((u32)(0x379B30u))); }
    /* 0020DA36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA38: je 0x20da3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA3F; } }
    /* 0020DA3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA3F:;
    /* 0020DA3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA40(void) {
    REGS_IN;
L_0020DA40:;
    /* 0020DA40: mov ecx, dword ptr [0x379b40] */
    { ecx = (u32)(R32((u32)(0x379B40u))); }
    /* 0020DA46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA48: je 0x20da4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA4F; } }
    /* 0020DA4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA4F:;
    /* 0020DA4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA50(void) {
    REGS_IN;
L_0020DA50:;
    /* 0020DA50: mov ecx, dword ptr [0x379b50] */
    { ecx = (u32)(R32((u32)(0x379B50u))); }
    /* 0020DA56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA58: je 0x20da5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA5F; } }
    /* 0020DA5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA5F:;
    /* 0020DA5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA60(void) {
    REGS_IN;
L_0020DA60:;
    /* 0020DA60: mov ecx, dword ptr [0x379b60] */
    { ecx = (u32)(R32((u32)(0x379B60u))); }
    /* 0020DA66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA68: je 0x20da6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA6F; } }
    /* 0020DA6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA6F:;
    /* 0020DA6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA70(void) {
    REGS_IN;
L_0020DA70:;
    /* 0020DA70: mov ecx, dword ptr [0x379b70] */
    { ecx = (u32)(R32((u32)(0x379B70u))); }
    /* 0020DA76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA78: je 0x20da7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA7F; } }
    /* 0020DA7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA7F:;
    /* 0020DA7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA80(void) {
    REGS_IN;
L_0020DA80:;
    /* 0020DA80: mov ecx, dword ptr [0x379b80] */
    { ecx = (u32)(R32((u32)(0x379B80u))); }
    /* 0020DA86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA88: je 0x20da8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA8F; } }
    /* 0020DA8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA8F:;
    /* 0020DA8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DA90(void) {
    REGS_IN;
L_0020DA90:;
    /* 0020DA90: mov ecx, dword ptr [0x379b90] */
    { ecx = (u32)(R32((u32)(0x379B90u))); }
    /* 0020DA96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DA98: je 0x20da9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DA9F; } }
    /* 0020DA9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DA9F:;
    /* 0020DA9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAA0(void) {
    REGS_IN;
L_0020DAA0:;
    /* 0020DAA0: mov ecx, dword ptr [0x379ba0] */
    { ecx = (u32)(R32((u32)(0x379BA0u))); }
    /* 0020DAA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAA8: je 0x20daaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DAAF; } }
    /* 0020DAAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DAAF:;
    /* 0020DAAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAB0(void) {
    REGS_IN;
L_0020DAB0:;
    /* 0020DAB0: mov ecx, dword ptr [0x379bb0] */
    { ecx = (u32)(R32((u32)(0x379BB0u))); }
    /* 0020DAB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAB8: je 0x20dabf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DABF; } }
    /* 0020DABA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DABF:;
    /* 0020DABF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAC0(void) {
    REGS_IN;
L_0020DAC0:;
    /* 0020DAC0: mov ecx, dword ptr [0x379bc0] */
    { ecx = (u32)(R32((u32)(0x379BC0u))); }
    /* 0020DAC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAC8: je 0x20dacf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DACF; } }
    /* 0020DACA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DACF:;
    /* 0020DACF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAD0(void) {
    REGS_IN;
L_0020DAD0:;
    /* 0020DAD0: mov ecx, dword ptr [0x379bd0] */
    { ecx = (u32)(R32((u32)(0x379BD0u))); }
    /* 0020DAD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAD8: je 0x20dadf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DADF; } }
    /* 0020DADA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DADF:;
    /* 0020DADF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAE0(void) {
    REGS_IN;
L_0020DAE0:;
    /* 0020DAE0: mov ecx, dword ptr [0x379be0] */
    { ecx = (u32)(R32((u32)(0x379BE0u))); }
    /* 0020DAE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAE8: je 0x20daef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DAEF; } }
    /* 0020DAEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DAEF:;
    /* 0020DAEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DAF0(void) {
    REGS_IN;
L_0020DAF0:;
    /* 0020DAF0: mov ecx, dword ptr [0x379bf0] */
    { ecx = (u32)(R32((u32)(0x379BF0u))); }
    /* 0020DAF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DAF8: je 0x20daff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DAFF; } }
    /* 0020DAFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DAFF:;
    /* 0020DAFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB00(void) {
    REGS_IN;
L_0020DB00:;
    /* 0020DB00: mov ecx, dword ptr [0x379c00] */
    { ecx = (u32)(R32((u32)(0x379C00u))); }
    /* 0020DB06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB08: je 0x20db0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB0F; } }
    /* 0020DB0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB0F:;
    /* 0020DB0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB10(void) {
    REGS_IN;
L_0020DB10:;
    /* 0020DB10: mov ecx, dword ptr [0x379c10] */
    { ecx = (u32)(R32((u32)(0x379C10u))); }
    /* 0020DB16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB18: je 0x20db1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB1F; } }
    /* 0020DB1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB1F:;
    /* 0020DB1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB20(void) {
    REGS_IN;
L_0020DB20:;
    /* 0020DB20: mov ecx, dword ptr [0x379c20] */
    { ecx = (u32)(R32((u32)(0x379C20u))); }
    /* 0020DB26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB28: je 0x20db2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB2F; } }
    /* 0020DB2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB2F:;
    /* 0020DB2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB30(void) {
    REGS_IN;
L_0020DB30:;
    /* 0020DB30: mov ecx, dword ptr [0x379c30] */
    { ecx = (u32)(R32((u32)(0x379C30u))); }
    /* 0020DB36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB38: je 0x20db3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB3F; } }
    /* 0020DB3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB3F:;
    /* 0020DB3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB40(void) {
    REGS_IN;
L_0020DB40:;
    /* 0020DB40: mov ecx, dword ptr [0x379c40] */
    { ecx = (u32)(R32((u32)(0x379C40u))); }
    /* 0020DB46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB48: je 0x20db4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB4F; } }
    /* 0020DB4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB4F:;
    /* 0020DB4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB50(void) {
    REGS_IN;
L_0020DB50:;
    /* 0020DB50: mov ecx, dword ptr [0x379c50] */
    { ecx = (u32)(R32((u32)(0x379C50u))); }
    /* 0020DB56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB58: je 0x20db5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB5F; } }
    /* 0020DB5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB5F:;
    /* 0020DB5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB60(void) {
    REGS_IN;
L_0020DB60:;
    /* 0020DB60: mov ecx, dword ptr [0x379c60] */
    { ecx = (u32)(R32((u32)(0x379C60u))); }
    /* 0020DB66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB68: je 0x20db6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB6F; } }
    /* 0020DB6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB6F:;
    /* 0020DB6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB70(void) {
    REGS_IN;
L_0020DB70:;
    /* 0020DB70: mov ecx, dword ptr [0x379c70] */
    { ecx = (u32)(R32((u32)(0x379C70u))); }
    /* 0020DB76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB78: je 0x20db7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB7F; } }
    /* 0020DB7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB7F:;
    /* 0020DB7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB80(void) {
    REGS_IN;
L_0020DB80:;
    /* 0020DB80: mov ecx, dword ptr [0x379c80] */
    { ecx = (u32)(R32((u32)(0x379C80u))); }
    /* 0020DB86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB88: je 0x20db8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB8F; } }
    /* 0020DB8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB8F:;
    /* 0020DB8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DB90(void) {
    REGS_IN;
L_0020DB90:;
    /* 0020DB90: mov ecx, dword ptr [0x379c90] */
    { ecx = (u32)(R32((u32)(0x379C90u))); }
    /* 0020DB96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DB98: je 0x20db9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DB9F; } }
    /* 0020DB9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DB9F:;
    /* 0020DB9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBA0(void) {
    REGS_IN;
L_0020DBA0:;
    /* 0020DBA0: mov ecx, dword ptr [0x379ca0] */
    { ecx = (u32)(R32((u32)(0x379CA0u))); }
    /* 0020DBA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBA8: je 0x20dbaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBAF; } }
    /* 0020DBAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBAF:;
    /* 0020DBAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBB0(void) {
    REGS_IN;
L_0020DBB0:;
    /* 0020DBB0: mov ecx, dword ptr [0x379cb0] */
    { ecx = (u32)(R32((u32)(0x379CB0u))); }
    /* 0020DBB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBB8: je 0x20dbbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBBF; } }
    /* 0020DBBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBBF:;
    /* 0020DBBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBC0(void) {
    REGS_IN;
L_0020DBC0:;
    /* 0020DBC0: mov ecx, dword ptr [0x379cc0] */
    { ecx = (u32)(R32((u32)(0x379CC0u))); }
    /* 0020DBC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBC8: je 0x20dbcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBCF; } }
    /* 0020DBCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBCF:;
    /* 0020DBCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBD0(void) {
    REGS_IN;
L_0020DBD0:;
    /* 0020DBD0: mov ecx, dword ptr [0x379cd0] */
    { ecx = (u32)(R32((u32)(0x379CD0u))); }
    /* 0020DBD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBD8: je 0x20dbdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBDF; } }
    /* 0020DBDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBDF:;
    /* 0020DBDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBE0(void) {
    REGS_IN;
L_0020DBE0:;
    /* 0020DBE0: mov ecx, dword ptr [0x379ce0] */
    { ecx = (u32)(R32((u32)(0x379CE0u))); }
    /* 0020DBE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBE8: je 0x20dbef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBEF; } }
    /* 0020DBEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBEF:;
    /* 0020DBEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DBF0(void) {
    REGS_IN;
L_0020DBF0:;
    /* 0020DBF0: mov ecx, dword ptr [0x379cf0] */
    { ecx = (u32)(R32((u32)(0x379CF0u))); }
    /* 0020DBF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DBF8: je 0x20dbff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DBFF; } }
    /* 0020DBFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DBFF:;
    /* 0020DBFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC00(void) {
    REGS_IN;
L_0020DC00:;
    /* 0020DC00: mov ecx, dword ptr [0x379d00] */
    { ecx = (u32)(R32((u32)(0x379D00u))); }
    /* 0020DC06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC08: je 0x20dc0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC0F; } }
    /* 0020DC0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC0F:;
    /* 0020DC0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC10(void) {
    REGS_IN;
L_0020DC10:;
    /* 0020DC10: mov ecx, dword ptr [0x379d10] */
    { ecx = (u32)(R32((u32)(0x379D10u))); }
    /* 0020DC16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC18: je 0x20dc1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC1F; } }
    /* 0020DC1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC1F:;
    /* 0020DC1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC20(void) {
    REGS_IN;
L_0020DC20:;
    /* 0020DC20: mov ecx, dword ptr [0x379d20] */
    { ecx = (u32)(R32((u32)(0x379D20u))); }
    /* 0020DC26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC28: je 0x20dc2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC2F; } }
    /* 0020DC2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC2F:;
    /* 0020DC2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC30(void) {
    REGS_IN;
L_0020DC30:;
    /* 0020DC30: mov ecx, dword ptr [0x379d30] */
    { ecx = (u32)(R32((u32)(0x379D30u))); }
    /* 0020DC36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC38: je 0x20dc3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC3F; } }
    /* 0020DC3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC3F:;
    /* 0020DC3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC40(void) {
    REGS_IN;
L_0020DC40:;
    /* 0020DC40: mov ecx, dword ptr [0x379d40] */
    { ecx = (u32)(R32((u32)(0x379D40u))); }
    /* 0020DC46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC48: je 0x20dc4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC4F; } }
    /* 0020DC4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC4F:;
    /* 0020DC4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC50(void) {
    REGS_IN;
L_0020DC50:;
    /* 0020DC50: mov ecx, dword ptr [0x379d50] */
    { ecx = (u32)(R32((u32)(0x379D50u))); }
    /* 0020DC56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC58: je 0x20dc5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC5F; } }
    /* 0020DC5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC5F:;
    /* 0020DC5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC60(void) {
    REGS_IN;
L_0020DC60:;
    /* 0020DC60: mov ecx, dword ptr [0x379d60] */
    { ecx = (u32)(R32((u32)(0x379D60u))); }
    /* 0020DC66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC68: je 0x20dc6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC6F; } }
    /* 0020DC6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC6F:;
    /* 0020DC6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC70(void) {
    REGS_IN;
L_0020DC70:;
    /* 0020DC70: mov ecx, dword ptr [0x379d70] */
    { ecx = (u32)(R32((u32)(0x379D70u))); }
    /* 0020DC76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC78: je 0x20dc7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC7F; } }
    /* 0020DC7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC7F:;
    /* 0020DC7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC80(void) {
    REGS_IN;
L_0020DC80:;
    /* 0020DC80: mov ecx, dword ptr [0x379d80] */
    { ecx = (u32)(R32((u32)(0x379D80u))); }
    /* 0020DC86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC88: je 0x20dc8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC8F; } }
    /* 0020DC8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC8F:;
    /* 0020DC8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DC90(void) {
    REGS_IN;
L_0020DC90:;
    /* 0020DC90: mov ecx, dword ptr [0x379d90] */
    { ecx = (u32)(R32((u32)(0x379D90u))); }
    /* 0020DC96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DC98: je 0x20dc9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DC9F; } }
    /* 0020DC9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DC9F:;
    /* 0020DC9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCA0(void) {
    REGS_IN;
L_0020DCA0:;
    /* 0020DCA0: mov ecx, dword ptr [0x379da0] */
    { ecx = (u32)(R32((u32)(0x379DA0u))); }
    /* 0020DCA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCA8: je 0x20dcaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCAF; } }
    /* 0020DCAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCAF:;
    /* 0020DCAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCB0(void) {
    REGS_IN;
L_0020DCB0:;
    /* 0020DCB0: mov ecx, dword ptr [0x379db0] */
    { ecx = (u32)(R32((u32)(0x379DB0u))); }
    /* 0020DCB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCB8: je 0x20dcbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCBF; } }
    /* 0020DCBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCBF:;
    /* 0020DCBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCC0(void) {
    REGS_IN;
L_0020DCC0:;
    /* 0020DCC0: mov ecx, dword ptr [0x379dc0] */
    { ecx = (u32)(R32((u32)(0x379DC0u))); }
    /* 0020DCC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCC8: je 0x20dccf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCCF; } }
    /* 0020DCCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCCF:;
    /* 0020DCCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCD0(void) {
    REGS_IN;
L_0020DCD0:;
    /* 0020DCD0: mov ecx, dword ptr [0x379dd0] */
    { ecx = (u32)(R32((u32)(0x379DD0u))); }
    /* 0020DCD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCD8: je 0x20dcdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCDF; } }
    /* 0020DCDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCDF:;
    /* 0020DCDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCE0(void) {
    REGS_IN;
L_0020DCE0:;
    /* 0020DCE0: mov ecx, dword ptr [0x379de0] */
    { ecx = (u32)(R32((u32)(0x379DE0u))); }
    /* 0020DCE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCE8: je 0x20dcef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCEF; } }
    /* 0020DCEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCEF:;
    /* 0020DCEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DCF0(void) {
    REGS_IN;
L_0020DCF0:;
    /* 0020DCF0: mov ecx, dword ptr [0x379df0] */
    { ecx = (u32)(R32((u32)(0x379DF0u))); }
    /* 0020DCF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DCF8: je 0x20dcff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DCFF; } }
    /* 0020DCFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DCFF:;
    /* 0020DCFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD00(void) {
    REGS_IN;
L_0020DD00:;
    /* 0020DD00: mov ecx, dword ptr [0x379e00] */
    { ecx = (u32)(R32((u32)(0x379E00u))); }
    /* 0020DD06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD08: je 0x20dd0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD0F; } }
    /* 0020DD0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD0F:;
    /* 0020DD0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD10(void) {
    REGS_IN;
L_0020DD10:;
    /* 0020DD10: mov ecx, dword ptr [0x379e10] */
    { ecx = (u32)(R32((u32)(0x379E10u))); }
    /* 0020DD16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD18: je 0x20dd1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD1F; } }
    /* 0020DD1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD1F:;
    /* 0020DD1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD20(void) {
    REGS_IN;
L_0020DD20:;
    /* 0020DD20: mov ecx, dword ptr [0x379e20] */
    { ecx = (u32)(R32((u32)(0x379E20u))); }
    /* 0020DD26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD28: je 0x20dd2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD2F; } }
    /* 0020DD2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD2F:;
    /* 0020DD2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD30(void) {
    REGS_IN;
L_0020DD30:;
    /* 0020DD30: mov ecx, dword ptr [0x379e30] */
    { ecx = (u32)(R32((u32)(0x379E30u))); }
    /* 0020DD36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD38: je 0x20dd3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD3F; } }
    /* 0020DD3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD3F:;
    /* 0020DD3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD40(void) {
    REGS_IN;
L_0020DD40:;
    /* 0020DD40: mov ecx, dword ptr [0x379e40] */
    { ecx = (u32)(R32((u32)(0x379E40u))); }
    /* 0020DD46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD48: je 0x20dd4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD4F; } }
    /* 0020DD4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD4F:;
    /* 0020DD4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD50(void) {
    REGS_IN;
L_0020DD50:;
    /* 0020DD50: mov ecx, dword ptr [0x379e50] */
    { ecx = (u32)(R32((u32)(0x379E50u))); }
    /* 0020DD56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD58: je 0x20dd5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD5F; } }
    /* 0020DD5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD5F:;
    /* 0020DD5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD60(void) {
    REGS_IN;
L_0020DD60:;
    /* 0020DD60: mov ecx, dword ptr [0x379e60] */
    { ecx = (u32)(R32((u32)(0x379E60u))); }
    /* 0020DD66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD68: je 0x20dd6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD6F; } }
    /* 0020DD6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD6F:;
    /* 0020DD6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD70(void) {
    REGS_IN;
L_0020DD70:;
    /* 0020DD70: mov ecx, dword ptr [0x379e70] */
    { ecx = (u32)(R32((u32)(0x379E70u))); }
    /* 0020DD76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD78: je 0x20dd7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD7F; } }
    /* 0020DD7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DD7F:;
    /* 0020DD7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DD80(void) {
    REGS_IN;
L_0020DD80:;
    /* 0020DD80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020DD81: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020DD82: mov esi, 0x379ed0 */
    { esi = (u32)(0x379ED0u); }
    /* 0020DD87: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020DD8C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020DD90:;
    /* 0020DD90: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020DD93: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DD98: je 0x20dd9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DD9F; } }
    /* 0020DD9A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20DD9Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020DD9F:;
    /* 0020DD9F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020DDA0: jne 0x20dd90 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020DD90; } }
    /* 0020DDA2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020DDA3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020DDA4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DDB0(void) {
    REGS_IN;
L_0020DDB0:;
    /* 0020DDB0: mov ecx, dword ptr [0x379ed0] */
    { ecx = (u32)(R32((u32)(0x379ED0u))); }
    /* 0020DDB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DDB8: je 0x20ddbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DDBF; } }
    /* 0020DDBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DDBF:;
    /* 0020DDBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DDC0(void) {
    REGS_IN;
L_0020DDC0:;
    /* 0020DDC0: mov ecx, dword ptr [0x379ee0] */
    { ecx = (u32)(R32((u32)(0x379EE0u))); }
    /* 0020DDC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DDC8: je 0x20ddcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DDCF; } }
    /* 0020DDCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DDCF:;
    /* 0020DDCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DDD0(void) {
    REGS_IN;
L_0020DDD0:;
    /* 0020DDD0: mov ecx, dword ptr [0x379ef0] */
    { ecx = (u32)(R32((u32)(0x379EF0u))); }
    /* 0020DDD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DDD8: je 0x20dddf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DDDF; } }
    /* 0020DDDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DDDF:;
    /* 0020DDDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DDE0(void) {
    REGS_IN;
L_0020DDE0:;
    /* 0020DDE0: mov ecx, dword ptr [0x379f00] */
    { ecx = (u32)(R32((u32)(0x379F00u))); }
    /* 0020DDE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DDE8: je 0x20ddef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DDEF; } }
    /* 0020DDEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DDEF:;
    /* 0020DDEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DDF0(void) {
    REGS_IN;
L_0020DDF0:;
    /* 0020DDF0: mov ecx, dword ptr [0x379f10] */
    { ecx = (u32)(R32((u32)(0x379F10u))); }
    /* 0020DDF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DDF8: je 0x20ddff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DDFF; } }
    /* 0020DDFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DDFF:;
    /* 0020DDFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE00(void) {
    REGS_IN;
L_0020DE00:;
    /* 0020DE00: mov ecx, dword ptr [0x379f20] */
    { ecx = (u32)(R32((u32)(0x379F20u))); }
    /* 0020DE06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE08: je 0x20de0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE0F; } }
    /* 0020DE0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DE0F:;
    /* 0020DE0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE10(void) {
    REGS_IN;
L_0020DE10:;
    /* 0020DE10: mov ecx, dword ptr [0x379f30] */
    { ecx = (u32)(R32((u32)(0x379F30u))); }
    /* 0020DE16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE18: je 0x20de1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE1F; } }
    /* 0020DE1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DE1F:;
    /* 0020DE1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE20(void) {
    REGS_IN;
L_0020DE20:;
    /* 0020DE20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020DE21: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020DE22: mov esi, 0x379fb0 */
    { esi = (u32)(0x379FB0u); }
    /* 0020DE27: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 0020DE2C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020DE30:;
    /* 0020DE30: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020DE33: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE38: je 0x20de3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE3F; } }
    /* 0020DE3A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20DE3Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020DE3F:;
    /* 0020DE3F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020DE40: jne 0x20de30 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020DE30; } }
    /* 0020DE42: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020DE43: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020DE44: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE50(void) {
    REGS_IN;
L_0020DE50:;
    /* 0020DE50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020DE51: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020DE52: mov esi, 0x379ff0 */
    { esi = (u32)(0x379FF0u); }
    /* 0020DE57: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020DE5C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020DE60:;
    /* 0020DE60: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020DE63: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE68: je 0x20de6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE6F; } }
    /* 0020DE6A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20DE6Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020DE6F:;
    /* 0020DE6F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020DE70: jne 0x20de60 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020DE60; } }
    /* 0020DE72: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020DE73: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020DE74: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE80(void) {
    REGS_IN;
L_0020DE80:;
    /* 0020DE80: mov ecx, dword ptr [0x379ff0] */
    { ecx = (u32)(R32((u32)(0x379FF0u))); }
    /* 0020DE86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE88: je 0x20de8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE8F; } }
    /* 0020DE8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DE8F:;
    /* 0020DE8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DE90(void) {
    REGS_IN;
L_0020DE90:;
    /* 0020DE90: mov ecx, dword ptr [0x37a000] */
    { ecx = (u32)(R32((u32)(0x37A000u))); }
    /* 0020DE96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DE98: je 0x20de9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DE9F; } }
    /* 0020DE9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DE9F:;
    /* 0020DE9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DEA0(void) {
    REGS_IN;
L_0020DEA0:;
    /* 0020DEA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020DEA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020DEA2: mov esi, 0x37a080 */
    { esi = (u32)(0x37A080u); }
    /* 0020DEA7: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 0020DEAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020DEB0:;
    /* 0020DEB0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020DEB3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DEB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DEB8: je 0x20debf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DEBF; } }
    /* 0020DEBA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20DEBFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020DEBF:;
    /* 0020DEBF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020DEC0: jne 0x20deb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020DEB0; } }
    /* 0020DEC2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020DEC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020DEC4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DED0(void) {
    REGS_IN;
L_0020DED0:;
    /* 0020DED0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020DED1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020DED2: mov esi, 0x37a100 */
    { esi = (u32)(0x37A100u); }
    /* 0020DED7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020DEDC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020DEE0:;
    /* 0020DEE0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020DEE3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DEE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DEE8: je 0x20deef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DEEF; } }
    /* 0020DEEA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20DEEFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020DEEF:;
    /* 0020DEEF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020DEF0: jne 0x20dee0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020DEE0; } }
    /* 0020DEF2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020DEF3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020DEF4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF00(void) {
    REGS_IN;
L_0020DF00:;
    /* 0020DF00: mov ecx, dword ptr [0x37a100] */
    { ecx = (u32)(R32((u32)(0x37A100u))); }
    /* 0020DF06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF08: je 0x20df0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF0F; } }
    /* 0020DF0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF0F:;
    /* 0020DF0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF10(void) {
    REGS_IN;
L_0020DF10:;
    /* 0020DF10: mov ecx, dword ptr [0x37a110] */
    { ecx = (u32)(R32((u32)(0x37A110u))); }
    /* 0020DF16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF18: je 0x20df1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF1F; } }
    /* 0020DF1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF1F:;
    /* 0020DF1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF20(void) {
    REGS_IN;
L_0020DF20:;
    /* 0020DF20: mov ecx, dword ptr [0x37a120] */
    { ecx = (u32)(R32((u32)(0x37A120u))); }
    /* 0020DF26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF28: je 0x20df2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF2F; } }
    /* 0020DF2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF2F:;
    /* 0020DF2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF30(void) {
    REGS_IN;
L_0020DF30:;
    /* 0020DF30: mov ecx, dword ptr [0x37a130] */
    { ecx = (u32)(R32((u32)(0x37A130u))); }
    /* 0020DF36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF38: je 0x20df3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF3F; } }
    /* 0020DF3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF3F:;
    /* 0020DF3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF40(void) {
    REGS_IN;
L_0020DF40:;
    /* 0020DF40: mov ecx, dword ptr [0x37a140] */
    { ecx = (u32)(R32((u32)(0x37A140u))); }
    /* 0020DF46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF48: je 0x20df4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF4F; } }
    /* 0020DF4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF4F:;
    /* 0020DF4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF50(void) {
    REGS_IN;
L_0020DF50:;
    /* 0020DF50: mov ecx, dword ptr [0x37a150] */
    { ecx = (u32)(R32((u32)(0x37A150u))); }
    /* 0020DF56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF58: je 0x20df5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF5F; } }
    /* 0020DF5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF5F:;
    /* 0020DF5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF60(void) {
    REGS_IN;
L_0020DF60:;
    /* 0020DF60: mov ecx, dword ptr [0x37a160] */
    { ecx = (u32)(R32((u32)(0x37A160u))); }
    /* 0020DF66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF68: je 0x20df6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF6F; } }
    /* 0020DF6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF6F:;
    /* 0020DF6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF70(void) {
    REGS_IN;
L_0020DF70:;
    /* 0020DF70: mov ecx, dword ptr [0x37a170] */
    { ecx = (u32)(R32((u32)(0x37A170u))); }
    /* 0020DF76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF78: je 0x20df7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF7F; } }
    /* 0020DF7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF7F:;
    /* 0020DF7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF80(void) {
    REGS_IN;
L_0020DF80:;
    /* 0020DF80: mov ecx, dword ptr [0x37a180] */
    { ecx = (u32)(R32((u32)(0x37A180u))); }
    /* 0020DF86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF88: je 0x20df8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF8F; } }
    /* 0020DF8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF8F:;
    /* 0020DF8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DF90(void) {
    REGS_IN;
L_0020DF90:;
    /* 0020DF90: mov ecx, dword ptr [0x37a190] */
    { ecx = (u32)(R32((u32)(0x37A190u))); }
    /* 0020DF96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DF98: je 0x20df9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DF9F; } }
    /* 0020DF9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DF9F:;
    /* 0020DF9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFA0(void) {
    REGS_IN;
L_0020DFA0:;
    /* 0020DFA0: mov ecx, dword ptr [0x37a1a0] */
    { ecx = (u32)(R32((u32)(0x37A1A0u))); }
    /* 0020DFA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFA8: je 0x20dfaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFAF; } }
    /* 0020DFAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFAF:;
    /* 0020DFAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFB0(void) {
    REGS_IN;
L_0020DFB0:;
    /* 0020DFB0: mov ecx, dword ptr [0x37a1b0] */
    { ecx = (u32)(R32((u32)(0x37A1B0u))); }
    /* 0020DFB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFB8: je 0x20dfbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFBF; } }
    /* 0020DFBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFBF:;
    /* 0020DFBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFC0(void) {
    REGS_IN;
L_0020DFC0:;
    /* 0020DFC0: mov ecx, dword ptr [0x37a1c0] */
    { ecx = (u32)(R32((u32)(0x37A1C0u))); }
    /* 0020DFC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFC8: je 0x20dfcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFCF; } }
    /* 0020DFCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFCF:;
    /* 0020DFCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFD0(void) {
    REGS_IN;
L_0020DFD0:;
    /* 0020DFD0: mov ecx, dword ptr [0x37a1d0] */
    { ecx = (u32)(R32((u32)(0x37A1D0u))); }
    /* 0020DFD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFD8: je 0x20dfdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFDF; } }
    /* 0020DFDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFDF:;
    /* 0020DFDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFE0(void) {
    REGS_IN;
L_0020DFE0:;
    /* 0020DFE0: mov ecx, dword ptr [0x37a1e0] */
    { ecx = (u32)(R32((u32)(0x37A1E0u))); }
    /* 0020DFE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFE8: je 0x20dfef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFEF; } }
    /* 0020DFEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFEF:;
    /* 0020DFEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020DFF0(void) {
    REGS_IN;
L_0020DFF0:;
    /* 0020DFF0: mov ecx, dword ptr [0x37a1f0] */
    { ecx = (u32)(R32((u32)(0x37A1F0u))); }
    /* 0020DFF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020DFF8: je 0x20dfff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020DFFF; } }
    /* 0020DFFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020DFFF:;
    /* 0020DFFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E000(void) {
    REGS_IN;
L_0020E000:;
    /* 0020E000: mov ecx, dword ptr [0x37a200] */
    { ecx = (u32)(R32((u32)(0x37A200u))); }
    /* 0020E006: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E008: je 0x20e00f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E00F; } }
    /* 0020E00A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E00F:;
    /* 0020E00F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E010(void) {
    REGS_IN;
L_0020E010:;
    /* 0020E010: mov ecx, dword ptr [0x37a210] */
    { ecx = (u32)(R32((u32)(0x37A210u))); }
    /* 0020E016: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E018: je 0x20e01f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E01F; } }
    /* 0020E01A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E01F:;
    /* 0020E01F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E020(void) {
    REGS_IN;
L_0020E020:;
    /* 0020E020: mov ecx, dword ptr [0x37a220] */
    { ecx = (u32)(R32((u32)(0x37A220u))); }
    /* 0020E026: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E028: je 0x20e02f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E02F; } }
    /* 0020E02A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E02F:;
    /* 0020E02F: ret  */
    { esp += 4; SYNC_OUT; return; }
}
