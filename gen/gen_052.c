#include "funcs.h"

void f_0020E030(void) {
    REGS_IN;
L_0020E030:;
    /* 0020E030: mov ecx, dword ptr [0x37a230] */
    { ecx = (u32)(R32((u32)(0x37A230u))); }
    /* 0020E036: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E038: je 0x20e03f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E03F; } }
    /* 0020E03A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E03F:;
    /* 0020E03F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E040(void) {
    REGS_IN;
L_0020E040:;
    /* 0020E040: mov ecx, dword ptr [0x37a240] */
    { ecx = (u32)(R32((u32)(0x37A240u))); }
    /* 0020E046: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E048: je 0x20e04f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E04F; } }
    /* 0020E04A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E04F:;
    /* 0020E04F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E050(void) {
    REGS_IN;
L_0020E050:;
    /* 0020E050: mov ecx, dword ptr [0x37a250] */
    { ecx = (u32)(R32((u32)(0x37A250u))); }
    /* 0020E056: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E058: je 0x20e05f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E05F; } }
    /* 0020E05A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E05F:;
    /* 0020E05F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E060(void) {
    REGS_IN;
L_0020E060:;
    /* 0020E060: mov ecx, dword ptr [0x37a260] */
    { ecx = (u32)(R32((u32)(0x37A260u))); }
    /* 0020E066: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E068: je 0x20e06f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E06F; } }
    /* 0020E06A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E06F:;
    /* 0020E06F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E070(void) {
    REGS_IN;
L_0020E070:;
    /* 0020E070: mov ecx, dword ptr [0x37a270] */
    { ecx = (u32)(R32((u32)(0x37A270u))); }
    /* 0020E076: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E078: je 0x20e07f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E07F; } }
    /* 0020E07A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E07F:;
    /* 0020E07F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E080(void) {
    REGS_IN;
L_0020E080:;
    /* 0020E080: mov ecx, dword ptr [0x37a280] */
    { ecx = (u32)(R32((u32)(0x37A280u))); }
    /* 0020E086: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E088: je 0x20e08f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E08F; } }
    /* 0020E08A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E08F:;
    /* 0020E08F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E090(void) {
    REGS_IN;
L_0020E090:;
    /* 0020E090: mov ecx, dword ptr [0x37a290] */
    { ecx = (u32)(R32((u32)(0x37A290u))); }
    /* 0020E096: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E098: je 0x20e09f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E09F; } }
    /* 0020E09A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E09F:;
    /* 0020E09F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0A0(void) {
    REGS_IN;
L_0020E0A0:;
    /* 0020E0A0: mov ecx, dword ptr [0x37a2a0] */
    { ecx = (u32)(R32((u32)(0x37A2A0u))); }
    /* 0020E0A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0A8: je 0x20e0af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0AF; } }
    /* 0020E0AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0AF:;
    /* 0020E0AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0B0(void) {
    REGS_IN;
L_0020E0B0:;
    /* 0020E0B0: mov ecx, dword ptr [0x37a2b0] */
    { ecx = (u32)(R32((u32)(0x37A2B0u))); }
    /* 0020E0B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0B8: je 0x20e0bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0BF; } }
    /* 0020E0BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0BF:;
    /* 0020E0BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0C0(void) {
    REGS_IN;
L_0020E0C0:;
    /* 0020E0C0: mov ecx, dword ptr [0x37a2c0] */
    { ecx = (u32)(R32((u32)(0x37A2C0u))); }
    /* 0020E0C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0C8: je 0x20e0cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0CF; } }
    /* 0020E0CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0CF:;
    /* 0020E0CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0D0(void) {
    REGS_IN;
L_0020E0D0:;
    /* 0020E0D0: mov ecx, dword ptr [0x37a2d0] */
    { ecx = (u32)(R32((u32)(0x37A2D0u))); }
    /* 0020E0D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0D8: je 0x20e0df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0DF; } }
    /* 0020E0DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0DF:;
    /* 0020E0DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0E0(void) {
    REGS_IN;
L_0020E0E0:;
    /* 0020E0E0: mov ecx, dword ptr [0x37a2e0] */
    { ecx = (u32)(R32((u32)(0x37A2E0u))); }
    /* 0020E0E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0E8: je 0x20e0ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0EF; } }
    /* 0020E0EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0EF:;
    /* 0020E0EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E0F0(void) {
    REGS_IN;
L_0020E0F0:;
    /* 0020E0F0: mov ecx, dword ptr [0x37a2f0] */
    { ecx = (u32)(R32((u32)(0x37A2F0u))); }
    /* 0020E0F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E0F8: je 0x20e0ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E0FF; } }
    /* 0020E0FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E0FF:;
    /* 0020E0FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E100(void) {
    REGS_IN;
L_0020E100:;
    /* 0020E100: mov ecx, dword ptr [0x37a300] */
    { ecx = (u32)(R32((u32)(0x37A300u))); }
    /* 0020E106: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E108: je 0x20e10f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E10F; } }
    /* 0020E10A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E10F:;
    /* 0020E10F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E110(void) {
    REGS_IN;
L_0020E110:;
    /* 0020E110: mov ecx, dword ptr [0x37a310] */
    { ecx = (u32)(R32((u32)(0x37A310u))); }
    /* 0020E116: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E118: je 0x20e11f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E11F; } }
    /* 0020E11A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E11F:;
    /* 0020E11F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E120(void) {
    REGS_IN;
L_0020E120:;
    /* 0020E120: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E121: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E122: mov esi, 0x37a3d0 */
    { esi = (u32)(0x37A3D0u); }
    /* 0020E127: mov edi, 0xb */
    { edi = (u32)(0xBu); }
    /* 0020E12C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E130:;
    /* 0020E130: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E133: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E136: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E138: je 0x20e13f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E13F; } }
    /* 0020E13A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E13Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E13F:;
    /* 0020E13F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E140: jne 0x20e130 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E130; } }
    /* 0020E142: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E143: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E144: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E150(void) {
    REGS_IN;
L_0020E150:;
    /* 0020E150: mov ecx, dword ptr [0x37a3d0] */
    { ecx = (u32)(R32((u32)(0x37A3D0u))); }
    /* 0020E156: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E158: je 0x20e15f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E15F; } }
    /* 0020E15A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E15F:;
    /* 0020E15F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E160(void) {
    REGS_IN;
L_0020E160:;
    /* 0020E160: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E161: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E162: mov esi, 0x37a420 */
    { esi = (u32)(0x37A420u); }
    /* 0020E167: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020E16C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E170:;
    /* 0020E170: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E173: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E176: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E178: je 0x20e17f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E17F; } }
    /* 0020E17A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E17Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E17F:;
    /* 0020E17F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E180: jne 0x20e170 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E170; } }
    /* 0020E182: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E183: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E184: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E190(void) {
    REGS_IN;
L_0020E190:;
    /* 0020E190: mov ecx, dword ptr [0x37a420] */
    { ecx = (u32)(R32((u32)(0x37A420u))); }
    /* 0020E196: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E198: je 0x20e19f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E19F; } }
    /* 0020E19A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E19F:;
    /* 0020E19F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1A0(void) {
    REGS_IN;
L_0020E1A0:;
    /* 0020E1A0: mov ecx, dword ptr [0x37a430] */
    { ecx = (u32)(R32((u32)(0x37A430u))); }
    /* 0020E1A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1A8: je 0x20e1af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1AF; } }
    /* 0020E1AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1AF:;
    /* 0020E1AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1B0(void) {
    REGS_IN;
L_0020E1B0:;
    /* 0020E1B0: mov ecx, dword ptr [0x37a440] */
    { ecx = (u32)(R32((u32)(0x37A440u))); }
    /* 0020E1B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1B8: je 0x20e1bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1BF; } }
    /* 0020E1BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1BF:;
    /* 0020E1BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1C0(void) {
    REGS_IN;
L_0020E1C0:;
    /* 0020E1C0: mov ecx, dword ptr [0x37a450] */
    { ecx = (u32)(R32((u32)(0x37A450u))); }
    /* 0020E1C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1C8: je 0x20e1cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1CF; } }
    /* 0020E1CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1CF:;
    /* 0020E1CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1D0(void) {
    REGS_IN;
L_0020E1D0:;
    /* 0020E1D0: mov ecx, dword ptr [0x37a460] */
    { ecx = (u32)(R32((u32)(0x37A460u))); }
    /* 0020E1D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1D8: je 0x20e1df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1DF; } }
    /* 0020E1DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1DF:;
    /* 0020E1DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1E0(void) {
    REGS_IN;
L_0020E1E0:;
    /* 0020E1E0: mov ecx, dword ptr [0x37a470] */
    { ecx = (u32)(R32((u32)(0x37A470u))); }
    /* 0020E1E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1E8: je 0x20e1ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1EF; } }
    /* 0020E1EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1EF:;
    /* 0020E1EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E1F0(void) {
    REGS_IN;
L_0020E1F0:;
    /* 0020E1F0: mov ecx, dword ptr [0x37a480] */
    { ecx = (u32)(R32((u32)(0x37A480u))); }
    /* 0020E1F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E1F8: je 0x20e1ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E1FF; } }
    /* 0020E1FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E1FF:;
    /* 0020E1FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E200(void) {
    REGS_IN;
L_0020E200:;
    /* 0020E200: mov ecx, dword ptr [0x37a490] */
    { ecx = (u32)(R32((u32)(0x37A490u))); }
    /* 0020E206: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E208: je 0x20e20f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E20F; } }
    /* 0020E20A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E20F:;
    /* 0020E20F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E210(void) {
    REGS_IN;
L_0020E210:;
    /* 0020E210: mov ecx, dword ptr [0x37a4a0] */
    { ecx = (u32)(R32((u32)(0x37A4A0u))); }
    /* 0020E216: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E218: je 0x20e21f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E21F; } }
    /* 0020E21A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E21F:;
    /* 0020E21F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E220(void) {
    REGS_IN;
L_0020E220:;
    /* 0020E220: mov ecx, dword ptr [0x37a4b0] */
    { ecx = (u32)(R32((u32)(0x37A4B0u))); }
    /* 0020E226: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E228: je 0x20e22f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E22F; } }
    /* 0020E22A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E22F:;
    /* 0020E22F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E230(void) {
    REGS_IN;
L_0020E230:;
    /* 0020E230: mov ecx, dword ptr [0x37a4c0] */
    { ecx = (u32)(R32((u32)(0x37A4C0u))); }
    /* 0020E236: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E238: je 0x20e23f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E23F; } }
    /* 0020E23A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E23F:;
    /* 0020E23F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E240(void) {
    REGS_IN;
L_0020E240:;
    /* 0020E240: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E241: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E242: mov esi, 0x37a500 */
    { esi = (u32)(0x37A500u); }
    /* 0020E247: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020E24C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E250:;
    /* 0020E250: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E253: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E256: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E258: je 0x20e25f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E25F; } }
    /* 0020E25A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E25Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E25F:;
    /* 0020E25F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E260: jne 0x20e250 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E250; } }
    /* 0020E262: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E263: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E264: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E270(void) {
    REGS_IN;
L_0020E270:;
    /* 0020E270: mov ecx, dword ptr [0x37a500] */
    { ecx = (u32)(R32((u32)(0x37A500u))); }
    /* 0020E276: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E278: je 0x20e27f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E27F; } }
    /* 0020E27A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E27F:;
    /* 0020E27F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E280(void) {
    REGS_IN;
L_0020E280:;
    /* 0020E280: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E281: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E282: mov esi, 0x37a5b0 */
    { esi = (u32)(0x37A5B0u); }
    /* 0020E287: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020E28C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E290:;
    /* 0020E290: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E293: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E296: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E298: je 0x20e29f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E29F; } }
    /* 0020E29A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E29Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E29F:;
    /* 0020E29F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E2A0: jne 0x20e290 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E290; } }
    /* 0020E2A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E2A3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E2A4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E2B0(void) {
    REGS_IN;
L_0020E2B0:;
    /* 0020E2B0: mov ecx, dword ptr [0x37a5b0] */
    { ecx = (u32)(R32((u32)(0x37A5B0u))); }
    /* 0020E2B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E2B8: je 0x20e2bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E2BF; } }
    /* 0020E2BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E2BF:;
    /* 0020E2BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E2C0(void) {
    REGS_IN;
L_0020E2C0:;
    /* 0020E2C0: mov ecx, dword ptr [0x37a5c0] */
    { ecx = (u32)(R32((u32)(0x37A5C0u))); }
    /* 0020E2C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E2C8: je 0x20e2cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E2CF; } }
    /* 0020E2CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E2CF:;
    /* 0020E2CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E2D0(void) {
    REGS_IN;
L_0020E2D0:;
    /* 0020E2D0: mov ecx, dword ptr [0x37a5d0] */
    { ecx = (u32)(R32((u32)(0x37A5D0u))); }
    /* 0020E2D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E2D8: je 0x20e2df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E2DF; } }
    /* 0020E2DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E2DF:;
    /* 0020E2DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E2E0(void) {
    REGS_IN;
L_0020E2E0:;
    /* 0020E2E0: mov ecx, dword ptr [0x37a5e0] */
    { ecx = (u32)(R32((u32)(0x37A5E0u))); }
    /* 0020E2E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E2E8: je 0x20e2ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E2EF; } }
    /* 0020E2EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E2EF:;
    /* 0020E2EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E2F0(void) {
    REGS_IN;
L_0020E2F0:;
    /* 0020E2F0: mov ecx, dword ptr [0x37a5f0] */
    { ecx = (u32)(R32((u32)(0x37A5F0u))); }
    /* 0020E2F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E2F8: je 0x20e2ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E2FF; } }
    /* 0020E2FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E2FF:;
    /* 0020E2FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E300(void) {
    REGS_IN;
L_0020E300:;
    /* 0020E300: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E301: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E302: mov esi, 0x37a6d0 */
    { esi = (u32)(0x37A6D0u); }
    /* 0020E307: mov edi, 0xd */
    { edi = (u32)(0xDu); }
    /* 0020E30C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E310:;
    /* 0020E310: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E313: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E316: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E318: je 0x20e31f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E31F; } }
    /* 0020E31A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E31Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E31F:;
    /* 0020E31F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E320: jne 0x20e310 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E310; } }
    /* 0020E322: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E323: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E324: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E330(void) {
    REGS_IN;
L_0020E330:;
    /* 0020E330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E331: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E332: mov esi, 0x37a7d0 */
    { esi = (u32)(0x37A7D0u); }
    /* 0020E337: mov edi, 0x10 */
    { edi = (u32)(0x10u); }
    /* 0020E33C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E340:;
    /* 0020E340: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E343: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E346: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E348: je 0x20e34f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E34F; } }
    /* 0020E34A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E34Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E34F:;
    /* 0020E34F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E350: jne 0x20e340 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E340; } }
    /* 0020E352: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E353: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E354: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E360(void) {
    REGS_IN;
L_0020E360:;
    /* 0020E360: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E361: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E362: mov esi, 0x37a7f0 */
    { esi = (u32)(0x37A7F0u); }
    /* 0020E367: mov edi, 2 */
    { edi = (u32)(0x2u); }
    /* 0020E36C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E370:;
    /* 0020E370: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E373: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E376: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E378: je 0x20e37f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E37F; } }
    /* 0020E37A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E37Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E37F:;
    /* 0020E37F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E380: jne 0x20e370 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E370; } }
    /* 0020E382: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E383: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E384: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E390(void) {
    REGS_IN;
L_0020E390:;
    /* 0020E390: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E391: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E392: mov esi, 0x37a8a0 */
    { esi = (u32)(0x37A8A0u); }
    /* 0020E397: mov edi, 0xb */
    { edi = (u32)(0xBu); }
    /* 0020E39C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E3A0:;
    /* 0020E3A0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E3A3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3A8: je 0x20e3af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E3AF; } }
    /* 0020E3AA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E3AFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E3AF:;
    /* 0020E3AF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E3B0: jne 0x20e3a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E3A0; } }
    /* 0020E3B2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E3B3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E3B4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E3C0(void) {
    REGS_IN;
L_0020E3C0:;
    /* 0020E3C0: mov ecx, dword ptr [0x37a8a0] */
    { ecx = (u32)(R32((u32)(0x37A8A0u))); }
    /* 0020E3C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3C8: je 0x20e3cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E3CF; } }
    /* 0020E3CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E3CF:;
    /* 0020E3CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E3D0(void) {
    REGS_IN;
L_0020E3D0:;
    /* 0020E3D0: mov ecx, dword ptr [0x37a8b0] */
    { ecx = (u32)(R32((u32)(0x37A8B0u))); }
    /* 0020E3D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3D8: je 0x20e3df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E3DF; } }
    /* 0020E3DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E3DF:;
    /* 0020E3DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E3E0(void) {
    REGS_IN;
L_0020E3E0:;
    /* 0020E3E0: mov ecx, dword ptr [0x37a8c0] */
    { ecx = (u32)(R32((u32)(0x37A8C0u))); }
    /* 0020E3E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3E8: je 0x20e3ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E3EF; } }
    /* 0020E3EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E3EF:;
    /* 0020E3EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E3F0(void) {
    REGS_IN;
L_0020E3F0:;
    /* 0020E3F0: mov ecx, dword ptr [0x37a8d0] */
    { ecx = (u32)(R32((u32)(0x37A8D0u))); }
    /* 0020E3F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E3F8: je 0x20e3ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E3FF; } }
    /* 0020E3FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E3FF:;
    /* 0020E3FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E400(void) {
    REGS_IN;
L_0020E400:;
    /* 0020E400: mov ecx, dword ptr [0x37a8e0] */
    { ecx = (u32)(R32((u32)(0x37A8E0u))); }
    /* 0020E406: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E408: je 0x20e40f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E40F; } }
    /* 0020E40A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E40F:;
    /* 0020E40F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E410(void) {
    REGS_IN;
L_0020E410:;
    /* 0020E410: mov ecx, dword ptr [0x37a8f0] */
    { ecx = (u32)(R32((u32)(0x37A8F0u))); }
    /* 0020E416: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E418: je 0x20e41f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E41F; } }
    /* 0020E41A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E41F:;
    /* 0020E41F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E420(void) {
    REGS_IN;
L_0020E420:;
    /* 0020E420: mov ecx, dword ptr [0x37a900] */
    { ecx = (u32)(R32((u32)(0x37A900u))); }
    /* 0020E426: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E428: je 0x20e42f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E42F; } }
    /* 0020E42A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E42F:;
    /* 0020E42F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E430(void) {
    REGS_IN;
L_0020E430:;
    /* 0020E430: mov ecx, dword ptr [0x37a910] */
    { ecx = (u32)(R32((u32)(0x37A910u))); }
    /* 0020E436: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E438: je 0x20e43f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E43F; } }
    /* 0020E43A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E43F:;
    /* 0020E43F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E440(void) {
    REGS_IN;
L_0020E440:;
    /* 0020E440: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E441: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E442: mov esi, 0x37a950 */
    { esi = (u32)(0x37A950u); }
    /* 0020E447: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020E44C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E450:;
    /* 0020E450: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E453: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E456: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E458: je 0x20e45f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E45F; } }
    /* 0020E45A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E45Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E45F:;
    /* 0020E45F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E460: jne 0x20e450 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E450; } }
    /* 0020E462: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E463: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E464: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E470(void) {
    REGS_IN;
L_0020E470:;
    /* 0020E470: mov ecx, dword ptr [0x37a950] */
    { ecx = (u32)(R32((u32)(0x37A950u))); }
    /* 0020E476: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E478: je 0x20e47f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E47F; } }
    /* 0020E47A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E47F:;
    /* 0020E47F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E480(void) {
    REGS_IN;
L_0020E480:;
    /* 0020E480: mov ecx, dword ptr [0x37a960] */
    { ecx = (u32)(R32((u32)(0x37A960u))); }
    /* 0020E486: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E488: je 0x20e48f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E48F; } }
    /* 0020E48A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E48F:;
    /* 0020E48F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E490(void) {
    REGS_IN;
L_0020E490:;
    /* 0020E490: mov ecx, dword ptr [0x37a970] */
    { ecx = (u32)(R32((u32)(0x37A970u))); }
    /* 0020E496: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E498: je 0x20e49f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E49F; } }
    /* 0020E49A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E49F:;
    /* 0020E49F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4A0(void) {
    REGS_IN;
L_0020E4A0:;
    /* 0020E4A0: mov ecx, dword ptr [0x37a980] */
    { ecx = (u32)(R32((u32)(0x37A980u))); }
    /* 0020E4A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4A8: je 0x20e4af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4AF; } }
    /* 0020E4AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4AF:;
    /* 0020E4AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4B0(void) {
    REGS_IN;
L_0020E4B0:;
    /* 0020E4B0: mov ecx, dword ptr [0x37a990] */
    { ecx = (u32)(R32((u32)(0x37A990u))); }
    /* 0020E4B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4B8: je 0x20e4bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4BF; } }
    /* 0020E4BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4BF:;
    /* 0020E4BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4C0(void) {
    REGS_IN;
L_0020E4C0:;
    /* 0020E4C0: mov ecx, dword ptr [0x37a9a0] */
    { ecx = (u32)(R32((u32)(0x37A9A0u))); }
    /* 0020E4C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4C8: je 0x20e4cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4CF; } }
    /* 0020E4CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4CF:;
    /* 0020E4CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4D0(void) {
    REGS_IN;
L_0020E4D0:;
    /* 0020E4D0: mov ecx, dword ptr [0x37a9b0] */
    { ecx = (u32)(R32((u32)(0x37A9B0u))); }
    /* 0020E4D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4D8: je 0x20e4df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4DF; } }
    /* 0020E4DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4DF:;
    /* 0020E4DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4E0(void) {
    REGS_IN;
L_0020E4E0:;
    /* 0020E4E0: mov ecx, dword ptr [0x37a9c0] */
    { ecx = (u32)(R32((u32)(0x37A9C0u))); }
    /* 0020E4E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4E8: je 0x20e4ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4EF; } }
    /* 0020E4EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4EF:;
    /* 0020E4EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E4F0(void) {
    REGS_IN;
L_0020E4F0:;
    /* 0020E4F0: mov ecx, dword ptr [0x37a9d0] */
    { ecx = (u32)(R32((u32)(0x37A9D0u))); }
    /* 0020E4F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E4F8: je 0x20e4ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E4FF; } }
    /* 0020E4FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E4FF:;
    /* 0020E4FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E500(void) {
    REGS_IN;
L_0020E500:;
    /* 0020E500: mov ecx, dword ptr [0x37a9e0] */
    { ecx = (u32)(R32((u32)(0x37A9E0u))); }
    /* 0020E506: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E508: je 0x20e50f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E50F; } }
    /* 0020E50A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E50F:;
    /* 0020E50F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E510(void) {
    REGS_IN;
L_0020E510:;
    /* 0020E510: mov ecx, dword ptr [0x37a9f0] */
    { ecx = (u32)(R32((u32)(0x37A9F0u))); }
    /* 0020E516: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E518: je 0x20e51f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E51F; } }
    /* 0020E51A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E51F:;
    /* 0020E51F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E520(void) {
    REGS_IN;
L_0020E520:;
    /* 0020E520: mov ecx, dword ptr [0x37aa00] */
    { ecx = (u32)(R32((u32)(0x37AA00u))); }
    /* 0020E526: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E528: je 0x20e52f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E52F; } }
    /* 0020E52A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E52F:;
    /* 0020E52F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E530(void) {
    REGS_IN;
L_0020E530:;
    /* 0020E530: mov ecx, dword ptr [0x37aa10] */
    { ecx = (u32)(R32((u32)(0x37AA10u))); }
    /* 0020E536: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E538: je 0x20e53f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E53F; } }
    /* 0020E53A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E53F:;
    /* 0020E53F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E540(void) {
    REGS_IN;
L_0020E540:;
    /* 0020E540: mov ecx, dword ptr [0x37aa20] */
    { ecx = (u32)(R32((u32)(0x37AA20u))); }
    /* 0020E546: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E548: je 0x20e54f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E54F; } }
    /* 0020E54A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E54F:;
    /* 0020E54F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E550(void) {
    REGS_IN;
L_0020E550:;
    /* 0020E550: mov ecx, dword ptr [0x37aa30] */
    { ecx = (u32)(R32((u32)(0x37AA30u))); }
    /* 0020E556: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E558: je 0x20e55f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E55F; } }
    /* 0020E55A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E55F:;
    /* 0020E55F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E560(void) {
    REGS_IN;
L_0020E560:;
    /* 0020E560: mov ecx, dword ptr [0x37aa40] */
    { ecx = (u32)(R32((u32)(0x37AA40u))); }
    /* 0020E566: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E568: je 0x20e56f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E56F; } }
    /* 0020E56A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E56F:;
    /* 0020E56F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E570(void) {
    REGS_IN;
L_0020E570:;
    /* 0020E570: mov ecx, dword ptr [0x37aa50] */
    { ecx = (u32)(R32((u32)(0x37AA50u))); }
    /* 0020E576: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E578: je 0x20e57f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E57F; } }
    /* 0020E57A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E57F:;
    /* 0020E57F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E580(void) {
    REGS_IN;
L_0020E580:;
    /* 0020E580: mov ecx, dword ptr [0x37aa60] */
    { ecx = (u32)(R32((u32)(0x37AA60u))); }
    /* 0020E586: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E588: je 0x20e58f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E58F; } }
    /* 0020E58A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E58F:;
    /* 0020E58F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E590(void) {
    REGS_IN;
L_0020E590:;
    /* 0020E590: mov ecx, dword ptr [0x37aa70] */
    { ecx = (u32)(R32((u32)(0x37AA70u))); }
    /* 0020E596: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E598: je 0x20e59f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E59F; } }
    /* 0020E59A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E59F:;
    /* 0020E59F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5A0(void) {
    REGS_IN;
L_0020E5A0:;
    /* 0020E5A0: mov ecx, dword ptr [0x37aa80] */
    { ecx = (u32)(R32((u32)(0x37AA80u))); }
    /* 0020E5A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5A8: je 0x20e5af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5AF; } }
    /* 0020E5AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5AF:;
    /* 0020E5AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5B0(void) {
    REGS_IN;
L_0020E5B0:;
    /* 0020E5B0: mov ecx, dword ptr [0x37aa90] */
    { ecx = (u32)(R32((u32)(0x37AA90u))); }
    /* 0020E5B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5B8: je 0x20e5bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5BF; } }
    /* 0020E5BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5BF:;
    /* 0020E5BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5C0(void) {
    REGS_IN;
L_0020E5C0:;
    /* 0020E5C0: mov ecx, dword ptr [0x37aaa0] */
    { ecx = (u32)(R32((u32)(0x37AAA0u))); }
    /* 0020E5C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5C8: je 0x20e5cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5CF; } }
    /* 0020E5CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5CF:;
    /* 0020E5CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5D0(void) {
    REGS_IN;
L_0020E5D0:;
    /* 0020E5D0: mov ecx, dword ptr [0x37aab0] */
    { ecx = (u32)(R32((u32)(0x37AAB0u))); }
    /* 0020E5D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5D8: je 0x20e5df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5DF; } }
    /* 0020E5DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5DF:;
    /* 0020E5DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5E0(void) {
    REGS_IN;
L_0020E5E0:;
    /* 0020E5E0: mov ecx, dword ptr [0x37aac0] */
    { ecx = (u32)(R32((u32)(0x37AAC0u))); }
    /* 0020E5E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5E8: je 0x20e5ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5EF; } }
    /* 0020E5EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5EF:;
    /* 0020E5EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E5F0(void) {
    REGS_IN;
L_0020E5F0:;
    /* 0020E5F0: mov ecx, dword ptr [0x37aad0] */
    { ecx = (u32)(R32((u32)(0x37AAD0u))); }
    /* 0020E5F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E5F8: je 0x20e5ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E5FF; } }
    /* 0020E5FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E5FF:;
    /* 0020E5FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E600(void) {
    REGS_IN;
L_0020E600:;
    /* 0020E600: mov ecx, dword ptr [0x37aae0] */
    { ecx = (u32)(R32((u32)(0x37AAE0u))); }
    /* 0020E606: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E608: je 0x20e60f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E60F; } }
    /* 0020E60A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E60F:;
    /* 0020E60F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E610(void) {
    REGS_IN;
L_0020E610:;
    /* 0020E610: mov ecx, dword ptr [0x37aaf0] */
    { ecx = (u32)(R32((u32)(0x37AAF0u))); }
    /* 0020E616: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E618: je 0x20e61f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E61F; } }
    /* 0020E61A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E61F:;
    /* 0020E61F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E620(void) {
    REGS_IN;
L_0020E620:;
    /* 0020E620: mov ecx, dword ptr [0x37ab00] */
    { ecx = (u32)(R32((u32)(0x37AB00u))); }
    /* 0020E626: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E628: je 0x20e62f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E62F; } }
    /* 0020E62A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E62F:;
    /* 0020E62F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E630(void) {
    REGS_IN;
L_0020E630:;
    /* 0020E630: mov ecx, dword ptr [0x37ab10] */
    { ecx = (u32)(R32((u32)(0x37AB10u))); }
    /* 0020E636: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E638: je 0x20e63f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E63F; } }
    /* 0020E63A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E63F:;
    /* 0020E63F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E640(void) {
    REGS_IN;
L_0020E640:;
    /* 0020E640: mov ecx, dword ptr [0x37ab20] */
    { ecx = (u32)(R32((u32)(0x37AB20u))); }
    /* 0020E646: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E648: je 0x20e64f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E64F; } }
    /* 0020E64A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E64F:;
    /* 0020E64F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E650(void) {
    REGS_IN;
L_0020E650:;
    /* 0020E650: mov ecx, dword ptr [0x37ab30] */
    { ecx = (u32)(R32((u32)(0x37AB30u))); }
    /* 0020E656: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E658: je 0x20e65f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E65F; } }
    /* 0020E65A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E65F:;
    /* 0020E65F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E660(void) {
    REGS_IN;
L_0020E660:;
    /* 0020E660: mov ecx, dword ptr [0x37ab40] */
    { ecx = (u32)(R32((u32)(0x37AB40u))); }
    /* 0020E666: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E668: je 0x20e66f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E66F; } }
    /* 0020E66A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E66F:;
    /* 0020E66F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E670(void) {
    REGS_IN;
L_0020E670:;
    /* 0020E670: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E671: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E672: mov esi, 0x37aba0 */
    { esi = (u32)(0x37ABA0u); }
    /* 0020E677: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020E67C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E680:;
    /* 0020E680: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E683: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E686: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E688: je 0x20e68f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E68F; } }
    /* 0020E68A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E68Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E68F:;
    /* 0020E68F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E690: jne 0x20e680 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E680; } }
    /* 0020E692: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E693: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E694: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E6A0(void) {
    REGS_IN;
L_0020E6A0:;
    /* 0020E6A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E6A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E6A2: mov esi, 0x37abf0 */
    { esi = (u32)(0x37ABF0u); }
    /* 0020E6A7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020E6AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E6B0:;
    /* 0020E6B0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E6B3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E6B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E6B8: je 0x20e6bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E6BF; } }
    /* 0020E6BA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E6BFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E6BF:;
    /* 0020E6BF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E6C0: jne 0x20e6b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E6B0; } }
    /* 0020E6C2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E6C3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E6C4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E6D0(void) {
    REGS_IN;
L_0020E6D0:;
    /* 0020E6D0: mov ecx, dword ptr [0x37abf0] */
    { ecx = (u32)(R32((u32)(0x37ABF0u))); }
    /* 0020E6D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E6D8: je 0x20e6df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E6DF; } }
    /* 0020E6DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E6DF:;
    /* 0020E6DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E6E0(void) {
    REGS_IN;
L_0020E6E0:;
    /* 0020E6E0: mov ecx, dword ptr [0x37ac00] */
    { ecx = (u32)(R32((u32)(0x37AC00u))); }
    /* 0020E6E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E6E8: je 0x20e6ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E6EF; } }
    /* 0020E6EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E6EF:;
    /* 0020E6EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E6F0(void) {
    REGS_IN;
L_0020E6F0:;
    /* 0020E6F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E6F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E6F2: mov esi, 0x37ac60 */
    { esi = (u32)(0x37AC60u); }
    /* 0020E6F7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020E6FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E700:;
    /* 0020E700: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E703: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E706: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E708: je 0x20e70f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E70F; } }
    /* 0020E70A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E70Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E70F:;
    /* 0020E70F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E710: jne 0x20e700 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E700; } }
    /* 0020E712: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E713: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E714: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E720(void) {
    REGS_IN;
L_0020E720:;
    /* 0020E720: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020E721: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E722: mov esi, 0x37acb0 */
    { esi = (u32)(0x37ACB0u); }
    /* 0020E727: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020E72C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020E730:;
    /* 0020E730: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020E733: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E736: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E738: je 0x20e73f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E73F; } }
    /* 0020E73A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20E73Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020E73F:;
    /* 0020E73F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020E740: jne 0x20e730 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020E730; } }
    /* 0020E742: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E743: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020E744: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E750(void) {
    REGS_IN;
L_0020E750:;
    /* 0020E750: mov ecx, dword ptr [0x37acb0] */
    { ecx = (u32)(R32((u32)(0x37ACB0u))); }
    /* 0020E756: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E758: je 0x20e75f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E75F; } }
    /* 0020E75A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E75F:;
    /* 0020E75F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E760(void) {
    REGS_IN;
L_0020E760:;
    /* 0020E760: mov ecx, dword ptr [0x37acc0] */
    { ecx = (u32)(R32((u32)(0x37ACC0u))); }
    /* 0020E766: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E768: je 0x20e76f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E76F; } }
    /* 0020E76A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E76F:;
    /* 0020E76F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E770(void) {
    REGS_IN;
L_0020E770:;
    /* 0020E770: mov ecx, dword ptr [0x37acd0] */
    { ecx = (u32)(R32((u32)(0x37ACD0u))); }
    /* 0020E776: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E778: je 0x20e77f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E77F; } }
    /* 0020E77A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E77F:;
    /* 0020E77F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E780(void) {
    REGS_IN;
L_0020E780:;
    /* 0020E780: mov ecx, dword ptr [0x37ace0] */
    { ecx = (u32)(R32((u32)(0x37ACE0u))); }
    /* 0020E786: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E788: je 0x20e78f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E78F; } }
    /* 0020E78A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E78F:;
    /* 0020E78F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E790(void) {
    REGS_IN;
L_0020E790:;
    /* 0020E790: mov ecx, dword ptr [0x37acf0] */
    { ecx = (u32)(R32((u32)(0x37ACF0u))); }
    /* 0020E796: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E798: je 0x20e79f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E79F; } }
    /* 0020E79A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E79F:;
    /* 0020E79F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7A0(void) {
    REGS_IN;
L_0020E7A0:;
    /* 0020E7A0: mov ecx, dword ptr [0x37ad00] */
    { ecx = (u32)(R32((u32)(0x37AD00u))); }
    /* 0020E7A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7A8: je 0x20e7af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7AF; } }
    /* 0020E7AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7AF:;
    /* 0020E7AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7B0(void) {
    REGS_IN;
L_0020E7B0:;
    /* 0020E7B0: mov ecx, dword ptr [0x37ad10] */
    { ecx = (u32)(R32((u32)(0x37AD10u))); }
    /* 0020E7B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7B8: je 0x20e7bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7BF; } }
    /* 0020E7BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7BF:;
    /* 0020E7BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7C0(void) {
    REGS_IN;
L_0020E7C0:;
    /* 0020E7C0: mov ecx, dword ptr [0x37ad20] */
    { ecx = (u32)(R32((u32)(0x37AD20u))); }
    /* 0020E7C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7C8: je 0x20e7cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7CF; } }
    /* 0020E7CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7CF:;
    /* 0020E7CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7D0(void) {
    REGS_IN;
L_0020E7D0:;
    /* 0020E7D0: mov ecx, dword ptr [0x37ad30] */
    { ecx = (u32)(R32((u32)(0x37AD30u))); }
    /* 0020E7D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7D8: je 0x20e7df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7DF; } }
    /* 0020E7DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7DF:;
    /* 0020E7DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7E0(void) {
    REGS_IN;
L_0020E7E0:;
    /* 0020E7E0: mov ecx, dword ptr [0x37ad40] */
    { ecx = (u32)(R32((u32)(0x37AD40u))); }
    /* 0020E7E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7E8: je 0x20e7ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7EF; } }
    /* 0020E7EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7EF:;
    /* 0020E7EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E7F0(void) {
    REGS_IN;
L_0020E7F0:;
    /* 0020E7F0: mov ecx, dword ptr [0x37ad50] */
    { ecx = (u32)(R32((u32)(0x37AD50u))); }
    /* 0020E7F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E7F8: je 0x20e7ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E7FF; } }
    /* 0020E7FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E7FF:;
    /* 0020E7FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E800(void) {
    REGS_IN;
L_0020E800:;
    /* 0020E800: mov ecx, dword ptr [0x37ad60] */
    { ecx = (u32)(R32((u32)(0x37AD60u))); }
    /* 0020E806: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E808: je 0x20e80f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E80F; } }
    /* 0020E80A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E80F:;
    /* 0020E80F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E810(void) {
    REGS_IN;
L_0020E810:;
    /* 0020E810: mov ecx, dword ptr [0x37ad70] */
    { ecx = (u32)(R32((u32)(0x37AD70u))); }
    /* 0020E816: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E818: je 0x20e81f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E81F; } }
    /* 0020E81A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E81F:;
    /* 0020E81F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E820(void) {
    REGS_IN;
L_0020E820:;
    /* 0020E820: mov ecx, dword ptr [0x37ad80] */
    { ecx = (u32)(R32((u32)(0x37AD80u))); }
    /* 0020E826: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E828: je 0x20e82f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E82F; } }
    /* 0020E82A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E82F:;
    /* 0020E82F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E830(void) {
    REGS_IN;
L_0020E830:;
    /* 0020E830: mov ecx, dword ptr [0x37ad90] */
    { ecx = (u32)(R32((u32)(0x37AD90u))); }
    /* 0020E836: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E838: je 0x20e83f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E83F; } }
    /* 0020E83A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E83F:;
    /* 0020E83F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E840(void) {
    REGS_IN;
L_0020E840:;
    /* 0020E840: mov ecx, dword ptr [0x37ada0] */
    { ecx = (u32)(R32((u32)(0x37ADA0u))); }
    /* 0020E846: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E848: je 0x20e84f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E84F; } }
    /* 0020E84A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E84F:;
    /* 0020E84F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E850(void) {
    REGS_IN;
L_0020E850:;
    /* 0020E850: mov ecx, dword ptr [0x37adb0] */
    { ecx = (u32)(R32((u32)(0x37ADB0u))); }
    /* 0020E856: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E858: je 0x20e85f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E85F; } }
    /* 0020E85A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E85F:;
    /* 0020E85F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E860(void) {
    REGS_IN;
L_0020E860:;
    /* 0020E860: mov ecx, dword ptr [0x37adc0] */
    { ecx = (u32)(R32((u32)(0x37ADC0u))); }
    /* 0020E866: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E868: je 0x20e86f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E86F; } }
    /* 0020E86A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E86F:;
    /* 0020E86F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E870(void) {
    REGS_IN;
L_0020E870:;
    /* 0020E870: mov ecx, dword ptr [0x37add0] */
    { ecx = (u32)(R32((u32)(0x37ADD0u))); }
    /* 0020E876: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E878: je 0x20e87f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E87F; } }
    /* 0020E87A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E87F:;
    /* 0020E87F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E880(void) {
    REGS_IN;
L_0020E880:;
    /* 0020E880: mov ecx, dword ptr [0x37ade0] */
    { ecx = (u32)(R32((u32)(0x37ADE0u))); }
    /* 0020E886: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E888: je 0x20e88f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E88F; } }
    /* 0020E88A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E88F:;
    /* 0020E88F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E890(void) {
    REGS_IN;
L_0020E890:;
    /* 0020E890: mov ecx, dword ptr [0x37adf0] */
    { ecx = (u32)(R32((u32)(0x37ADF0u))); }
    /* 0020E896: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E898: je 0x20e89f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E89F; } }
    /* 0020E89A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E89F:;
    /* 0020E89F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8A0(void) {
    REGS_IN;
L_0020E8A0:;
    /* 0020E8A0: mov ecx, dword ptr [0x37ae00] */
    { ecx = (u32)(R32((u32)(0x37AE00u))); }
    /* 0020E8A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8A8: je 0x20e8af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8AF; } }
    /* 0020E8AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8AF:;
    /* 0020E8AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8B0(void) {
    REGS_IN;
L_0020E8B0:;
    /* 0020E8B0: mov ecx, dword ptr [0x37ae10] */
    { ecx = (u32)(R32((u32)(0x37AE10u))); }
    /* 0020E8B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8B8: je 0x20e8bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8BF; } }
    /* 0020E8BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8BF:;
    /* 0020E8BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8C0(void) {
    REGS_IN;
L_0020E8C0:;
    /* 0020E8C0: mov ecx, dword ptr [0x37ae20] */
    { ecx = (u32)(R32((u32)(0x37AE20u))); }
    /* 0020E8C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8C8: je 0x20e8cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8CF; } }
    /* 0020E8CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8CF:;
    /* 0020E8CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8D0(void) {
    REGS_IN;
L_0020E8D0:;
    /* 0020E8D0: mov ecx, dword ptr [0x37ae30] */
    { ecx = (u32)(R32((u32)(0x37AE30u))); }
    /* 0020E8D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8D8: je 0x20e8df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8DF; } }
    /* 0020E8DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8DF:;
    /* 0020E8DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8E0(void) {
    REGS_IN;
L_0020E8E0:;
    /* 0020E8E0: mov ecx, dword ptr [0x37ae40] */
    { ecx = (u32)(R32((u32)(0x37AE40u))); }
    /* 0020E8E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8E8: je 0x20e8ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8EF; } }
    /* 0020E8EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8EF:;
    /* 0020E8EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E8F0(void) {
    REGS_IN;
L_0020E8F0:;
    /* 0020E8F0: mov ecx, dword ptr [0x37ae50] */
    { ecx = (u32)(R32((u32)(0x37AE50u))); }
    /* 0020E8F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E8F8: je 0x20e8ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E8FF; } }
    /* 0020E8FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E8FF:;
    /* 0020E8FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E900(void) {
    REGS_IN;
L_0020E900:;
    /* 0020E900: mov ecx, dword ptr [0x37ae60] */
    { ecx = (u32)(R32((u32)(0x37AE60u))); }
    /* 0020E906: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E908: je 0x20e90f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E90F; } }
    /* 0020E90A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E90F:;
    /* 0020E90F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E910(void) {
    REGS_IN;
L_0020E910:;
    /* 0020E910: mov ecx, dword ptr [0x37ae70] */
    { ecx = (u32)(R32((u32)(0x37AE70u))); }
    /* 0020E916: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E918: je 0x20e91f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E91F; } }
    /* 0020E91A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E91F:;
    /* 0020E91F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E920(void) {
    REGS_IN;
L_0020E920:;
    /* 0020E920: mov ecx, dword ptr [0x37ae80] */
    { ecx = (u32)(R32((u32)(0x37AE80u))); }
    /* 0020E926: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E928: je 0x20e92f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E92F; } }
    /* 0020E92A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E92F:;
    /* 0020E92F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E930(void) {
    REGS_IN;
L_0020E930:;
    /* 0020E930: mov ecx, dword ptr [0x37ae90] */
    { ecx = (u32)(R32((u32)(0x37AE90u))); }
    /* 0020E936: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E938: je 0x20e93f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E93F; } }
    /* 0020E93A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E93F:;
    /* 0020E93F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E940(void) {
    REGS_IN;
L_0020E940:;
    /* 0020E940: mov ecx, dword ptr [0x37aea0] */
    { ecx = (u32)(R32((u32)(0x37AEA0u))); }
    /* 0020E946: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E948: je 0x20e94f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E94F; } }
    /* 0020E94A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E94F:;
    /* 0020E94F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E950(void) {
    REGS_IN;
L_0020E950:;
    /* 0020E950: mov ecx, dword ptr [0x37aeb0] */
    { ecx = (u32)(R32((u32)(0x37AEB0u))); }
    /* 0020E956: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E958: je 0x20e969 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E969; } }
    /* 0020E95A: call 0x12440 */
    { esp -= 4; W32(esp, 0x20E95Fu); SYNC_OUT; f_00012440(); SYNC_IN; }
    /* 0020E95F: mov dword ptr [0x37aeb0], 0 */
    { W32((u32)(0x37AEB0u), (u32)(0x0u)); }
L_0020E969:;
    /* 0020E969: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E970(void) {
    REGS_IN;
L_0020E970:;
    /* 0020E970: mov ecx, dword ptr [0x37aeb4] */
    { ecx = (u32)(R32((u32)(0x37AEB4u))); }
    /* 0020E976: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E978: je 0x20e97f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E97F; } }
    /* 0020E97A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E97F:;
    /* 0020E97F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E980(void) {
    REGS_IN;
L_0020E980:;
    /* 0020E980: mov ecx, dword ptr [0x37aec4] */
    { ecx = (u32)(R32((u32)(0x37AEC4u))); }
    /* 0020E986: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E988: je 0x20e98f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E98F; } }
    /* 0020E98A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E98F:;
    /* 0020E98F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E990(void) {
    REGS_IN;
L_0020E990:;
    /* 0020E990: mov ecx, dword ptr [0x37b4d8] */
    { ecx = (u32)(R32((u32)(0x37B4D8u))); }
    /* 0020E996: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E998: je 0x20e99f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E99F; } }
    /* 0020E99A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E99F:;
    /* 0020E99F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9A0(void) {
    REGS_IN;
L_0020E9A0:;
    /* 0020E9A0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E9A1: mov edi, 0x37b4e8 */
    { edi = (u32)(0x37B4E8u); }
    /* 0020E9A6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20E9ABu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020E9AB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E9AC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9B0(void) {
    REGS_IN;
L_0020E9B0:;
    /* 0020E9B0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020E9B1: mov edi, 0x37b500 */
    { edi = (u32)(0x37B500u); }
    /* 0020E9B6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20E9BBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020E9BB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020E9BC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9C0(void) {
    REGS_IN;
L_0020E9C0:;
    /* 0020E9C0: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9D0(void) {
    REGS_IN;
L_0020E9D0:;
    /* 0020E9D0: mov ecx, dword ptr [0x37b55c] */
    { ecx = (u32)(R32((u32)(0x37B55Cu))); }
    /* 0020E9D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E9D8: je 0x20e9df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E9DF; } }
    /* 0020E9DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E9DF:;
    /* 0020E9DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9E0(void) {
    REGS_IN;
L_0020E9E0:;
    /* 0020E9E0: mov ecx, dword ptr [0x37b56c] */
    { ecx = (u32)(R32((u32)(0x37B56Cu))); }
    /* 0020E9E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E9E8: je 0x20e9ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E9EF; } }
    /* 0020E9EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E9EF:;
    /* 0020E9EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020E9F0(void) {
    REGS_IN;
L_0020E9F0:;
    /* 0020E9F0: mov ecx, dword ptr [0x32cae4] */
    { ecx = (u32)(R32((u32)(0x32CAE4u))); }
    /* 0020E9F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020E9F8: je 0x20e9ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020E9FF; } }
    /* 0020E9FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020E9FF:;
    /* 0020E9FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EA00(void) {
    REGS_IN;
    goto L_0020EA00;
L_0006B840:;
    /* 0006B840: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0006B843: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0006B844: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 0006B846: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0006B847: lea eax, [ebx + 0x10] */
    { eax = (u32)((u32)(ebx + 0x10u)); }
    /* 0006B84A: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0006B84C: mov edx, dword ptr [eax + 4] */
    { edx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0006B84F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0006B850: mov esi, dword ptr [eax + 8] */
    { esi = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0006B853: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0006B854: mov edi, dword ptr [eax + 0xc] */
    { edi = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0006B857: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 0006B859: mov ebp, dword ptr [eax] */
    { ebp = (u32)(R32((u32)(eax))); }
    /* 0006B85B: mov dword ptr [esp + 0x10], ebp */
    { W32((u32)(esp + 0x10u), (u32)(ebp)); }
    /* 0006B85F: mov ebp, dword ptr [eax + 4] */
    { ebp = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0006B862: mov dword ptr [esp + 0x14], ebp */
    { W32((u32)(esp + 0x14u), (u32)(ebp)); }
    /* 0006B866: mov ebp, dword ptr [eax + 8] */
    { ebp = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0006B869: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0006B86C: mov dword ptr [esp + 0x1c], eax */
    { W32((u32)(esp + 0x1Cu), (u32)(eax)); }
    /* 0006B870: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0006B873: mov eax, esp */
    { eax = (u32)(esp); }
    /* 0006B875: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0006B877: mov ecx, dword ptr [esp + 0x20] */
    { ecx = (u32)(R32((u32)(esp + 0x20u))); }
    /* 0006B87B: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 0006B87E: mov edx, dword ptr [esp + 0x24] */
    { edx = (u32)(R32((u32)(esp + 0x24u))); }
    /* 0006B882: mov dword ptr [eax + 8], esi */
    { W32((u32)(eax + 0x8u), (u32)(esi)); }
    /* 0006B885: mov dword ptr [eax + 0xc], edi */
    { W32((u32)(eax + 0xCu), (u32)(edi)); }
    SYNC_OUT; f_0006B888(); return;
L_0020EA00:;
    /* 0020EA00: mov eax, 0x32cd6c */
    { eax = (u32)(0x32CD6Cu); }
    /* 0020EA05: jmp 0x6b840 */
    { YIELD_CHECK; goto L_0006B840; }
}

void f_0020EA10(void) {
    REGS_IN;
L_0020EA10:;
    /* 0020EA10: mov ecx, dword ptr [0x37b57c] */
    { ecx = (u32)(R32((u32)(0x37B57Cu))); }
    /* 0020EA16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA18: je 0x20ea1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EA1F; } }
    /* 0020EA1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EA1F:;
    /* 0020EA1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EA20(void) {
    REGS_IN;
L_0020EA20:;
    /* 0020EA20: mov dword ptr [0x32cfc0], 0x30fc10 */
    { W32((u32)(0x32CFC0u), (u32)(0x30FC10u)); }
    /* 0020EA2A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EA30(void) {
    REGS_IN;
L_0020EA30:;
    /* 0020EA30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020EA31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EA32: mov esi, 0x37b610 */
    { esi = (u32)(0x37B610u); }
    /* 0020EA37: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020EA3C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020EA40:;
    /* 0020EA40: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020EA43: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA48: je 0x20ea4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EA4F; } }
    /* 0020EA4A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20EA4Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020EA4F:;
    /* 0020EA4F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020EA50: jne 0x20ea40 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020EA40; } }
    /* 0020EA52: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EA53: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020EA54: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EA60(void) {
    REGS_IN;
L_0020EA60:;
    /* 0020EA60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020EA61: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EA62: mov esi, 0x37b7a0 */
    { esi = (u32)(0x37B7A0u); }
    /* 0020EA67: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020EA6C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020EA70:;
    /* 0020EA70: mov ecx, dword ptr [esi - 0x28] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFD8u))); }
    /* 0020EA73: sub esi, 0x28 */
    { u32 a = esi, b = 0x28u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA78: je 0x20ea7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EA7F; } }
    /* 0020EA7A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20EA7Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020EA7F:;
    /* 0020EA7F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020EA80: jne 0x20ea70 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020EA70; } }
    /* 0020EA82: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EA83: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020EA84: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EA90(void) {
    REGS_IN;
L_0020EA90:;
    /* 0020EA90: mov ecx, dword ptr [0x32d860] */
    { ecx = (u32)(R32((u32)(0x32D860u))); }
    /* 0020EA96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EA98: mov dword ptr [0x32d850], 0x31008c */
    { W32((u32)(0x32D850u), (u32)(0x31008Cu)); }
    /* 0020EAA2: je 0x20eaa9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EAA9; } }
    /* 0020EAA4: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EAA9:;
    /* 0020EAA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EAB0(void) {
    REGS_IN;
L_0020EAB0:;
    /* 0020EAB0: mov ecx, 0x37b850 */
    { ecx = (u32)(0x37B850u); }
    /* 0020EAB5: jmp 0x81100 */
    { SYNC_OUT; f_00081100(); return; }
}

void f_0020EAC0(void) {
    REGS_IN;
L_0020EAC0:;
    /* 0020EAC0: mov ecx, dword ptr [0x37c060] */
    { ecx = (u32)(R32((u32)(0x37C060u))); }
    /* 0020EAC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EAC8: je 0x20eacf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EACF; } }
    /* 0020EACA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EACF:;
    /* 0020EACF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EAD0(void) {
    REGS_IN;
L_0020EAD0:;
    /* 0020EAD0: mov ecx, dword ptr [0x37c2ac] */
    { ecx = (u32)(R32((u32)(0x37C2ACu))); }
    /* 0020EAD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EAD8: mov dword ptr [0x37c070], 0x31033c */
    { W32((u32)(0x37C070u), (u32)(0x31033Cu)); }
    /* 0020EAE2: je 0x20eae9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EAE9; } }
    /* 0020EAE4: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20EAE9u); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020EAE9:;
    /* 0020EAE9: mov ecx, dword ptr [0x37c298] */
    { ecx = (u32)(R32((u32)(0x37C298u))); }
    /* 0020EAEF: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EAF1: je 0x20eaf8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EAF8; } }
    /* 0020EAF3: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20EAF8u); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020EAF8:;
    /* 0020EAF8: mov ecx, dword ptr [0x37c288] */
    { ecx = (u32)(R32((u32)(0x37C288u))); }
    /* 0020EAFE: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EB00: je 0x20eb07 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EB07; } }
    /* 0020EB02: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EB07:;
    /* 0020EB07: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB10(void) {
    REGS_IN;
L_0020EB10:;
    /* 0020EB10: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB11: mov edi, 0x37c2bc */
    { edi = (u32)(0x37C2BCu); }
    /* 0020EB16: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB1Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB1B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB1C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB20(void) {
    REGS_IN;
L_0020EB20:;
    /* 0020EB20: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB21: mov edi, 0x37c2ec */
    { edi = (u32)(0x37C2ECu); }
    /* 0020EB26: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB2Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB2B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB2C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB30(void) {
    REGS_IN;
L_0020EB30:;
    /* 0020EB30: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB31: mov edi, 0x37c304 */
    { edi = (u32)(0x37C304u); }
    /* 0020EB36: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB3Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB3B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB3C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB40(void) {
    REGS_IN;
L_0020EB40:;
    /* 0020EB40: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB41: mov edi, 0x37c31c */
    { edi = (u32)(0x37C31Cu); }
    /* 0020EB46: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB4Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB4B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB4C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB50(void) {
    REGS_IN;
L_0020EB50:;
    /* 0020EB50: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB51: mov edi, 0x37c348 */
    { edi = (u32)(0x37C348u); }
    /* 0020EB56: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB5Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB5B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB5C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB60(void) {
    REGS_IN;
L_0020EB60:;
    /* 0020EB60: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB61: mov edi, 0x37c360 */
    { edi = (u32)(0x37C360u); }
    /* 0020EB66: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB6Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB6B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB6C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB70(void) {
    REGS_IN;
L_0020EB70:;
    /* 0020EB70: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB71: mov edi, 0x37c378 */
    { edi = (u32)(0x37C378u); }
    /* 0020EB76: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB7Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB7B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB7C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB80(void) {
    REGS_IN;
L_0020EB80:;
    /* 0020EB80: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EB81: mov edi, 0x37c390 */
    { edi = (u32)(0x37C390u); }
    /* 0020EB86: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EB8Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EB8B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EB8C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EB90(void) {
    REGS_IN;
L_0020EB90:;
    /* 0020EB90: mov ecx, dword ptr [0x37c3b8] */
    { ecx = (u32)(R32((u32)(0x37C3B8u))); }
    /* 0020EB96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EB98: je 0x20eb9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EB9F; } }
    /* 0020EB9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EB9F:;
    /* 0020EB9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EBA0(void) {
    REGS_IN;
L_0020EBA0:;
    /* 0020EBA0: mov ecx, dword ptr [0x37c3c8] */
    { ecx = (u32)(R32((u32)(0x37C3C8u))); }
    /* 0020EBA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EBA8: je 0x20ebaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EBAF; } }
    /* 0020EBAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EBAF:;
    /* 0020EBAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EBB0(void) {
    REGS_IN;
L_0020EBB0:;
    /* 0020EBB0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EBB1: mov edi, 0x37c3d8 */
    { edi = (u32)(0x37C3D8u); }
    /* 0020EBB6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EBBBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EBBB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EBBC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EBC0(void) {
    REGS_IN;
L_0020EBC0:;
    /* 0020EBC0: mov eax, 0x37c3f0 */
    { eax = (u32)(0x37C3F0u); }
    /* 0020EBC5: jmp 0xcab20 */
    { SYNC_OUT; f_000CAB20(); return; }
}

void f_0020EBD0(void) {
    REGS_IN;
L_0020EBD0:;
    /* 0020EBD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020EBD1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EBD2: mov esi, 0x37d3c8 */
    { esi = (u32)(0x37D3C8u); }
    /* 0020EBD7: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020EBDC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020EBE0:;
    /* 0020EBE0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020EBE3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EBE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EBE8: je 0x20ebef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EBEF; } }
    /* 0020EBEA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20EBEFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020EBEF:;
    /* 0020EBEF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020EBF0: jne 0x20ebe0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020EBE0; } }
    /* 0020EBF2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EBF3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020EBF4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC00(void) {
    REGS_IN;
L_0020EC00:;
    /* 0020EC00: mov ecx, dword ptr [0x37d3c8] */
    { ecx = (u32)(R32((u32)(0x37D3C8u))); }
    /* 0020EC06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC08: je 0x20ec0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC0F; } }
    /* 0020EC0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC0F:;
    /* 0020EC0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC10(void) {
    REGS_IN;
    goto L_0020EC10;
L_000E8110:;
    /* 000E8110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 000E8111: mov esi, eax */
    { esi = (u32)(eax); }
    /* 000E8113: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 000E8114: add esi, 0x530 */
    { u32 a = esi, b = 0x530u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E811A: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 000E811F: nop  */
    {  }
L_000E8120:;
    /* 000E8120: mov ecx, dword ptr [esi - 0xc0] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFF40u))); }
    /* 000E8126: sub esi, 0xbc */
    { u32 a = esi, b = 0xBCu; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E812C: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E812E: je 0xe8157 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_000E8157; } }
    /* 000E8130: mov eax, dword ptr [ecx + 4] */
    { eax = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 000E8133: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 000E8134: test eax, 0xfffffff */
    { u32 a = eax, b = 0xFFFFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E8139: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 000E813C: je 0xe8145 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_000E8145; } }
    /* 000E813E: test eax, 0x40000000 */
    { u32 a = eax, b = 0x40000000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E8143: je 0xe8157 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_000E8157; } }
L_000E8145:;
    /* 000E8145: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E8147: jns 0xe8151 */
    { if (cc_cond(9, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_000E8151; } }
    /* 000E8149: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 000E814B: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 000E814D: call dword ptr [eax] */
    { u32 t = R32((u32)(eax)); esp -= 4; W32(esp, 0xE814Fu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 000E814F: jmp 0xe8157 */
    { goto L_000E8157; }
L_000E8151:;
    /* 000E8151: mov edx, dword ptr [ecx] */
    { edx = (u32)(R32((u32)(ecx))); }
    /* 000E8153: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 000E8155: call dword ptr [edx] */
    { u32 t = R32((u32)(edx)); esp -= 4; W32(esp, 0xE8157u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_000E8157:;
    /* 000E8157: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 000E8159: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 000E815B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 000E815C: call 0x1af066 */
    { esp -= 4; W32(esp, 0xE8161u); SYNC_OUT; f_001AF066(); SYNC_IN; }
    /* 000E8161: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 000E8163: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 000E8165: je 0xe816c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_000E816C; } }
    /* 000E8167: call 0x180a30 */
    { esp -= 4; W32(esp, 0xE816Cu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_000E816C:;
    /* 000E816C: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 000E816D: jne 0xe8120 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_000E8120; } }
    /* 000E816F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 000E8170: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 000E8171: ret  */
    { esp += 4; SYNC_OUT; return; }
L_0020EC10:;
    /* 0020EC10: mov eax, 0x37d3d8 */
    { eax = (u32)(0x37D3D8u); }
    /* 0020EC15: jmp 0xe8110 */
    { YIELD_CHECK; goto L_000E8110; }
}

void f_0020EC20(void) {
    REGS_IN;
L_0020EC20:;
    /* 0020EC20: mov ecx, dword ptr [0x32ecd8] */
    { ecx = (u32)(R32((u32)(0x32ECD8u))); }
    /* 0020EC26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC28: mov dword ptr [0x32ecb8], 0x310730 */
    { W32((u32)(0x32ECB8u), (u32)(0x310730u)); }
    /* 0020EC32: je 0x20ec39 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC39; } }
    /* 0020EC34: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC39:;
    /* 0020EC39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC40(void) {
    REGS_IN;
L_0020EC40:;
    /* 0020EC40: mov ecx, dword ptr [0x390bac] */
    { ecx = (u32)(R32((u32)(0x390BACu))); }
    /* 0020EC46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC48: je 0x20ec4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC4F; } }
    /* 0020EC4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC4F:;
    /* 0020EC4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC50(void) {
    REGS_IN;
L_0020EC50:;
    /* 0020EC50: mov ecx, dword ptr [0x390b98] */
    { ecx = (u32)(R32((u32)(0x390B98u))); }
    /* 0020EC56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC58: je 0x20ec5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC5F; } }
    /* 0020EC5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC5F:;
    /* 0020EC5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC60(void) {
    REGS_IN;
L_0020EC60:;
    /* 0020EC60: mov ecx, dword ptr [0x390b74] */
    { ecx = (u32)(R32((u32)(0x390B74u))); }
    /* 0020EC66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC68: je 0x20ec6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC6F; } }
    /* 0020EC6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC6F:;
    /* 0020EC6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC70(void) {
    REGS_IN;
L_0020EC70:;
    /* 0020EC70: mov ecx, dword ptr [0x390b84] */
    { ecx = (u32)(R32((u32)(0x390B84u))); }
    /* 0020EC76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC78: je 0x20ec7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC7F; } }
    /* 0020EC7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC7F:;
    /* 0020EC7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC80(void) {
    REGS_IN;
L_0020EC80:;
    /* 0020EC80: mov ecx, dword ptr [0x390b50] */
    { ecx = (u32)(R32((u32)(0x390B50u))); }
    /* 0020EC86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC88: je 0x20ec8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC8F; } }
    /* 0020EC8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC8F:;
    /* 0020EC8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EC90(void) {
    REGS_IN;
L_0020EC90:;
    /* 0020EC90: mov ecx, dword ptr [0x390b60] */
    { ecx = (u32)(R32((u32)(0x390B60u))); }
    /* 0020EC96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EC98: je 0x20ec9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EC9F; } }
    /* 0020EC9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EC9F:;
    /* 0020EC9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECA0(void) {
    REGS_IN;
L_0020ECA0:;
    /* 0020ECA0: mov ecx, dword ptr [0x390b3c] */
    { ecx = (u32)(R32((u32)(0x390B3Cu))); }
    /* 0020ECA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECA8: je 0x20ecaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECAF; } }
    /* 0020ECAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECAF:;
    /* 0020ECAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECB0(void) {
    REGS_IN;
L_0020ECB0:;
    /* 0020ECB0: mov ecx, dword ptr [0x390b28] */
    { ecx = (u32)(R32((u32)(0x390B28u))); }
    /* 0020ECB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECB8: je 0x20ecbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECBF; } }
    /* 0020ECBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECBF:;
    /* 0020ECBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECC0(void) {
    REGS_IN;
L_0020ECC0:;
    /* 0020ECC0: mov ecx, dword ptr [0x390b14] */
    { ecx = (u32)(R32((u32)(0x390B14u))); }
    /* 0020ECC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECC8: je 0x20eccf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECCF; } }
    /* 0020ECCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECCF:;
    /* 0020ECCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECD0(void) {
    REGS_IN;
L_0020ECD0:;
    /* 0020ECD0: mov ecx, dword ptr [0x390b00] */
    { ecx = (u32)(R32((u32)(0x390B00u))); }
    /* 0020ECD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECD8: je 0x20ecdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECDF; } }
    /* 0020ECDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECDF:;
    /* 0020ECDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECE0(void) {
    REGS_IN;
L_0020ECE0:;
    /* 0020ECE0: mov ecx, dword ptr [0x37db40] */
    { ecx = (u32)(R32((u32)(0x37DB40u))); }
    /* 0020ECE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECE8: je 0x20ecef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECEF; } }
    /* 0020ECEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECEF:;
    /* 0020ECEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ECF0(void) {
    REGS_IN;
L_0020ECF0:;
    /* 0020ECF0: mov ecx, dword ptr [0x37db50] */
    { ecx = (u32)(R32((u32)(0x37DB50u))); }
    /* 0020ECF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ECF8: je 0x20ecff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ECFF; } }
    /* 0020ECFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ECFF:;
    /* 0020ECFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED00(void) {
    REGS_IN;
L_0020ED00:;
    /* 0020ED00: mov ecx, dword ptr [0x37db60] */
    { ecx = (u32)(R32((u32)(0x37DB60u))); }
    /* 0020ED06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED08: je 0x20ed0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED0F; } }
    /* 0020ED0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ED0F:;
    /* 0020ED0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED10(void) {
    REGS_IN;
L_0020ED10:;
    /* 0020ED10: mov ecx, dword ptr [0x37db70] */
    { ecx = (u32)(R32((u32)(0x37DB70u))); }
    /* 0020ED16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED18: je 0x20ed1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED1F; } }
    /* 0020ED1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ED1F:;
    /* 0020ED1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED20(void) {
    REGS_IN;
L_0020ED20:;
    /* 0020ED20: mov ecx, dword ptr [0x37db80] */
    { ecx = (u32)(R32((u32)(0x37DB80u))); }
    /* 0020ED26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED28: je 0x20ed2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED2F; } }
    /* 0020ED2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ED2F:;
    /* 0020ED2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED30(void) {
    REGS_IN;
L_0020ED30:;
    /* 0020ED30: mov ecx, dword ptr [0x37db90] */
    { ecx = (u32)(R32((u32)(0x37DB90u))); }
    /* 0020ED36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED38: je 0x20ed3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED3F; } }
    /* 0020ED3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ED3F:;
    /* 0020ED3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED40(void) {
    REGS_IN;
L_0020ED40:;
    /* 0020ED40: mov ecx, dword ptr [0x37dba0] */
    { ecx = (u32)(R32((u32)(0x37DBA0u))); }
    /* 0020ED46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED48: je 0x20ed4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED4F; } }
    /* 0020ED4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ED4F:;
    /* 0020ED4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ED50(void) {
    REGS_IN;
L_0020ED50:;
    /* 0020ED50: mov eax, dword ptr [0x37dbb8] */
    { eax = (u32)(R32((u32)(0x37DBB8u))); }
    /* 0020ED55: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED57: je 0x20ed93 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ED93; } }
    /* 0020ED59: mov eax, dword ptr [0x37dbb4] */
    { eax = (u32)(R32((u32)(0x37DBB4u))); }
    /* 0020ED5E: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0020ED61: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0020ED62: mov ecx, 0x37dbb0 */
    { ecx = (u32)(0x37DBB0u); }
    /* 0020ED67: call 0x102130 */
    { esp -= 4; W32(esp, 0x20ED6Cu); SYNC_OUT; f_00102130(); SYNC_IN; }
    /* 0020ED6C: mov eax, dword ptr [0x37dbb4] */
    { eax = (u32)(R32((u32)(0x37DBB4u))); }
    /* 0020ED71: mov dword ptr [eax + 8], eax */
    { W32((u32)(eax + 0x8u), (u32)(eax)); }
    /* 0020ED74: mov edx, dword ptr [0x37dbb4] */
    { edx = (u32)(R32((u32)(0x37DBB4u))); }
    /* 0020ED7A: mov dword ptr [edx + 4], 0 */
    { W32((u32)(edx + 0x4u), (u32)(0x0u)); }
    /* 0020ED81: mov eax, dword ptr [0x37dbb4] */
    { eax = (u32)(R32((u32)(0x37DBB4u))); }
    /* 0020ED86: mov dword ptr [eax + 0xc], eax */
    { W32((u32)(eax + 0xCu), (u32)(eax)); }
    /* 0020ED89: mov dword ptr [0x37dbb8], 0 */
    { W32((u32)(0x37DBB8u), (u32)(0x0u)); }
L_0020ED93:;
    /* 0020ED93: mov ecx, dword ptr [0x37dbb4] */
    { ecx = (u32)(R32((u32)(0x37DBB4u))); }
    /* 0020ED99: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ED9B: je 0x20eda2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EDA2; } }
    /* 0020ED9D: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EDA2:;
    /* 0020EDA2: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EDB0(void) {
    REGS_IN;
L_0020EDB0:;
    /* 0020EDB0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EDB1: mov edi, 0x37dbc4 */
    { edi = (u32)(0x37DBC4u); }
    /* 0020EDB6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EDBBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EDBB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EDBC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EDC0(void) {
    REGS_IN;
L_0020EDC0:;
    /* 0020EDC0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EDC1: mov edi, 0x389058 */
    { edi = (u32)(0x389058u); }
    /* 0020EDC6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EDCBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EDCB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EDCC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EDD0(void) {
    REGS_IN;
L_0020EDD0:;
    /* 0020EDD0: mov ecx, dword ptr [0x38c370] */
    { ecx = (u32)(R32((u32)(0x38C370u))); }
    /* 0020EDD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EDD8: je 0x20eddf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EDDF; } }
    /* 0020EDDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EDDF:;
    /* 0020EDDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EDE0(void) {
    REGS_IN;
L_0020EDE0:;
    /* 0020EDE0: mov ecx, dword ptr [0x38c380] */
    { ecx = (u32)(R32((u32)(0x38C380u))); }
    /* 0020EDE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EDE8: je 0x20edef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EDEF; } }
    /* 0020EDEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EDEF:;
    /* 0020EDEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EDF0(void) {
    REGS_IN;
L_0020EDF0:;
    /* 0020EDF0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020EDF1: mov edi, 0x38c390 */
    { edi = (u32)(0x38C390u); }
    /* 0020EDF6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20EDFBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020EDFB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020EDFC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE00(void) {
    REGS_IN;
L_0020EE00:;
    /* 0020EE00: mov ecx, dword ptr [0x38fc08] */
    { ecx = (u32)(R32((u32)(0x38FC08u))); }
    /* 0020EE06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EE08: je 0x20ee0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EE0F; } }
    /* 0020EE0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EE0F:;
    /* 0020EE0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE10(void) {
    REGS_IN;
L_0020EE10:;
    /* 0020EE10: mov ecx, dword ptr [0x38fc0c] */
    { ecx = (u32)(R32((u32)(0x38FC0Cu))); }
    /* 0020EE16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020EE18: je 0x20ee1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020EE1F; } }
    /* 0020EE1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020EE1F:;
    /* 0020EE1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE20(void) {
    REGS_IN;
L_0020EE20:;
    /* 0020EE20: mov dword ptr [0x32ef58], 0x311488 */
    { W32((u32)(0x32EF58u), (u32)(0x311488u)); }
    /* 0020EE2A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE30(void) {
    REGS_IN;
L_0020EE30:;
    /* 0020EE30: mov dword ptr [0x32ef5c], 0x311488 */
    { W32((u32)(0x32EF5Cu), (u32)(0x311488u)); }
    /* 0020EE3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE40(void) {
    REGS_IN;
L_0020EE40:;
    /* 0020EE40: mov dword ptr [0x32ef60], 0x311488 */
    { W32((u32)(0x32EF60u), (u32)(0x311488u)); }
    /* 0020EE4A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE50(void) {
    REGS_IN;
L_0020EE50:;
    /* 0020EE50: mov dword ptr [0x32ef64], 0x311488 */
    { W32((u32)(0x32EF64u), (u32)(0x311488u)); }
    /* 0020EE5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE60(void) {
    REGS_IN;
L_0020EE60:;
    /* 0020EE60: mov dword ptr [0x32ef68], 0x311488 */
    { W32((u32)(0x32EF68u), (u32)(0x311488u)); }
    /* 0020EE6A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE70(void) {
    REGS_IN;
L_0020EE70:;
    /* 0020EE70: mov dword ptr [0x32ef6c], 0x311488 */
    { W32((u32)(0x32EF6Cu), (u32)(0x311488u)); }
    /* 0020EE7A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE80(void) {
    REGS_IN;
L_0020EE80:;
    /* 0020EE80: mov dword ptr [0x32ef70], 0x311488 */
    { W32((u32)(0x32EF70u), (u32)(0x311488u)); }
    /* 0020EE8A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EE90(void) {
    REGS_IN;
L_0020EE90:;
    /* 0020EE90: mov dword ptr [0x32ef74], 0x311488 */
    { W32((u32)(0x32EF74u), (u32)(0x311488u)); }
    /* 0020EE9A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EEA0(void) {
    REGS_IN;
L_0020EEA0:;
    /* 0020EEA0: mov dword ptr [0x32ef78], 0x311488 */
    { W32((u32)(0x32EF78u), (u32)(0x311488u)); }
    /* 0020EEAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EEB0(void) {
    REGS_IN;
L_0020EEB0:;
    /* 0020EEB0: mov dword ptr [0x32ef7c], 0x311488 */
    { W32((u32)(0x32EF7Cu), (u32)(0x311488u)); }
    /* 0020EEBA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EEC0(void) {
    REGS_IN;
L_0020EEC0:;
    /* 0020EEC0: mov dword ptr [0x32ef80], 0x311488 */
    { W32((u32)(0x32EF80u), (u32)(0x311488u)); }
    /* 0020EECA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EED0(void) {
    REGS_IN;
L_0020EED0:;
    /* 0020EED0: mov dword ptr [0x32ef84], 0x311488 */
    { W32((u32)(0x32EF84u), (u32)(0x311488u)); }
    /* 0020EEDA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EEE0(void) {
    REGS_IN;
L_0020EEE0:;
    /* 0020EEE0: mov dword ptr [0x32ef88], 0x311488 */
    { W32((u32)(0x32EF88u), (u32)(0x311488u)); }
    /* 0020EEEA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EEF0(void) {
    REGS_IN;
L_0020EEF0:;
    /* 0020EEF0: mov dword ptr [0x32ef8c], 0x311488 */
    { W32((u32)(0x32EF8Cu), (u32)(0x311488u)); }
    /* 0020EEFA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF00(void) {
    REGS_IN;
L_0020EF00:;
    /* 0020EF00: mov dword ptr [0x32ef90], 0x311488 */
    { W32((u32)(0x32EF90u), (u32)(0x311488u)); }
    /* 0020EF0A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF10(void) {
    REGS_IN;
L_0020EF10:;
    /* 0020EF10: mov dword ptr [0x32ef94], 0x311488 */
    { W32((u32)(0x32EF94u), (u32)(0x311488u)); }
    /* 0020EF1A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF20(void) {
    REGS_IN;
L_0020EF20:;
    /* 0020EF20: mov dword ptr [0x32ef98], 0x311488 */
    { W32((u32)(0x32EF98u), (u32)(0x311488u)); }
    /* 0020EF2A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF30(void) {
    REGS_IN;
L_0020EF30:;
    /* 0020EF30: mov dword ptr [0x32ef9c], 0x311488 */
    { W32((u32)(0x32EF9Cu), (u32)(0x311488u)); }
    /* 0020EF3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF40(void) {
    REGS_IN;
L_0020EF40:;
    /* 0020EF40: mov dword ptr [0x32efa0], 0x311488 */
    { W32((u32)(0x32EFA0u), (u32)(0x311488u)); }
    /* 0020EF4A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF50(void) {
    REGS_IN;
L_0020EF50:;
    /* 0020EF50: mov dword ptr [0x32efa4], 0x311488 */
    { W32((u32)(0x32EFA4u), (u32)(0x311488u)); }
    /* 0020EF5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF60(void) {
    REGS_IN;
L_0020EF60:;
    /* 0020EF60: mov dword ptr [0x32efa8], 0x311488 */
    { W32((u32)(0x32EFA8u), (u32)(0x311488u)); }
    /* 0020EF6A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF70(void) {
    REGS_IN;
L_0020EF70:;
    /* 0020EF70: mov dword ptr [0x32efac], 0x311488 */
    { W32((u32)(0x32EFACu), (u32)(0x311488u)); }
    /* 0020EF7A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF80(void) {
    REGS_IN;
L_0020EF80:;
    /* 0020EF80: mov dword ptr [0x32efb0], 0x311488 */
    { W32((u32)(0x32EFB0u), (u32)(0x311488u)); }
    /* 0020EF8A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EF90(void) {
    REGS_IN;
L_0020EF90:;
    /* 0020EF90: mov dword ptr [0x32efb4], 0x311488 */
    { W32((u32)(0x32EFB4u), (u32)(0x311488u)); }
    /* 0020EF9A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFA0(void) {
    REGS_IN;
L_0020EFA0:;
    /* 0020EFA0: mov dword ptr [0x32efb8], 0x311488 */
    { W32((u32)(0x32EFB8u), (u32)(0x311488u)); }
    /* 0020EFAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFB0(void) {
    REGS_IN;
L_0020EFB0:;
    /* 0020EFB0: mov dword ptr [0x32efbc], 0x311488 */
    { W32((u32)(0x32EFBCu), (u32)(0x311488u)); }
    /* 0020EFBA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFC0(void) {
    REGS_IN;
L_0020EFC0:;
    /* 0020EFC0: mov dword ptr [0x32efc0], 0x311488 */
    { W32((u32)(0x32EFC0u), (u32)(0x311488u)); }
    /* 0020EFCA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFD0(void) {
    REGS_IN;
L_0020EFD0:;
    /* 0020EFD0: mov dword ptr [0x32efc4], 0x311488 */
    { W32((u32)(0x32EFC4u), (u32)(0x311488u)); }
    /* 0020EFDA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFE0(void) {
    REGS_IN;
L_0020EFE0:;
    /* 0020EFE0: mov dword ptr [0x32efc8], 0x311488 */
    { W32((u32)(0x32EFC8u), (u32)(0x311488u)); }
    /* 0020EFEA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020EFF0(void) {
    REGS_IN;
L_0020EFF0:;
    /* 0020EFF0: mov dword ptr [0x32efcc], 0x311488 */
    { W32((u32)(0x32EFCCu), (u32)(0x311488u)); }
    /* 0020EFFA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F000(void) {
    REGS_IN;
L_0020F000:;
    /* 0020F000: mov dword ptr [0x32efd0], 0x311488 */
    { W32((u32)(0x32EFD0u), (u32)(0x311488u)); }
    /* 0020F00A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F010(void) {
    REGS_IN;
L_0020F010:;
    /* 0020F010: mov dword ptr [0x32efd4], 0x311488 */
    { W32((u32)(0x32EFD4u), (u32)(0x311488u)); }
    /* 0020F01A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F020(void) {
    REGS_IN;
L_0020F020:;
    /* 0020F020: mov dword ptr [0x32efd8], 0x311488 */
    { W32((u32)(0x32EFD8u), (u32)(0x311488u)); }
    /* 0020F02A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F030(void) {
    REGS_IN;
L_0020F030:;
    /* 0020F030: mov dword ptr [0x32efdc], 0x311488 */
    { W32((u32)(0x32EFDCu), (u32)(0x311488u)); }
    /* 0020F03A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F040(void) {
    REGS_IN;
L_0020F040:;
    /* 0020F040: mov dword ptr [0x32efe0], 0x311488 */
    { W32((u32)(0x32EFE0u), (u32)(0x311488u)); }
    /* 0020F04A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F045(void) {
    REGS_IN;
L_0020F045:;
    /* 0020F045: add byte ptr [eax - 0x3cffceec], cl */
    { u32 ea = (u32)(eax + 0xC3003114u); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a + b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F04B: int3  */
    { SYNC_OUT; x86_int(0x20F04Bu, 3); SYNC_IN; }
}

void f_0020F050(void) {
    REGS_IN;
L_0020F050:;
    /* 0020F050: mov dword ptr [0x32efe4], 0x311488 */
    { W32((u32)(0x32EFE4u), (u32)(0x311488u)); }
    /* 0020F05A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F060(void) {
    REGS_IN;
L_0020F060:;
    /* 0020F060: mov dword ptr [0x32efe8], 0x311488 */
    { W32((u32)(0x32EFE8u), (u32)(0x311488u)); }
    /* 0020F06A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F070(void) {
    REGS_IN;
L_0020F070:;
    /* 0020F070: mov dword ptr [0x32efec], 0x311488 */
    { W32((u32)(0x32EFECu), (u32)(0x311488u)); }
    /* 0020F07A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F080(void) {
    REGS_IN;
L_0020F080:;
    /* 0020F080: mov dword ptr [0x32eff0], 0x311488 */
    { W32((u32)(0x32EFF0u), (u32)(0x311488u)); }
    /* 0020F08A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F090(void) {
    REGS_IN;
L_0020F090:;
    /* 0020F090: mov dword ptr [0x32eff4], 0x311488 */
    { W32((u32)(0x32EFF4u), (u32)(0x311488u)); }
    /* 0020F09A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0A0(void) {
    REGS_IN;
L_0020F0A0:;
    /* 0020F0A0: mov dword ptr [0x32eff8], 0x311488 */
    { W32((u32)(0x32EFF8u), (u32)(0x311488u)); }
    /* 0020F0AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0B0(void) {
    REGS_IN;
L_0020F0B0:;
    /* 0020F0B0: mov dword ptr [0x32effc], 0x311488 */
    { W32((u32)(0x32EFFCu), (u32)(0x311488u)); }
    /* 0020F0BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0C0(void) {
    REGS_IN;
L_0020F0C0:;
    /* 0020F0C0: mov dword ptr [0x32f000], 0x311488 */
    { W32((u32)(0x32F000u), (u32)(0x311488u)); }
    /* 0020F0CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0D0(void) {
    REGS_IN;
L_0020F0D0:;
    /* 0020F0D0: mov dword ptr [0x32f004], 0x311488 */
    { W32((u32)(0x32F004u), (u32)(0x311488u)); }
    /* 0020F0DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0E0(void) {
    REGS_IN;
L_0020F0E0:;
    /* 0020F0E0: mov dword ptr [0x32f008], 0x311488 */
    { W32((u32)(0x32F008u), (u32)(0x311488u)); }
    /* 0020F0EA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F0F0(void) {
    REGS_IN;
L_0020F0F0:;
    /* 0020F0F0: mov dword ptr [0x32f00c], 0x311488 */
    { W32((u32)(0x32F00Cu), (u32)(0x311488u)); }
    /* 0020F0FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F100(void) {
    REGS_IN;
L_0020F100:;
    /* 0020F100: mov dword ptr [0x32f010], 0x311488 */
    { W32((u32)(0x32F010u), (u32)(0x311488u)); }
    /* 0020F10A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F110(void) {
    REGS_IN;
L_0020F110:;
    /* 0020F110: mov dword ptr [0x32f014], 0x311488 */
    { W32((u32)(0x32F014u), (u32)(0x311488u)); }
    /* 0020F11A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F120(void) {
    REGS_IN;
L_0020F120:;
    /* 0020F120: mov dword ptr [0x32f018], 0x311488 */
    { W32((u32)(0x32F018u), (u32)(0x311488u)); }
    /* 0020F12A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F130(void) {
    REGS_IN;
L_0020F130:;
    /* 0020F130: mov dword ptr [0x32f01c], 0x311488 */
    { W32((u32)(0x32F01Cu), (u32)(0x311488u)); }
    /* 0020F13A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F140(void) {
    REGS_IN;
L_0020F140:;
    /* 0020F140: mov dword ptr [0x32f020], 0x311488 */
    { W32((u32)(0x32F020u), (u32)(0x311488u)); }
    /* 0020F14A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F150(void) {
    REGS_IN;
L_0020F150:;
    /* 0020F150: mov dword ptr [0x32f024], 0x311488 */
    { W32((u32)(0x32F024u), (u32)(0x311488u)); }
    /* 0020F15A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F160(void) {
    REGS_IN;
L_0020F160:;
    /* 0020F160: mov dword ptr [0x32f028], 0x311488 */
    { W32((u32)(0x32F028u), (u32)(0x311488u)); }
    /* 0020F16A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F170(void) {
    REGS_IN;
L_0020F170:;
    /* 0020F170: mov dword ptr [0x32f02c], 0x311488 */
    { W32((u32)(0x32F02Cu), (u32)(0x311488u)); }
    /* 0020F17A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F180(void) {
    REGS_IN;
L_0020F180:;
    /* 0020F180: mov dword ptr [0x32f030], 0x311488 */
    { W32((u32)(0x32F030u), (u32)(0x311488u)); }
    /* 0020F18A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F190(void) {
    REGS_IN;
L_0020F190:;
    /* 0020F190: mov dword ptr [0x32f034], 0x311488 */
    { W32((u32)(0x32F034u), (u32)(0x311488u)); }
    /* 0020F19A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1A0(void) {
    REGS_IN;
L_0020F1A0:;
    /* 0020F1A0: mov dword ptr [0x32f038], 0x311488 */
    { W32((u32)(0x32F038u), (u32)(0x311488u)); }
    /* 0020F1AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1B0(void) {
    REGS_IN;
L_0020F1B0:;
    /* 0020F1B0: mov dword ptr [0x32f03c], 0x311488 */
    { W32((u32)(0x32F03Cu), (u32)(0x311488u)); }
    /* 0020F1BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1C0(void) {
    REGS_IN;
L_0020F1C0:;
    /* 0020F1C0: mov dword ptr [0x32f040], 0x311488 */
    { W32((u32)(0x32F040u), (u32)(0x311488u)); }
    /* 0020F1CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1D0(void) {
    REGS_IN;
L_0020F1D0:;
    /* 0020F1D0: mov dword ptr [0x32f044], 0x311488 */
    { W32((u32)(0x32F044u), (u32)(0x311488u)); }
    /* 0020F1DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1E0(void) {
    REGS_IN;
L_0020F1E0:;
    /* 0020F1E0: mov dword ptr [0x32f048], 0x311488 */
    { W32((u32)(0x32F048u), (u32)(0x311488u)); }
    /* 0020F1EA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F1F0(void) {
    REGS_IN;
L_0020F1F0:;
    /* 0020F1F0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020F1F1: mov edi, 0x38fc10 */
    { edi = (u32)(0x38FC10u); }
    /* 0020F1F6: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20F1FBu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020F1FB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020F1FC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F200(void) {
    REGS_IN;
L_0020F200:;
    /* 0020F200: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020F201: mov edi, 0x38fc28 */
    { edi = (u32)(0x38FC28u); }
    /* 0020F206: call 0x112ed0 */
    { esp -= 4; W32(esp, 0x20F20Bu); SYNC_OUT; f_00112ED0(); SYNC_IN; }
    /* 0020F20B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020F20C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F210(void) {
    REGS_IN;
L_0020F210:;
    /* 0020F210: mov eax, dword ptr [0x38fc48] */
    { eax = (u32)(R32((u32)(0x38FC48u))); }
    /* 0020F215: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F217: je 0x20f253 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F253; } }
    /* 0020F219: mov eax, dword ptr [0x38fc44] */
    { eax = (u32)(R32((u32)(0x38FC44u))); }
    /* 0020F21E: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0020F221: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0020F222: mov ecx, 0x38fc40 */
    { ecx = (u32)(0x38FC40u); }
    /* 0020F227: call 0x1584f0 */
    { esp -= 4; W32(esp, 0x20F22Cu); SYNC_OUT; f_001584F0(); SYNC_IN; }
    /* 0020F22C: mov eax, dword ptr [0x38fc44] */
    { eax = (u32)(R32((u32)(0x38FC44u))); }
    /* 0020F231: mov dword ptr [eax + 8], eax */
    { W32((u32)(eax + 0x8u), (u32)(eax)); }
    /* 0020F234: mov edx, dword ptr [0x38fc44] */
    { edx = (u32)(R32((u32)(0x38FC44u))); }
    /* 0020F23A: mov dword ptr [edx + 4], 0 */
    { W32((u32)(edx + 0x4u), (u32)(0x0u)); }
    /* 0020F241: mov eax, dword ptr [0x38fc44] */
    { eax = (u32)(R32((u32)(0x38FC44u))); }
    /* 0020F246: mov dword ptr [eax + 0xc], eax */
    { W32((u32)(eax + 0xCu), (u32)(eax)); }
    /* 0020F249: mov dword ptr [0x38fc48], 0 */
    { W32((u32)(0x38FC48u), (u32)(0x0u)); }
L_0020F253:;
    /* 0020F253: mov ecx, dword ptr [0x38fc44] */
    { ecx = (u32)(R32((u32)(0x38FC44u))); }
    /* 0020F259: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F25B: je 0x20f262 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F262; } }
    /* 0020F25D: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F262:;
    /* 0020F262: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F270(void) {
    REGS_IN;
L_0020F270:;
    /* 0020F270: mov ecx, dword ptr [0x38fc50] */
    { ecx = (u32)(R32((u32)(0x38FC50u))); }
    /* 0020F276: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F278: je 0x20f27f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F27F; } }
    /* 0020F27A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F27F:;
    /* 0020F27F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F280(void) {
    REGS_IN;
L_0020F280:;
    /* 0020F280: mov ecx, dword ptr [0x38fc64] */
    { ecx = (u32)(R32((u32)(0x38FC64u))); }
    /* 0020F286: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F288: je 0x20f28f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F28F; } }
    /* 0020F28A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F28F:;
    /* 0020F28F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F290(void) {
    REGS_IN;
L_0020F290:;
    /* 0020F290: mov ecx, dword ptr [0x38fc84] */
    { ecx = (u32)(R32((u32)(0x38FC84u))); }
    /* 0020F296: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F298: je 0x20f29f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F29F; } }
    /* 0020F29A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F29F:;
    /* 0020F29F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F2A0(void) {
    REGS_IN;
L_0020F2A0:;
    /* 0020F2A0: mov ecx, dword ptr [0x38fc74] */
    { ecx = (u32)(R32((u32)(0x38FC74u))); }
    /* 0020F2A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F2A8: je 0x20f2af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F2AF; } }
    /* 0020F2AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F2AF:;
    /* 0020F2AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020F2B0(void) {
    REGS_IN;
L_0020F2B0:;
    /* 0020F2B0: mov ecx, dword ptr [0x38fca8] */
    { ecx = (u32)(R32((u32)(0x38FCA8u))); }
    /* 0020F2B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020F2B8: je 0x20f2bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020F2BF; } }
    /* 0020F2BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020F2BF:;
    /* 0020F2BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}
