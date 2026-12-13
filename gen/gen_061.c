#include "funcs.h"

void f_00276CF9(void) {
    REGS_IN;
L_00276CF9:;
    /* 00276CF9: sub dword ptr [esp + 4], 4 */
    { u32 ea = (u32)(esp + 0x4u); u32 a = R32(ea), b = 0x4u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276CFE: jmp 0x2766f2 */
    { SYNC_OUT; f_002766F2(); return; }
}

void f_00276D03(void) {
    REGS_IN;
L_00276D03:;
    /* 00276D03: test byte ptr [esp + 4], 1 */
    { u32 ea = (u32)(esp + 0x4u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D08: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276D09: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00276D0B: mov dword ptr [esi], 0x2cc6b0 */
    { W32((u32)(esi), (u32)(0x2CC6B0u)); }
    /* 00276D11: je 0x276d19 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D19; } }
    /* 00276D13: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276D14: call 0x27976b */
    { esp -= 4; W32(esp, 0x276D19u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00276D19:;
    /* 00276D19: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00276D1B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276D1C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00276D1F(void) {
    REGS_IN;
L_00276D1F:;
    /* 00276D1F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276D20: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276D25u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276D25: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D2C: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276D2F: je 0x276d47 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D47; } }
    /* 00276D31: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D33: je 0x276d40 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D40; } }
    /* 00276D35: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276D3A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276D40u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276D40:;
    /* 00276D40: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276D45: jmp 0x276d69 */
    { goto L_00276D69; }
L_00276D47:;
    /* 00276D47: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276D48: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276D4C: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276D50: call 0x275fbd */
    { esp -= 4; W32(esp, 0x276D55u); SYNC_OUT; f_00275FBD(); SYNC_IN; }
    /* 00276D55: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D57: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276D59: je 0x276d66 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D66; } }
    /* 00276D5B: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276D60: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276D66u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276D66:;
    /* 00276D66: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276D68: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276D69:;
    /* 00276D69: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276D6A: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276D6D(void) {
    REGS_IN;
L_00276D6D:;
    /* 00276D6D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276D6E: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276D73u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276D73: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D7A: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276D7D: je 0x276d95 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D95; } }
    /* 00276D7F: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276D81: je 0x276d8e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276D8E; } }
    /* 00276D83: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276D88: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276D8Eu); SYNC_OUT; k_294(); SYNC_IN; }
L_00276D8E:;
    /* 00276D8E: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276D93: jmp 0x276db7 */
    { goto L_00276DB7; }
L_00276D95:;
    /* 00276D95: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276D96: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276D9A: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276D9E: call 0x275fa4 */
    { esp -= 4; W32(esp, 0x276DA3u); SYNC_OUT; f_00275FA4(); SYNC_IN; }
    /* 00276DA3: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276DA5: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276DA7: je 0x276db4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276DB4; } }
    /* 00276DA9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276DAE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276DB4u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276DB4:;
    /* 00276DB4: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276DB6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276DB7:;
    /* 00276DB7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276DB8: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276DBB(void) {
    REGS_IN;
L_00276DBB:;
    /* 00276DBB: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276DBC: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276DC1u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276DC1: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276DC8: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276DCB: je 0x276de3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276DE3; } }
    /* 00276DCD: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276DCF: je 0x276ddc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276DDC; } }
    /* 00276DD1: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276DD6: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276DDCu); SYNC_OUT; k_294(); SYNC_IN; }
L_00276DDC:;
    /* 00276DDC: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276DE1: jmp 0x276e05 */
    { goto L_00276E05; }
L_00276DE3:;
    /* 00276DE3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276DE4: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276DE8: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276DEC: call 0x275fd9 */
    { esp -= 4; W32(esp, 0x276DF1u); SYNC_OUT; f_00275FD9(); SYNC_IN; }
    /* 00276DF1: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276DF3: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276DF5: je 0x276e02 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E02; } }
    /* 00276DF7: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276DFC: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276E02u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276E02:;
    /* 00276E02: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276E04: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276E05:;
    /* 00276E05: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276E06: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276E09(void) {
    REGS_IN;
L_00276E09:;
    /* 00276E09: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276E0A: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276E0Fu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276E0F: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E16: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276E19: je 0x276e31 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E31; } }
    /* 00276E1B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E1D: je 0x276e2a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E2A; } }
    /* 00276E1F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276E24: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276E2Au); SYNC_OUT; k_294(); SYNC_IN; }
L_00276E2A:;
    /* 00276E2A: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276E2F: jmp 0x276e53 */
    { goto L_00276E53; }
L_00276E31:;
    /* 00276E31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276E32: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276E36: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276E3A: call 0x275fec */
    { esp -= 4; W32(esp, 0x276E3Fu); SYNC_OUT; f_00275FEC(); SYNC_IN; }
    /* 00276E3F: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E41: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276E43: je 0x276e50 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E50; } }
    /* 00276E45: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276E4A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276E50u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276E50:;
    /* 00276E50: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276E52: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276E53:;
    /* 00276E53: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276E54: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276E57(void) {
    REGS_IN;
L_00276E57:;
    /* 00276E57: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276E58: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276E5Du); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276E5D: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E64: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276E67: je 0x276e7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E7F; } }
    /* 00276E69: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E6B: je 0x276e78 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E78; } }
    /* 00276E6D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276E72: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276E78u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276E78:;
    /* 00276E78: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276E7D: jmp 0x276ea1 */
    { goto L_00276EA1; }
L_00276E7F:;
    /* 00276E7F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276E80: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276E84: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276E88: call 0x275fff */
    { esp -= 4; W32(esp, 0x276E8Du); SYNC_OUT; f_00275FFF(); SYNC_IN; }
    /* 00276E8D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276E8F: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276E91: je 0x276e9e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276E9E; } }
    /* 00276E93: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276E98: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276E9Eu); SYNC_OUT; k_294(); SYNC_IN; }
L_00276E9E:;
    /* 00276E9E: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276EA0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276EA1:;
    /* 00276EA1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276EA2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276EA5(void) {
    REGS_IN;
L_00276EA5:;
    /* 00276EA5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276EA6: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276EABu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276EAB: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276EB2: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276EB5: je 0x276ecd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276ECD; } }
    /* 00276EB7: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276EB9: je 0x276ec6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276EC6; } }
    /* 00276EBB: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276EC0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276EC6u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276EC6:;
    /* 00276EC6: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276ECB: jmp 0x276eef */
    { goto L_00276EEF; }
L_00276ECD:;
    /* 00276ECD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276ECE: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276ED2: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276ED6: call 0x276012 */
    { esp -= 4; W32(esp, 0x276EDBu); SYNC_OUT; f_00276012(); SYNC_IN; }
    /* 00276EDB: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276EDD: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276EDF: je 0x276eec */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276EEC; } }
    /* 00276EE1: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276EE6: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276EECu); SYNC_OUT; k_294(); SYNC_IN; }
L_00276EEC:;
    /* 00276EEC: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276EEE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276EEF:;
    /* 00276EEF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276EF0: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276EF3(void) {
    REGS_IN;
L_00276EF3:;
    /* 00276EF3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276EF4: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276EF9u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276EF9: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F00: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276F03: je 0x276f1b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F1B; } }
    /* 00276F05: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F07: je 0x276f14 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F14; } }
    /* 00276F09: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276F0E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276F14u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276F14:;
    /* 00276F14: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276F19: jmp 0x276f3d */
    { goto L_00276F3D; }
L_00276F1B:;
    /* 00276F1B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276F1C: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276F20: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276F24: call 0x276035 */
    { esp -= 4; W32(esp, 0x276F29u); SYNC_OUT; f_00276035(); SYNC_IN; }
    /* 00276F29: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F2B: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276F2D: je 0x276f3a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F3A; } }
    /* 00276F2F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276F34: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276F3Au); SYNC_OUT; k_294(); SYNC_IN; }
L_00276F3A:;
    /* 00276F3A: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276F3C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276F3D:;
    /* 00276F3D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276F3E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276F41(void) {
    REGS_IN;
L_00276F41:;
    /* 00276F41: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276F42: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276F47u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276F47: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F4E: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276F51: je 0x276f69 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F69; } }
    /* 00276F53: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F55: je 0x276f62 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F62; } }
    /* 00276F57: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276F5C: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276F62u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276F62:;
    /* 00276F62: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276F67: jmp 0x276f8b */
    { goto L_00276F8B; }
L_00276F69:;
    /* 00276F69: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276F6A: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276F6E: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276F72: call 0x276063 */
    { esp -= 4; W32(esp, 0x276F77u); SYNC_OUT; f_00276063(); SYNC_IN; }
    /* 00276F77: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F79: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276F7B: je 0x276f88 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276F88; } }
    /* 00276F7D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276F82: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276F88u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276F88:;
    /* 00276F88: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276F8A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276F8B:;
    /* 00276F8B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276F8C: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276F8F(void) {
    REGS_IN;
L_00276F8F:;
    /* 00276F8F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276F90: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276F95u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276F95: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276F9C: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276F9F: je 0x276fb7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276FB7; } }
    /* 00276FA1: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276FA3: je 0x276fb0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276FB0; } }
    /* 00276FA5: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276FAA: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276FB0u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276FB0:;
    /* 00276FB0: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00276FB5: jmp 0x276fd9 */
    { goto L_00276FD9; }
L_00276FB7:;
    /* 00276FB7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276FB8: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276FBC: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00276FC0: call 0x276076 */
    { esp -= 4; W32(esp, 0x276FC5u); SYNC_OUT; f_00276076(); SYNC_IN; }
    /* 00276FC5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276FC7: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276FC9: je 0x276fd6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276FD6; } }
    /* 00276FCB: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276FD0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276FD6u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276FD6:;
    /* 00276FD6: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276FD8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276FD9:;
    /* 00276FD9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276FDA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00276FDD(void) {
    REGS_IN;
L_00276FDD:;
    /* 00276FDD: call 0x275b7e */
    { esp -= 4; W32(esp, 0x276FE2u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00276FE2: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276FE9: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 00276FEC: je 0x277004 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277004; } }
    /* 00276FEE: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276FF0: je 0x276ffd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276FFD; } }
    /* 00276FF2: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276FF7: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276FFDu); SYNC_OUT; k_294(); SYNC_IN; }
L_00276FFD:;
    /* 00276FFD: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277002: jmp 0x277026 */
    { goto L_00277026; }
L_00277004:;
    /* 00277004: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277005: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277009: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027700D: call 0x2761a7 */
    { esp -= 4; W32(esp, 0x277012u); SYNC_OUT; f_002761A7(); SYNC_IN; }
    /* 00277012: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277014: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00277016: je 0x277023 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277023; } }
    /* 00277018: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027701D: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277023u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277023:;
    /* 00277023: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277025: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00277026:;
    /* 00277026: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027735B(void) {
    REGS_IN;
L_0027735B:;
    /* 0027735B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027735C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027735E: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00277361: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00277364: push dword ptr [ebp + 0x14] */
    { u32 v = R32((u32)(ebp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277367: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277369: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027736C: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027736F: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277372: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277374: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277376: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277378: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277379: call 0x275d6e */
    { esp -= 4; W32(esp, 0x27737Eu); SYNC_OUT; f_00275D6E(); SYNC_IN; }
    /* 0027737E: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027737F: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00277382(void) {
    REGS_IN;
L_00277382:;
    /* 00277382: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277383: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277385: push dword ptr [ebp + 0x1c] */
    { u32 v = R32((u32)(ebp + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 00277388: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027738B: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027738E: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277390: push dword ptr [ebp + 0x14] */
    { u32 v = R32((u32)(ebp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277393: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277396: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277399: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027739B: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027739E: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002773A0: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773A2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002773A3: call 0x275dd2 */
    { esp -= 4; W32(esp, 0x2773A8u); SYNC_OUT; f_00275DD2(); SYNC_IN; }
    /* 002773A8: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002773A9: ret 0x18 */
    { esp += 28; SYNC_OUT; return; }
}

void f_002773AC(void) {
    REGS_IN;
L_002773AC:;
    /* 002773AC: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002773B0: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002773B4: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002773B6: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002773BA: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773BD: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002773BF: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002773C1: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773C3: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002773C4: call 0x275e34 */
    { esp -= 4; W32(esp, 0x2773C9u); SYNC_OUT; f_00275E34(); SYNC_IN; }
    /* 002773C9: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002773CC(void) {
    REGS_IN;
L_002773CC:;
    /* 002773CC: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002773D0: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002773D4: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002773D6: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773D9: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002773DB: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002773DD: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773DF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002773E0: call 0x276d1f */
    { esp -= 4; W32(esp, 0x2773E5u); SYNC_OUT; f_00276D1F(); SYNC_IN; }
    /* 002773E5: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002773E8(void) {
    REGS_IN;
L_002773E8:;
    /* 002773E8: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002773EC: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002773F0: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002773F2: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773F5: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002773F7: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002773F9: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002773FB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002773FC: call 0x276d6d */
    { esp -= 4; W32(esp, 0x277401u); SYNC_OUT; f_00276D6D(); SYNC_IN; }
    /* 00277401: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277404(void) {
    REGS_IN;
L_00277404:;
    /* 00277404: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277408: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027740C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027740E: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277411: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277413: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277415: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277417: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277418: call 0x276dbb */
    { esp -= 4; W32(esp, 0x27741Du); SYNC_OUT; f_00276DBB(); SYNC_IN; }
    /* 0027741D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277420(void) {
    REGS_IN;
L_00277420:;
    /* 00277420: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277424: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277428: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027742A: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027742D: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027742F: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277431: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277433: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277434: call 0x276e09 */
    { esp -= 4; W32(esp, 0x277439u); SYNC_OUT; f_00276E09(); SYNC_IN; }
    /* 00277439: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027743C(void) {
    REGS_IN;
L_0027743C:;
    /* 0027743C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277440: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277444: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277446: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277449: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027744B: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027744D: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027744F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277450: call 0x276e57 */
    { esp -= 4; W32(esp, 0x277455u); SYNC_OUT; f_00276E57(); SYNC_IN; }
    /* 00277455: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277458(void) {
    REGS_IN;
L_00277458:;
    /* 00277458: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027745C: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277460: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277462: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277465: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277467: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277469: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027746B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027746C: call 0x276ea5 */
    { esp -= 4; W32(esp, 0x277471u); SYNC_OUT; f_00276EA5(); SYNC_IN; }
    /* 00277471: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277474(void) {
    REGS_IN;
L_00277474:;
    /* 00277474: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277478: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027747C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027747E: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277481: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277483: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277485: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277487: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277488: call 0x276ef3 */
    { esp -= 4; W32(esp, 0x27748Du); SYNC_OUT; f_00276EF3(); SYNC_IN; }
    /* 0027748D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277490(void) {
    REGS_IN;
L_00277490:;
    /* 00277490: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277494: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277498: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027749C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027749E: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002774A2: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774A5: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002774A7: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002774A9: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774AB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002774AC: call 0x276316 */
    { esp -= 4; W32(esp, 0x2774B1u); SYNC_OUT; f_00276316(); SYNC_IN; }
    /* 002774B1: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002774B4(void) {
    REGS_IN;
L_002774B4:;
    /* 002774B4: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002774B8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002774BA: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774BD: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002774BF: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002774C1: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774C3: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002774C4: call 0x276367 */
    { esp -= 4; W32(esp, 0x2774C9u); SYNC_OUT; f_00276367(); SYNC_IN; }
    /* 002774C9: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002774CC(void) {
    REGS_IN;
L_002774CC:;
    /* 002774CC: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002774D0: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002774D4: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002774D8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002774DA: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002774DE: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774E1: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002774E3: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002774E5: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002774E7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002774E8: call 0x2763b6 */
    { esp -= 4; W32(esp, 0x2774EDu); SYNC_OUT; f_002763B6(); SYNC_IN; }
    /* 002774ED: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002774F0(void) {
    REGS_IN;
L_002774F0:;
    /* 002774F0: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002774F4: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002774F8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002774FA: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002774FE: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277501: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277503: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277505: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277507: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277508: call 0x276460 */
    { esp -= 4; W32(esp, 0x27750Du); SYNC_OUT; f_00276460(); SYNC_IN; }
    /* 0027750D: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277510(void) {
    REGS_IN;
L_00277510:;
    /* 00277510: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277514: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277518: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027751A: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027751D: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027751F: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277521: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277523: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277524: call 0x27640f */
    { esp -= 4; W32(esp, 0x277529u); SYNC_OUT; f_0027640F(); SYNC_IN; }
    /* 00277529: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027752C(void) {
    REGS_IN;
L_0027752C:;
    /* 0027752C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277530: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277534: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277536: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027753A: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027753D: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027753F: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277541: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277543: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277544: call 0x2764e5 */
    { esp -= 4; W32(esp, 0x277549u); SYNC_OUT; f_002764E5(); SYNC_IN; }
    /* 00277549: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027754C(void) {
    REGS_IN;
L_0027754C:;
    /* 0027754C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277550: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277554: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277556: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277559: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027755B: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027755D: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027755F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277560: call 0x27661c */
    { esp -= 4; W32(esp, 0x277565u); SYNC_OUT; f_0027661C(); SYNC_IN; }
    /* 00277565: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277568(void) {
    REGS_IN;
L_00277568:;
    /* 00277568: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277569: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027756B: push dword ptr [ebp + 0x24] */
    { u32 v = R32((u32)(ebp + 0x24u)); esp -= 4; W32(esp, v); }
    /* 0027756E: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00277571: push dword ptr [ebp + 0x20] */
    { u32 v = R32((u32)(ebp + 0x20u)); esp -= 4; W32(esp, v); }
    /* 00277574: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00277576: push dword ptr [ebp + 0x1c] */
    { u32 v = R32((u32)(ebp + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 00277579: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027757C: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027757F: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277581: push dword ptr [ebp + 0x14] */
    { u32 v = R32((u32)(ebp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277584: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277586: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277589: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027758B: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027758E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027758F: call 0x27653a */
    { esp -= 4; W32(esp, 0x277594u); SYNC_OUT; f_0027653A(); SYNC_IN; }
    /* 00277594: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277595: ret 0x20 */
    { esp += 36; SYNC_OUT; return; }
}

void f_00277598(void) {
    REGS_IN;
L_00277598:;
    /* 00277598: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027759C: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002775A0: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002775A2: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775A5: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002775A7: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002775A9: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775AB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002775AC: call 0x276f41 */
    { esp -= 4; W32(esp, 0x2775B1u); SYNC_OUT; f_00276F41(); SYNC_IN; }
    /* 002775B1: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002775B4(void) {
    REGS_IN;
L_002775B4:;
    /* 002775B4: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002775B8: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002775BC: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002775BE: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775C1: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002775C3: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002775C5: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775C7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002775C8: call 0x276f8f */
    { esp -= 4; W32(esp, 0x2775CDu); SYNC_OUT; f_00276F8F(); SYNC_IN; }
    /* 002775CD: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002775D0(void) {
    REGS_IN;
L_002775D0:;
    /* 002775D0: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002775D4: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002775D8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002775DA: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775DD: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002775DF: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002775E1: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002775E3: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002775E4: call 0x276fdd */
    { esp -= 4; W32(esp, 0x2775E9u); SYNC_OUT; f_00276FDD(); SYNC_IN; }
    /* 002775E9: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002775EC(void) {
    REGS_IN;
    goto L_002775EC;
L_0027707B:;
    /* 0027707B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027707C: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277081u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277081: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277088: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 0027708B: je 0x2770a3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002770A3; } }
    /* 0027708D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027708F: je 0x27709c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027709C; } }
    /* 00277091: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277096: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27709Cu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027709C:;
    /* 0027709C: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 002770A1: jmp 0x2770c9 */
    { goto L_002770C9; }
L_002770A3:;
    /* 002770A3: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002770A7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002770A8: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002770AC: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002770AF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002770B0: call 0x275fbd */
    { esp -= 4; W32(esp, 0x2770B5u); SYNC_OUT; f_00275FBD(); SYNC_IN; }
    /* 002770B5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002770B7: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002770B9: je 0x2770c6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002770C6; } }
    /* 002770BB: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002770C0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2770C6u); SYNC_OUT; k_294(); SYNC_IN; }
L_002770C6:;
    /* 002770C6: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002770C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002770C9:;
    /* 002770C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002770CA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002775EC:;
    /* 002775EC: jmp 0x27707b */
    { YIELD_CHECK; goto L_0027707B; }
}

void f_002775F1(void) {
    REGS_IN;
    goto L_002775F1;
L_00277029:;
    /* 00277029: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027702A: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27702Fu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027702F: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277036: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277039: je 0x277051 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277051; } }
    /* 0027703B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027703D: je 0x27704a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027704A; } }
    /* 0027703F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277044: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27704Au); SYNC_OUT; k_294(); SYNC_IN; }
L_0027704A:;
    /* 0027704A: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027704F: jmp 0x277077 */
    { goto L_00277077; }
L_00277051:;
    /* 00277051: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277055: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277056: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027705A: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027705D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027705E: call 0x275fa4 */
    { esp -= 4; W32(esp, 0x277063u); SYNC_OUT; f_00275FA4(); SYNC_IN; }
    /* 00277063: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277065: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277067: je 0x277074 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277074; } }
    /* 00277069: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027706E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277074u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277074:;
    /* 00277074: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277076: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277077:;
    /* 00277077: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277078: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002775F1:;
    /* 002775F1: jmp 0x277029 */
    { YIELD_CHECK; goto L_00277029; }
}

void f_002775F6(void) {
    REGS_IN;
    goto L_002775F6;
L_002770CD:;
    /* 002770CD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002770CE: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2770D3u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002770D3: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002770DA: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002770DD: je 0x2770f5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002770F5; } }
    /* 002770DF: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002770E1: je 0x2770ee */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002770EE; } }
    /* 002770E3: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002770E8: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2770EEu); SYNC_OUT; k_294(); SYNC_IN; }
L_002770EE:;
    /* 002770EE: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 002770F3: jmp 0x27711b */
    { goto L_0027711B; }
L_002770F5:;
    /* 002770F5: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002770F9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002770FA: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002770FE: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277101: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277102: call 0x275fd9 */
    { esp -= 4; W32(esp, 0x277107u); SYNC_OUT; f_00275FD9(); SYNC_IN; }
    /* 00277107: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277109: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027710B: je 0x277118 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277118; } }
    /* 0027710D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277112: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277118u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277118:;
    /* 00277118: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027711A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027711B:;
    /* 0027711B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027711C: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002775F6:;
    /* 002775F6: jmp 0x2770cd */
    { YIELD_CHECK; goto L_002770CD; }
}

void f_002775FB(void) {
    REGS_IN;
    goto L_002775FB;
L_0027711F:;
    /* 0027711F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277120: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277125u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277125: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027712C: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 0027712F: je 0x277147 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277147; } }
    /* 00277131: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277133: je 0x277140 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277140; } }
    /* 00277135: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027713A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277140u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277140:;
    /* 00277140: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277145: jmp 0x27716d */
    { goto L_0027716D; }
L_00277147:;
    /* 00277147: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027714B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027714C: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277150: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277153: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277154: call 0x275fec */
    { esp -= 4; W32(esp, 0x277159u); SYNC_OUT; f_00275FEC(); SYNC_IN; }
    /* 00277159: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027715B: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027715D: je 0x27716a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027716A; } }
    /* 0027715F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277164: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27716Au); SYNC_OUT; k_294(); SYNC_IN; }
L_0027716A:;
    /* 0027716A: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027716C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027716D:;
    /* 0027716D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027716E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002775FB:;
    /* 002775FB: jmp 0x27711f */
    { YIELD_CHECK; goto L_0027711F; }
}

void f_00277600(void) {
    REGS_IN;
    goto L_00277600;
L_00277171:;
    /* 00277171: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277172: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277177u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277177: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027717E: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277181: je 0x277199 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277199; } }
    /* 00277183: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277185: je 0x277192 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277192; } }
    /* 00277187: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027718C: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277192u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277192:;
    /* 00277192: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277197: jmp 0x2771bf */
    { goto L_002771BF; }
L_00277199:;
    /* 00277199: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027719D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027719E: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002771A2: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771A5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002771A6: call 0x275fff */
    { esp -= 4; W32(esp, 0x2771ABu); SYNC_OUT; f_00275FFF(); SYNC_IN; }
    /* 002771AB: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771AD: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002771AF: je 0x2771bc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002771BC; } }
    /* 002771B1: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002771B6: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2771BCu); SYNC_OUT; k_294(); SYNC_IN; }
L_002771BC:;
    /* 002771BC: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002771BE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002771BF:;
    /* 002771BF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002771C0: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_00277600:;
    /* 00277600: jmp 0x277171 */
    { YIELD_CHECK; goto L_00277171; }
}

void f_00277605(void) {
    REGS_IN;
    goto L_00277605;
L_002771C3:;
    /* 002771C3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002771C4: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2771C9u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002771C9: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771D0: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002771D3: je 0x2771eb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002771EB; } }
    /* 002771D5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771D7: je 0x2771e4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002771E4; } }
    /* 002771D9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002771DE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2771E4u); SYNC_OUT; k_294(); SYNC_IN; }
L_002771E4:;
    /* 002771E4: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 002771E9: jmp 0x277211 */
    { goto L_00277211; }
L_002771EB:;
    /* 002771EB: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002771EF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002771F0: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002771F4: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771F7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002771F8: call 0x276012 */
    { esp -= 4; W32(esp, 0x2771FDu); SYNC_OUT; f_00276012(); SYNC_IN; }
    /* 002771FD: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002771FF: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277201: je 0x27720e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027720E; } }
    /* 00277203: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277208: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27720Eu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027720E:;
    /* 0027720E: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277210: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277211:;
    /* 00277211: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277212: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_00277605:;
    /* 00277605: jmp 0x2771c3 */
    { YIELD_CHECK; goto L_002771C3; }
}

void f_0027760A(void) {
    REGS_IN;
    goto L_0027760A;
L_00277215:;
    /* 00277215: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277216: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27721Bu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027721B: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277222: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277225: je 0x27723d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027723D; } }
    /* 00277227: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277229: je 0x277236 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277236; } }
    /* 0027722B: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277230: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277236u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277236:;
    /* 00277236: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027723B: jmp 0x277263 */
    { goto L_00277263; }
L_0027723D:;
    /* 0027723D: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277241: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277242: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277246: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277249: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027724A: call 0x276035 */
    { esp -= 4; W32(esp, 0x27724Fu); SYNC_OUT; f_00276035(); SYNC_IN; }
    /* 0027724F: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277251: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277253: je 0x277260 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277260; } }
    /* 00277255: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027725A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277260u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277260:;
    /* 00277260: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277262: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277263:;
    /* 00277263: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277264: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_0027760A:;
    /* 0027760A: jmp 0x277215 */
    { YIELD_CHECK; goto L_00277215; }
}

void f_0027760F(void) {
    REGS_IN;
    goto L_0027760F;
L_00276907:;
    /* 00276907: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00276908: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27690Du); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027690D: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276914: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00276917: je 0x27692f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027692F; } }
    /* 00276919: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027691B: je 0x276928 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276928; } }
    /* 0027691D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00276922: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276928u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276928:;
    /* 00276928: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027692D: jmp 0x276954 */
    { goto L_00276954; }
L_0027692F:;
    /* 0027692F: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00276933: mov ecx, dword ptr [eax + 0x24] */
    { ecx = (u32)(R32((u32)(eax + 0x24u))); }
    /* 00276936: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00276937: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027693B: call 0x27bdc8 */
    { esp -= 4; W32(esp, 0x276940u); SYNC_OUT; f_0027BDC8(); SYNC_IN; }
    /* 00276940: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00276942: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00276944: je 0x276951 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00276951; } }
    /* 00276946: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027694B: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x276951u); SYNC_OUT; k_294(); SYNC_IN; }
L_00276951:;
    /* 00276951: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00276953: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00276954:;
    /* 00276954: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00276955: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_0027760F:;
    /* 0027760F: jmp 0x276907 */
    { YIELD_CHECK; goto L_00276907; }
}

void f_00277614(void) {
    REGS_IN;
L_00277614:;
    /* 00277614: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277618: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027761C: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277620: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277624: call 0x276958 */
    { esp -= 4; W32(esp, 0x277629u); SYNC_OUT; f_00276958(); SYNC_IN; }
    /* 00277629: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027762C(void) {
    REGS_IN;
    goto L_0027762C;
L_00277267:;
    /* 00277267: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277268: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27726Du); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027726D: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277274: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277277: je 0x27728f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027728F; } }
    /* 00277279: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027727B: je 0x277288 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277288; } }
    /* 0027727D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277282: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277288u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277288:;
    /* 00277288: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027728D: jmp 0x2772b5 */
    { goto L_002772B5; }
L_0027728F:;
    /* 0027728F: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277293: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277294: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277298: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027729B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027729C: call 0x276063 */
    { esp -= 4; W32(esp, 0x2772A1u); SYNC_OUT; f_00276063(); SYNC_IN; }
    /* 002772A1: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002772A3: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002772A5: je 0x2772b2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002772B2; } }
    /* 002772A7: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002772AC: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2772B2u); SYNC_OUT; k_294(); SYNC_IN; }
L_002772B2:;
    /* 002772B2: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002772B4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002772B5:;
    /* 002772B5: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002772B6: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_0027762C:;
    /* 0027762C: jmp 0x277267 */
    { YIELD_CHECK; goto L_00277267; }
}

void f_00277631(void) {
    REGS_IN;
    goto L_00277631;
L_002772B9:;
    /* 002772B9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002772BA: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2772BFu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002772BF: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002772C6: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002772C9: je 0x2772e1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002772E1; } }
    /* 002772CB: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002772CD: je 0x2772da */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002772DA; } }
    /* 002772CF: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002772D4: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2772DAu); SYNC_OUT; k_294(); SYNC_IN; }
L_002772DA:;
    /* 002772DA: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 002772DF: jmp 0x277307 */
    { goto L_00277307; }
L_002772E1:;
    /* 002772E1: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002772E5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002772E6: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002772EA: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002772ED: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002772EE: call 0x276076 */
    { esp -= 4; W32(esp, 0x2772F3u); SYNC_OUT; f_00276076(); SYNC_IN; }
    /* 002772F3: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002772F5: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002772F7: je 0x277304 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277304; } }
    /* 002772F9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002772FE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277304u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277304:;
    /* 00277304: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277306: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277307:;
    /* 00277307: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277308: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_00277631:;
    /* 00277631: jmp 0x2772b9 */
    { YIELD_CHECK; goto L_002772B9; }
}

void f_00277636(void) {
    REGS_IN;
    goto L_00277636;
L_0027730B:;
    /* 0027730B: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277310u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277310: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277317: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 0027731A: je 0x277332 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277332; } }
    /* 0027731C: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027731E: je 0x27732b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027732B; } }
    /* 00277320: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277325: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27732Bu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027732B:;
    /* 0027732B: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277330: jmp 0x277358 */
    { goto L_00277358; }
L_00277332:;
    /* 00277332: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277336: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277337: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027733B: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027733E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027733F: call 0x2761a7 */
    { esp -= 4; W32(esp, 0x277344u); SYNC_OUT; f_002761A7(); SYNC_IN; }
    /* 00277344: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277346: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00277348: je 0x277355 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277355; } }
    /* 0027734A: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027734F: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277355u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277355:;
    /* 00277355: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277357: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00277358:;
    /* 00277358: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_00277636:;
    /* 00277636: jmp 0x27730b */
    { YIELD_CHECK; goto L_0027730B; }
}

void f_0027763B(void) {
    REGS_IN;
L_0027763B:;
    /* 0027763B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027763C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027763E: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027763F: jmp 0x2769c2 */
    { SYNC_OUT; f_002769C2(); return; }
}

void f_00277644(void) {
    REGS_IN;
L_00277644:;
    /* 00277644: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277645: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27764Au); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027764A: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 0027764D: mov eax, dword ptr [0x283130] */
    { eax = (u32)(R32((u32)(0x283130u))); }
    /* 00277652: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277654: je 0x27765c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027765C; } }
    /* 00277656: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277657: call 0x275e93 */
    { esp -= 4; W32(esp, 0x27765Cu); SYNC_OUT; f_00275E93(); SYNC_IN; }
L_0027765C:;
    /* 0027765C: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027765E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027765F: je 0x27766c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027766C; } }
    /* 00277661: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277666: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27766Cu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027766C:;
    /* 0027766C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027766D(void) {
    REGS_IN;
L_0027766D:;
    /* 0027766D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027766E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00277670: call 0x275d34 */
    { esp -= 4; W32(esp, 0x277675u); SYNC_OUT; f_00275D34(); SYNC_IN; }
    /* 00277675: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027767A: je 0x277682 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277682; } }
    /* 0027767C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027767D: call 0x27976b */
    { esp -= 4; W32(esp, 0x277682u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00277682:;
    /* 00277682: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277684: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277685: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277688(void) {
    REGS_IN;
L_00277688:;
    /* 00277688: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027768C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027768D: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027768F: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277691: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277693: jne 0x2776c1 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002776C1; } }
    /* 00277695: test dword ptr [esi + 8], 0x200010 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x200010u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027769C: je 0x2776a5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002776A5; } }
    /* 0027769E: mov eax, 0x28165c */
    { eax = (u32)(0x28165Cu); }
    /* 002776A3: jmp 0x2776c1 */
    { goto L_002776C1; }
L_002776A5:;
    /* 002776A5: cmp dword ptr [esi + 0xb0], ecx */
    { u32 ea = (u32)(esi + 0xB0u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002776AB: je 0x2776b4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002776B4; } }
    /* 002776AD: mov eax, 0x28152c */
    { eax = (u32)(0x28152Cu); }
    /* 002776B2: jmp 0x2776c1 */
    { goto L_002776C1; }
L_002776B4:;
    /* 002776B4: movzx eax, byte ptr [esi + 0xe] */
    { eax = (u32)((u32)R8((u32)(esi + 0xEu))); }
    /* 002776B8: shr eax, 1 */
    { u32 n = 1u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002776BA: mov eax, dword ptr [eax*4 + 0x28151c] */
    { eax = (u32)(R32((u32)(eax*4 + 0x28151Cu))); }
L_002776C1:;
    /* 002776C1: cmp dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002776C3: jbe 0x2776e4 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002776E4; } }
    /* 002776C5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002776C6:;
    /* 002776C6: mov edx, dword ptr [eax + 4] */
    { edx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002776C9: mov dl, byte ptr [edx + ecx*8] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + ecx*8))); }
    /* 002776CC: mov byte ptr [esi + ecx + 0x28], dl */
    { W8((u32)(esi + ecx + 0x28u), (u8)((u32)(u8)edx)); }
    /* 002776D0: mov edi, dword ptr [eax + 4] */
    { edi = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002776D3: mov edi, dword ptr [edi + ecx*8 + 4] */
    { edi = (u32)(R32((u32)(edi + ecx*8 + 0x4u))); }
    /* 002776D7: movzx edx, dl */
    { edx = (u32)((u32)(u8)edx); }
    /* 002776DA: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002776DB: mov dword ptr [esi + edx*4 + 0x30], edi */
    { W32((u32)(esi + edx*4 + 0x30u), (u32)(edi)); }
    /* 002776DF: cmp ecx, dword ptr [eax] */
    { u32 a = ecx, b = R32((u32)(eax)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002776E1: jb 0x2776c6 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002776C6; } }
    /* 002776E3: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002776E4:;
    /* 002776E4: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002776E6: mov dword ptr [esi + 0x24], eax */
    { W32((u32)(esi + 0x24u), (u32)(eax)); }
    /* 002776E9: mov eax, dword ptr [esi + 0xb0] */
    { eax = (u32)(R32((u32)(esi + 0xB0u))); }
    /* 002776EF: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002776F1: je 0x27770c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027770C; } }
    /* 002776F3: mov eax, dword ptr [eax + 0x1c] */
    { eax = (u32)(R32((u32)(eax + 0x1Cu))); }
    /* 002776F6: test dword ptr [eax + 8], 0x82000 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x82000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002776FD: je 0x27770c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027770C; } }
    /* 002776FF: push dword ptr [eax + 0xd4] */
    { u32 v = R32((u32)(eax + 0xD4u)); esp -= 4; W32(esp, v); }
    /* 00277705: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 00277707: call 0x275ee9 */
    { esp -= 4; W32(esp, 0x27770Cu); SYNC_OUT; f_00275EE9(); SYNC_IN; }
L_0027770C:;
    /* 0027770C: test byte ptr [esi + 8], 0x10 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277710: je 0x27774f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027774F; } }
    /* 00277712: cmp dword ptr [esi + 0x24], 5 */
    { u32 ea = (u32)(esi + 0x24u); u32 a = R32(ea), b = 0x5u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277716: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 00277718: pop edx */
    { u32 v = R32(esp); esp += 4; edx = (u32)(v); }
    /* 00277719: jb 0x277738 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277738; } }
    /* 0027771B: cmp byte ptr [esi + 0x2c], dl */
    { u32 ea = (u32)(esi + 0x2Cu); u32 a = (u32)R8(ea), b = (u32)(u8)edx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027771E: jne 0x277738 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277738; } }
    /* 00277720: lea ecx, [esi + 0xb4] */
    { ecx = (u32)((u32)(esi + 0xB4u)); }
    /* 00277726: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 00277728: test byte ptr [eax + 0x58], dl */
    { u32 ea = (u32)(eax + 0x58u); u32 a = (u32)R8(ea), b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027772B: jne 0x27774f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027774F; } }
    /* 0027772D: or dword ptr [eax + 0x58], edx */
    { u32 ea = (u32)(eax + 0x58u); u32 a = R32(ea), b = edx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277730: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 00277732: or byte ptr [eax + 3], 4 */
    { u32 ea = (u32)(eax + 0x3u); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277736: jmp 0x27774f */
    { goto L_0027774F; }
L_00277738:;
    /* 00277738: lea ecx, [esi + 0xb4] */
    { ecx = (u32)((u32)(esi + 0xB4u)); }
    /* 0027773E: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 00277740: test byte ptr [eax + 0x58], dl */
    { u32 ea = (u32)(eax + 0x58u); u32 a = (u32)R8(ea), b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277743: je 0x27774f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027774F; } }
    /* 00277745: and dword ptr [eax + 0x58], 0xfffffffd */
    { u32 ea = (u32)(eax + 0x58u); u32 a = R32(ea), b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277749: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 0027774B: or byte ptr [ecx + 3], 4 */
    { u32 ea = (u32)(ecx + 0x3u); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_0027774F:;
    /* 0027774F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277750: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277753(void) {
    REGS_IN;
L_00277753:;
    /* 00277753: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277754: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277756: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277759: and dword ptr [ebp - 0x14], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027775D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027775E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00277760: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277761: lea ecx, [ebp - 0x18] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 00277764: call 0x275970 */
    { esp -= 4; W32(esp, 0x277769u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 00277769: mov ecx, dword ptr [esi + 0xb0] */
    { ecx = (u32)(R32((u32)(esi + 0xB0u))); }
    /* 0027776F: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277771: je 0x2777cb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002777CB; } }
    /* 00277773: mov eax, dword ptr [ecx + 0x1c] */
    { eax = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 00277776: test dword ptr [eax + 8], 0x82000 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x82000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027777D: je 0x2777be */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002777BE; } }
    /* 0027777F: mov eax, dword ptr [eax + 0xd4] */
    { eax = (u32)(R32((u32)(eax + 0xD4u))); }
    /* 00277785: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277787: cmp dword ptr [esi + 0x24], edi */
    { u32 ea = (u32)(esi + 0x24u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027778A: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 0027778D: jbe 0x2777af */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002777AF; } }
    /* 0027778F: mov eax, dword ptr [esi + 0x24] */
    { eax = (u32)(R32((u32)(esi + 0x24u))); }
    /* 00277792: lea edx, [esi + 0x28] */
    { edx = (u32)((u32)(esi + 0x28u)); }
    /* 00277795: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 00277798: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
L_00277799:;
    /* 00277799: mov al, byte ptr [edx] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx))); }
    /* 0027779B: movzx ebx, al */
    { ebx = (u32)((u32)(u8)eax); }
    /* 0027779E: cmp dword ptr [ebp - 8], ebx */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002777A1: je 0x2777a8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002777A8; } }
    /* 002777A3: mov byte ptr [ebp + edi - 0x10], al */
    { W8((u32)(ebp + edi + 0xFFFFFFF0u), (u8)((u32)(u8)eax)); }
    /* 002777A7: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002777A8:;
    /* 002777A8: inc edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a + 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002777A9: dec dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002777AC: jne 0x277799 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00277799; } }
    /* 002777AE: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002777AF:;
    /* 002777AF: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002777B2: mov dword ptr [esi + 0x28], eax */
    { W32((u32)(esi + 0x28u), (u32)(eax)); }
    /* 002777B5: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002777B8: mov dword ptr [esi + 0x2c], eax */
    { W32((u32)(esi + 0x2Cu), (u32)(eax)); }
    /* 002777BB: mov dword ptr [esi + 0x24], edi */
    { W32((u32)(esi + 0x24u), (u32)(edi)); }
L_002777BE:;
    /* 002777BE: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002777C0: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002777C1: call dword ptr [eax + 8] */
    { u32 t = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, 0x2777C4u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002777C4: and dword ptr [esi + 0xb0], 0 */
    { u32 ea = (u32)(esi + 0xB0u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002777CB:;
    /* 002777CB: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002777CE: call 0x276cda */
    { esp -= 4; W32(esp, 0x2777D3u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 002777D3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002777D5: mov dword ptr [esi + 0xb0], eax */
    { W32((u32)(esi + 0xB0u), (u32)(eax)); }
    /* 002777DB: je 0x277818 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277818; } }
    /* 002777DD: mov eax, dword ptr [eax + 0x1c] */
    { eax = (u32)(R32((u32)(eax + 0x1Cu))); }
    /* 002777E0: test dword ptr [eax + 8], 0x82000 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x82000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002777E7: je 0x277818 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277818; } }
    /* 002777E9: mov edi, dword ptr [eax + 0xd4] */
    { edi = (u32)(R32((u32)(eax + 0xD4u))); }
    /* 002777EF: and dword ptr [esi + 0x24], 0 */
    { u32 ea = (u32)(esi + 0x24u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002777F3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002777F4: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002777F6: call 0x275ee9 */
    { esp -= 4; W32(esp, 0x2777FBu); SYNC_OUT; f_00275EE9(); SYNC_IN; }
    /* 002777FB: movzx eax, byte ptr [esi + 0xe] */
    { eax = (u32)((u32)R8((u32)(esi + 0xEu))); }
    /* 002777FF: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
    /* 00277802: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277803: fild dword ptr [ebp + 8] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x8u))); }
    /* 00277806: fdivr dword ptr [0x3134a4] */
    { FST(0) = (f64)RF32((u32)(0x3134A4u)) / FST(0); }
    /* 0027780C: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 0027780F: call 0x275a34 */
    { esp -= 4; W32(esp, 0x277814u); SYNC_OUT; f_00275A34(); SYNC_IN; }
    /* 00277814: mov dword ptr [esi + edi*4 + 0x30], eax */
    { W32((u32)(esi + edi*4 + 0x30u), (u32)(eax)); }
L_00277818:;
    /* 00277818: lea ecx, [ebp - 0x18] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 0027781B: call 0x275992 */
    { esp -= 4; W32(esp, 0x277820u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 00277820: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00277821: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277822: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 00277823: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277826(void) {
    REGS_IN;
L_00277826:;
    /* 00277826: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277827: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027782B: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027782D: lea eax, [esi + 0x14] */
    { eax = (u32)((u32)(esi + 0x14u)); }
    /* 00277830: mov dword ptr [esi + 4], 1 */
    { W32((u32)(esi + 0x4u), (u32)(0x1u)); }
    /* 00277837: mov dword ptr [esi], 0x2cc6f0 */
    { W32((u32)(esi), (u32)(0x2CC6F0u)); }
    /* 0027783D: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 00277840: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 00277842: call 0x276cda */
    { esp -= 4; W32(esp, 0x277847u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 00277847: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 0027784A: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027784C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027784D: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277850(void) {
    REGS_IN;
L_00277850:;
    /* 00277850: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277851: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00277853: call 0x275f57 */
    { esp -= 4; W32(esp, 0x277858u); SYNC_OUT; f_00275F57(); SYNC_IN; }
    /* 00277858: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027785D: je 0x277865 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277865; } }
    /* 0027785F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277860: call 0x27976b */
    { esp -= 4; W32(esp, 0x277865u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00277865:;
    /* 00277865: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277867: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277868: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027786B(void) {
    REGS_IN;
L_0027786B:;
    /* 0027786B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027786C: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277870: call 0x276cda */
    { esp -= 4; W32(esp, 0x277875u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 00277875: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277879: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027787D: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 00277880: call 0x276cda */
    { esp -= 4; W32(esp, 0x277885u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 00277885: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
    /* 00277888: test byte ptr [eax + 8], 0x10 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027788C: je 0x2778fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002778FE; } }
    /* 0027788E: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 00277891: lea eax, [esi + 0x14] */
    { eax = (u32)((u32)(esi + 0x14u)); }
    /* 00277894: add ecx, 0x10 */
    { u32 a = ecx, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277897: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 00277899: mov ecx, dword ptr [ecx + 4] */
    { ecx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027789C: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 0027789F: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 002778A1: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002778A3: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 002778A6: mov eax, dword ptr [0x282a9c] */
    { eax = (u32)(R32((u32)(0x282A9Cu))); }
    /* 002778AB: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002778AD: and edx, 0xffff */
    { u32 a = edx, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778B3: cmp edx, 2 */
    { u32 a = edx, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778B6: mov ecx, 0x4000000 */
    { ecx = (u32)(0x4000000u); }
    /* 002778BB: je 0x2778c4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002778C4; } }
    /* 002778BD: test eax, 0x10000 */
    { u32 a = eax, b = 0x10000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778C2: je 0x2778e0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002778E0; } }
L_002778C4:;
    /* 002778C4: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778C6: js 0x2778e0 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002778E0; } }
    /* 002778C8: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002778CB: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002778D1: or dword ptr [eax + 0x58], 1 */
    { u32 ea = (u32)(eax + 0x58u); u32 a = R32(ea), b = 0x1u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778D5: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002778D8: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002778DE: or dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002778E0:;
    /* 002778E0: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002778E3: test byte ptr [eax + 0xa], 2 */
    { u32 ea = (u32)(eax + 0xAu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778E7: je 0x2778fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002778FE; } }
    /* 002778E9: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002778EF: or dword ptr [eax + 0x58], 4 */
    { u32 ea = (u32)(eax + 0x58u); u32 a = R32(ea), b = 0x4u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002778F3: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002778F6: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002778FC: or dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002778FE:;
    /* 002778FE: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002778FF: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277902(void) {
    REGS_IN;
L_00277902:;
    /* 00277902: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277906: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277908: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277909: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027790D: jne 0x277915 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277915; } }
    /* 0027790F: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 00277912: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
L_00277915:;
    /* 00277915: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277916: call 0x275c5a */
    { esp -= 4; W32(esp, 0x27791Bu); SYNC_OUT; f_00275C5A(); SYNC_IN; }
    /* 0027791B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027791C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027791D: call 0x275fa4 */
    { esp -= 4; W32(esp, 0x277922u); SYNC_OUT; f_00275FA4(); SYNC_IN; }
    /* 00277922: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277923: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277926(void) {
    REGS_IN;
L_00277926:;
    /* 00277926: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00277927: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277928: mov esi, dword ptr [esp + 0x10] */
    { esi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 0027792C: lea eax, [esi - 0x1c] */
    { eax = (u32)((u32)(esi + 0xFFFFFFE4u)); }
    /* 0027792F: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00277931: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00277933: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277934: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 00277938: and esi, eax */
    { u32 a = esi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027793A: mov eax, dword ptr [edi + 0x10] */
    { eax = (u32)(R32((u32)(edi + 0x10u))); }
    /* 0027793D: mov eax, dword ptr [eax + 0xb0] */
    { eax = (u32)(R32((u32)(eax + 0xB0u))); }
    /* 00277943: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277945: cmp esi, eax */
    { u32 a = esi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277947: je 0x277972 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277972; } }
    /* 00277949: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027794B: je 0x27795b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027795B; } }
    /* 0027794D: mov ecx, dword ptr [edi + 0xc] */
    { ecx = (u32)(R32((u32)(edi + 0xCu))); }
    /* 00277950: call 0x27df18 */
    { esp -= 4; W32(esp, 0x277955u); SYNC_OUT; f_0027DF18(); SYNC_IN; }
    /* 00277955: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 00277957: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277959: jl 0x277972 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277972; } }
L_0027795B:;
    /* 0027795B: mov ecx, dword ptr [edi + 0x10] */
    { ecx = (u32)(R32((u32)(edi + 0x10u))); }
    /* 0027795E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027795F: call 0x277753 */
    { esp -= 4; W32(esp, 0x277964u); SYNC_OUT; f_00277753(); SYNC_IN; }
    /* 00277964: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277966: je 0x277972 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277972; } }
    /* 00277968: mov ecx, dword ptr [edi + 0xc] */
    { ecx = (u32)(R32((u32)(edi + 0xCu))); }
    /* 0027796B: call 0x27de0b */
    { esp -= 4; W32(esp, 0x277970u); SYNC_OUT; f_0027DE0B(); SYNC_IN; }
    /* 00277970: mov ebx, eax */
    { ebx = (u32)(eax); }
L_00277972:;
    /* 00277972: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00277973: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277974: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 00277976: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00277977: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027797A(void) {
    REGS_IN;
L_0027797A:;
    /* 0027797A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027797B: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027797F: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277983: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 00277986: call 0x277688 */
    { esp -= 4; W32(esp, 0x27798Bu); SYNC_OUT; f_00277688(); SYNC_IN; }
    /* 0027798B: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027798E: call 0x27d977 */
    { esp -= 4; W32(esp, 0x277993u); SYNC_OUT; f_0027D977(); SYNC_IN; }
    /* 00277993: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277994: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277997(void) {
    REGS_IN;
L_00277997:;
    /* 00277997: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027799B: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 0027799E: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002779A4: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002779A8: mov dword ptr [eax + 0x38], edx */
    { W32((u32)(eax + 0x38u), (u32)(edx)); }
    /* 002779AB: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002779AE: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002779B4: or byte ptr [eax + 2], 0x20 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002779B8: test byte ptr [esp + 0xc], 1 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002779BD: jne 0x2779c5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002779C5; } }
    /* 002779BF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002779C0: call 0x276052 */
    { esp -= 4; W32(esp, 0x2779C5u); SYNC_OUT; f_00276052(); SYNC_IN; }
L_002779C5:;
    /* 002779C5: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002779C7: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002779CA(void) {
    REGS_IN;
L_002779CA:;
    /* 002779CA: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002779CE: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002779D1: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002779D7: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002779DB: mov dword ptr [eax + 0x40], edx */
    { W32((u32)(eax + 0x40u), (u32)(edx)); }
    /* 002779DE: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002779E1: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 002779E7: or byte ptr [eax + 2], 0x40 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002779EB: test byte ptr [esp + 0xc], 1 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002779F0: jne 0x2779f8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002779F8; } }
    /* 002779F2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002779F3: call 0x276052 */
    { esp -= 4; W32(esp, 0x2779F8u); SYNC_OUT; f_00276052(); SYNC_IN; }
L_002779F8:;
    /* 002779F8: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002779FA: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002779FD(void) {
    REGS_IN;
L_002779FD:;
    /* 002779FD: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002779FE: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277A00: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00277A03: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A06: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A0C: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00277A0F: mov dword ptr [ecx + 8], edx */
    { W32((u32)(ecx + 0x8u), (u32)(edx)); }
    /* 00277A12: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A15: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A1B: mov edx, dword ptr [ebp + 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00277A1E: mov dword ptr [ecx + 0xc], edx */
    { W32((u32)(ecx + 0xCu), (u32)(edx)); }
    /* 00277A21: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A24: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A2A: mov edx, dword ptr [ebp + 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00277A2D: mov dword ptr [ecx + 0x10], edx */
    { W32((u32)(ecx + 0x10u), (u32)(edx)); }
    /* 00277A30: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A33: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A39: or byte ptr [ecx + 2], 1 */
    { u32 ea = (u32)(ecx + 0x2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277A3D: test byte ptr [ebp + 0x18], 1 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277A41: jne 0x277a49 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277A49; } }
    /* 00277A43: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277A44: call 0x276052 */
    { esp -= 4; W32(esp, 0x277A49u); SYNC_OUT; f_00276052(); SYNC_IN; }
L_00277A49:;
    /* 00277A49: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277A4B: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277A4C: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00277A4F(void) {
    REGS_IN;
L_00277A4F:;
    /* 00277A4F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277A50: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277A52: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00277A55: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A58: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A5E: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00277A61: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
    /* 00277A64: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A67: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A6D: mov edx, dword ptr [ebp + 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00277A70: mov dword ptr [ecx + 0x18], edx */
    { W32((u32)(ecx + 0x18u), (u32)(edx)); }
    /* 00277A73: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A76: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A7C: mov edx, dword ptr [ebp + 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00277A7F: mov dword ptr [ecx + 0x1c], edx */
    { W32((u32)(ecx + 0x1Cu), (u32)(edx)); }
    /* 00277A82: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277A85: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277A8B: or byte ptr [ecx + 2], 2 */
    { u32 ea = (u32)(ecx + 0x2u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277A8F: test byte ptr [ebp + 0x18], 1 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277A93: jne 0x277a9b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277A9B; } }
    /* 00277A95: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277A96: call 0x276052 */
    { esp -= 4; W32(esp, 0x277A9Bu); SYNC_OUT; f_00276052(); SYNC_IN; }
L_00277A9B:;
    /* 00277A9B: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277A9D: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277A9E: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00277AA1(void) {
    REGS_IN;
L_00277AA1:;
    /* 00277AA1: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277AA5: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 00277AA8: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 00277AAE: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277AB2: mov dword ptr [eax + 0x4c], edx */
    { W32((u32)(eax + 0x4Cu), (u32)(edx)); }
    /* 00277AB5: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 00277AB8: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 00277ABE: or byte ptr [eax + 3], 2 */
    { u32 ea = (u32)(eax + 0x3u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277AC2: test byte ptr [esp + 0xc], 1 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277AC7: jne 0x277acf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277ACF; } }
    /* 00277AC9: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277ACA: call 0x276052 */
    { esp -= 4; W32(esp, 0x277ACFu); SYNC_OUT; f_00276052(); SYNC_IN; }
L_00277ACF:;
    /* 00277ACF: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277AD1: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277AD4(void) {
    REGS_IN;
L_00277AD4:;
    /* 00277AD4: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277AD8: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 00277ADB: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 00277AE1: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277AE5: mov dword ptr [eax + 0x48], edx */
    { W32((u32)(eax + 0x48u), (u32)(edx)); }
    /* 00277AE8: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 00277AEB: mov eax, dword ptr [eax + 0xb4] */
    { eax = (u32)(R32((u32)(eax + 0xB4u))); }
    /* 00277AF1: or byte ptr [eax + 3], 1 */
    { u32 ea = (u32)(eax + 0x3u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277AF5: test byte ptr [esp + 0xc], 1 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277AFA: jne 0x277b02 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277B02; } }
    /* 00277AFC: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277AFD: call 0x276052 */
    { esp -= 4; W32(esp, 0x277B02u); SYNC_OUT; f_00276052(); SYNC_IN; }
L_00277B02:;
    /* 00277B02: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277B04: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277B07(void) {
    REGS_IN;
L_00277B07:;
    /* 00277B07: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277B0B: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B0E: mov edx, dword ptr [ecx + 0xb4] */
    { edx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277B14: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277B18: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277B19: mov esi, dword ptr [ecx] */
    { esi = (u32)(R32((u32)(ecx))); }
    /* 00277B1B: mov dword ptr [edx + 0x80], esi */
    { W32((u32)(edx + 0x80u), (u32)(esi)); }
    /* 00277B21: mov esi, dword ptr [ecx + 4] */
    { esi = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 00277B24: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B27: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B2D: mov dword ptr [edx + 0x84], esi */
    { W32((u32)(edx + 0x84u), (u32)(esi)); }
    /* 00277B33: mov esi, dword ptr [ecx + 8] */
    { esi = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00277B36: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B39: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B3F: mov dword ptr [edx + 0x88], esi */
    { W32((u32)(edx + 0x88u), (u32)(esi)); }
    /* 00277B45: mov esi, dword ptr [ecx + 0xc] */
    { esi = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 00277B48: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B4B: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B51: mov dword ptr [edx + 0x8c], esi */
    { W32((u32)(edx + 0x8Cu), (u32)(esi)); }
    /* 00277B57: mov esi, dword ptr [ecx + 0x10] */
    { esi = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 00277B5A: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B5D: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B63: mov dword ptr [edx + 0x90], esi */
    { W32((u32)(edx + 0x90u), (u32)(esi)); }
    /* 00277B69: mov esi, dword ptr [ecx + 0x14] */
    { esi = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 00277B6C: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B6F: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B75: mov dword ptr [edx + 0x94], esi */
    { W32((u32)(edx + 0x94u), (u32)(esi)); }
    /* 00277B7B: mov esi, dword ptr [ecx + 0x18] */
    { esi = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 00277B7E: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B81: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B87: mov dword ptr [edx + 0x98], esi */
    { W32((u32)(edx + 0x98u), (u32)(esi)); }
    /* 00277B8D: mov esi, dword ptr [ecx + 0x1c] */
    { esi = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 00277B90: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277B93: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277B99: mov dword ptr [edx + 0x9c], esi */
    { W32((u32)(edx + 0x9Cu), (u32)(esi)); }
    /* 00277B9F: mov edx, dword ptr [eax + 0x10] */
    { edx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277BA2: mov ecx, dword ptr [ecx + 0x20] */
    { ecx = (u32)(R32((u32)(ecx + 0x20u))); }
    /* 00277BA5: mov edx, dword ptr [edx + 0xb4] */
    { edx = (u32)(R32((u32)(edx + 0xB4u))); }
    /* 00277BAB: mov dword ptr [edx + 0xa0], ecx */
    { W32((u32)(edx + 0xA0u), (u32)(ecx)); }
    /* 00277BB1: mov ecx, dword ptr [eax + 0x10] */
    { ecx = (u32)(R32((u32)(eax + 0x10u))); }
    /* 00277BB4: mov ecx, dword ptr [ecx + 0xb4] */
    { ecx = (u32)(R32((u32)(ecx + 0xB4u))); }
    /* 00277BBA: or byte ptr [ecx + 0x7e], 0x7f */
    { u32 ea = (u32)(ecx + 0x7Eu); u32 a = (u32)R8(ea), b = 0x7Fu; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277BBE: test byte ptr [esp + 0x10], 1 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277BC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277BC4: jne 0x277bcc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277BCC; } }
    /* 00277BC6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277BC7: call 0x276052 */
    { esp -= 4; W32(esp, 0x277BCCu); SYNC_OUT; f_00276052(); SYNC_IN; }
L_00277BCC:;
    /* 00277BCC: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00277BCE: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277BD1(void) {
    REGS_IN;
L_00277BD1:;
    /* 00277BD1: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00277BD5: and dword ptr [ecx + 0xcc], 0 */
    { u32 ea = (u32)(ecx + 0xCCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277BDC: mov dword ptr [ecx + 0xc4], eax */
    { W32((u32)(ecx + 0xC4u), (u32)(eax)); }
    /* 00277BE2: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00277BE6: mov dword ptr [ecx + 0xc8], eax */
    { W32((u32)(ecx + 0xC8u), (u32)(eax)); }
    /* 00277BEC: mov dword ptr [ecx + 0xd0], eax */
    { W32((u32)(ecx + 0xD0u), (u32)(eax)); }
    /* 00277BF2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277BF5(void) {
    REGS_IN;
L_00277BF5:;
    /* 00277BF5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277BF6: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277BFA: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00277BFC: call 0x277826 */
    { esp -= 4; W32(esp, 0x277C01u); SYNC_OUT; f_00277826(); SYNC_IN; }
    /* 00277C01: mov dword ptr [esi], 0x2cc700 */
    { W32((u32)(esi), (u32)(0x2CC700u)); }
    /* 00277C07: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277C09: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277C0A: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277C0D(void) {
    REGS_IN;
L_00277C0D:;
    /* 00277C0D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277C0E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00277C10: call 0x276299 */
    { esp -= 4; W32(esp, 0x277C15u); SYNC_OUT; f_00276299(); SYNC_IN; }
    /* 00277C15: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C1A: je 0x277c22 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277C22; } }
    /* 00277C1C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277C1D: call 0x27976b */
    { esp -= 4; W32(esp, 0x277C22u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00277C22:;
    /* 00277C22: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277C24: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277C25: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00277C28(void) {
    REGS_IN;
L_00277C28:;
    /* 00277C28: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277C29: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277C2B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277C2C: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277C31u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277C31: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C38: movzx edi, al */
    { edi = (u32)((u32)(u8)eax); }
    /* 00277C3B: je 0x277c53 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277C53; } }
    /* 00277C3D: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C3F: je 0x277c4c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277C4C; } }
    /* 00277C41: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277C46: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277C4Cu); SYNC_OUT; k_294(); SYNC_IN; }
L_00277C4C:;
    /* 00277C4C: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277C51: jmp 0x277ca3 */
    { goto L_00277CA3; }
L_00277C53:;
    /* 00277C53: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00277C56: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C58: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00277C5B: mov ecx, dword ptr [edx + 0x1c] */
    { ecx = (u32)(R32((u32)(edx + 0x1Cu))); }
    /* 00277C5E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277C5F: je 0x277c75 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277C75; } }
    /* 00277C61: mov esi, dword ptr [ebp + 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00277C64: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C66: cmp esi, dword ptr [ecx + 0xc0] */
    { u32 a = esi, b = R32((u32)(ecx + 0xC0u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C6C: jbe 0x277c7e */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277C7E; } }
    /* 00277C6E: mov esi, 0x88780032 */
    { esi = (u32)(0x88780032u); }
    /* 00277C73: jmp 0x277c91 */
    { goto L_00277C91; }
L_00277C75:;
    /* 00277C75: mov eax, dword ptr [ecx + 0xc0] */
    { eax = (u32)(R32((u32)(ecx + 0xC0u))); }
    /* 00277C7B: sub eax, dword ptr [ebp + 0xc] */
    { u32 a = eax, b = R32((u32)(ebp + 0xCu)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00277C7E:;
    /* 00277C7E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00277C7F: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00277C82: call 0x277bd1 */
    { esp -= 4; W32(esp, 0x277C87u); SYNC_OUT; f_00277BD1(); SYNC_IN; }
    /* 00277C87: mov ecx, dword ptr [edx + 0x20] */
    { ecx = (u32)(R32((u32)(edx + 0x20u))); }
    /* 00277C8A: call 0x27eb26 */
    { esp -= 4; W32(esp, 0x277C8Fu); SYNC_OUT; f_0027EB26(); SYNC_IN; }
    /* 00277C8F: mov esi, eax */
    { esi = (u32)(eax); }
L_00277C91:;
    /* 00277C91: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277C93: je 0x277ca0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277CA0; } }
    /* 00277C95: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277C9A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277CA0u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277CA0:;
    /* 00277CA0: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00277CA2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00277CA3:;
    /* 00277CA3: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00277CA4: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277CA5: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277CC3(void) {
    REGS_IN;
L_00277CC3:;
    /* 00277CC3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277CC4: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277CC9u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277CC9: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277CD0: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277CD3: je 0x277ceb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277CEB; } }
    /* 00277CD5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277CD7: je 0x277ce4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277CE4; } }
    /* 00277CD9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277CDE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277CE4u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277CE4:;
    /* 00277CE4: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277CE9: jmp 0x277d0d */
    { goto L_00277D0D; }
L_00277CEB:;
    /* 00277CEB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277CEC: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277CF0: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277CF4: call 0x277902 */
    { esp -= 4; W32(esp, 0x277CF9u); SYNC_OUT; f_00277902(); SYNC_IN; }
    /* 00277CF9: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277CFB: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277CFD: je 0x277d0a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D0A; } }
    /* 00277CFF: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277D04: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277D0Au); SYNC_OUT; k_294(); SYNC_IN; }
L_00277D0A:;
    /* 00277D0A: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277D0C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277D0D:;
    /* 00277D0D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277D0E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277D11(void) {
    REGS_IN;
L_00277D11:;
    /* 00277D11: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277D12: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277D17u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277D17: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D1E: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277D21: je 0x277d39 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D39; } }
    /* 00277D23: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D25: je 0x277d32 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D32; } }
    /* 00277D27: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277D2C: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277D32u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277D32:;
    /* 00277D32: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277D37: jmp 0x277d5b */
    { goto L_00277D5B; }
L_00277D39:;
    /* 00277D39: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277D3A: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277D3E: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277D42: call 0x277926 */
    { esp -= 4; W32(esp, 0x277D47u); SYNC_OUT; f_00277926(); SYNC_IN; }
    /* 00277D47: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D49: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277D4B: je 0x277d58 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D58; } }
    /* 00277D4D: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277D52: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277D58u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277D58:;
    /* 00277D58: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277D5A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277D5B:;
    /* 00277D5B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277D5C: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277D5F(void) {
    REGS_IN;
L_00277D5F:;
    /* 00277D5F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277D60: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277D65u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277D65: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D6C: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277D6F: je 0x277d87 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D87; } }
    /* 00277D71: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D73: je 0x277d80 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277D80; } }
    /* 00277D75: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277D7A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277D80u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277D80:;
    /* 00277D80: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277D85: jmp 0x277da9 */
    { goto L_00277DA9; }
L_00277D87:;
    /* 00277D87: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277D88: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277D8C: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00277D90: call 0x27797a */
    { esp -= 4; W32(esp, 0x277D95u); SYNC_OUT; f_0027797A(); SYNC_IN; }
    /* 00277D95: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277D97: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277D99: je 0x277da6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277DA6; } }
    /* 00277D9B: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277DA0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277DA6u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277DA6:;
    /* 00277DA6: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277DA8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277DA9:;
    /* 00277DA9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277DAA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00277DAD(void) {
    REGS_IN;
L_00277DAD:;
    /* 00277DAD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277DAE: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277DB3u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277DB3: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277DBA: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277DBD: je 0x277dd5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277DD5; } }
    /* 00277DBF: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277DC1: je 0x277dce */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277DCE; } }
    /* 00277DC3: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277DC8: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277DCEu); SYNC_OUT; k_294(); SYNC_IN; }
L_00277DCE:;
    /* 00277DCE: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277DD3: jmp 0x277dff */
    { goto L_00277DFF; }
L_00277DD5:;
    /* 00277DD5: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 00277DD9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277DDA: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277DDE: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277DDF: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00277DE2: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277DE6: call 0x277997 */
    { esp -= 4; W32(esp, 0x277DEBu); SYNC_OUT; f_00277997(); SYNC_IN; }
    /* 00277DEB: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277DED: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277DEF: je 0x277dfc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277DFC; } }
    /* 00277DF1: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277DF6: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277DFCu); SYNC_OUT; k_294(); SYNC_IN; }
L_00277DFC:;
    /* 00277DFC: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277DFE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277DFF:;
    /* 00277DFF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277E00: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277E03(void) {
    REGS_IN;
L_00277E03:;
    /* 00277E03: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277E04: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277E09u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277E09: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E10: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277E13: je 0x277e2b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277E2B; } }
    /* 00277E15: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E17: je 0x277e24 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277E24; } }
    /* 00277E19: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277E1E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277E24u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277E24:;
    /* 00277E24: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277E29: jmp 0x277e51 */
    { goto L_00277E51; }
L_00277E2B:;
    /* 00277E2B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277E2C: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277E30: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277E34: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277E38: call 0x2779ca */
    { esp -= 4; W32(esp, 0x277E3Du); SYNC_OUT; f_002779CA(); SYNC_IN; }
    /* 00277E3D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E3F: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277E41: je 0x277e4e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277E4E; } }
    /* 00277E43: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277E48: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277E4Eu); SYNC_OUT; k_294(); SYNC_IN; }
L_00277E4E:;
    /* 00277E4E: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277E50: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277E51:;
    /* 00277E51: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277E52: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277E55(void) {
    REGS_IN;
L_00277E55:;
    /* 00277E55: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277E56: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277E58: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277E59: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277E5Eu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277E5E: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E65: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277E68: je 0x277e80 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277E80; } }
    /* 00277E6A: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E6C: je 0x277e79 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277E79; } }
    /* 00277E6E: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277E73: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277E79u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277E79:;
    /* 00277E79: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277E7E: jmp 0x277eb7 */
    { goto L_00277EB7; }
L_00277E80:;
    /* 00277E80: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00277E83: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277E84: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00277E87: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277E8A: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 00277E8E: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00277E91: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 00277E95: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 00277E98: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00277E9B: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277E9E: call 0x2779fd */
    { esp -= 4; W32(esp, 0x277EA3u); SYNC_OUT; f_002779FD(); SYNC_IN; }
    /* 00277EA3: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277EA5: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277EA7: je 0x277eb4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277EB4; } }
    /* 00277EA9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277EAE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277EB4u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277EB4:;
    /* 00277EB4: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277EB6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277EB7:;
    /* 00277EB7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277EB8: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277EB9: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00277EBC(void) {
    REGS_IN;
L_00277EBC:;
    /* 00277EBC: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00277EBD: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00277EBF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277EC0: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277EC5u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277EC5: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277ECC: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277ECF: je 0x277ee7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277EE7; } }
    /* 00277ED1: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277ED3: je 0x277ee0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277EE0; } }
    /* 00277ED5: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277EDA: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277EE0u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277EE0:;
    /* 00277EE0: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277EE5: jmp 0x277f1e */
    { goto L_00277F1E; }
L_00277EE7:;
    /* 00277EE7: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00277EEA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277EEB: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00277EEE: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277EF1: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 00277EF5: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00277EF8: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 00277EFC: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 00277EFF: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00277F02: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00277F05: call 0x277a4f */
    { esp -= 4; W32(esp, 0x277F0Au); SYNC_OUT; f_00277A4F(); SYNC_IN; }
    /* 00277F0A: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F0C: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277F0E: je 0x277f1b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277F1B; } }
    /* 00277F10: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277F15: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277F1Bu); SYNC_OUT; k_294(); SYNC_IN; }
L_00277F1B:;
    /* 00277F1B: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277F1D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277F1E:;
    /* 00277F1E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277F1F: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00277F20: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00277F23(void) {
    REGS_IN;
L_00277F23:;
    /* 00277F23: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277F24: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277F29u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277F29: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F30: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277F33: je 0x277f4b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277F4B; } }
    /* 00277F35: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F37: je 0x277f44 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277F44; } }
    /* 00277F39: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277F3E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277F44u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277F44:;
    /* 00277F44: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277F49: jmp 0x277f75 */
    { goto L_00277F75; }
L_00277F4B:;
    /* 00277F4B: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 00277F4F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277F50: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277F54: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277F55: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00277F58: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277F5C: call 0x277aa1 */
    { esp -= 4; W32(esp, 0x277F61u); SYNC_OUT; f_00277AA1(); SYNC_IN; }
    /* 00277F61: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F63: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277F65: je 0x277f72 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277F72; } }
    /* 00277F67: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277F6C: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277F72u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277F72:;
    /* 00277F72: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277F74: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277F75:;
    /* 00277F75: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277F76: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277F79(void) {
    REGS_IN;
L_00277F79:;
    /* 00277F79: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277F7A: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277F7Fu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277F7F: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F86: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277F89: je 0x277fa1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277FA1; } }
    /* 00277F8B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277F8D: je 0x277f9a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277F9A; } }
    /* 00277F8F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277F94: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277F9Au); SYNC_OUT; k_294(); SYNC_IN; }
L_00277F9A:;
    /* 00277F9A: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277F9F: jmp 0x277fcb */
    { goto L_00277FCB; }
L_00277FA1:;
    /* 00277FA1: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 00277FA5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277FA6: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277FAA: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00277FAB: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00277FAE: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277FB2: call 0x277ad4 */
    { esp -= 4; W32(esp, 0x277FB7u); SYNC_OUT; f_00277AD4(); SYNC_IN; }
    /* 00277FB7: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277FB9: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00277FBB: je 0x277fc8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277FC8; } }
    /* 00277FBD: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277FC2: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277FC8u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277FC8:;
    /* 00277FC8: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00277FCA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00277FCB:;
    /* 00277FCB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00277FCC: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00277FCF(void) {
    REGS_IN;
L_00277FCF:;
    /* 00277FCF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00277FD0: call 0x275b7e */
    { esp -= 4; W32(esp, 0x277FD5u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00277FD5: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277FDC: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00277FDF: je 0x277ff7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277FF7; } }
    /* 00277FE1: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00277FE3: je 0x277ff0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00277FF0; } }
    /* 00277FE5: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00277FEA: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x277FF0u); SYNC_OUT; k_294(); SYNC_IN; }
L_00277FF0:;
    /* 00277FF0: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00277FF5: jmp 0x27801d */
    { goto L_0027801D; }
L_00277FF7:;
    /* 00277FF7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00277FF8: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00277FFC: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278000: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278004: call 0x277b07 */
    { esp -= 4; W32(esp, 0x278009u); SYNC_OUT; f_00277B07(); SYNC_IN; }
    /* 00278009: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027800B: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027800D: je 0x27801a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027801A; } }
    /* 0027800F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278014: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27801Au); SYNC_OUT; k_294(); SYNC_IN; }
L_0027801A:;
    /* 0027801A: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027801C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027801D:;
    /* 0027801D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027801E: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002780C5(void) {
    REGS_IN;
L_002780C5:;
    /* 002780C5: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002780C9: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002780CD: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002780CF: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780D2: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002780D4: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002780D6: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780D8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002780D9: call 0x277cc3 */
    { esp -= 4; W32(esp, 0x2780DEu); SYNC_OUT; f_00277CC3(); SYNC_IN; }
    /* 002780DE: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002780E1(void) {
    REGS_IN;
L_002780E1:;
    /* 002780E1: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002780E5: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002780E9: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002780EB: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780EE: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002780F0: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002780F2: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780F4: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002780F5: call 0x277d11 */
    { esp -= 4; W32(esp, 0x2780FAu); SYNC_OUT; f_00277D11(); SYNC_IN; }
    /* 002780FA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002780E8(void) {
    REGS_IN;
L_002780E8:;
    /* 002780E8: or byte ptr [ebx - 0x1b3f7c38], cl */
    { u32 ea = (u32)(ebx + 0xE4C083C8u); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780EE: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002780F0: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002780F2: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780F4: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002780F5: call 0x277d11 */
    { esp -= 4; W32(esp, 0x2780FAu); SYNC_OUT; f_00277D11(); SYNC_IN; }
    /* 002780FA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002780FD(void) {
    REGS_IN;
L_002780FD:;
    /* 002780FD: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278101: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00278105: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278107: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027810A: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027810C: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027810E: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278110: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278111: call 0x277d5f */
    { esp -= 4; W32(esp, 0x278116u); SYNC_OUT; f_00277D5F(); SYNC_IN; }
    /* 00278116: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278119(void) {
    REGS_IN;
L_00278119:;
    /* 00278119: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027811D: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 00278121: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278125: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278126: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278128: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 0027812B: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027812E: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278130: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278132: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278134: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278135: call 0x277dad */
    { esp -= 4; W32(esp, 0x27813Au); SYNC_OUT; f_00277DAD(); SYNC_IN; }
    /* 0027813A: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027813D(void) {
    REGS_IN;
L_0027813D:;
    /* 0027813D: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278141: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278145: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278147: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027814B: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027814E: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278150: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278152: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278154: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278155: call 0x277e03 */
    { esp -= 4; W32(esp, 0x27815Au); SYNC_OUT; f_00277E03(); SYNC_IN; }
    /* 0027815A: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027815D(void) {
    REGS_IN;
L_0027815D:;
    /* 0027815D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027815E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00278160: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00278163: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00278166: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00278169: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027816C: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 00278170: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278172: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00278175: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278178: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027817A: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 0027817E: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 00278181: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278183: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278185: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00278188: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278189: call 0x277e55 */
    { esp -= 4; W32(esp, 0x27818Eu); SYNC_OUT; f_00277E55(); SYNC_IN; }
    /* 0027818E: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027818F: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00278192(void) {
    REGS_IN;
L_00278192:;
    /* 00278192: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278193: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00278195: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00278198: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 0027819B: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027819E: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002781A1: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 002781A5: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002781A7: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 002781AA: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002781AD: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002781AF: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 002781B3: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 002781B6: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002781B8: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002781BA: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002781BD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002781BE: call 0x277ebc */
    { esp -= 4; W32(esp, 0x2781C3u); SYNC_OUT; f_00277EBC(); SYNC_IN; }
    /* 002781C3: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002781C4: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_002781C7(void) {
    REGS_IN;
L_002781C7:;
    /* 002781C7: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002781CB: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 002781CF: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002781D3: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002781D4: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002781D6: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002781D9: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002781DC: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002781DE: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002781E0: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002781E2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002781E3: call 0x277f23 */
    { esp -= 4; W32(esp, 0x2781E8u); SYNC_OUT; f_00277F23(); SYNC_IN; }
    /* 002781E8: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002781EB(void) {
    REGS_IN;
L_002781EB:;
    /* 002781EB: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002781EF: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 002781F3: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002781F7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002781F8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002781FA: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002781FD: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278200: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278202: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278204: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278206: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278207: call 0x277f79 */
    { esp -= 4; W32(esp, 0x27820Cu); SYNC_OUT; f_00277F79(); SYNC_IN; }
    /* 0027820C: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027820F(void) {
    REGS_IN;
L_0027820F:;
    /* 0027820F: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278213: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278217: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278219: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027821D: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278220: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278222: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278224: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278226: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278227: call 0x277fcf */
    { esp -= 4; W32(esp, 0x27822Cu); SYNC_OUT; f_00277FCF(); SYNC_IN; }
    /* 0027822C: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027822F(void) {
    REGS_IN;
L_0027822F:;
    /* 0027822F: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278233: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278237: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278239: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027823D: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278240: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278242: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278244: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278246: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278247: call 0x277c28 */
    { esp -= 4; W32(esp, 0x27824Cu); SYNC_OUT; f_00277C28(); SYNC_IN; }
    /* 0027824C: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027824F(void) {
    REGS_IN;
    goto L_0027824F;
L_00278021:;
    /* 00278021: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278022: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278027u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278027: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027802E: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278031: je 0x278049 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278049; } }
    /* 00278033: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278035: je 0x278042 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278042; } }
    /* 00278037: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027803C: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278042u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278042:;
    /* 00278042: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278047: jmp 0x27806f */
    { goto L_0027806F; }
L_00278049:;
    /* 00278049: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027804D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027804E: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278052: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278055: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278056: call 0x277926 */
    { esp -= 4; W32(esp, 0x27805Bu); SYNC_OUT; f_00277926(); SYNC_IN; }
    /* 0027805B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027805D: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027805F: je 0x27806c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027806C; } }
    /* 00278061: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278066: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27806Cu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027806C:;
    /* 0027806C: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027806E: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027806F:;
    /* 0027806F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278070: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_0027824F:;
    /* 0027824F: jmp 0x278021 */
    { YIELD_CHECK; goto L_00278021; }
}

void f_00278254(void) {
    REGS_IN;
    goto L_00278254;
L_00278073:;
    /* 00278073: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278074: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278079u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278079: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278080: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278083: je 0x27809b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027809B; } }
    /* 00278085: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278087: je 0x278094 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278094; } }
    /* 00278089: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027808E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278094u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278094:;
    /* 00278094: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278099: jmp 0x2780c1 */
    { goto L_002780C1; }
L_0027809B:;
    /* 0027809B: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027809F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002780A0: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002780A4: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780A7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002780A8: call 0x27797a */
    { esp -= 4; W32(esp, 0x2780ADu); SYNC_OUT; f_0027797A(); SYNC_IN; }
    /* 002780AD: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002780AF: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002780B1: je 0x2780be */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002780BE; } }
    /* 002780B3: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002780B8: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2780BEu); SYNC_OUT; k_294(); SYNC_IN; }
L_002780BE:;
    /* 002780BE: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002780C0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002780C1:;
    /* 002780C1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002780C2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_00278254:;
    /* 00278254: jmp 0x278073 */
    { YIELD_CHECK; goto L_00278073; }
}

void f_00278259(void) {
    REGS_IN;
L_00278259:;
    /* 00278259: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027825A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027825C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027825D: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027825E: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278263u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278263: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027826A: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 0027826D: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 00278270: je 0x27828b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027828B; } }
    /* 00278272: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278274: je 0x278281 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278281; } }
    /* 00278276: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027827B: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278281u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278281:;
    /* 00278281: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278286: jmp 0x27831e */
    { goto L_0027831E; }
L_0027828B:;
    /* 0027828B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027828C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027828D: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00278290: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278291: call 0x275a0a */
    { esp -= 4; W32(esp, 0x278296u); SYNC_OUT; f_00275A0A(); SYNC_IN; }
    /* 00278296: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278298: cmp esi, 5 */
    { u32 a = esi, b = 0x5u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027829B: jne 0x278309 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278309; } }
    /* 0027829D: lea esi, [edi + 0x18] */
    { esi = (u32)((u32)(edi + 0x18u)); }
    /* 002782A0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002782A1: mov ebx, esi */
    { ebx = (u32)(esi); }
    /* 002782A3: mov dword ptr [ebp + 8], 4 */
    { W32((u32)(ebp + 0x8u), (u32)(0x4u)); }
L_002782AA:;
    /* 002782AA: push dword ptr [ebx] */
    { u32 v = R32((u32)(ebx)); esp -= 4; W32(esp, v); }
    /* 002782AC: call 0x2774b4 */
    { esp -= 4; W32(esp, 0x2782B1u); SYNC_OUT; f_002774B4(); SYNC_IN; }
    /* 002782B1: add ebx, 4 */
    { u32 a = ebx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782B4: dec dword ptr [ebp + 8] */
    { u32 ea = (u32)(ebp + 0x8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002782B7: jne 0x2782aa */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002782AA; } }
    /* 002782B9: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002782BB:;
    /* 002782BB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002782BC: call 0x275e93 */
    { esp -= 4; W32(esp, 0x2782C1u); SYNC_OUT; f_00275E93(); SYNC_IN; }
    /* 002782C1: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002782C3: lea ecx, [ebp - 4] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 002782C6: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002782C7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002782C8: call 0x277510 */
    { esp -= 4; W32(esp, 0x2782CDu); SYNC_OUT; f_00277510(); SYNC_IN; }
    /* 002782CD: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782CF: jl 0x2782d7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002782D7; } }
    /* 002782D1: test byte ptr [ebp - 4], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782D5: jne 0x2782bb */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002782BB; } }
L_002782D7:;
    /* 002782D7: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002782D9: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782DB: je 0x2782e6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002782E6; } }
    /* 002782DD: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002782DE: call 0x275c25 */
    { esp -= 4; W32(esp, 0x2782E3u); SYNC_OUT; f_00275C25(); SYNC_IN; }
    /* 002782E3: and dword ptr [esi], 0 */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002782E6:;
    /* 002782E6: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002782E7: add esi, 4 */
    { u32 a = esi, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782EA: cmp ebx, 4 */
    { u32 a = ebx, b = 0x4u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782ED: jb 0x2782bb */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002782BB; } }
    /* 002782EF: mov eax, dword ptr [edi + 0x28] */
    { eax = (u32)(R32((u32)(edi + 0x28u))); }
    /* 002782F2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002782F4: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002782F5: je 0x278301 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278301; } }
    /* 002782F7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002782F8: call 0x27976b */
    { esp -= 4; W32(esp, 0x2782FDu); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 002782FD: and dword ptr [edi + 0x28], 0 */
    { u32 ea = (u32)(edi + 0x28u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00278301:;
    /* 00278301: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278302: call 0x275a0a */
    { esp -= 4; W32(esp, 0x278307u); SYNC_OUT; f_00275A0A(); SYNC_IN; }
    /* 00278307: mov esi, eax */
    { esi = (u32)(eax); }
L_00278309:;
    /* 00278309: cmp dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027830D: je 0x27831a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027831A; } }
    /* 0027830F: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278314: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27831Au); SYNC_OUT; k_294(); SYNC_IN; }
L_0027831A:;
    /* 0027831A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027831B: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027831D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_0027831E:;
    /* 0027831E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027831F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278322(void) {
    REGS_IN;
L_00278322:;
    /* 00278322: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278323: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278325: cmp dword ptr [esi + 0xb0], 0 */
    { u32 ea = (u32)(esi + 0xB0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027832C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027832D: mov dword ptr [esi], 0x2cc6e0 */
    { W32((u32)(esi), (u32)(0x2CC6E0u)); }
    /* 00278333: je 0x27833c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027833C; } }
    /* 00278335: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278337: call 0x277753 */
    { esp -= 4; W32(esp, 0x27833Cu); SYNC_OUT; f_00277753(); SYNC_IN; }
L_0027833C:;
    /* 0027833C: lea edi, [esi + 0xb4] */
    { edi = (u32)((u32)(esi + 0xB4u)); }
    /* 00278342: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00278344: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278346: je 0x278351 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278351; } }
    /* 00278348: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278349: call 0x27976b */
    { esp -= 4; W32(esp, 0x27834Eu); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027834E: and dword ptr [edi], 0 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00278351:;
    /* 00278351: lea edi, [esi + 0xb8] */
    { edi = (u32)((u32)(esi + 0xB8u)); }
    /* 00278357: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00278359: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027835B: je 0x278366 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278366; } }
    /* 0027835D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027835E: call 0x27976b */
    { esp -= 4; W32(esp, 0x278363u); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 00278363: and dword ptr [edi], 0 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00278366:;
    /* 00278366: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278367: mov dword ptr [esi], 0x2cc6b0 */
    { W32((u32)(esi), (u32)(0x2CC6B0u)); }
    /* 0027836D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027836E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027836F(void) {
    REGS_IN;
L_0027836F:;
    /* 0027836F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278370: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00278372: sub esp, 0x48 */
    { u32 a = esp, b = 0x48u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278375: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278376: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278377: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278378: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027837B: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027837D: lea eax, [esi + 0xc] */
    { eax = (u32)((u32)(esi + 0xCu)); }
    /* 00278380: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278381: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278383: call 0x2798c5 */
    { esp -= 4; W32(esp, 0x278388u); SYNC_OUT; f_002798C5(); SYNC_IN; }
    /* 00278388: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027838A: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027838C: je 0x2783e1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002783E1; } }
    /* 0027838E: test dword ptr [esi + 8], 0x200010 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x200010u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278395: jne 0x2783e1 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002783E1; } }
    /* 00278397: cmp dword ptr [ebp + 0xc], ebx */
    { u32 ea = (u32)(ebp + 0xCu); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027839A: je 0x2783e1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002783E1; } }
    /* 0027839C: lea eax, [ebp - 0x48] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 0027839F: mov dword ptr [ebp - 8], ebx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ebx)); }
    /* 002783A2: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
L_002783A5:;
    /* 002783A5: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002783A8: cmp eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002783AB: jae 0x2783d3 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002783D3; } }
    /* 002783AD: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002783AF: lea edx, [ebp + eax*8 - 0x48] */
    { edx = (u32)((u32)(ebp + eax*8 + 0xFFFFFFB8u)); }
    /* 002783B3: call 0x275a7d */
    { esp -= 4; W32(esp, 0x2783B8u); SYNC_OUT; f_00275A7D(); SYNC_IN; }
    /* 002783B8: mov dword ptr [edx], eax */
    { W32((u32)(edx), (u32)(eax)); }
    /* 002783BA: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002783BD: mov dword ptr [ebp + eax*8 - 0x44], ebx */
    { W32((u32)(ebp + eax*8 + 0xFFFFFFBCu), (u32)(ebx)); }
    /* 002783C1: mov ecx, dword ptr [edx] */
    { ecx = (u32)(R32((u32)(edx))); }
    /* 002783C3: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002783C5: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002783C6: shl eax, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002783C8: not eax */
    { eax = (u32)(~eax); }
    /* 002783CA: and edi, eax */
    { u32 a = edi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002783CC: inc dword ptr [ebp - 8] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002783CF: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002783D1: jne 0x2783a5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002783A5; } }
L_002783D3:;
    /* 002783D3: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 002783D6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002783D7: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002783D9: call 0x277688 */
    { esp -= 4; W32(esp, 0x2783DEu); SYNC_OUT; f_00277688(); SYNC_IN; }
    /* 002783DE: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002783E0: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002783E1:;
    /* 002783E1: push dword ptr [esi + 0x10] */
    { u32 v = R32((u32)(esi + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002783E4: call 0x275c5a */
    { esp -= 4; W32(esp, 0x2783E9u); SYNC_OUT; f_00275C5A(); SYNC_IN; }
    /* 002783E9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002783EA: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002783ED: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002783EE: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 002783F0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002783F1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002783F2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002783F5(void) {
    REGS_IN;
L_002783F5:;
    /* 002783F5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002783F6: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002783FA: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002783FD: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002783FF: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278403: call 0x27836f */
    { esp -= 4; W32(esp, 0x278408u); SYNC_OUT; f_0027836F(); SYNC_IN; }
    /* 00278408: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027840A: jne 0x278415 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278415; } }
    /* 0027840C: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 0027840F: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278410: call 0x277688 */
    { esp -= 4; W32(esp, 0x278415u); SYNC_OUT; f_00277688(); SYNC_IN; }
L_00278415:;
    /* 00278415: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 00278418: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027841A: call dword ptr [eax + 0x14] */
    { u32 t = R32((u32)(eax + 0x14u)); esp -= 4; W32(esp, 0x27841Du); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027841D: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027841F: jl 0x278435 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278435; } }
    /* 00278421: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 00278424: call 0x27d977 */
    { esp -= 4; W32(esp, 0x278429u); SYNC_OUT; f_0027D977(); SYNC_IN; }
    /* 00278429: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027842B: jl 0x278435 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278435; } }
    /* 0027842D: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 00278430: call 0x27dad0 */
    { esp -= 4; W32(esp, 0x278435u); SYNC_OUT; f_0027DAD0(); SYNC_IN; }
L_00278435:;
    /* 00278435: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278436: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278439(void) {
    REGS_IN;
L_00278439:;
    /* 00278439: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027843A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027843C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027843D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027843E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027843F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278440: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278442: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278444: mov edi, 0x80000000 */
    { edi = (u32)(0x80000000u); }
    /* 00278449: test dword ptr [esi + 8], edi */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027844C: mov dword ptr [ebp - 4], ebx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ebx)); }
    /* 0027844F: jne 0x278461 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278461; } }
    /* 00278451: mov eax, dword ptr [esi + 0xbc] */
    { eax = (u32)(R32((u32)(esi + 0xBCu))); }
    /* 00278457: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278459: je 0x278467 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278467; } }
    /* 0027845B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027845C: call 0x27976b */
    { esp -= 4; W32(esp, 0x278461u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00278461:;
    /* 00278461: mov dword ptr [esi + 0xbc], ebx */
    { W32((u32)(esi + 0xBCu), (u32)(ebx)); }
L_00278467:;
    /* 00278467: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027846A: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027846C: mov dword ptr [esi + 0xc0], eax */
    { W32((u32)(esi + 0xC0u), (u32)(eax)); }
    /* 00278472: je 0x2784ad */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002784AD; } }
    /* 00278474: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00278477: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278479: je 0x278486 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278486; } }
    /* 0027847B: or dword ptr [esi + 8], edi */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027847E: mov dword ptr [esi + 0xbc], ecx */
    { W32((u32)(esi + 0xBCu), (u32)(ecx)); }
    /* 00278484: jmp 0x2784ad */
    { goto L_002784AD; }
L_00278486:;
    /* 00278486: and byte ptr [esi + 0xb], 0x7f */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x7Fu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027848A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027848B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027848C: push 0x61645344 */
    { u32 v = 0x61645344u; esp -= 4; W32(esp, v); }
    /* 00278491: call 0x279703 */
    { esp -= 4; W32(esp, 0x278496u); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 00278496: mov dword ptr [esi + 0xbc], eax */
    { W32((u32)(esi + 0xBCu), (u32)(eax)); }
    /* 0027849C: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027849E: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002784A0: and eax, 0x7ff8fff2 */
    { u32 a = eax, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784A5: add eax, 0x8007000e */
    { u32 a = eax, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784AA: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
L_002784AD:;
    /* 002784AD: push dword ptr [esi + 0xc0] */
    { u32 v = R32((u32)(esi + 0xC0u)); esp -= 4; W32(esp, v); }
    /* 002784B3: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002784B5: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002784B6: call 0x277bd1 */
    { esp -= 4; W32(esp, 0x2784BBu); SYNC_OUT; f_00277BD1(); SYNC_IN; }
    /* 002784BB: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002784BE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002784BF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002784C0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002784C1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002784C2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002784C5(void) {
    REGS_IN;
L_002784C5:;
    /* 002784C5: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002784C6: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002784C8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002784C9: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002784CA: mov ebx, dword ptr [ebp + 0xc] */
    { ebx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002784CD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002784CE: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002784D0: cmp ebx, edi */
    { u32 a = ebx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784D2: jne 0x2784dc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002784DC; } }
    /* 002784D4: cmp dword ptr [ebp + 0x10], edi */
    { u32 ea = (u32)(ebp + 0x10u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784D7: mov dword ptr [ebp + 0xc], edi */
    { W32((u32)(ebp + 0xCu), (u32)(edi)); }
    /* 002784DA: je 0x2784e3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002784E3; } }
L_002784DC:;
    /* 002784DC: mov dword ptr [ebp + 0xc], 1 */
    { W32((u32)(ebp + 0xCu), (u32)(0x1u)); }
L_002784E3:;
    /* 002784E3: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2784E8u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002784E8: cmp dword ptr [0x282aa4], edi */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784EE: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002784F1: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 002784F4: je 0x27850c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027850C; } }
    /* 002784F6: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002784F8: je 0x278505 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278505; } }
    /* 002784FA: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002784FF: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278505u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278505:;
    /* 00278505: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027850A: jmp 0x27856d */
    { goto L_0027856D; }
L_0027850C:;
    /* 0027850C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027850D: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00278510: mov eax, dword ptr [esi + 0x1c] */
    { eax = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 00278513: cmp ebx, dword ptr [eax + 0xbc] */
    { u32 a = ebx, b = R32((u32)(eax + 0xBCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278519: jne 0x278526 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278526; } }
    /* 0027851B: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 0027851E: cmp ecx, dword ptr [eax + 0xc0] */
    { u32 a = ecx, b = R32((u32)(eax + 0xC0u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278524: je 0x278559 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278559; } }
L_00278526:;
    /* 00278526: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278529: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027852C: call 0x27ee89 */
    { esp -= 4; W32(esp, 0x278531u); SYNC_OUT; f_0027EE89(); SYNC_IN; }
    /* 00278531: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278533: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278535: jl 0x278559 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278559; } }
    /* 00278537: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027853A: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027853D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027853E: call 0x278439 */
    { esp -= 4; W32(esp, 0x278543u); SYNC_OUT; f_00278439(); SYNC_IN; }
    /* 00278543: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278545: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278547: jl 0x278559 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278559; } }
    /* 00278549: cmp dword ptr [ebp + 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027854D: je 0x278559 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278559; } }
    /* 0027854F: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 00278552: call 0x27ed39 */
    { esp -= 4; W32(esp, 0x278557u); SYNC_OUT; f_0027ED39(); SYNC_IN; }
    /* 00278557: mov edi, eax */
    { edi = (u32)(eax); }
L_00278559:;
    /* 00278559: cmp dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027855D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027855E: je 0x27856b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027856B; } }
    /* 00278560: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278565: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27856Bu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027856B:;
    /* 0027856B: mov eax, edi */
    { eax = (u32)(edi); }
L_0027856D:;
    /* 0027856D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027856E: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027856F: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 00278570: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00278573(void) {
    REGS_IN;
L_00278573:;
    /* 00278573: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278574: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278576: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278577: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027857B: lea edi, [esi + 4] */
    { edi = (u32)((u32)(esi + 0x4u)); }
    /* 0027857E: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 00278580: call 0x277826 */
    { esp -= 4; W32(esp, 0x278585u); SYNC_OUT; f_00277826(); SYNC_IN; }
    /* 00278585: mov dword ptr [edi], 0x2cc710 */
    { W32((u32)(edi), (u32)(0x2CC710u)); }
    /* 0027858B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027858C: mov dword ptr [esi], 0x2cc720 */
    { W32((u32)(esi), (u32)(0x2CC720u)); }
    /* 00278592: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278594: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278595: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278598(void) {
    REGS_IN;
L_00278598:;
    /* 00278598: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278599: lea ebp, [esp - 0x70] */
    { ebp = (u32)((u32)(esp + 0xFFFFFF90u)); }
    /* 0027859D: sub esp, 0xd4 */
    { u32 a = esp, b = 0xD4u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785A3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002785A4: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002785A5: lea ecx, [ebp + 0x78] */
    { ecx = (u32)((u32)(ebp + 0x78u)); }
    /* 002785A8: call 0x2759a9 */
    { esp -= 4; W32(esp, 0x2785ADu); SYNC_OUT; f_002759A9(); SYNC_IN; }
    /* 002785AD: mov esi, dword ptr [ebp + 0x78] */
    { esi = (u32)(R32((u32)(ebp + 0x78u))); }
    /* 002785B0: mov ebx, dword ptr [ebp + 0x7c] */
    { ebx = (u32)(R32((u32)(ebp + 0x7Cu))); }
    /* 002785B3: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785B5: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002785B7: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002785BA: mov dword ptr [ebp + 0x6c], eax */
    { W32((u32)(ebp + 0x6Cu), (u32)(eax)); }
    /* 002785BD: mov dword ptr [ebp + 0x68], ecx */
    { W32((u32)(ebp + 0x68u), (u32)(ecx)); }
    /* 002785C0: je 0x2785cd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002785CD; } }
    /* 002785C2: or eax, dword ptr [ebx] */
    { u32 a = eax, b = R32((u32)(ebx)); u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785C4: or ecx, dword ptr [ebx + 4] */
    { u32 a = ecx, b = R32((u32)(ebx + 0x4u)); u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785C7: mov dword ptr [ebp + 0x6c], eax */
    { W32((u32)(ebp + 0x6Cu), (u32)(eax)); }
    /* 002785CA: mov dword ptr [ebp + 0x68], ecx */
    { W32((u32)(ebp + 0x68u), (u32)(ecx)); }
L_002785CD:;
    /* 002785CD: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785CF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002785D0: jne 0x2785d7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002785D7; } }
    /* 002785D2: test cl, 0x40 */
    { u32 a = (u32)(u8)ecx, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785D5: jne 0x27860c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027860C; } }
L_002785D7:;
    /* 002785D7: lea eax, [ebp - 0x20] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 002785DA: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002785DB: lea eax, [esi + 0x2c] */
    { eax = (u32)((u32)(esi + 0x2Cu)); }
    /* 002785DE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002785DF: lea eax, [esi + 0x20] */
    { eax = (u32)((u32)(esi + 0x20u)); }
    /* 002785E2: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002785E3: call 0x2799c5 */
    { esp -= 4; W32(esp, 0x2785E8u); SYNC_OUT; f_002799C5(); SYNC_IN; }
    /* 002785E8: lea eax, [esi + 0x44] */
    { eax = (u32)((u32)(esi + 0x44u)); }
    /* 002785EB: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 002785ED: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002785EE: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002785F0: lea esi, [ebp - 0x20] */
    { esi = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 002785F3: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002785F5: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { while (ecx) { u32 a = R32(esi), b = R32(edi); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); ecx--; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = (a - b) & 0xFFFFFFFFu; if (a != b) break; } }
    /* 002785F7: je 0x278605 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278605; } }
    /* 002785F9: or dword ptr [ebp + 0x6c], 0x40 */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = 0x40u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002785FD: lea esi, [ebp - 0x20] */
    { esi = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 00278600: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278602: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 00278603: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 00278604: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
L_00278605:;
    /* 00278605: or dword ptr [ebp + 0x68], 0x40 */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = 0x40u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278609: mov esi, dword ptr [ebp + 0x78] */
    { esi = (u32)(R32((u32)(ebp + 0x78u))); }
L_0027860C:;
    /* 0027860C: mov eax, dword ptr [ebp + 0x6c] */
    { eax = (u32)(R32((u32)(ebp + 0x6Cu))); }
    /* 0027860F: and eax, 0x400000 */
    { u32 a = eax, b = 0x400000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278614: je 0x278627 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278627; } }
    /* 00278616: cmp dword ptr [ebx + 0x40], 2 */
    { u32 ea = (u32)(ebx + 0x40u); u32 a = R32(ea), b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027861A: je 0x278624 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278624; } }
    /* 0027861C: or word ptr [ebp + 0x6e], 0x7ff */
    { u32 ea = (u32)(ebp + 0x6Eu); u32 a = (u32)R16(ea), b = 0x7FFu; u32 r = (a | b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278622: jmp 0x278627 */
    { goto L_00278627; }
L_00278624:;
    /* 00278624: mov dword ptr [ebp + 0x6c], eax */
    { W32((u32)(ebp + 0x6Cu), (u32)(eax)); }
L_00278627:;
    /* 00278627: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278629: je 0x27879a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027879A; } }
    /* 0027862F: mov ecx, dword ptr [ebx + 0x40] */
    { ecx = (u32)(R32((u32)(ebx + 0x40u))); }
    /* 00278632: cmp ecx, 2 */
    { u32 a = ecx, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278635: je 0x27879a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027879A; } }
    /* 0027863B: test dword ptr [ebp + 0x6c], 0x410001 */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = 0x410001u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278642: jne 0x278652 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278652; } }
    /* 00278644: mov edx, dword ptr [ebp + 0x68] */
    { edx = (u32)(R32((u32)(ebp + 0x68u))); }
    /* 00278647: mov eax, 0x18000000 */
    { eax = (u32)(0x18000000u); }
    /* 0027864C: and edx, eax */
    { u32 a = edx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027864E: cmp edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278650: je 0x2786a6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002786A6; } }
L_00278652:;
    /* 00278652: lea eax, [ebp + 0x54] */
    { eax = (u32)((u32)(ebp + 0x54u)); }
    /* 00278655: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278656: lea eax, [ebp + 0x48] */
    { eax = (u32)((u32)(ebp + 0x48u)); }
    /* 00278659: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027865A: lea eax, [ebx + 8] */
    { eax = (u32)((u32)(ebx + 0x8u)); }
    /* 0027865D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027865E: add esi, 8 */
    { u32 a = esi, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278661: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278662: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278663: call dword ptr [0x28315c] */
    { u32 t = R32((u32)(0x28315Cu)); esp -= 4; W32(esp, 0x278669u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 00278669: lea eax, [ebx + 0x5c] */
    { eax = (u32)((u32)(ebx + 0x5Cu)); }
    /* 0027866C: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027866E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027866F: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278671: lea esi, [ebp + 0x48] */
    { esi = (u32)((u32)(ebp + 0x48u)); }
    /* 00278674: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278676: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { while (ecx) { u32 a = R32(esi), b = R32(edi); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); ecx--; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = (a - b) & 0xFFFFFFFFu; if (a != b) break; } }
    /* 00278678: je 0x278686 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278686; } }
    /* 0027867A: or byte ptr [ebp + 0x6f], 8 */
    { u32 ea = (u32)(ebp + 0x6Fu); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027867E: lea esi, [ebp + 0x48] */
    { esi = (u32)((u32)(ebp + 0x48u)); }
    /* 00278681: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278683: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 00278684: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 00278685: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
L_00278686:;
    /* 00278686: fld dword ptr [ebx + 0x68] */
    { fpush((f64)RF32((u32)(ebx + 0x68u))); }
    /* 00278689: fld dword ptr [ebp + 0x54] */
    { fpush((f64)RF32((u32)(ebp + 0x54u))); }
    /* 0027868C: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027868E: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00278690: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278693: jnp 0x27869f */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027869F; } }
    /* 00278695: mov eax, dword ptr [ebp + 0x54] */
    { eax = (u32)(R32((u32)(ebp + 0x54u))); }
    /* 00278698: or byte ptr [ebp + 0x6f], 0x10 */
    { u32 ea = (u32)(ebp + 0x6Fu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027869C: mov dword ptr [ebx + 0x68], eax */
    { W32((u32)(ebx + 0x68u), (u32)(eax)); }
L_0027869F:;
    /* 0027869F: or byte ptr [ebp + 0x6b], 0x18 */
    { u32 ea = (u32)(ebp + 0x6Bu); u32 a = (u32)R8(ea), b = 0x18u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002786A3: mov esi, dword ptr [ebp + 0x78] */
    { esi = (u32)(R32((u32)(ebp + 0x78u))); }
L_002786A6:;
    /* 002786A6: test dword ptr [ebp + 0x6c], 0x18400044 */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = 0x18400044u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002786AD: mov edi, 0x20000000 */
    { edi = (u32)(0x20000000u); }
    /* 002786B2: jne 0x2786b9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002786B9; } }
    /* 002786B4: test dword ptr [ebp + 0x68], edi */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002786B7: jne 0x278710 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278710; } }
L_002786B9:;
    /* 002786B9: fld dword ptr [ebx + 0x68] */
    { fpush((f64)RF32((u32)(ebx + 0x68u))); }
    /* 002786BC: lea eax, [ebp + 0x64] */
    { eax = (u32)((u32)(ebp + 0x64u)); }
    /* 002786BF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786C0: lea eax, [ebp + 0x60] */
    { eax = (u32)((u32)(ebp + 0x60u)); }
    /* 002786C3: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786C4: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002786C5: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002786C8: lea eax, [ebx + 0x5c] */
    { eax = (u32)((u32)(ebx + 0x5Cu)); }
    /* 002786CB: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786CC: lea eax, [esi + 0x44] */
    { eax = (u32)((u32)(esi + 0x44u)); }
    /* 002786CF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786D0: lea eax, [esi + 0x2c] */
    { eax = (u32)((u32)(esi + 0x2Cu)); }
    /* 002786D3: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786D4: lea eax, [esi + 0x20] */
    { eax = (u32)((u32)(esi + 0x20u)); }
    /* 002786D7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002786D8: push dword ptr [ebx + 0x40] */
    { u32 v = R32((u32)(ebx + 0x40u)); esp -= 4; W32(esp, v); }
    /* 002786DB: call 0x275a81 */
    { esp -= 4; W32(esp, 0x2786E0u); SYNC_OUT; f_00275A81(); SYNC_IN; }
    /* 002786E0: fld dword ptr [ebx + 0x74] */
    { fpush((f64)RF32((u32)(ebx + 0x74u))); }
    /* 002786E3: fld dword ptr [ebp + 0x60] */
    { fpush((f64)RF32((u32)(ebp + 0x60u))); }
    /* 002786E6: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 002786E8: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 002786EA: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002786ED: jp 0x2786fe */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002786FE; } }
    /* 002786EF: fld dword ptr [ebx + 0x78] */
    { fpush((f64)RF32((u32)(ebx + 0x78u))); }
    /* 002786F2: fld dword ptr [ebp + 0x64] */
    { fpush((f64)RF32((u32)(ebp + 0x64u))); }
    /* 002786F5: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 002786F7: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 002786F9: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002786FC: jnp 0x27870d */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027870D; } }
L_002786FE:;
    /* 002786FE: mov eax, dword ptr [ebp + 0x60] */
    { eax = (u32)(R32((u32)(ebp + 0x60u))); }
    /* 00278701: or dword ptr [ebp + 0x6c], edi */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278704: mov dword ptr [ebx + 0x74], eax */
    { W32((u32)(ebx + 0x74u), (u32)(eax)); }
    /* 00278707: mov eax, dword ptr [ebp + 0x64] */
    { eax = (u32)(R32((u32)(ebp + 0x64u))); }
    /* 0027870A: mov dword ptr [ebx + 0x78], eax */
    { W32((u32)(ebx + 0x78u), (u32)(eax)); }
L_0027870D:;
    /* 0027870D: or dword ptr [ebp + 0x68], edi */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00278710:;
    /* 00278710: test word ptr [ebp + 0x6e], 0x808 */
    { u32 ea = (u32)(ebp + 0x6Eu); u32 a = (u32)R16(ea), b = 0x808u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278716: mov edi, 0x40000000 */
    { edi = (u32)(0x40000000u); }
    /* 0027871B: jne 0x278722 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278722; } }
    /* 0027871D: test dword ptr [ebp + 0x68], edi */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278720: jne 0x27874f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027874F; } }
L_00278722:;
    /* 00278722: lea eax, [ebp + 0x5c] */
    { eax = (u32)((u32)(ebp + 0x5Cu)); }
    /* 00278725: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278726: lea eax, [ebx + 0x5c] */
    { eax = (u32)((u32)(ebx + 0x5Cu)); }
    /* 00278729: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027872A: lea eax, [ebx + 0x28] */
    { eax = (u32)((u32)(ebx + 0x28u)); }
    /* 0027872D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027872E: call dword ptr [0x283164] */
    { u32 t = R32((u32)(0x283164u)); esp -= 4; W32(esp, 0x278734u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 00278734: fld dword ptr [ebx + 0x70] */
    { fpush((f64)RF32((u32)(ebx + 0x70u))); }
    /* 00278737: fld dword ptr [ebp + 0x5c] */
    { fpush((f64)RF32((u32)(ebp + 0x5Cu))); }
    /* 0027873A: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027873C: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 0027873E: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278741: jnp 0x27874c */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027874C; } }
    /* 00278743: mov eax, dword ptr [ebp + 0x5c] */
    { eax = (u32)(R32((u32)(ebp + 0x5Cu))); }
    /* 00278746: or dword ptr [ebp + 0x6c], edi */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278749: mov dword ptr [ebx + 0x70], eax */
    { W32((u32)(ebx + 0x70u), (u32)(eax)); }
L_0027874C:;
    /* 0027874C: or dword ptr [ebp + 0x68], edi */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027874F:;
    /* 0027874F: test dword ptr [ebp + 0x6c], 0x8420002 */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = 0x8420002u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278756: mov edi, 0x80000000 */
    { edi = (u32)(0x80000000u); }
    /* 0027875B: jne 0x278766 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278766; } }
    /* 0027875D: mov eax, dword ptr [ebp + 0x68] */
    { eax = (u32)(R32((u32)(ebp + 0x68u))); }
    /* 00278760: and eax, edi */
    { u32 a = eax, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278762: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278764: je 0x27879a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027879A; } }
L_00278766:;
    /* 00278766: lea eax, [ebp + 0x58] */
    { eax = (u32)((u32)(ebp + 0x58u)); }
    /* 00278769: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027876A: lea eax, [ebx + 0x5c] */
    { eax = (u32)((u32)(ebx + 0x5Cu)); }
    /* 0027876D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027876E: lea eax, [ebx + 0x14] */
    { eax = (u32)((u32)(ebx + 0x14u)); }
    /* 00278771: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278772: lea eax, [esi + 0x14] */
    { eax = (u32)((u32)(esi + 0x14u)); }
    /* 00278775: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278776: push dword ptr [ebx + 0x40] */
    { u32 v = R32((u32)(ebx + 0x40u)); esp -= 4; W32(esp, v); }
    /* 00278779: call dword ptr [0x283168] */
    { u32 t = R32((u32)(0x283168u)); esp -= 4; W32(esp, 0x27877Fu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027877F: fld dword ptr [ebx + 0x6c] */
    { fpush((f64)RF32((u32)(ebx + 0x6Cu))); }
    /* 00278782: fld dword ptr [ebp + 0x58] */
    { fpush((f64)RF32((u32)(ebp + 0x58u))); }
    /* 00278785: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 00278787: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00278789: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027878C: jnp 0x278797 */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278797; } }
    /* 0027878E: mov eax, dword ptr [ebp + 0x58] */
    { eax = (u32)(R32((u32)(ebp + 0x58u))); }
    /* 00278791: or dword ptr [ebp + 0x6c], edi */
    { u32 ea = (u32)(ebp + 0x6Cu); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278794: mov dword ptr [ebx + 0x6c], eax */
    { W32((u32)(ebx + 0x6Cu), (u32)(eax)); }
L_00278797:;
    /* 00278797: or dword ptr [ebp + 0x68], edi */
    { u32 ea = (u32)(ebp + 0x68u); u32 a = R32(ea), b = edi; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027879A:;
    /* 0027879A: mov ecx, dword ptr [ebp + 0x6c] */
    { ecx = (u32)(R32((u32)(ebp + 0x6Cu))); }
    /* 0027879D: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027879F: and eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002787A3: je 0x2787a7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002787A7; } }
    /* 002787A5: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
L_002787A7:;
    /* 002787A7: mov eax, dword ptr [ebp + 0x68] */
    { eax = (u32)(R32((u32)(ebp + 0x68u))); }
    /* 002787AA: and eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787AD: je 0x2787b2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002787B2; } }
    /* 002787AF: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
L_002787B2:;
    /* 002787B2: mov eax, 0xffff0000 */
    { eax = (u32)(0xFFFF0000u); }
    /* 002787B7: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787B9: je 0x2787bd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002787BD; } }
    /* 002787BB: mov dword ptr [ebx], ecx */
    { W32((u32)(ebx), (u32)(ecx)); }
L_002787BD:;
    /* 002787BD: mov ecx, dword ptr [ebp + 0x68] */
    { ecx = (u32)(R32((u32)(ebp + 0x68u))); }
    /* 002787C0: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787C2: je 0x2787c7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002787C7; } }
    /* 002787C4: mov dword ptr [ebx + 4], ecx */
    { W32((u32)(ebx + 0x4u), (u32)(ecx)); }
L_002787C7:;
    /* 002787C7: lea ecx, [ebp + 0x78] */
    { ecx = (u32)((u32)(ebp + 0x78u)); }
    /* 002787CA: call 0x2759ce */
    { esp -= 4; W32(esp, 0x2787CFu); SYNC_OUT; f_002759CE(); SYNC_IN; }
    /* 002787CF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002787D0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002787D1: add ebp, 0x70 */
    { u32 a = ebp, b = 0x70u; u32 r = (a + b) & 0xFFFFFFFFu; ebp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787D4: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002787D5: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002787D8(void) {
    REGS_IN;
L_002787D8:;
    /* 002787D8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002787D9: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2787DEu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002787DE: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787E5: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002787E8: je 0x278800 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278800; } }
    /* 002787EA: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002787EC: je 0x2787f9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002787F9; } }
    /* 002787EE: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002787F3: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2787F9u); SYNC_OUT; k_294(); SYNC_IN; }
L_002787F9:;
    /* 002787F9: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 002787FE: jmp 0x278822 */
    { goto L_00278822; }
L_00278800:;
    /* 00278800: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278801: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278805: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278809: call 0x2783f5 */
    { esp -= 4; W32(esp, 0x27880Eu); SYNC_OUT; f_002783F5(); SYNC_IN; }
    /* 0027880E: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278810: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278812: je 0x27881f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027881F; } }
    /* 00278814: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278819: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27881Fu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027881F:;
    /* 0027881F: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00278821: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00278822:;
    /* 00278822: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278823: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278878(void) {
    REGS_IN;
L_00278878:;
    /* 00278878: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027887C: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00278880: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278882: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278885: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278887: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278889: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027888B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027888C: call 0x2787d8 */
    { esp -= 4; W32(esp, 0x278891u); SYNC_OUT; f_002787D8(); SYNC_IN; }
    /* 00278891: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278894(void) {
    REGS_IN;
L_00278894:;
    /* 00278894: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278898: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027889C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027889E: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002788A2: add eax, -0x1c */
    { u32 a = eax, b = 0xFFFFFFE4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002788A5: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002788A7: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002788A9: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002788AB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002788AC: call 0x2784c5 */
    { esp -= 4; W32(esp, 0x2788B1u); SYNC_OUT; f_002784C5(); SYNC_IN; }
    /* 002788B1: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002788B4(void) {
    REGS_IN;
    goto L_002788B4;
L_00278826:;
    /* 00278826: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278827: call 0x275b7e */
    { esp -= 4; W32(esp, 0x27882Cu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 0027882C: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278833: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278836: je 0x27884e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027884E; } }
    /* 00278838: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027883A: je 0x278847 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278847; } }
    /* 0027883C: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278841: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278847u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278847:;
    /* 00278847: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 0027884C: jmp 0x278874 */
    { goto L_00278874; }
L_0027884E:;
    /* 0027884E: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278852: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278853: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278857: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027885A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027885B: call 0x2783f5 */
    { esp -= 4; W32(esp, 0x278860u); SYNC_OUT; f_002783F5(); SYNC_IN; }
    /* 00278860: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278862: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00278864: je 0x278871 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278871; } }
    /* 00278866: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027886B: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278871u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278871:;
    /* 00278871: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00278873: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00278874:;
    /* 00278874: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278875: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002788B4:;
    /* 002788B4: jmp 0x278826 */
    { YIELD_CHECK; goto L_00278826; }
}

void f_002788B9(void) {
    REGS_IN;
L_002788B9:;
    /* 002788B9: jmp 0x278598 */
    { SYNC_OUT; f_00278598(); return; }
}

void f_002788BE(void) {
    REGS_IN;
L_002788BE:;
    /* 002788BE: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002788BF: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002788C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002788C1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002788C2: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002788C4: push 0xf */
    { u32 v = 0xFu; esp -= 4; W32(esp, v); }
    /* 002788C6: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002788C7: push 0x3f */
    { u32 v = 0x3Fu; esp -= 4; W32(esp, v); }
    /* 002788C9: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002788CA: mov dword ptr [ebx + 4], 1 */
    { W32((u32)(ebx + 0x4u), (u32)(0x1u)); }
    /* 002788D1: mov dword ptr [ebx], 0x2cc6b0 */
    { W32((u32)(ebx), (u32)(0x2CC6B0u)); }
    /* 002788D7: lea edi, [ebx + 0x38] */
    { edi = (u32)((u32)(ebx + 0x38u)); }
    /* 002788DA: mov esi, 0x28159c */
    { esi = (u32)(0x28159Cu); }
    /* 002788DF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002788E1: lea eax, [ebx + 0x80] */
    { eax = (u32)((u32)(ebx + 0x80u)); }
    /* 002788E7: mov edx, 0xfff */
    { edx = (u32)(0xFFFu); }
    /* 002788EC: push 0xc */
    { u32 v = 0xCu; esp -= 4; W32(esp, v); }
    /* 002788EE: mov dword ptr [ebx + 0x30], ebp */
    { W32((u32)(ebx + 0x30u), (u32)(ebp)); }
    /* 002788F1: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 002788F3: lea edi, [ebx + 0x84] */
    { edi = (u32)((u32)(ebx + 0x84u)); }
    /* 002788F9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002788FA: mov esi, 0x281568 */
    { esi = (u32)(0x281568u); }
    /* 002788FF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 00278901: mov dword ptr [ebx + 0x30], ebp */
    { W32((u32)(ebx + 0x30u), (u32)(ebp)); }
    /* 00278904: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 00278906: mov eax, dword ptr [0x282aa0] */
    { eax = (u32)(R32((u32)(0x282AA0u))); }
    /* 0027890B: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027890D: and ecx, 0xffff */
    { u32 a = ecx, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278913: cmp ecx, 2 */
    { u32 a = ecx, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278916: ja 0x27891f */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027891F; } }
    /* 00278918: test eax, 0xfffc0000 */
    { u32 a = eax, b = 0xFFFC0000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027891D: je 0x278924 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278924; } }
L_0027891F:;
    /* 0027891F: call 0x1fda11 */
    { esp -= 4; W32(esp, 0x278924u); SYNC_OUT; f_001FDA11(); SYNC_IN; }
L_00278924:;
    /* 00278924: mov dword ptr [0x282a9c], eax */
    { W32((u32)(0x282A9Cu), (u32)(eax)); }
    /* 00278929: push 7 */
    { u32 v = 0x7u; esp -= 4; W32(esp, v); }
    /* 0027892B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027892C: lea edi, [ebx + 0x10] */
    { edi = (u32)((u32)(ebx + 0x10u)); }
    /* 0027892F: mov eax, 0x1010101 */
    { eax = (u32)(0x1010101u); }
    /* 00278934: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 00278936: stosw word ptr es:[edi], ax */
    { W16(edi, (u16)((u16)eax)); edi += (cpu.df ? -2 : 2); }
    /* 00278938: stosb byte ptr es:[edi], al */
    { W8(edi, (u8)((u8)eax)); edi += (cpu.df ? -1 : 1); }
    /* 00278939: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027893B: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 0027893D: mov byte ptr [ebx + 0x2f], 0 */
    { W8((u32)(ebx + 0x2Fu), (u8)(0x0u)); }
    /* 00278941: call 0x275cae */
    { esp -= 4; W32(esp, 0x278946u); SYNC_OUT; f_00275CAE(); SYNC_IN; }
    /* 00278946: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278947: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278948: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00278949: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 0027894B: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027894C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027894D(void) {
    REGS_IN;
L_0027894D:;
    /* 0027894D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027894E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00278950: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278951: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278956u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278956: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027895D: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 00278960: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 00278963: je 0x27897b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027897B; } }
    /* 00278965: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278967: je 0x278974 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278974; } }
    /* 00278969: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027896E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278974u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278974:;
    /* 00278974: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278979: jmp 0x2789e3 */
    { goto L_002789E3; }
L_0027897B:;
    /* 0027897B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027897C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027897D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027897E: lea ecx, [ebp + 8] */
    { ecx = (u32)((u32)(ebp + 0x8u)); }
    /* 00278981: call 0x2759a9 */
    { esp -= 4; W32(esp, 0x278986u); SYNC_OUT; f_002759A9(); SYNC_IN; }
    /* 00278986: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00278989: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027898C: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027898E: add eax, 0x30 */
    { u32 a = eax, b = 0x30u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278991: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278992: call 0x278598 */
    { esp -= 4; W32(esp, 0x278997u); SYNC_OUT; f_00278598(); SYNC_IN; }
    /* 00278997: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027899A: call 0x27abda */
    { esp -= 4; W32(esp, 0x27899Fu); SYNC_OUT; f_0027ABDA(); SYNC_IN; }
    /* 0027899F: lea ebx, [esi + 0x10] */
    { ebx = (u32)((u32)(esi + 0x10u)); }
    /* 002789A2: mov edi, dword ptr [ebx] */
    { edi = (u32)(R32((u32)(ebx))); }
    /* 002789A4: jmp 0x2789b1 */
    { goto L_002789B1; }
L_002789A6:;
    /* 002789A6: lea eax, [edi - 0x14] */
    { eax = (u32)((u32)(edi + 0xFFFFFFECu)); }
    /* 002789A9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002789AA: call 0x276052 */
    { esp -= 4; W32(esp, 0x2789AFu); SYNC_OUT; f_00276052(); SYNC_IN; }
    /* 002789AF: mov edi, dword ptr [edi] */
    { edi = (u32)(R32((u32)(edi))); }
L_002789B1:;
    /* 002789B1: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002789B3: jne 0x2789a6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002789A6; } }
    /* 002789B5: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002789B8: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002789BA: mov dword ptr [eax + 0x30], edi */
    { W32((u32)(eax + 0x30u), (u32)(edi)); }
    /* 002789BD: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002789C0: lea ecx, [ebp + 8] */
    { ecx = (u32)((u32)(ebp + 0x8u)); }
    /* 002789C3: mov dword ptr [eax + 0x80], edi */
    { W32((u32)(eax + 0x80u), (u32)(edi)); }
    /* 002789C9: call 0x2759ce */
    { esp -= 4; W32(esp, 0x2789CEu); SYNC_OUT; f_002759CE(); SYNC_IN; }
    /* 002789CE: cmp dword ptr [ebp - 4], edi */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002789D1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002789D2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002789D3: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002789D4: je 0x2789e1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002789E1; } }
    /* 002789D6: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002789DB: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2789E1u); SYNC_OUT; k_294(); SYNC_IN; }
L_002789E1:;
    /* 002789E1: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002789E3:;
    /* 002789E3: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002789E4: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002789E7(void) {
    REGS_IN;
L_002789E7:;
    /* 002789E7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002789E8: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002789EA: call 0x278322 */
    { esp -= 4; W32(esp, 0x2789EFu); SYNC_OUT; f_00278322(); SYNC_IN; }
    /* 002789EF: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002789F4: je 0x2789fc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002789FC; } }
    /* 002789F6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002789F7: call 0x27976b */
    { esp -= 4; W32(esp, 0x2789FCu); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_002789FC:;
    /* 002789FC: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002789FE: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002789FF: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278A02(void) {
    REGS_IN;
L_00278A02:;
    /* 00278A02: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278A06: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278A07: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278A08: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 00278A0A: xor ebp, ebp */
    { ebp = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278A0C: test eax, 0x182000 */
    { u32 a = eax, b = 0x182000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A11: mov dword ptr [ebx + 8], eax */
    { W32((u32)(ebx + 0x8u), (u32)(eax)); }
    /* 00278A14: je 0x278a1b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278A1B; } }
L_00278A16:;
    /* 00278A16: mov dword ptr [ebx + 0x20], ebp */
    { W32((u32)(ebx + 0x20u), (u32)(ebp)); }
    /* 00278A19: jmp 0x278a29 */
    { goto L_00278A29; }
L_00278A1B:;
    /* 00278A1B: test eax, 0x200010 */
    { u32 a = eax, b = 0x200010u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A20: jne 0x278a16 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00278A16; } }
    /* 00278A22: mov dword ptr [ebx + 0x20], 0x258 */
    { W32((u32)(ebx + 0x20u), (u32)(0x258u)); }
L_00278A29:;
    /* 00278A29: test al, 0x10 */
    { u32 a = (u32)(u8)eax, b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A2B: je 0x278a9c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278A9C; } }
    /* 00278A2D: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 00278A2F: push 0xa4 */
    { u32 v = 0xA4u; esp -= 4; W32(esp, v); }
    /* 00278A34: push 0x61645344 */
    { u32 v = 0x61645344u; esp -= 4; W32(esp, v); }
    /* 00278A39: call 0x279703 */
    { esp -= 4; W32(esp, 0x278A3Eu); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 00278A3E: mov ebp, eax */
    { ebp = (u32)(eax); }
    /* 00278A40: neg ebp */
    { u32 b = ebp; u32 r = (0u - b) & 0xFFFFFFFFu; ebp = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278A42: sbb ebp, ebp */
    { u32 a = ebp, b = ebp, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ebp = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278A44: and ebp, 0x7ff8fff2 */
    { u32 a = ebp, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; ebp = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A4A: add ebp, 0x8007000e */
    { u32 a = ebp, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; ebp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A50: mov dword ptr [ebx + 0xb4], eax */
    { W32((u32)(ebx + 0xB4u), (u32)(eax)); }
    /* 00278A56: js 0x278afd */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278AFD; } }
    /* 00278A5C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278A5D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278A5E: push 0x12 */
    { u32 v = 0x12u; esp -= 4; W32(esp, v); }
    /* 00278A60: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278A61: lea edi, [eax + 8] */
    { edi = (u32)((u32)(eax + 0x8u)); }
    /* 00278A64: mov esi, 0x281604 */
    { esi = (u32)(0x281604u); }
    /* 00278A69: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 00278A6B: mov edi, dword ptr [ebx + 0xb4] */
    { edi = (u32)(R32((u32)(ebx + 0xB4u))); }
    /* 00278A71: push 9 */
    { u32 v = 0x9u; esp -= 4; W32(esp, v); }
    /* 00278A73: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278A74: add edi, 0x80 */
    { u32 a = edi, b = 0x80u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278A7A: mov esi, 0x2815d8 */
    { esi = (u32)(0x2815D8u); }
    /* 00278A7F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 00278A81: mov eax, dword ptr [ebx + 0xb4] */
    { eax = (u32)(R32((u32)(ebx + 0xB4u))); }
    /* 00278A87: mov dword ptr [eax], 0x7ff0000 */
    { W32((u32)(eax), (u32)(0x7FF0000u)); }
    /* 00278A8D: mov eax, dword ptr [ebx + 0xb4] */
    { eax = (u32)(R32((u32)(ebx + 0xB4u))); }
    /* 00278A93: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278A94: mov dword ptr [eax + 0x7c], 0x7f0000 */
    { W32((u32)(eax + 0x7Cu), (u32)(0x7F0000u)); }
    /* 00278A9B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00278A9C:;
    /* 00278A9C: test dword ptr [ebx + 8], 0x400010 */
    { u32 ea = (u32)(ebx + 0x8u); u32 a = R32(ea), b = 0x400010u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278AA3: je 0x278acd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278ACD; } }
    /* 00278AA5: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 00278AA7: push 0x38 */
    { u32 v = 0x38u; esp -= 4; W32(esp, v); }
    /* 00278AA9: push 0x61645344 */
    { u32 v = 0x61645344u; esp -= 4; W32(esp, v); }
    /* 00278AAE: call 0x279703 */
    { esp -= 4; W32(esp, 0x278AB3u); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 00278AB3: mov dword ptr [ebx + 0xb8], eax */
    { W32((u32)(ebx + 0xB8u), (u32)(eax)); }
    /* 00278AB9: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278ABB: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278ABD: and eax, 0x7ff8fff2 */
    { u32 a = eax, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278AC2: add eax, 0x8007000e */
    { u32 a = eax, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278AC7: or byte ptr [ebx + 0xb], 1 */
    { u32 ea = (u32)(ebx + 0xBu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278ACB: mov ebp, eax */
    { ebp = (u32)(eax); }
L_00278ACD:;
    /* 00278ACD: test ebp, ebp */
    { u32 a = ebp, b = ebp; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278ACF: jl 0x278afd */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278AFD; } }
    /* 00278AD1: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278AD3: cmp dword ptr [esp + 0x14], eax */
    { u32 ea = (u32)(esp + 0x14u); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278AD7: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 00278AD9: sete al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 00278ADC: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278ADD: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278AE1: call 0x27836f */
    { esp -= 4; W32(esp, 0x278AE6u); SYNC_OUT; f_0027836F(); SYNC_IN; }
    /* 00278AE6: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278AE8: jne 0x278af5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278AF5; } }
    /* 00278AEA: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278AEE: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 00278AF0: call 0x277688 */
    { esp -= 4; W32(esp, 0x278AF5u); SYNC_OUT; f_00277688(); SYNC_IN; }
L_00278AF5:;
    /* 00278AF5: mov eax, dword ptr [ebx + 0x20] */
    { eax = (u32)(R32((u32)(ebx + 0x20u))); }
    /* 00278AF8: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278AFA: mov dword ptr [ebx + 0x1c], eax */
    { W32((u32)(ebx + 0x1Cu), (u32)(eax)); }
L_00278AFD:;
    /* 00278AFD: mov eax, ebp */
    { eax = (u32)(ebp); }
    /* 00278AFF: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00278B00: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00278B01: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00278B04(void) {
    REGS_IN;
L_00278B04:;
    /* 00278B04: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278B05: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278B07: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278B09: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278B0B: mov dword ptr [esi], 0x2cc73c */
    { W32((u32)(esi), (u32)(0x2CC73Cu)); }
    /* 00278B11: call 0x278439 */
    { esp -= 4; W32(esp, 0x278B16u); SYNC_OUT; f_00278439(); SYNC_IN; }
    /* 00278B16: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278B18: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278B1A: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 00278B1C: call 0x2761c4 */
    { esp -= 4; W32(esp, 0x278B21u); SYNC_OUT; f_002761C4(); SYNC_IN; }
    /* 00278B21: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 00278B23: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278B24: jmp 0x278322 */
    { SYNC_OUT; f_00278322(); return; }
}

void f_00278B29(void) {
    REGS_IN;
L_00278B29:;
    /* 00278B29: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278B2A: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278B2E: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
    /* 00278B31: test eax, 0x182000 */
    { u32 a = eax, b = 0x182000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B36: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278B37: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 00278B39: mov ecx, 0x281508 */
    { ecx = (u32)(0x281508u); }
    /* 00278B3E: jne 0x278b43 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278B43; } }
    /* 00278B40: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
L_00278B43:;
    /* 00278B43: push dword ptr [esi + 0x10] */
    { u32 v = R32((u32)(esi + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00278B46: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278B47: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00278B48: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 00278B4A: call 0x278a02 */
    { esp -= 4; W32(esp, 0x278B4Fu); SYNC_OUT; f_00278A02(); SYNC_IN; }
    /* 00278B4F: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B51: jl 0x278b89 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278B89; } }
    /* 00278B53: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 00278B56: test ecx, 0x180000 */
    { u32 a = ecx, b = 0x180000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B5C: je 0x278b69 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278B69; } }
    /* 00278B5E: mov ecx, dword ptr [esi + 0x14] */
    { ecx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 00278B61: mov dword ptr [edi + 0xd4], ecx */
    { W32((u32)(edi + 0xD4u), (u32)(ecx)); }
    /* 00278B67: jmp 0x278b78 */
    { goto L_00278B78; }
L_00278B69:;
    /* 00278B69: test ch, 0x20 */
    { u32 a = (u32)(u8)(ecx >> 8), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B6C: je 0x278b78 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278B78; } }
    /* 00278B6E: mov dword ptr [edi + 0xd4], 0x1f */
    { W32((u32)(edi + 0xD4u), (u32)(0x1Fu)); }
L_00278B78:;
    /* 00278B78: mov esi, dword ptr [esi + 8] */
    { esi = (u32)(R32((u32)(esi + 0x8u))); }
    /* 00278B7B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B7D: je 0x278b89 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278B89; } }
    /* 00278B7F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278B80: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 00278B82: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 00278B84: call 0x278439 */
    { esp -= 4; W32(esp, 0x278B89u); SYNC_OUT; f_00278439(); SYNC_IN; }
L_00278B89:;
    /* 00278B89: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278B8A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278B8B: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278B8E(void) {
    REGS_IN;
L_00278B8E:;
    /* 00278B8E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278B8F: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278B94u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278B94: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278B9B: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 00278B9E: mov dword ptr [esp], eax */
    { W32((u32)(esp), (u32)(eax)); }
    /* 00278BA1: je 0x278bbc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278BBC; } }
    /* 00278BA3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278BA5: je 0x278bb2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278BB2; } }
    /* 00278BA7: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278BAC: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278BB2u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278BB2:;
    /* 00278BB2: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278BB7: jmp 0x278c71 */
    { goto L_00278C71; }
L_00278BBC:;
    /* 00278BBC: push 0xe0 */
    { u32 v = 0xE0u; esp -= 4; W32(esp, v); }
    /* 00278BC1: call 0x27595f */
    { esp -= 4; W32(esp, 0x278BC6u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278BC6: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278BC8: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278BC9: je 0x278bdc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278BDC; } }
    /* 00278BCB: mov dword ptr [eax + 4], 1 */
    { W32((u32)(eax + 0x4u), (u32)(0x1u)); }
    /* 00278BD2: mov dword ptr [eax], 0x2cc73c */
    { W32((u32)(eax), (u32)(0x2CC73Cu)); }
    /* 00278BD8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278BDA: jmp 0x278bde */
    { goto L_00278BDE; }
L_00278BDC:;
    /* 00278BDC: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278BDE:;
    /* 00278BDE: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278BDF: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278BE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278BE1: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278BE3: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278BE5: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278BE7: mov ebp, 0x7ff8fff2 */
    { ebp = (u32)(0x7FF8FFF2u); }
    /* 00278BEC: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278BED: mov edi, dword ptr [esp + 0x18] */
    { edi = (u32)(R32((u32)(esp + 0x18u))); }
    /* 00278BF1: and esi, ebp */
    { u32 a = esi, b = ebp; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278BF3: mov ebx, 0x8007000e */
    { ebx = (u32)(0x8007000Eu); }
    /* 00278BF8: add esi, ebx */
    { u32 a = esi, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278BFA: mov dword ptr [edi + 0x1c], ecx */
    { W32((u32)(edi + 0x1Cu), (u32)(ecx)); }
    /* 00278BFD: js 0x278c59 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C59; } }
    /* 00278BFF: push dword ptr [esp + 0x1c] */
    { u32 v = R32((u32)(esp + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 00278C03: call 0x278b29 */
    { esp -= 4; W32(esp, 0x278C08u); SYNC_OUT; f_00278B29(); SYNC_IN; }
    /* 00278C08: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278C0A: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C0C: jl 0x278c59 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C59; } }
    /* 00278C0E: push 0x158 */
    { u32 v = 0x158u; esp -= 4; W32(esp, v); }
    /* 00278C13: call 0x27595f */
    { esp -= 4; W32(esp, 0x278C18u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278C18: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C1A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278C1B: je 0x278c2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C2F; } }
    /* 00278C1D: push dword ptr [edi + 0x1c] */
    { u32 v = R32((u32)(edi + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 00278C20: mov ecx, dword ptr [edi + 8] */
    { ecx = (u32)(R32((u32)(edi + 0x8u))); }
    /* 00278C23: push dword ptr [ecx + 0xc] */
    { u32 v = R32((u32)(ecx + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278C26: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278C28: call 0x27e876 */
    { esp -= 4; W32(esp, 0x278C2Du); SYNC_OUT; f_0027E876(); SYNC_IN; }
    /* 00278C2D: jmp 0x278c31 */
    { goto L_00278C31; }
L_00278C2F:;
    /* 00278C2F: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278C31:;
    /* 00278C31: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278C33: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278C35: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278C37: and esi, ebp */
    { u32 a = esi, b = ebp; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C39: add esi, ebx */
    { u32 a = esi, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C3B: mov dword ptr [edi + 0x20], eax */
    { W32((u32)(edi + 0x20u), (u32)(eax)); }
    /* 00278C3E: js 0x278c59 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C59; } }
    /* 00278C40: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278C42: call 0x27ed15 */
    { esp -= 4; W32(esp, 0x278C47u); SYNC_OUT; f_0027ED15(); SYNC_IN; }
    /* 00278C47: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278C49: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C4B: jl 0x278c59 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C59; } }
    /* 00278C4D: push dword ptr [edi + 0x1c] */
    { u32 v = R32((u32)(edi + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 00278C50: push dword ptr [edi + 0x20] */
    { u32 v = R32((u32)(edi + 0x20u)); esp -= 4; W32(esp, v); }
    /* 00278C53: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278C54: call 0x27786b */
    { esp -= 4; W32(esp, 0x278C59u); SYNC_OUT; f_0027786B(); SYNC_IN; }
L_00278C59:;
    /* 00278C59: cmp dword ptr [esp + 0x10], 0 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C5E: je 0x278c6b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C6B; } }
    /* 00278C60: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278C65: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278C6Bu); SYNC_OUT; k_294(); SYNC_IN; }
L_00278C6B:;
    /* 00278C6B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278C6C: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278C6E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278C6F: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00278C70: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_00278C71:;
    /* 00278C71: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278C72: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278C75(void) {
    REGS_IN;
L_00278C75:;
    /* 00278C75: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278C76: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278C78: mov dword ptr [esi], 0x2cc74c */
    { W32((u32)(esi), (u32)(0x2CC74Cu)); }
    /* 00278C7E: call 0x278322 */
    { esp -= 4; W32(esp, 0x278C83u); SYNC_OUT; f_00278322(); SYNC_IN; }
    /* 00278C83: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278C88: je 0x278c90 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278C90; } }
    /* 00278C8A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278C8B: call 0x27976b */
    { esp -= 4; W32(esp, 0x278C90u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_00278C90:;
    /* 00278C90: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278C92: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278C93: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278C96(void) {
    REGS_IN;
L_00278C96:;
    /* 00278C96: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278C97: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278C9B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278C9C: push dword ptr [esi + 0x14] */
    { u32 v = R32((u32)(esi + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278C9F: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 00278CA1: push dword ptr [esi + 8] */
    { u32 v = R32((u32)(esi + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00278CA4: push dword ptr [esi] */
    { u32 v = R32((u32)(esi)); esp -= 4; W32(esp, v); }
    /* 00278CA6: call 0x278a02 */
    { esp -= 4; W32(esp, 0x278CABu); SYNC_OUT; f_00278A02(); SYNC_IN; }
    /* 00278CAB: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278CAD: jl 0x278cca */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278CCA; } }
    /* 00278CAF: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 00278CB2: mov dword ptr [edi + 0xbc], ecx */
    { W32((u32)(edi + 0xBCu), (u32)(ecx)); }
    /* 00278CB8: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 00278CBB: mov dword ptr [edi + 0xc0], ecx */
    { W32((u32)(edi + 0xC0u), (u32)(ecx)); }
    /* 00278CC1: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 00278CC4: mov dword ptr [edi + 0xc4], ecx */
    { W32((u32)(edi + 0xC4u), (u32)(ecx)); }
L_00278CCA:;
    /* 00278CCA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278CCB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278CCC: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278CCF(void) {
    REGS_IN;
L_00278CCF:;
    /* 00278CCF: push 0xc8 */
    { u32 v = 0xC8u; esp -= 4; W32(esp, v); }
    /* 00278CD4: call 0x27595f */
    { esp -= 4; W32(esp, 0x278CD9u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278CD9: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278CDB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278CDC: je 0x278cef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278CEF; } }
    /* 00278CDE: mov dword ptr [eax + 4], 1 */
    { W32((u32)(eax + 0x4u), (u32)(0x1u)); }
    /* 00278CE5: mov dword ptr [eax], 0x2cc74c */
    { W32((u32)(eax), (u32)(0x2CC74Cu)); }
    /* 00278CEB: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278CED: jmp 0x278cf1 */
    { goto L_00278CF1; }
L_00278CEF:;
    /* 00278CEF: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278CF1:;
    /* 00278CF1: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278CF2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278CF3: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00278CF5: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278CF7: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278CF9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278CFA: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 00278CFE: and esi, 0x7ff8fff2 */
    { u32 a = esi, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D04: mov ebx, 0x8007000e */
    { ebx = (u32)(0x8007000Eu); }
    /* 00278D09: add esi, ebx */
    { u32 a = esi, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D0B: mov dword ptr [edi + 0x20], ecx */
    { W32((u32)(edi + 0x20u), (u32)(ecx)); }
    /* 00278D0E: js 0x278d71 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278D71; } }
    /* 00278D10: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278D14: call 0x278c96 */
    { esp -= 4; W32(esp, 0x278D19u); SYNC_OUT; f_00278C96(); SYNC_IN; }
    /* 00278D19: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278D1B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D1D: jl 0x278d71 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278D71; } }
    /* 00278D1F: push 0x198 */
    { u32 v = 0x198u; esp -= 4; W32(esp, v); }
    /* 00278D24: call 0x27595f */
    { esp -= 4; W32(esp, 0x278D29u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278D29: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D2B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278D2C: je 0x278d40 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278D40; } }
    /* 00278D2E: push dword ptr [edi + 0x20] */
    { u32 v = R32((u32)(edi + 0x20u)); esp -= 4; W32(esp, v); }
    /* 00278D31: mov ecx, dword ptr [edi + 0xc] */
    { ecx = (u32)(R32((u32)(edi + 0xCu))); }
    /* 00278D34: push dword ptr [ecx + 0xc] */
    { u32 v = R32((u32)(ecx + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278D37: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278D39: call 0x27b679 */
    { esp -= 4; W32(esp, 0x278D3Eu); SYNC_OUT; f_0027B679(); SYNC_IN; }
    /* 00278D3E: jmp 0x278d42 */
    { goto L_00278D42; }
L_00278D40:;
    /* 00278D40: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278D42:;
    /* 00278D42: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278D44: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278D46: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278D48: and esi, 0x7ff8fff2 */
    { u32 a = esi, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D4E: add esi, ebx */
    { u32 a = esi, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D50: mov dword ptr [edi + 0x24], eax */
    { W32((u32)(edi + 0x24u), (u32)(eax)); }
    /* 00278D53: js 0x278d71 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278D71; } }
    /* 00278D55: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278D57: call 0x27b1cc */
    { esp -= 4; W32(esp, 0x278D5Cu); SYNC_OUT; f_0027B1CC(); SYNC_IN; }
    /* 00278D5C: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278D5E: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D60: jl 0x278d71 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278D71; } }
    /* 00278D62: push dword ptr [edi + 0x20] */
    { u32 v = R32((u32)(edi + 0x20u)); esp -= 4; W32(esp, v); }
    /* 00278D65: add edi, 4 */
    { u32 a = edi, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D68: push dword ptr [edi + 0x20] */
    { u32 v = R32((u32)(edi + 0x20u)); esp -= 4; W32(esp, v); }
    /* 00278D6B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278D6C: call 0x27786b */
    { esp -= 4; W32(esp, 0x278D71u); SYNC_OUT; f_0027786B(); SYNC_IN; }
L_00278D71:;
    /* 00278D71: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278D72: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278D74: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278D75: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00278D76: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00278D79(void) {
    REGS_IN;
L_00278D79:;
    /* 00278D79: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00278D7D: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278D7F: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D82: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278D84: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278D86: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278D88: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278D89: call 0x27894d */
    { esp -= 4; W32(esp, 0x278D8Eu); SYNC_OUT; f_0027894D(); SYNC_IN; }
    /* 00278D8E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00278D91(void) {
    REGS_IN;
L_00278D91:;
    /* 00278D91: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278D92: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278D93: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278D98u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278D98: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278D9A: cmp dword ptr [0x282aa4], edi */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DA0: movzx ebx, al */
    { ebx = (u32)((u32)(u8)eax); }
    /* 00278DA3: je 0x278dbb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278DBB; } }
    /* 00278DA5: cmp ebx, edi */
    { u32 a = ebx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DA7: je 0x278db4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278DB4; } }
    /* 00278DA9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278DAE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278DB4u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278DB4:;
    /* 00278DB4: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278DB9: jmp 0x278e28 */
    { goto L_00278E28; }
L_00278DBB:;
    /* 00278DBB: push 0x24 */
    { u32 v = 0x24u; esp -= 4; W32(esp, v); }
    /* 00278DBD: call 0x27595f */
    { esp -= 4; W32(esp, 0x278DC2u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278DC2: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DC4: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278DC5: je 0x278dd4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278DD4; } }
    /* 00278DC7: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278DCB: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278DCD: call 0x277bf5 */
    { esp -= 4; W32(esp, 0x278DD2u); SYNC_OUT; f_00277BF5(); SYNC_IN; }
    /* 00278DD2: mov edi, eax */
    { edi = (u32)(eax); }
L_00278DD4:;
    /* 00278DD4: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278DD5: mov esi, edi */
    { esi = (u32)(edi); }
    /* 00278DD7: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278DD9: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278DDB: and esi, 0x7ff8fff2 */
    { u32 a = esi, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DE1: add esi, 0x8007000e */
    { u32 a = esi, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DE7: js 0x278e0c */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E0C; } }
    /* 00278DE9: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278DED: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278DEE: call 0x278b8e */
    { esp -= 4; W32(esp, 0x278DF3u); SYNC_OUT; f_00278B8E(); SYNC_IN; }
    /* 00278DF3: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278DF5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278DF7: jl 0x278e0c */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E0C; } }
    /* 00278DF9: mov ecx, dword ptr [esp + 0x18] */
    { ecx = (u32)(R32((u32)(esp + 0x18u))); }
    /* 00278DFD: mov eax, edi */
    { eax = (u32)(edi); }
    /* 00278DFF: add edi, 0x1c */
    { u32 a = edi, b = 0x1Cu; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E02: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278E04: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278E06: and eax, edi */
    { u32 a = eax, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E08: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00278E0A: jmp 0x278e16 */
    { goto L_00278E16; }
L_00278E0C:;
    /* 00278E0C: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E0E: je 0x278e16 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E16; } }
    /* 00278E10: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00278E12: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278E13: call dword ptr [eax + 8] */
    { u32 t = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, 0x278E16u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_00278E16:;
    /* 00278E16: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E18: je 0x278e25 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E25; } }
    /* 00278E1A: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278E1F: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278E25u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278E25:;
    /* 00278E25: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278E27: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00278E28:;
    /* 00278E28: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278E29: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00278E2A: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00278E2D(void) {
    REGS_IN;
L_00278E2D:;
    /* 00278E2D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00278E2E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278E2F: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278E34u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278E34: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00278E36: cmp dword ptr [0x282aa4], edi */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E3C: movzx ebx, al */
    { ebx = (u32)((u32)(u8)eax); }
    /* 00278E3F: je 0x278e57 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E57; } }
    /* 00278E41: cmp ebx, edi */
    { u32 a = ebx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E43: je 0x278e50 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E50; } }
    /* 00278E45: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278E4A: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278E50u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278E50:;
    /* 00278E50: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278E55: jmp 0x278eb9 */
    { goto L_00278EB9; }
L_00278E57:;
    /* 00278E57: push 0x28 */
    { u32 v = 0x28u; esp -= 4; W32(esp, v); }
    /* 00278E59: call 0x27595f */
    { esp -= 4; W32(esp, 0x278E5Eu); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00278E5E: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E60: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00278E61: je 0x278e70 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E70; } }
    /* 00278E63: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00278E67: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00278E69: call 0x278573 */
    { esp -= 4; W32(esp, 0x278E6Eu); SYNC_OUT; f_00278573(); SYNC_IN; }
    /* 00278E6E: mov edi, eax */
    { edi = (u32)(eax); }
L_00278E70:;
    /* 00278E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278E71: mov esi, edi */
    { esi = (u32)(edi); }
    /* 00278E73: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00278E75: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00278E77: and esi, 0x7ff8fff2 */
    { u32 a = esi, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E7D: add esi, 0x8007000e */
    { u32 a = esi, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E83: js 0x278e9d */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E9D; } }
    /* 00278E85: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 00278E89: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278E8A: call 0x278ccf */
    { esp -= 4; W32(esp, 0x278E8Fu); SYNC_OUT; f_00278CCF(); SYNC_IN; }
    /* 00278E8F: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00278E91: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E93: jl 0x278e9d */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278E9D; } }
    /* 00278E95: mov eax, dword ptr [esp + 0x18] */
    { eax = (u32)(R32((u32)(esp + 0x18u))); }
    /* 00278E99: mov dword ptr [eax], edi */
    { W32((u32)(eax), (u32)(edi)); }
    /* 00278E9B: jmp 0x278ea7 */
    { goto L_00278EA7; }
L_00278E9D:;
    /* 00278E9D: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278E9F: je 0x278ea7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278EA7; } }
    /* 00278EA1: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00278EA3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00278EA4: call dword ptr [eax + 4] */
    { u32 t = R32((u32)(eax + 0x4u)); esp -= 4; W32(esp, 0x278EA7u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_00278EA7:;
    /* 00278EA7: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278EA9: je 0x278eb6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278EB6; } }
    /* 00278EAB: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278EB0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278EB6u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278EB6:;
    /* 00278EB6: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00278EB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_00278EB9:;
    /* 00278EB9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00278EBA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00278EBB: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00278EBE(void) {
    REGS_IN;
L_00278EBE:;
    /* 00278EBE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278EBF: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278EC4u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278EC4: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278ECB: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278ECE: je 0x278ee6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278EE6; } }
    /* 00278ED0: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278ED2: je 0x278edf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278EDF; } }
    /* 00278ED4: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278ED9: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278EDFu); SYNC_OUT; k_294(); SYNC_IN; }
L_00278EDF:;
    /* 00278EDF: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278EE4: jmp 0x278f19 */
    { goto L_00278F19; }
L_00278EE6:;
    /* 00278EE6: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278EEA: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278EED: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 00278EF1: mov dword ptr [eax + 0x68], edx */
    { W32((u32)(eax + 0x68u), (u32)(edx)); }
    /* 00278EF4: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278EF7: or dword ptr [eax + 0x30], 8 */
    { u32 ea = (u32)(eax + 0x30u); u32 a = R32(ea), b = 0x8u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278EFB: test byte ptr [esp + 0x10], 1 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F00: jne 0x278f08 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F08; } }
    /* 00278F02: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278F03: call 0x27894d */
    { esp -= 4; W32(esp, 0x278F08u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00278F08:;
    /* 00278F08: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F0A: je 0x278f17 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F17; } }
    /* 00278F0C: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278F11: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278F17u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278F17:;
    /* 00278F17: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278F19:;
    /* 00278F19: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278F1A: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00278F1D(void) {
    REGS_IN;
L_00278F1D:;
    /* 00278F1D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278F1E: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278F23u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278F23: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F2A: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278F2D: je 0x278f45 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F45; } }
    /* 00278F2F: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F31: je 0x278f3e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F3E; } }
    /* 00278F33: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278F38: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278F3Eu); SYNC_OUT; k_294(); SYNC_IN; }
L_00278F3E:;
    /* 00278F3E: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278F43: jmp 0x278f78 */
    { goto L_00278F78; }
L_00278F45:;
    /* 00278F45: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278F49: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278F4C: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 00278F50: mov dword ptr [eax + 0x70], edx */
    { W32((u32)(eax + 0x70u), (u32)(edx)); }
    /* 00278F53: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278F56: or dword ptr [eax + 0x30], 0x20 */
    { u32 ea = (u32)(eax + 0x30u); u32 a = R32(ea), b = 0x20u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F5A: test byte ptr [esp + 0x10], 1 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F5F: jne 0x278f67 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F67; } }
    /* 00278F61: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278F62: call 0x27894d */
    { esp -= 4; W32(esp, 0x278F67u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00278F67:;
    /* 00278F67: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F69: je 0x278f76 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F76; } }
    /* 00278F6B: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278F70: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278F76u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278F76:;
    /* 00278F76: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278F78:;
    /* 00278F78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278F79: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00278F7C(void) {
    REGS_IN;
L_00278F7C:;
    /* 00278F7C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278F7D: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278F82u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278F82: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F89: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278F8C: je 0x278fa4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278FA4; } }
    /* 00278F8E: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278F90: je 0x278f9d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278F9D; } }
    /* 00278F92: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278F97: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278F9Du); SYNC_OUT; k_294(); SYNC_IN; }
L_00278F9D:;
    /* 00278F9D: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00278FA2: jmp 0x278fd7 */
    { goto L_00278FD7; }
L_00278FA4:;
    /* 00278FA4: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00278FA8: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278FAB: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 00278FAF: mov dword ptr [eax + 0x6c], edx */
    { W32((u32)(eax + 0x6Cu), (u32)(edx)); }
    /* 00278FB2: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00278FB5: or dword ptr [eax + 0x30], 0x10 */
    { u32 ea = (u32)(eax + 0x30u); u32 a = R32(ea), b = 0x10u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278FB9: test byte ptr [esp + 0x10], 1 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278FBE: jne 0x278fc6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278FC6; } }
    /* 00278FC0: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00278FC1: call 0x27894d */
    { esp -= 4; W32(esp, 0x278FC6u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00278FC6:;
    /* 00278FC6: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278FC8: je 0x278fd5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278FD5; } }
    /* 00278FCA: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278FCF: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278FD5u); SYNC_OUT; k_294(); SYNC_IN; }
L_00278FD5:;
    /* 00278FD5: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00278FD7:;
    /* 00278FD7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00278FD8: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00278FDB(void) {
    REGS_IN;
L_00278FDB:;
    /* 00278FDB: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00278FDC: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00278FDE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00278FDF: call 0x275b7e */
    { esp -= 4; W32(esp, 0x278FE4u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00278FE4: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278FEB: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00278FEE: je 0x279006 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279006; } }
    /* 00278FF0: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00278FF2: je 0x278fff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00278FFF; } }
    /* 00278FF4: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00278FF9: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x278FFFu); SYNC_OUT; k_294(); SYNC_IN; }
L_00278FFF:;
    /* 00278FFF: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00279004: jmp 0x279063 */
    { goto L_00279063; }
L_00279006:;
    /* 00279006: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279009: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027900C: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027900F: mov dword ptr [ecx + 0x50], edx */
    { W32((u32)(ecx + 0x50u), (u32)(edx)); }
    /* 00279012: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279015: mov edx, dword ptr [ebp + 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279018: mov dword ptr [ecx + 0x54], edx */
    { W32((u32)(ecx + 0x54u), (u32)(edx)); }
    /* 0027901B: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027901E: mov edx, dword ptr [ebp + 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279021: mov dword ptr [ecx + 0x58], edx */
    { W32((u32)(ecx + 0x58u), (u32)(edx)); }
    /* 00279024: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279027: mov edx, dword ptr [ebp + 0x18] */
    { edx = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 0027902A: mov dword ptr [ecx + 0x5c], edx */
    { W32((u32)(ecx + 0x5Cu), (u32)(edx)); }
    /* 0027902D: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279030: mov edx, dword ptr [ebp + 0x1c] */
    { edx = (u32)(R32((u32)(ebp + 0x1Cu))); }
    /* 00279033: mov dword ptr [ecx + 0x60], edx */
    { W32((u32)(ecx + 0x60u), (u32)(edx)); }
    /* 00279036: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279039: mov edx, dword ptr [ebp + 0x20] */
    { edx = (u32)(R32((u32)(ebp + 0x20u))); }
    /* 0027903C: mov dword ptr [ecx + 0x64], edx */
    { W32((u32)(ecx + 0x64u), (u32)(edx)); }
    /* 0027903F: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279042: or dword ptr [ecx + 0x30], 4 */
    { u32 ea = (u32)(ecx + 0x30u); u32 a = R32(ea), b = 0x4u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279046: test byte ptr [ebp + 0x24], 1 */
    { u32 ea = (u32)(ebp + 0x24u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027904A: jne 0x279052 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279052; } }
    /* 0027904C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027904D: call 0x27894d */
    { esp -= 4; W32(esp, 0x279052u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00279052:;
    /* 00279052: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279054: je 0x279061 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279061; } }
    /* 00279056: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027905B: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x279061u); SYNC_OUT; k_294(); SYNC_IN; }
L_00279061:;
    /* 00279061: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279063:;
    /* 00279063: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279064: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279065: ret 0x20 */
    { esp += 36; SYNC_OUT; return; }
}

void f_00279068(void) {
    REGS_IN;
L_00279068:;
    /* 00279068: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279069: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027906B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027906C: call 0x275b7e */
    { esp -= 4; W32(esp, 0x279071u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00279071: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279078: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 0027907B: je 0x279093 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279093; } }
    /* 0027907D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027907F: je 0x27908c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027908C; } }
    /* 00279081: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00279086: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27908Cu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027908C:;
    /* 0027908C: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00279091: jmp 0x2790d6 */
    { goto L_002790D6; }
L_00279093:;
    /* 00279093: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279096: lea eax, [ecx + 8] */
    { eax = (u32)((u32)(ecx + 0x8u)); }
    /* 00279099: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 0027909B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027909C: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027909F: mov dword ptr [edx + 0x38], edi */
    { W32((u32)(edx + 0x38u), (u32)(edi)); }
    /* 002790A2: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002790A4: mov edi, dword ptr [ebp + 0x10] */
    { edi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002790A7: mov dword ptr [edx + 0x3c], edi */
    { W32((u32)(edx + 0x3Cu), (u32)(edi)); }
    /* 002790AA: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002790AC: mov edi, dword ptr [ebp + 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 002790AF: mov dword ptr [edx + 0x40], edi */
    { W32((u32)(edx + 0x40u), (u32)(edi)); }
    /* 002790B2: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002790B4: or dword ptr [eax + 0x30], 1 */
    { u32 ea = (u32)(eax + 0x30u); u32 a = R32(ea), b = 0x1u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002790B8: test byte ptr [ebp + 0x18], 1 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002790BC: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002790BD: jne 0x2790c5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002790C5; } }
    /* 002790BF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002790C0: call 0x27894d */
    { esp -= 4; W32(esp, 0x2790C5u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_002790C5:;
    /* 002790C5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002790C7: je 0x2790d4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002790D4; } }
    /* 002790C9: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002790CE: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2790D4u); SYNC_OUT; k_294(); SYNC_IN; }
L_002790D4:;
    /* 002790D4: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002790D6:;
    /* 002790D6: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002790D7: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002790D8: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_002790DB(void) {
    REGS_IN;
L_002790DB:;
    /* 002790DB: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002790DC: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002790DE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002790DF: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2790E4u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002790E4: cmp dword ptr [0x282aa4], 0 */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002790EB: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002790EE: je 0x279106 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279106; } }
    /* 002790F0: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002790F2: je 0x2790ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002790FF; } }
    /* 002790F4: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002790F9: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2790FFu); SYNC_OUT; k_294(); SYNC_IN; }
L_002790FF:;
    /* 002790FF: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00279104: jmp 0x279149 */
    { goto L_00279149; }
L_00279106:;
    /* 00279106: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279109: lea eax, [ecx + 8] */
    { eax = (u32)((u32)(ecx + 0x8u)); }
    /* 0027910C: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 0027910E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027910F: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279112: mov dword ptr [edx + 0x44], edi */
    { W32((u32)(edx + 0x44u), (u32)(edi)); }
    /* 00279115: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 00279117: mov edi, dword ptr [ebp + 0x10] */
    { edi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 0027911A: mov dword ptr [edx + 0x48], edi */
    { W32((u32)(edx + 0x48u), (u32)(edi)); }
    /* 0027911D: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 0027911F: mov edi, dword ptr [ebp + 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279122: mov dword ptr [edx + 0x4c], edi */
    { W32((u32)(edx + 0x4Cu), (u32)(edi)); }
    /* 00279125: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 00279127: or dword ptr [eax + 0x30], 2 */
    { u32 ea = (u32)(eax + 0x30u); u32 a = R32(ea), b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027912B: test byte ptr [ebp + 0x18], 1 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027912F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00279130: jne 0x279138 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279138; } }
    /* 00279132: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279133: call 0x27894d */
    { esp -= 4; W32(esp, 0x279138u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00279138:;
    /* 00279138: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027913A: je 0x279147 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279147; } }
    /* 0027913C: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00279141: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x279147u); SYNC_OUT; k_294(); SYNC_IN; }
L_00279147:;
    /* 00279147: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279149:;
    /* 00279149: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027914A: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027914B: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_0027914E(void) {
    REGS_IN;
L_0027914E:;
    /* 0027914E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027914F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279150: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00279152: call 0x275b7e */
    { esp -= 4; W32(esp, 0x279157u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 00279157: cmp dword ptr [0x282aa4], edi */
    { u32 ea = (u32)(0x282AA4u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027915D: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 00279160: je 0x27917b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027917B; } }
    /* 00279162: cmp esi, edi */
    { u32 a = esi, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279164: je 0x279171 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279171; } }
    /* 00279166: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027916B: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x279171u); SYNC_OUT; k_294(); SYNC_IN; }
L_00279171:;
    /* 00279171: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
    /* 00279176: jmp 0x279251 */
    { goto L_00279251; }
L_0027917B:;
    /* 0027917B: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 0027917F: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279182: cmp dword ptr [ecx + 8], -1 */
    { u32 ea = (u32)(ecx + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFFu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279186: jne 0x279192 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279192; } }
    /* 00279188: mov edi, 0x88780032 */
    { edi = (u32)(0x88780032u); }
    /* 0027918D: jmp 0x279240 */
    { goto L_00279240; }
L_00279192:;
    /* 00279192: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279195: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 00279199: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027919A: mov ebx, dword ptr [ecx] */
    { ebx = (u32)(R32((u32)(ecx))); }
    /* 0027919C: mov dword ptr [edx + 0x84], ebx */
    { W32((u32)(edx + 0x84u), (u32)(ebx)); }
    /* 002791A2: mov ebx, dword ptr [ecx + 4] */
    { ebx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 002791A5: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791A8: mov dword ptr [edx + 0x88], ebx */
    { W32((u32)(edx + 0x88u), (u32)(ebx)); }
    /* 002791AE: mov ebx, dword ptr [ecx + 8] */
    { ebx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002791B1: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791B4: mov dword ptr [edx + 0x8c], ebx */
    { W32((u32)(edx + 0x8Cu), (u32)(ebx)); }
    /* 002791BA: mov ebx, dword ptr [ecx + 0xc] */
    { ebx = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 002791BD: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791C0: mov dword ptr [edx + 0x90], ebx */
    { W32((u32)(edx + 0x90u), (u32)(ebx)); }
    /* 002791C6: mov ebx, dword ptr [ecx + 0x10] */
    { ebx = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002791C9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791CC: mov dword ptr [edx + 0x94], ebx */
    { W32((u32)(edx + 0x94u), (u32)(ebx)); }
    /* 002791D2: mov ebx, dword ptr [ecx + 0x14] */
    { ebx = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 002791D5: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791D8: mov dword ptr [edx + 0x98], ebx */
    { W32((u32)(edx + 0x98u), (u32)(ebx)); }
    /* 002791DE: mov ebx, dword ptr [ecx + 0x18] */
    { ebx = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002791E1: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791E4: mov dword ptr [edx + 0x9c], ebx */
    { W32((u32)(edx + 0x9Cu), (u32)(ebx)); }
    /* 002791EA: mov ebx, dword ptr [ecx + 0x1c] */
    { ebx = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 002791ED: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791F0: mov dword ptr [edx + 0xa0], ebx */
    { W32((u32)(edx + 0xA0u), (u32)(ebx)); }
    /* 002791F6: mov ebx, dword ptr [ecx + 0x20] */
    { ebx = (u32)(R32((u32)(ecx + 0x20u))); }
    /* 002791F9: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002791FC: mov dword ptr [edx + 0xa4], ebx */
    { W32((u32)(edx + 0xA4u), (u32)(ebx)); }
    /* 00279202: mov ebx, dword ptr [ecx + 0x24] */
    { ebx = (u32)(R32((u32)(ecx + 0x24u))); }
    /* 00279205: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279208: mov dword ptr [edx + 0xa8], ebx */
    { W32((u32)(edx + 0xA8u), (u32)(ebx)); }
    /* 0027920E: mov ebx, dword ptr [ecx + 0x28] */
    { ebx = (u32)(R32((u32)(ecx + 0x28u))); }
    /* 00279211: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279214: mov dword ptr [edx + 0xac], ebx */
    { W32((u32)(edx + 0xACu), (u32)(ebx)); }
    /* 0027921A: mov ecx, dword ptr [ecx + 0x2c] */
    { ecx = (u32)(R32((u32)(ecx + 0x2Cu))); }
    /* 0027921D: mov edx, dword ptr [eax + 8] */
    { edx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279220: mov dword ptr [edx + 0xb0], ecx */
    { W32((u32)(edx + 0xB0u), (u32)(ecx)); }
    /* 00279226: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 00279229: or word ptr [ecx + 0x80], 0xfff */
    { u32 ea = (u32)(ecx + 0x80u); u32 a = (u32)R16(ea), b = 0xFFFu; u32 r = (a | b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279232: test byte ptr [esp + 0x18], 1 */
    { u32 ea = (u32)(esp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279237: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00279238: jne 0x279240 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279240; } }
    /* 0027923A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027923B: call 0x27894d */
    { esp -= 4; W32(esp, 0x279240u); SYNC_OUT; f_0027894D(); SYNC_IN; }
L_00279240:;
    /* 00279240: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279242: je 0x27924f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027924F; } }
    /* 00279244: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 00279249: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x27924Fu); SYNC_OUT; k_294(); SYNC_IN; }
L_0027924F:;
    /* 0027924F: mov eax, edi */
    { eax = (u32)(edi); }
L_00279251:;
    /* 00279251: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00279252: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279253: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00279256(void) {
    REGS_IN;
L_00279256:;
    /* 00279256: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279257: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 00279259: call 0x278b04 */
    { esp -= 4; W32(esp, 0x27925Eu); SYNC_OUT; f_00278B04(); SYNC_IN; }
    /* 0027925E: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279263: je 0x27926b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027926B; } }
    /* 00279265: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279266: call 0x27976b */
    { esp -= 4; W32(esp, 0x27926Bu); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_0027926B:;
    /* 0027926B: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027926D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027926E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00279271(void) {
    REGS_IN;
L_00279271:;
    /* 00279271: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279275: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00279279: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027927D: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027927F: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279283: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279286: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00279288: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027928A: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027928C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027928D: call 0x278d91 */
    { esp -= 4; W32(esp, 0x279292u); SYNC_OUT; f_00278D91(); SYNC_IN; }
    /* 00279292: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00279295(void) {
    REGS_IN;
L_00279295:;
    /* 00279295: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279299: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027929D: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002792A1: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002792A3: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002792A7: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792AA: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002792AC: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002792AE: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792B0: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002792B1: call 0x278e2d */
    { esp -= 4; W32(esp, 0x2792B6u); SYNC_OUT; f_00278E2D(); SYNC_IN; }
    /* 002792B6: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002792B9(void) {
    REGS_IN;
L_002792B9:;
    /* 002792B9: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002792BD: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 002792C1: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002792C5: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002792C6: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002792C8: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002792CB: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792CE: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002792D0: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002792D2: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792D4: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002792D5: call 0x278ebe */
    { esp -= 4; W32(esp, 0x2792DAu); SYNC_OUT; f_00278EBE(); SYNC_IN; }
    /* 002792DA: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002792DD(void) {
    REGS_IN;
L_002792DD:;
    /* 002792DD: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002792E1: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 002792E5: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002792E9: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002792EA: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002792EC: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002792EF: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792F2: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002792F4: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002792F6: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002792F8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002792F9: call 0x278f1d */
    { esp -= 4; W32(esp, 0x2792FEu); SYNC_OUT; f_00278F1D(); SYNC_IN; }
    /* 002792FE: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00279301(void) {
    REGS_IN;
L_00279301:;
    /* 00279301: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279302: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279304: push dword ptr [ebp + 0x24] */
    { u32 v = R32((u32)(ebp + 0x24u)); esp -= 4; W32(esp, v); }
    /* 00279307: fld dword ptr [ebp + 0x20] */
    { fpush((f64)RF32((u32)(ebp + 0x20u))); }
    /* 0027930A: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027930D: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279310: fstp dword ptr [esp + 0x14] */
    { WF32((u32)(esp + 0x14u), (f32)FST(0)); fpop(); }
    /* 00279314: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00279316: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279319: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027931C: fstp dword ptr [esp + 0x10] */
    { WF32((u32)(esp + 0x10u), (f32)FST(0)); fpop(); }
    /* 00279320: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00279322: fld dword ptr [ebp + 0x18] */
    { fpush((f64)RF32((u32)(ebp + 0x18u))); }
    /* 00279325: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00279327: fstp dword ptr [esp + 0xc] */
    { WF32((u32)(esp + 0xCu), (f32)FST(0)); fpop(); }
    /* 0027932B: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027932D: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00279330: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 00279334: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00279337: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 0027933B: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 0027933E: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279341: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279342: call 0x278fdb */
    { esp -= 4; W32(esp, 0x279347u); SYNC_OUT; f_00278FDB(); SYNC_IN; }
    /* 00279347: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279348: ret 0x20 */
    { esp += 36; SYNC_OUT; return; }
}

void f_0027934B(void) {
    REGS_IN;
L_0027934B:;
    /* 0027934B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027934C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027934E: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 00279351: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00279354: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279357: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027935A: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 0027935E: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00279360: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00279363: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279366: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00279368: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 0027936C: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 0027936F: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00279371: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279373: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279376: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279377: call 0x279068 */
    { esp -= 4; W32(esp, 0x27937Cu); SYNC_OUT; f_00279068(); SYNC_IN; }
    /* 0027937C: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027937D: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00279380(void) {
    REGS_IN;
L_00279380:;
    /* 00279380: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00279384: fld dword ptr [esp + 0xc] */
    { fpush((f64)RF32((u32)(esp + 0xCu))); }
    /* 00279388: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027938C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027938D: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027938F: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279392: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279395: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00279397: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00279399: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027939B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027939C: call 0x278f7c */
    { esp -= 4; W32(esp, 0x2793A1u); SYNC_OUT; f_00278F7C(); SYNC_IN; }
    /* 002793A1: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002793A4(void) {
    REGS_IN;
L_002793A4:;
    /* 002793A4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002793A5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002793A7: push dword ptr [ebp + 0x18] */
    { u32 v = R32((u32)(ebp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 002793AA: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 002793AD: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002793B0: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793B3: fstp dword ptr [esp + 8] */
    { WF32((u32)(esp + 0x8u), (f32)FST(0)); fpop(); }
    /* 002793B7: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002793B9: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 002793BC: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793BF: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002793C1: fstp dword ptr [esp + 4] */
    { WF32((u32)(esp + 0x4u), (f32)FST(0)); fpop(); }
    /* 002793C5: fld dword ptr [ebp + 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xCu))); }
    /* 002793C8: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002793CA: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793CC: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002793CF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002793D0: call 0x2790db */
    { esp -= 4; W32(esp, 0x2793D5u); SYNC_OUT; f_002790DB(); SYNC_IN; }
    /* 002793D5: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002793D6: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_002793D9(void) {
    REGS_IN;
L_002793D9:;
    /* 002793D9: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002793DD: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002793E1: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002793E3: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002793E7: add eax, -8 */
    { u32 a = eax, b = 0xFFFFFFF8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793EA: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002793EC: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002793EE: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793F0: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002793F1: call 0x27914e */
    { esp -= 4; W32(esp, 0x2793F6u); SYNC_OUT; f_0027914E(); SYNC_IN; }
    /* 002793F6: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002793F9(void) {
    REGS_IN;
L_002793F9:;
    /* 002793F9: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002793FA: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002793FC: sub esp, 0x60 */
    { u32 a = esp, b = 0x60u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002793FF: push 0xb4 */
    { u32 v = 0xB4u; esp -= 4; W32(esp, v); }
    /* 00279404: call 0x27595f */
    { esp -= 4; W32(esp, 0x279409u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00279409: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027940B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027940C: je 0x279417 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279417; } }
    /* 0027940E: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00279410: call 0x2788be */
    { esp -= 4; W32(esp, 0x279415u); SYNC_OUT; f_002788BE(); SYNC_IN; }
    /* 00279415: jmp 0x279419 */
    { goto L_00279419; }
L_00279417:;
    /* 00279417: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279419:;
    /* 00279419: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027941A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027941B: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027941E: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 00279421: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 00279423: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279424: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 00279426: mov edi, 0x7ff8fff2 */
    { edi = (u32)(0x7FF8FFF2u); }
    /* 0027942B: and eax, edi */
    { u32 a = eax, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027942D: mov ebx, 0x8007000e */
    { ebx = (u32)(0x8007000Eu); }
    /* 00279432: add eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279434: js 0x27952b */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027952B; } }
    /* 0027943A: push 0x540 */
    { u32 v = 0x540u; esp -= 4; W32(esp, v); }
    /* 0027943F: call 0x27595f */
    { esp -= 4; W32(esp, 0x279444u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00279444: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279446: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279447: je 0x279457 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279457; } }
    /* 00279449: push dword ptr [esi + 8] */
    { u32 v = R32((u32)(esi + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027944C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027944E: call 0x27a4cf */
    { esp -= 4; W32(esp, 0x279453u); SYNC_OUT; f_0027A4CF(); SYNC_IN; }
    /* 00279453: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00279455: jmp 0x279459 */
    { goto L_00279459; }
L_00279457:;
    /* 00279457: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279459:;
    /* 00279459: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027945B: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027945D: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027945F: and eax, edi */
    { u32 a = eax, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279461: add eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279463: mov dword ptr [esi + 0xc], ecx */
    { W32((u32)(esi + 0xCu), (u32)(ecx)); }
    /* 00279466: js 0x27952b */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027952B; } }
    /* 0027946C: call 0x27afec */
    { esp -= 4; W32(esp, 0x279471u); SYNC_OUT; f_0027AFEC(); SYNC_IN; }
    /* 00279471: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279473: jl 0x27952b */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027952B; } }
    /* 00279479: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 0027947B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027947C: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027947E: push 0x10 */
    { u32 v = 0x10u; esp -= 4; W32(esp, v); }
    /* 00279480: lea edi, [ebp - 0x20] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 00279483: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 00279485: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279486: lea edi, [ebp - 0x60] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFA0u)); }
    /* 00279489: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 0027948B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027948D: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 00279490: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 00279493: push 0x40 */
    { u32 v = 0x40u; esp -= 4; W32(esp, v); }
    /* 00279495: lea eax, [ebp - 0x60] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFA0u)); }
    /* 00279498: push 0x626f5344 */
    { u32 v = 0x626F5344u; esp -= 4; W32(esp, v); }
    /* 0027949D: mov dword ptr [ebp - 0x20], 0x18 */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(0x18u)); }
    /* 002794A4: mov dword ptr [ebp - 0x14], 0x281534 */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(0x281534u)); }
    /* 002794AB: mov dword ptr [ebp - 8], 8 */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x8u)); }
    /* 002794B2: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 002794B5: call 0x279703 */
    { esp -= 4; W32(esp, 0x2794BAu); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 002794BA: mov dword ptr [esi + 0x28], eax */
    { W32((u32)(esi + 0x28u), (u32)(eax)); }
    /* 002794BD: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002794BF: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002794C1: and eax, 0x7ff8fff2 */
    { u32 a = eax, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002794C6: add eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002794C8: js 0x27952b */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027952B; } }
    /* 002794CA: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002794CC: mov dword ptr [ebp + 8], edi */
    { W32((u32)(ebp + 0x8u), (u32)(edi)); }
    /* 002794CF: lea ebx, [esi + 0x18] */
    { ebx = (u32)((u32)(esi + 0x18u)); }
L_002794D2:;
    /* 002794D2: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002794D5: cmp ecx, 0x20 */
    { u32 a = ecx, b = 0x20u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002794D8: jae 0x27952b */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027952B; } }
    /* 002794DA: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002794DC:;
    /* 002794DC: lea edx, [ecx + eax] */
    { edx = (u32)((u32)(ecx + eax)); }
    /* 002794DF: mov dword ptr [ebp + eax*8 - 0x60], edx */
    { W32((u32)(ebp + eax*8 + 0xFFFFFFA0u), (u32)(edx)); }
    /* 002794E3: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002794E4: cmp eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002794E7: jb 0x2794dc */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002794DC; } }
    /* 002794E9: cmp dword ptr [ebp - 0x28], 0x1f */
    { u32 ea = (u32)(ebp + 0xFFFFFFD8u); u32 a = R32(ea), b = 0x1Fu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002794ED: jne 0x2794f2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002794F2; } }
    /* 002794EF: dec dword ptr [ebp - 8] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002794F2:;
    /* 002794F2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002794F3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002794F4: lea eax, [ebp - 0x20] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 002794F7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002794F8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002794F9: call 0x278d91 */
    { esp -= 4; W32(esp, 0x2794FEu); SYNC_OUT; f_00278D91(); SYNC_IN; }
    /* 002794FE: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279500: jl 0x279520 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279520; } }
    /* 00279502: mov eax, dword ptr [esi + 0x28] */
    { eax = (u32)(R32((u32)(esi + 0x28u))); }
    /* 00279505: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 00279507: push 0x40 */
    { u32 v = 0x40u; esp -= 4; W32(esp, v); }
    /* 00279509: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027950A: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027950B: call 0x278894 */
    { esp -= 4; W32(esp, 0x279510u); SYNC_OUT; f_00278894(); SYNC_IN; }
    /* 00279510: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279512: jl 0x279520 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279520; } }
    /* 00279514: mov eax, dword ptr [ebx] */
    { eax = (u32)(R32((u32)(ebx))); }
    /* 00279516: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 00279518: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279519: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027951A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027951B: call 0x277490 */
    { esp -= 4; W32(esp, 0x279520u); SYNC_OUT; f_00277490(); SYNC_IN; }
L_00279520:;
    /* 00279520: add dword ptr [ebp + 8], 8 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279524: add ebx, 4 */
    { u32 a = ebx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279527: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279529: jge 0x2794d2 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002794D2; } }
L_0027952B:;
    /* 0027952B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027952C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027952D: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027952E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027952F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00279532(void) {
    REGS_IN;
L_00279532:;
    /* 00279532: mov eax, dword ptr [0x283130] */
    { eax = (u32)(R32((u32)(0x283130u))); }
    /* 00279537: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279538: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027953A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027953C: je 0x27954c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027954C; } }
    /* 0027953E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027953F: call 0x276cda */
    { esp -= 4; W32(esp, 0x279544u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 00279544: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00279548: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027954A: jmp 0x279599 */
    { goto L_00279599; }
L_0027954C:;
    /* 0027954C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027954D: push 0x2c */
    { u32 v = 0x2Cu; esp -= 4; W32(esp, v); }
    /* 0027954F: call 0x27595f */
    { esp -= 4; W32(esp, 0x279554u); SYNC_OUT; f_0027595F(); SYNC_IN; }
    /* 00279554: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279556: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279557: je 0x279564 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279564; } }
    /* 00279559: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027955B: call 0x275cd0 */
    { esp -= 4; W32(esp, 0x279560u); SYNC_OUT; f_00275CD0(); SYNC_IN; }
    /* 00279560: mov edi, eax */
    { edi = (u32)(eax); }
    /* 00279562: jmp 0x279566 */
    { goto L_00279566; }
L_00279564:;
    /* 00279564: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279566:;
    /* 00279566: mov esi, edi */
    { esi = (u32)(edi); }
    /* 00279568: neg esi */
    { u32 b = esi; u32 r = (0u - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027956A: sbb esi, esi */
    { u32 a = esi, b = esi, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027956C: and esi, 0x7ff8fff2 */
    { u32 a = esi, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279572: add esi, 0x8007000e */
    { u32 a = esi, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279578: js 0x27958e */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027958E; } }
    /* 0027957A: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027957B: call 0x2793f9 */
    { esp -= 4; W32(esp, 0x279580u); SYNC_OUT; f_002793F9(); SYNC_IN; }
    /* 00279580: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00279582: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279584: jl 0x27958e */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027958E; } }
    /* 00279586: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 0027958A: mov dword ptr [eax], edi */
    { W32((u32)(eax), (u32)(edi)); }
    /* 0027958C: jmp 0x279598 */
    { goto L_00279598; }
L_0027958E:;
    /* 0027958E: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279590: je 0x279598 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279598; } }
    /* 00279592: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00279594: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279595: call dword ptr [eax + 8] */
    { u32 t = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, 0x279598u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_00279598:;
    /* 00279598: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_00279599:;
    /* 00279599: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027959B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027959C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027959F(void) {
    REGS_IN;
L_0027959F:;
    /* 0027959F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002795A0: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002795A2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002795A3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002795A4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002795A5: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2795AAu); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002795AA: movzx esi, al */
    { esi = (u32)((u32)(u8)eax); }
    /* 002795AD: lea eax, [ebp - 4] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 002795B0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002795B1: call 0x279532 */
    { esp -= 4; W32(esp, 0x2795B6u); SYNC_OUT; f_00279532(); SYNC_IN; }
    /* 002795B6: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002795B8: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002795BA: jl 0x2795cf */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002795CF; } }
    /* 002795BC: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002795BF: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002795C1: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002795C4: neg ecx */
    { u32 b = ecx; u32 r = (0u - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002795C6: sbb ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002795C8: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002795CA: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002795CD: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
L_002795CF:;
    /* 002795CF: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002795D1: je 0x2795de */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002795DE; } }
    /* 002795D3: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 002795D8: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2795DEu); SYNC_OUT; k_294(); SYNC_IN; }
L_002795DE:;
    /* 002795DE: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002795E0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002795E1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002795E2: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002795E3: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002795E6(void) {
    REGS_IN;
L_002795E6:;
    /* 002795E6: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002795E7: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002795E9: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002795EA: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002795EE: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002795EF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002795F0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002795F1: call 0x275b7e */
    { esp -= 4; W32(esp, 0x2795F6u); SYNC_OUT; f_00275B7E(); SYNC_IN; }
    /* 002795F6: movzx edi, al */
    { edi = (u32)((u32)(u8)eax); }
    /* 002795F9: lea eax, [ebp - 4] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 002795FC: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002795FD: call 0x279532 */
    { esp -= 4; W32(esp, 0x279602u); SYNC_OUT; f_00279532(); SYNC_IN; }
    /* 00279602: mov esi, dword ptr [ebp - 4] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 00279605: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 00279607: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279609: jl 0x27961b */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027961B; } }
    /* 0027960B: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027960D: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 00279610: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00279613: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279614: call 0x278e2d */
    { esp -= 4; W32(esp, 0x279619u); SYNC_OUT; f_00278E2D(); SYNC_IN; }
    /* 00279619: mov ebx, eax */
    { ebx = (u32)(eax); }
L_0027961B:;
    /* 0027961B: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027961D: je 0x279625 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279625; } }
    /* 0027961F: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 00279621: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279622: call dword ptr [eax + 8] */
    { u32 t = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, 0x279625u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_00279625:;
    /* 00279625: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279627: je 0x279634 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279634; } }
    /* 00279629: push 0x282ab0 */
    { u32 v = 0x282AB0u; esp -= 4; W32(esp, v); }
    /* 0027962E: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x279634u); SYNC_OUT; k_294(); SYNC_IN; }
L_00279634:;
    /* 00279634: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00279635: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279636: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 00279638: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00279639: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027963A: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027963D(void) {
    REGS_IN;
L_0027963D:;
    /* 0027963D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027963E: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 00279642: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279646: call dword ptr [0x2c6554] */
    { esp -= 4; W32(esp, 0x27964Cu); SYNC_OUT; k_15(); SYNC_IN; }
    /* 0027964C: mov esi, eax */
    { esi = (u32)(eax); }
    /* 0027964E: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279650: je 0x27967e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027967E; } }
    /* 00279652: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279653: call dword ptr [0x2c6668] */
    { esp -= 4; W32(esp, 0x279659u); SYNC_OUT; k_23(); SYNC_IN; }
    /* 00279659: mov edx, dword ptr [0x283158] */
    { edx = (u32)(R32((u32)(0x283158u))); }
    /* 0027965F: add dword ptr [edx], eax */
    { u32 ea = (u32)(edx); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279661: cmp dword ptr [esp + 0x10], 0 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279666: je 0x27967e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027967E; } }
    /* 00279668: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027966A: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 0027966C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027966D: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 00279670: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00279672: mov edi, esi */
    { edi = (u32)(esi); }
    /* 00279674: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 00279676: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 00279678: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027967B: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 0027967D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027967E:;
    /* 0027967E: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00279680: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279681: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00279684(void) {
    REGS_IN;
L_00279684:;
    /* 00279684: push dword ptr [esp + 4] */
    { u32 v = R32((u32)(esp + 0x4u)); esp -= 4; W32(esp, v); }
    /* 00279688: call dword ptr [0x2c6668] */
    { esp -= 4; W32(esp, 0x27968Eu); SYNC_OUT; k_23(); SYNC_IN; }
    /* 0027968E: mov ecx, dword ptr [0x283158] */
    { ecx = (u32)(R32((u32)(0x283158u))); }
    /* 00279694: sub dword ptr [ecx], eax */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279696: jmp dword ptr [0x2c6548] */
    { SYNC_OUT; k_17(); return; }
}

void f_0027969C(void) {
    REGS_IN;
L_0027969C:;
    /* 0027969C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027969D: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002796A1: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002796A5: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 002796A7: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002796A9: push dword ptr [esp + 0x18] */
    { u32 v = R32((u32)(esp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 002796AD: call dword ptr [0x2c6440] */
    { esp -= 4; W32(esp, 0x2796B3u); SYNC_OUT; k_166(); SYNC_IN; }
    /* 002796B3: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002796B5: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002796B7: je 0x2796e5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002796E5; } }
    /* 002796B9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002796BA: call dword ptr [0x2c6420] */
    { esp -= 4; W32(esp, 0x2796C0u); SYNC_OUT; k_180(); SYNC_IN; }
    /* 002796C0: mov edx, dword ptr [0x283154] */
    { edx = (u32)(R32((u32)(0x283154u))); }
    /* 002796C6: add dword ptr [edx], eax */
    { u32 ea = (u32)(edx); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002796C8: cmp dword ptr [esp + 0x14], 0 */
    { u32 ea = (u32)(esp + 0x14u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002796CD: je 0x2796e5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002796E5; } }
    /* 002796CF: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002796D1: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002796D3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002796D4: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002796D7: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002796D9: mov edi, esi */
    { edi = (u32)(esi); }
    /* 002796DB: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002796DD: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002796DF: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002796E2: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002796E4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002796E5:;
    /* 002796E5: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002796E7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002796E8: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002796EB(void) {
    REGS_IN;
L_002796EB:;
    /* 002796EB: push dword ptr [esp + 4] */
    { u32 v = R32((u32)(esp + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002796EF: call dword ptr [0x2c6420] */
    { esp -= 4; W32(esp, 0x2796F5u); SYNC_OUT; k_180(); SYNC_IN; }
    /* 002796F5: mov ecx, dword ptr [0x283154] */
    { ecx = (u32)(R32((u32)(0x283154u))); }
    /* 002796FB: sub dword ptr [ecx], eax */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002796FD: jmp dword ptr [0x2c6428] */
    { SYNC_OUT; k_171(); return; }
}

void f_00279703(void) {
    REGS_IN;
L_00279703:;
    /* 00279703: mov ecx, dword ptr [0x2830a4] */
    { ecx = (u32)(R32((u32)(0x2830A4u))); }
    /* 00279709: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027970B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027970C: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 00279710: je 0x27973f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027973F; } }
    /* 00279712: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279713: call 0x27c2fb */
    { esp -= 4; W32(esp, 0x279718u); SYNC_OUT; f_0027C2FB(); SYNC_IN; }
    /* 00279718: mov edx, eax */
    { edx = (u32)(eax); }
    /* 0027971A: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027971C: je 0x279745 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279745; } }
    /* 0027971E: cmp dword ptr [esp + 0x10], 0 */
    { u32 ea = (u32)(esp + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279723: je 0x279741 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279741; } }
    /* 00279725: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00279726: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279727: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 00279729: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 0027972B: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027972E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00279730: mov edi, edx */
    { edi = (u32)(edx); }
    /* 00279732: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 00279734: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 00279736: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279739: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 0027973B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027973C: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027973D: jmp 0x279741 */
    { goto L_00279741; }
L_0027973F:;
    /* 0027973F: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279741:;
    /* 00279741: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279743: jne 0x279765 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279765; } }
L_00279745:;
    /* 00279745: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279749: add esi, 4 */
    { u32 a = esi, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027974C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027974D: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 00279751: call 0x27963d */
    { esp -= 4; W32(esp, 0x279756u); SYNC_OUT; f_0027963D(); SYNC_IN; }
    /* 00279756: mov edx, eax */
    { edx = (u32)(eax); }
    /* 00279758: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027975A: je 0x279765 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279765; } }
    /* 0027975C: mov dword ptr [edx], 0x6c6f6f70 */
    { W32((u32)(edx), (u32)(0x6C6F6F70u)); }
    /* 00279762: add edx, 4 */
    { u32 a = edx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00279765:;
    /* 00279765: mov eax, edx */
    { eax = (u32)(edx); }
    /* 00279767: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279768: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027976B(void) {
    REGS_IN;
L_0027976B:;
    /* 0027976B: mov edx, dword ptr [esp + 4] */
    { edx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027976F: lea eax, [edx - 4] */
    { eax = (u32)((u32)(edx + 0xFFFFFFFCu)); }
    /* 00279772: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 00279774: cmp ecx, 0x6c6f6f70 */
    { u32 a = ecx, b = 0x6C6F6F70u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027977A: jne 0x279784 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279784; } }
    /* 0027977C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027977D: call 0x279684 */
    { esp -= 4; W32(esp, 0x279782u); SYNC_OUT; f_00279684(); SYNC_IN; }
    /* 00279782: jmp 0x27979c */
    { goto L_0027979C; }
L_00279784:;
    /* 00279784: cmp ecx, 0x706f6c73 */
    { u32 a = ecx, b = 0x706F6C73u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027978A: jne 0x27979c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027979C; } }
    /* 0027978C: mov ecx, dword ptr [0x2830a4] */
    { ecx = (u32)(R32((u32)(0x2830A4u))); }
    /* 00279792: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279794: je 0x27979c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027979C; } }
    /* 00279796: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 00279797: call 0x27c518 */
    { esp -= 4; W32(esp, 0x27979Cu); SYNC_OUT; f_0027C518(); SYNC_IN; }
L_0027979C:;
    /* 0027979C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027982C(void) {
    REGS_IN;
L_0027982C:;
    /* 0027982C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00279830: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 00279834: mov word ptr [eax], 1 */
    { W16((u32)(eax), (u16)(0x1u)); }
    /* 00279839: mov dl, byte ptr [ecx + 2] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x2u))); }
    /* 0027983C: mov byte ptr [eax + 2], dl */
    { W8((u32)(eax + 0x2u), (u8)((u32)(u8)edx)); }
    /* 0027983F: mov dl, byte ptr [ecx + 0xe] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0xEu))); }
    /* 00279842: mov byte ptr [eax + 3], dl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)edx)); }
    /* 00279845: mov edx, dword ptr [ecx + 4] */
    { edx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 00279848: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 0027984B: movzx ecx, byte ptr [ecx + 0xc] */
    { ecx = (u32)((u32)R8((u32)(ecx + 0xCu))); }
    /* 0027984F: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 00279852: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00279855(void) {
    REGS_IN;
L_00279855:;
    /* 00279855: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00279859: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027985D: mov word ptr [eax], 0x69 */
    { W16((u32)(eax), (u16)(0x69u)); }
    /* 00279862: mov dl, byte ptr [ecx + 2] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x2u))); }
    /* 00279865: mov byte ptr [eax + 2], dl */
    { W8((u32)(eax + 0x2u), (u8)((u32)(u8)edx)); }
    /* 00279868: mov byte ptr [eax + 3], 4 */
    { W8((u32)(eax + 0x3u), (u8)(0x4u)); }
    /* 0027986C: mov edx, dword ptr [ecx + 4] */
    { edx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027986F: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 00279872: movzx ecx, byte ptr [ecx + 0xc] */
    { ecx = (u32)((u32)R8((u32)(ecx + 0xCu))); }
    /* 00279876: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 00279879: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027987C(void) {
    REGS_IN;
L_0027987C:;
    /* 0027987C: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027987D: mov ebx, dword ptr [esp + 0xc] */
    { ebx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 00279881: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279882: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279883: lea eax, [ebx + 0x18] */
    { eax = (u32)((u32)(ebx + 0x18u)); }
    /* 00279886: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 00279888: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279889: mov edi, 0x281558 */
    { edi = (u32)(0x281558u); }
    /* 0027988E: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00279890: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00279892: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { while (ecx) { u32 a = R32(esi), b = R32(edi); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); ecx--; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = (a - b) & 0xFFFFFFFFu; if (a != b) break; } }
    /* 00279894: jne 0x2798a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002798A2; } }
    /* 00279896: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00279897: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 0027989B: call 0x27982c */
    { esp -= 4; W32(esp, 0x2798A0u); SYNC_OUT; f_0027982C(); SYNC_IN; }
    /* 002798A0: jmp 0x2798bc */
    { goto L_002798BC; }
L_002798A2:;
    /* 002798A2: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002798A4: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002798A6: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002798A7: mov edi, 0x281548 */
    { edi = (u32)(0x281548u); }
    /* 002798AC: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002798AE: repe cmpsd dword ptr [esi], dword ptr es:[edi] */
    { while (ecx) { u32 a = R32(esi), b = R32(edi); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); ecx--; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = (a - b) & 0xFFFFFFFFu; if (a != b) break; } }
    /* 002798B0: jne 0x2798bc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002798BC; } }
    /* 002798B2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002798B3: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002798B7: call 0x279855 */
    { esp -= 4; W32(esp, 0x2798BCu); SYNC_OUT; f_00279855(); SYNC_IN; }
L_002798BC:;
    /* 002798BC: mov eax, dword ptr [ebx + 0x14] */
    { eax = (u32)(R32((u32)(ebx + 0x14u))); }
    /* 002798BF: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002798C0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002798C1: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002798C2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002798C5(void) {
    REGS_IN;
L_002798C5:;
    /* 002798C5: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002798C9: movzx eax, word ptr [ecx] */
    { eax = (u32)((u32)R16((u32)(ecx))); }
    /* 002798CC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002798CD: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002798CF: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002798D0: je 0x2798f8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002798F8; } }
    /* 002798D2: sub eax, 0x68 */
    { u32 a = eax, b = 0x68u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002798D5: je 0x2798ec */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002798EC; } }
    /* 002798D7: sub eax, 0xff95 */
    { u32 a = eax, b = 0xFF95u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002798DC: jne 0x279902 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279902; } }
    /* 002798DE: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002798DF: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002798E3: call 0x27987c */
    { esp -= 4; W32(esp, 0x2798E8u); SYNC_OUT; f_0027987C(); SYNC_IN; }
    /* 002798E8: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002798EA: jmp 0x279902 */
    { goto L_00279902; }
L_002798EC:;
    /* 002798EC: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002798ED: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002798F1: call 0x279855 */
    { esp -= 4; W32(esp, 0x2798F6u); SYNC_OUT; f_00279855(); SYNC_IN; }
    /* 002798F6: jmp 0x279902 */
    { goto L_00279902; }
L_002798F8:;
    /* 002798F8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002798F9: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002798FD: call 0x27982c */
    { esp -= 4; W32(esp, 0x279902u); SYNC_OUT; f_0027982C(); SYNC_IN; }
L_00279902:;
    /* 00279902: mov eax, esi */
    { eax = (u32)(esi); }
    /* 00279904: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279905: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_00279908(void) {
    REGS_IN;
L_00279908:;
    /* 00279908: mov dword ptr [0x283158], 0x282a78 */
    { W32((u32)(0x283158u), (u32)(0x282A78u)); }
    /* 00279912: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00279913(void) {
    REGS_IN;
L_00279913:;
    /* 00279913: mov dword ptr [0x283154], 0x282a7c */
    { W32((u32)(0x283154u), (u32)(0x282A7Cu)); }
    /* 0027991D: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027991E(void) {
    REGS_IN;
L_0027991E:;
    /* 0027991E: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 00279922: fld dword ptr [eax + 8] */
    { fpush((f64)RF32((u32)(eax + 0x8u))); }
    /* 00279925: fld dword ptr [eax + 4] */
    { fpush((f64)RF32((u32)(eax + 0x4u))); }
    /* 00279928: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 0027992A: fld st(0) */
    { f64 t = FST(0); fpush(t); }
    /* 0027992C: fmul st(1) */
    { FST(0) = FST(0) * FST(1); }
    /* 0027992E: fld st(2) */
    { f64 t = FST(2); fpush(t); }
    /* 00279930: fmul st(3) */
    { FST(0) = FST(0) * FST(3); }
    /* 00279932: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279934: fld st(3) */
    { f64 t = FST(3); fpush(t); }
    /* 00279936: fmul st(4) */
    { FST(0) = FST(0) * FST(4); }
    /* 00279938: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 0027993A: fsqrt  */
    { FST(0) = sqrt(FST(0)); }
    /* 0027993C: fstp st(3) */
    { FST(3) = FST(0); fpop(); }
    /* 0027993E: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279940: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279942: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_00279945(void) {
    REGS_IN;
L_00279945:;
    /* 00279945: fld dword ptr [esp + 4] */
    { fpush((f64)RF32((u32)(esp + 0x4u))); }
    /* 00279949: fcomp dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); fpop(); }
    /* 0027994F: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279951: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279954: jne 0x279977 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279977; } }
    /* 00279956: fld dword ptr [esp + 4] */
    { fpush((f64)RF32((u32)(esp + 0x4u))); }
    /* 0027995A: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027995B: fadd dword ptr [0x3134a4] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A4u)); }
    /* 00279961: fldlg2  */
    { fpush(0.30102999566398120); }
    /* 00279963: fxch st(1) */
    { f64 t = FST(0); FST(0) = FST(1); FST(1) = t; }
    /* 00279965: fyl2x  */
    { FST(1) = FST(1) * log2(FST(0)); fpop(); }
    /* 00279967: fmul dword ptr [0x2cc75c] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC75Cu)); }
    /* 0027996D: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279970: call 0x275a2b */
    { esp -= 4; W32(esp, 0x279975u); SYNC_OUT; f_00275A2B(); SYNC_IN; }
    /* 00279975: jmp 0x279979 */
    { goto L_00279979; }
L_00279977:;
    /* 00279977: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279979:;
    /* 00279979: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027997C(void) {
    REGS_IN;
L_0027997C:;
    /* 0027997C: fld dword ptr [esp + 4] */
    { fpush((f64)RF32((u32)(esp + 0x4u))); }
    /* 00279980: fcomp dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); fpop(); }
    /* 00279986: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279988: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027998B: jp 0x279994 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279994; } }
    /* 0027998D: mov eax, 0xffffd8f0 */
    { eax = (u32)(0xFFFFD8F0u); }
    /* 00279992: jmp 0x2799c2 */
    { goto L_002799C2; }
L_00279994:;
    /* 00279994: fld dword ptr [esp + 4] */
    { fpush((f64)RF32((u32)(esp + 0x4u))); }
    /* 00279998: fcomp dword ptr [0x3134a4] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134A4u))); fpop(); }
    /* 0027999E: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 002799A0: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002799A3: jne 0x2799a9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002799A9; } }
    /* 002799A5: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002799A7: jmp 0x2799c2 */
    { goto L_002799C2; }
L_002799A9:;
    /* 002799A9: fld dword ptr [esp + 4] */
    { fpush((f64)RF32((u32)(esp + 0x4u))); }
    /* 002799AD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002799AE: fldlg2  */
    { fpush(0.30102999566398120); }
    /* 002799B0: fxch st(1) */
    { f64 t = FST(0); FST(0) = FST(1); FST(1) = t; }
    /* 002799B2: fyl2x  */
    { FST(1) = FST(1) * log2(FST(0)); fpop(); }
    /* 002799B4: fmul dword ptr [0x3134c0] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x3134C0u)); }
    /* 002799BA: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 002799BD: call 0x275a2b */
    { esp -= 4; W32(esp, 0x2799C2u); SYNC_OUT; f_00275A2B(); SYNC_IN; }
L_002799C2:;
    /* 002799C2: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002799C5(void) {
    REGS_IN;
L_002799C5:;
    /* 002799C5: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002799C9: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002799CD: fld dword ptr [ecx + 4] */
    { fpush((f64)RF32((u32)(ecx + 0x4u))); }
    /* 002799D0: fmul dword ptr [eax + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x8u)); }
    /* 002799D3: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002799D7: fld dword ptr [ecx + 8] */
    { fpush((f64)RF32((u32)(ecx + 0x8u))); }
    /* 002799DA: fmul dword ptr [eax + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x4u)); }
    /* 002799DD: fsubp st(1) */
    { FST(1) = FST(1) - FST(0); fpop(); }
    /* 002799DF: fstp dword ptr [edx] */
    { WF32((u32)(edx), (f32)FST(0)); fpop(); }
    /* 002799E1: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 002799E3: fmul dword ptr [ecx + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx + 0x8u)); }
    /* 002799E6: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 002799E8: fmul dword ptr [eax + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x8u)); }
    /* 002799EB: fsubp st(1) */
    { FST(1) = FST(1) - FST(0); fpop(); }
    /* 002799ED: fstp dword ptr [edx + 4] */
    { WF32((u32)(edx + 0x4u), (f32)FST(0)); fpop(); }
    /* 002799F0: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 002799F2: fmul dword ptr [eax + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x4u)); }
    /* 002799F5: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 002799F7: fmul dword ptr [ecx + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx + 0x4u)); }
    /* 002799FA: fsubp st(1) */
    { FST(1) = FST(1) - FST(0); fpop(); }
    /* 002799FC: fstp dword ptr [edx + 8] */
    { WF32((u32)(edx + 0x8u), (f32)FST(0)); fpop(); }
    /* 002799FF: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00279A02(void) {
    REGS_IN;
L_00279A02:;
    /* 00279A02: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279A03: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279A05: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279A08: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279A09: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279A0C: fld dword ptr [esi] */
    { fpush((f64)RF32((u32)(esi))); }
    /* 00279A0E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279A0F: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279A12: fsub dword ptr [edi] */
    { FST(0) = FST(0) - (f64)RF32((u32)(edi)); }
    /* 00279A14: lea eax, [ebp - 0xc] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 00279A17: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00279A18: fstp dword ptr [ebp - 0xc] */
    { WF32((u32)(ebp + 0xFFFFFFF4u), (f32)FST(0)); fpop(); }
    /* 00279A1B: fld dword ptr [esi + 4] */
    { fpush((f64)RF32((u32)(esi + 0x4u))); }
    /* 00279A1E: fsub dword ptr [edi + 4] */
    { FST(0) = FST(0) - (f64)RF32((u32)(edi + 0x4u)); }
    /* 00279A21: fstp dword ptr [ebp - 8] */
    { WF32((u32)(ebp + 0xFFFFFFF8u), (f32)FST(0)); fpop(); }
    /* 00279A24: fld dword ptr [esi + 8] */
    { fpush((f64)RF32((u32)(esi + 0x8u))); }
    /* 00279A27: fsub dword ptr [edi + 8] */
    { FST(0) = FST(0) - (f64)RF32((u32)(edi + 0x8u)); }
    /* 00279A2A: fstp dword ptr [ebp - 4] */
    { WF32((u32)(ebp + 0xFFFFFFFCu), (f32)FST(0)); fpop(); }
    /* 00279A2D: call 0x27991e */
    { esp -= 4; W32(esp, 0x279A32u); SYNC_OUT; f_0027991E(); SYNC_IN; }
    /* 00279A32: fstp dword ptr [ebp + 8] */
    { WF32((u32)(ebp + 0x8u), (f32)FST(0)); fpop(); }
    /* 00279A35: lea eax, [ebp - 0xc] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 00279A38: fld dword ptr [esi] */
    { fpush((f64)RF32((u32)(esi))); }
    /* 00279A3A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00279A3B: fadd dword ptr [edi] */
    { FST(0) = FST(0) + (f64)RF32((u32)(edi)); }
    /* 00279A3D: fstp dword ptr [ebp - 0xc] */
    { WF32((u32)(ebp + 0xFFFFFFF4u), (f32)FST(0)); fpop(); }
    /* 00279A40: fld dword ptr [edi + 4] */
    { fpush((f64)RF32((u32)(edi + 0x4u))); }
    /* 00279A43: fadd dword ptr [esi + 4] */
    { FST(0) = FST(0) + (f64)RF32((u32)(esi + 0x4u)); }
    /* 00279A46: fstp dword ptr [ebp - 8] */
    { WF32((u32)(ebp + 0xFFFFFFF8u), (f32)FST(0)); fpop(); }
    /* 00279A49: fld dword ptr [edi + 8] */
    { fpush((f64)RF32((u32)(edi + 0x8u))); }
    /* 00279A4C: fadd dword ptr [esi + 8] */
    { FST(0) = FST(0) + (f64)RF32((u32)(esi + 0x8u)); }
    /* 00279A4F: fstp dword ptr [ebp - 4] */
    { WF32((u32)(ebp + 0xFFFFFFFCu), (f32)FST(0)); fpop(); }
    /* 00279A52: call 0x27991e */
    { esp -= 4; W32(esp, 0x279A57u); SYNC_OUT; f_0027991E(); SYNC_IN; }
    /* 00279A57: fcom dword ptr [ebp + 8] */
    { fcom_set(FST(0), (f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279A5A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00279A5B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279A5C: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279A5E: test ah, 5 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x5u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279A61: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279A64: jp 0x279a79 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279A79; } }
    /* 00279A66: fdiv dword ptr [ebp + 8] */
    { FST(0) = FST(0) / (f64)RF32((u32)(ebp + 0x8u)); }
    /* 00279A69: fmul dword ptr [0x2cc760] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC760u)); }
    /* 00279A6F: fmul dword ptr [0x313648] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x313648u)); }
    /* 00279A75: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279A77: jmp 0x279a94 */
    { goto L_00279A94; }
L_00279A79:;
    /* 00279A79: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279A7C: fdiv st(1) */
    { FST(0) = FST(0) / FST(1); }
    /* 00279A7E: fmul dword ptr [0x2cc760] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC760u)); }
    /* 00279A84: fsubr dword ptr [0x3135c8] */
    { FST(0) = (f64)RF32((u32)(0x3135C8u)) - FST(0); }
    /* 00279A8A: fmul dword ptr [0x313648] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x313648u)); }
    /* 00279A90: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279A92: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
L_00279A94:;
    /* 00279A94: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 00279A95: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_00279A98(void) {
    REGS_IN;
L_00279A98:;
    /* 00279A98: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279A99: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279A9B: cmp dword ptr [ebp + 8], 1 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279A9F: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279AA2: fld dword ptr [eax + 8] */
    { fpush((f64)RF32((u32)(eax + 0x8u))); }
    /* 00279AA5: jne 0x279abb */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279ABB; } }
    /* 00279AA7: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279AAA: fmul dword ptr [ecx + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx + 0x8u)); }
    /* 00279AAD: fld dword ptr [eax + 4] */
    { fpush((f64)RF32((u32)(eax + 0x4u))); }
    /* 00279AB0: fmul dword ptr [ecx + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx + 0x4u)); }
    /* 00279AB3: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279AB5: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 00279AB7: fmul dword ptr [ecx] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx)); }
    /* 00279AB9: jmp 0x279ad8 */
    { goto L_00279AD8; }
L_00279ABB:;
    /* 00279ABB: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279ABE: fsub dword ptr [ecx + 8] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx + 0x8u)); }
    /* 00279AC1: mov edx, dword ptr [ebp + 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279AC4: fmul dword ptr [edx + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(edx + 0x8u)); }
    /* 00279AC7: fld dword ptr [eax + 4] */
    { fpush((f64)RF32((u32)(eax + 0x4u))); }
    /* 00279ACA: fsub dword ptr [ecx + 4] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx + 0x4u)); }
    /* 00279ACD: fmul dword ptr [edx + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(edx + 0x4u)); }
    /* 00279AD0: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279AD2: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 00279AD4: fsub dword ptr [ecx] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx)); }
    /* 00279AD6: fmul dword ptr [edx] */
    { FST(0) = FST(0) * (f64)RF32((u32)(edx)); }
L_00279AD8:;
    /* 00279AD8: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279ADB: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279ADD: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279ADF: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279AE0: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00279AE3(void) {
    REGS_IN;
L_00279AE3:;
    /* 00279AE3: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279AE4: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279AE6: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279AE7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279AE8: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279AEB: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279AEC: fcomp dword ptr [ebp + 0xc] */
    { fcom_set(FST(0), (f64)RF32((u32)(ebp + 0xCu))); fpop(); }
    /* 00279AEF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00279AF0: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279AF2: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279AF5: jne 0x279be8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279BE8; } }
    /* 00279AFB: cmp dword ptr [ebp + 0x20], 0 */
    { u32 ea = (u32)(ebp + 0x20u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279AFF: je 0x279b1c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B1C; } }
    /* 00279B01: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279B04: fcomp dword ptr [ebp + 0x10] */
    { fcom_set(FST(0), (f64)RF32((u32)(ebp + 0x10u))); fpop(); }
    /* 00279B07: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279B09: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B0C: jne 0x279b1c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B1C; } }
    /* 00279B0E: mov eax, dword ptr [ebp + 0x24] */
    { eax = (u32)(R32((u32)(ebp + 0x24u))); }
    /* 00279B11: mov dword ptr [eax], 0xffffd8f0 */
    { W32((u32)(eax), (u32)(0xFFFFD8F0u)); }
    /* 00279B17: jmp 0x279bee */
    { goto L_00279BEE; }
L_00279B1C:;
    /* 00279B1C: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279B1F: fcomp dword ptr [ebp + 0x10] */
    { fcom_set(FST(0), (f64)RF32((u32)(ebp + 0x10u))); fpop(); }
    /* 00279B22: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279B24: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B27: jne 0x279b2f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B2F; } }
    /* 00279B29: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279B2C: mov dword ptr [ebp + 0x1c], eax */
    { W32((u32)(ebp + 0x1Cu), (u32)(eax)); }
L_00279B2F:;
    /* 00279B2F: mov edi, dword ptr [ebp + 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279B32: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B34: je 0x279bce */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279BCE; } }
    /* 00279B3A: mov esi, dword ptr [ebp + 0x18] */
    { esi = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279B3D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B3F: je 0x279bce */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279BCE; } }
    /* 00279B45: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279B48: mov dword ptr [ebp + 0x1c], esi */
    { W32((u32)(ebp + 0x1Cu), (u32)(esi)); }
    /* 00279B4B: fsub dword ptr [ebp + 0xc] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ebp + 0xCu)); }
    /* 00279B4E: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00279B51: fsub dword ptr [ebp + 0xc] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ebp + 0xCu)); }
    /* 00279B54: fild dword ptr [ebp + 0x1c] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x1Cu))); }
    /* 00279B57: jge 0x279b5f */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B5F; } }
    /* 00279B59: fadd dword ptr [0x3134a0] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A0u)); }
L_00279B5F:;
    /* 00279B5F: fdivp st(1) */
    { FST(1) = FST(1) / FST(0); fpop(); }
    /* 00279B61: fld1  */
    { fpush(1.0); }
    /* 00279B63: fdiv st(1) */
    { FST(0) = FST(0) / FST(1); }
    /* 00279B65: fst dword ptr [ebp + 0x1c] */
    { WF32((u32)(ebp + 0x1Cu), (f32)FST(0)); }
    /* 00279B68: fmul st(2) */
    { FST(0) = FST(0) * FST(2); }
    /* 00279B6A: call 0x1fc9ac */
    { esp -= 4; W32(esp, 0x279B6Fu); SYNC_OUT; f_001FC9AC(); SYNC_IN; }
    /* 00279B6F: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B71: jb 0x279b76 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B76; } }
    /* 00279B73: lea eax, [esi - 1] */
    { eax = (u32)((u32)(esi + 0xFFFFFFFFu)); }
L_00279B76:;
    /* 00279B76: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B78: jne 0x279b88 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279B88; } }
    /* 00279B7A: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 00279B7C: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279B7E: fld1  */
    { fpush(1.0); }
    /* 00279B80: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 00279B83: fstp dword ptr [ebp - 8] */
    { WF32((u32)(ebp + 0xFFFFFFF8u), (f32)FST(0)); fpop(); }
    /* 00279B86: jmp 0x279bac */
    { goto L_00279BAC; }
L_00279B88:;
    /* 00279B88: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279B8A: lea ecx, [edi + eax*4] */
    { ecx = (u32)((u32)(edi + eax*4)); }
    /* 00279B8D: mov edx, dword ptr [ecx - 4] */
    { edx = (u32)(R32((u32)(ecx + 0xFFFFFFFCu))); }
    /* 00279B90: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 00279B92: mov dword ptr [ebp + 0x10], eax */
    { W32((u32)(ebp + 0x10u), (u32)(eax)); }
    /* 00279B95: fild dword ptr [ebp + 0x10] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x10u))); }
    /* 00279B98: mov dword ptr [ebp - 8], edx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(edx)); }
    /* 00279B9B: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 00279B9E: jge 0x279ba6 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279BA6; } }
    /* 00279BA0: fadd dword ptr [0x3134a0] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A0u)); }
L_00279BA6:;
    /* 00279BA6: fmul st(1) */
    { FST(0) = FST(0) * FST(1); }
    /* 00279BA8: fsubp st(2) */
    { FST(2) = FST(2) - FST(0); fpop(); }
    /* 00279BAA: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
L_00279BAC:;
    /* 00279BAC: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279BAF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279BB0: fmul st(1) */
    { FST(0) = FST(0) * FST(1); }
    /* 00279BB2: fld dword ptr [ebp - 4] */
    { fpush((f64)RF32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 00279BB5: fsub dword ptr [ebp - 8] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ebp + 0xFFFFFFF8u)); }
    /* 00279BB8: fmulp st(1) */
    { FST(1) = FST(1) * FST(0); fpop(); }
    /* 00279BBA: fadd dword ptr [ebp - 8] */
    { FST(0) = FST(0) + (f64)RF32((u32)(ebp + 0xFFFFFFF8u)); }
    /* 00279BBD: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279BC0: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279BC2: call 0x275a34 */
    { esp -= 4; W32(esp, 0x279BC7u); SYNC_OUT; f_00275A34(); SYNC_IN; }
L_00279BC7:;
    /* 00279BC7: mov ecx, dword ptr [ebp + 0x24] */
    { ecx = (u32)(R32((u32)(ebp + 0x24u))); }
    /* 00279BCA: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00279BCC: jmp 0x279bee */
    { goto L_00279BEE; }
L_00279BCE:;
    /* 00279BCE: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279BD1: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279BD2: fdiv dword ptr [ebp + 0xc] */
    { FST(0) = FST(0) / (f64)RF32((u32)(ebp + 0xCu)); }
    /* 00279BD5: fsub dword ptr [0x3134a4] */
    { FST(0) = FST(0) - (f64)RF32((u32)(0x3134A4u)); }
    /* 00279BDB: fmul dword ptr [ebp + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ebp + 0x8u)); }
    /* 00279BDE: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279BE1: call 0x279945 */
    { esp -= 4; W32(esp, 0x279BE6u); SYNC_OUT; f_00279945(); SYNC_IN; }
    /* 00279BE6: jmp 0x279bc7 */
    { YIELD_CHECK; goto L_00279BC7; }
L_00279BE8:;
    /* 00279BE8: mov eax, dword ptr [ebp + 0x24] */
    { eax = (u32)(R32((u32)(ebp + 0x24u))); }
    /* 00279BEB: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_00279BEE:;
    /* 00279BEE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00279BEF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279BF0: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 00279BF1: ret 0x20 */
    { esp += 36; SYNC_OUT; return; }
}

void f_00279BF4(void) {
    REGS_IN;
L_00279BF4:;
    /* 00279BF4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279BF5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279BF7: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 00279BFA: fild dword ptr [ebp + 8] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x8u))); }
    /* 00279BFD: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279BFF: jge 0x279c07 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C07; } }
    /* 00279C01: fadd dword ptr [0x3134a0] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A0u)); }
L_00279C07:;
    /* 00279C07: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00279C0A: fcomp st(1) */
    { fcom_set(FST(0), FST(1)); fpop(); }
    /* 00279C0C: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279C0E: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C11: jp 0x279c1d */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C1D; } }
    /* 00279C13: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279C16: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279C18: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C1B: jmp 0x279c80 */
    { goto L_00279C80; }
L_00279C1D:;
    /* 00279C1D: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279C20: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C22: jae 0x279c4a */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C4A; } }
    /* 00279C24: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C26: mov dword ptr [ebp + 8], ecx */
    { W32((u32)(ebp + 0x8u), (u32)(ecx)); }
    /* 00279C29: fild dword ptr [ebp + 8] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x8u))); }
    /* 00279C2C: jge 0x279c34 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C34; } }
    /* 00279C2E: fadd dword ptr [0x3134a0] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A0u)); }
L_00279C34:;
    /* 00279C34: fcomp dword ptr [ebp + 0x14] */
    { fcom_set(FST(0), (f64)RF32((u32)(ebp + 0x14u))); fpop(); }
    /* 00279C37: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279C39: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C3C: jp 0x279c4a */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C4A; } }
    /* 00279C3E: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279C41: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279C43: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279C46: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 00279C48: jmp 0x279c80 */
    { goto L_00279C80; }
L_00279C4A:;
    /* 00279C4A: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00279C4C: sub eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C4E: cmp eax, 1 */
    { u32 a = eax, b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C51: jae 0x279c56 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C56; } }
    /* 00279C53: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00279C55: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_00279C56:;
    /* 00279C56: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C58: fld dword ptr [ebp + 0x14] */
    { fpush((f64)RF32((u32)(ebp + 0x14u))); }
    /* 00279C5B: fsub st(1) */
    { FST(0) = FST(0) - FST(1); }
    /* 00279C5D: mov dword ptr [ebp + 0x14], eax */
    { W32((u32)(ebp + 0x14u), (u32)(eax)); }
    /* 00279C60: fimul dword ptr [ebp + 0x10] */
    { FST(0) = FST(0) * (f64)(s32)R32((u32)(ebp + 0x10u)); }
    /* 00279C63: fild dword ptr [ebp + 0x14] */
    { fpush((f64)(s32)R32((u32)(ebp + 0x14u))); }
    /* 00279C66: jge 0x279c6e */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279C6E; } }
    /* 00279C68: fadd dword ptr [0x3134a0] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A0u)); }
L_00279C6E:;
    /* 00279C6E: fdivp st(1) */
    { FST(1) = FST(1) / FST(0); fpop(); }
    /* 00279C70: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279C71: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279C74: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279C76: call 0x275a2b */
    { esp -= 4; W32(esp, 0x279C7Bu); SYNC_OUT; f_00275A2B(); SYNC_IN; }
    /* 00279C7B: mov ecx, dword ptr [ebp + 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279C7E: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
L_00279C80:;
    /* 00279C80: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279C81: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00279C84(void) {
    REGS_IN;
L_00279C84:;
    /* 00279C84: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279C85: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279C87: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279C8A: fmul dword ptr [ebp + 0xc] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ebp + 0xCu)); }
    /* 00279C8D: fmul dword ptr [ebp + 0x10] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ebp + 0x10u)); }
    /* 00279C90: fld dword ptr [0x3134d0] */
    { fpush((f64)RF32((u32)(0x3134D0u))); }
    /* 00279C96: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279C98: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 00279C9A: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279C9C: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279C9F: jp 0x279cab */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279CAB; } }
    /* 00279CA1: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279CA4: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279CA6: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279CA9: jmp 0x279cf9 */
    { goto L_00279CF9; }
L_00279CAB:;
    /* 00279CAB: fcom dword ptr [0x281864] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x281864u))); }
    /* 00279CB1: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279CB3: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279CB6: jne 0x279cc5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279CC5; } }
    /* 00279CB8: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279CBB: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279CBD: mov dword ptr [eax], 0xffff8001 */
    { W32((u32)(eax), (u32)(0xFFFF8001u)); }
    /* 00279CC3: jmp 0x279cf9 */
    { goto L_00279CF9; }
L_00279CC5:;
    /* 00279CC5: fcom dword ptr [0x2cc76c] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x2CC76Cu))); }
    /* 00279CCB: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279CCD: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279CD0: jp 0x279cdf */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279CDF; } }
    /* 00279CD2: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279CD5: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279CD7: mov dword ptr [eax], 0x1000 */
    { W32((u32)(eax), (u32)(0x1000u)); }
    /* 00279CDD: jmp 0x279cf9 */
    { goto L_00279CF9; }
L_00279CDF:;
    /* 00279CDF: fmul dword ptr [0x2cc768] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC768u)); }
    /* 00279CE5: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279CE6: fsubr dword ptr [0x3134a4] */
    { FST(0) = (f64)RF32((u32)(0x3134A4u)) - FST(0); }
    /* 00279CEC: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279CEF: call 0x27bf33 */
    { esp -= 4; W32(esp, 0x279CF4u); SYNC_OUT; f_0027BF33(); SYNC_IN; }
    /* 00279CF4: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279CF7: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
L_00279CF9:;
    /* 00279CF9: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279CFA: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00279CFD(void) {
    REGS_IN;
L_00279CFD:;
    /* 00279CFD: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279CFE: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279D00: cmp dword ptr [ebp + 8], 1 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279D04: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279D07: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 00279D09: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279D0C: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279D0E: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 00279D11: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 00279D14: je 0x279d28 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279D28; } }
    /* 00279D16: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 00279D18: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279D1B: fsub dword ptr [ecx] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx)); }
    /* 00279D1D: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279D1F: fld dword ptr [eax + 8] */
    { fpush((f64)RF32((u32)(eax + 0x8u))); }
    /* 00279D22: fsub dword ptr [ecx + 8] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx + 0x8u)); }
    /* 00279D25: fstp dword ptr [eax + 8] */
    { WF32((u32)(eax + 0x8u), (f32)FST(0)); fpop(); }
L_00279D28:;
    /* 00279D28: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00279D29: call 0x27bebc */
    { esp -= 4; W32(esp, 0x279D2Eu); SYNC_OUT; f_0027BEBC(); SYNC_IN; }
    /* 00279D2E: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279D31: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279D33: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279D34: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_00279D37(void) {
    REGS_IN;
L_00279D37:;
    /* 00279D37: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279D38: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279D3A: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279D3D: cmp dword ptr [ebp + 8], 1 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279D41: je 0x279d4b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279D4B; } }
    /* 00279D43: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279D46: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 00279D49: jmp 0x279d55 */
    { goto L_00279D55; }
L_00279D4B:;
    /* 00279D4B: mov ecx, 0x281868 */
    { ecx = (u32)(0x281868u); }
    /* 00279D50: mov edx, 0x2815b4 */
    { edx = (u32)(0x2815B4u); }
L_00279D55:;
    /* 00279D55: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 00279D58: fld dword ptr [edx + 8] */
    { fpush((f64)RF32((u32)(edx + 0x8u))); }
    /* 00279D5B: fmul dword ptr [eax + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x8u)); }
    /* 00279D5E: fld dword ptr [edx + 4] */
    { fpush((f64)RF32((u32)(edx + 0x4u))); }
    /* 00279D61: fmul dword ptr [eax + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x4u)); }
    /* 00279D64: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279D66: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 00279D68: fmul dword ptr [edx] */
    { FST(0) = FST(0) * (f64)RF32((u32)(edx)); }
    /* 00279D6A: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279D6C: fld dword ptr [ecx + 8] */
    { fpush((f64)RF32((u32)(ecx + 0x8u))); }
    /* 00279D6F: fmul dword ptr [eax + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x8u)); }
    /* 00279D72: fld dword ptr [ecx + 4] */
    { fpush((f64)RF32((u32)(ecx + 0x4u))); }
    /* 00279D75: fmul dword ptr [eax + 4] */
    { FST(0) = FST(0) * (f64)RF32((u32)(eax + 0x4u)); }
    /* 00279D78: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279D7A: fld dword ptr [eax] */
    { fpush((f64)RF32((u32)(eax))); }
    /* 00279D7C: mov eax, dword ptr [ebp + 0x24] */
    { eax = (u32)(R32((u32)(ebp + 0x24u))); }
    /* 00279D7F: fmul dword ptr [ecx] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx)); }
    /* 00279D81: mov ecx, dword ptr [ebp + 0x20] */
    { ecx = (u32)(R32((u32)(ebp + 0x20u))); }
    /* 00279D84: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 00279D86: fstp dword ptr [ebp - 0xc] */
    { WF32((u32)(ebp + 0xFFFFFFF4u), (f32)FST(0)); fpop(); }
    /* 00279D89: fldz  */
    { fpush(0.0); }
    /* 00279D8B: fstp dword ptr [eax] */
    { WF32((u32)(eax), (f32)FST(0)); fpop(); }
    /* 00279D8D: fld dword ptr [0x3134d0] */
    { fpush((f64)RF32((u32)(0x3134D0u))); }
    /* 00279D93: fld st(0) */
    { f64 t = FST(0); fpush(t); }
    /* 00279D95: fld dword ptr [ebp + 0x1c] */
    { fpush((f64)RF32((u32)(ebp + 0x1Cu))); }
    /* 00279D98: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 00279D9A: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279D9C: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279D9F: jnp 0x279dd4 */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279DD4; } }
    /* 00279DA1: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279DA3: fabs  */
    { FST(0) = fabs(FST(0)); }
    /* 00279DA5: fld dword ptr [ebp - 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 00279DA8: fabs  */
    { FST(0) = fabs(FST(0)); }
    /* 00279DAA: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279DAC: fcomp st(1) */
    { fcom_set(FST(0), FST(1)); fpop(); }
    /* 00279DAE: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279DB0: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279DB3: jne 0x279dc3 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279DC3; } }
    /* 00279DB5: fdiv st(1) */
    { FST(0) = FST(0) / FST(1); }
    /* 00279DB7: fmul dword ptr [0x2cc760] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC760u)); }
    /* 00279DBD: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
L_00279DBF:;
    /* 00279DBF: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279DC1: jmp 0x279dd8 */
    { goto L_00279DD8; }
L_00279DC3:;
    /* 00279DC3: fld st(2) */
    { f64 t = FST(2); fpush(t); }
    /* 00279DC5: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279DC7: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 00279DC9: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279DCB: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279DCE: jp 0x279e09 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279E09; } }
    /* 00279DD0: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279DD2: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
L_00279DD4:;
    /* 00279DD4: fldz  */
    { fpush(0.0); }
    /* 00279DD6: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
L_00279DD8:;
    /* 00279DD8: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279DDA: fcompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 00279DDC: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279DDE: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279DE0: test ah, 5 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x5u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279DE3: jp 0x279def */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279DEF; } }
    /* 00279DE5: fld dword ptr [0x3138b4] */
    { fpush((f64)RF32((u32)(0x3138B4u))); }
    /* 00279DEB: fsub dword ptr [ecx] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ecx)); }
    /* 00279DED: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
L_00279DEF:;
    /* 00279DEF: fld dword ptr [ebp - 0xc] */
    { fpush((f64)RF32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 00279DF2: fcomp dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); fpop(); }
    /* 00279DF8: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279DFA: test ah, 5 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x5u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279DFD: jp 0x279e05 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279E05; } }
    /* 00279DFF: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 00279E01: fchs  */
    { FST(0) = -FST(0); }
    /* 00279E03: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
L_00279E05:;
    /* 00279E05: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 00279E06: ret 0x20 */
    { esp += 36; SYNC_OUT; return; }
L_00279E09:;
    /* 00279E09: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 00279E0B: fdiv st(1) */
    { FST(0) = FST(0) / FST(1); }
    /* 00279E0D: fmul dword ptr [0x2cc760] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC760u)); }
    /* 00279E13: fsubr dword ptr [0x3135c8] */
    { FST(0) = (f64)RF32((u32)(0x3135C8u)) - FST(0); }
    /* 00279E19: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
    /* 00279E1B: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279E1D: jmp 0x279dbf */
    { YIELD_CHECK; goto L_00279DBF; }
}

void f_00279E1F(void) {
    REGS_IN;
L_00279E1F:;
    /* 00279E1F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279E20: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279E22: cmp dword ptr [ebp + 0x18], 0 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279E26: je 0x279ec3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279EC3; } }
    /* 00279E2C: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279E2F: fmul dword ptr [ebp + 0xc] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ebp + 0xCu)); }
    /* 00279E32: fld dword ptr [ebp + 0x10] */
    { fpush((f64)RF32((u32)(ebp + 0x10u))); }
    /* 00279E35: fabs  */
    { FST(0) = fabs(FST(0)); }
    /* 00279E37: fstp dword ptr [ebp + 0x18] */
    { WF32((u32)(ebp + 0x18u), (f32)FST(0)); fpop(); }
    /* 00279E3A: fld dword ptr [0x313504] */
    { fpush((f64)RF32((u32)(0x313504u))); }
    /* 00279E40: fld dword ptr [0x3134a4] */
    { fpush((f64)RF32((u32)(0x3134A4u))); }
    /* 00279E46: fld dword ptr [ebp + 0x18] */
    { fpush((f64)RF32((u32)(ebp + 0x18u))); }
    /* 00279E49: fmul dword ptr [0x2cc764] */
    { FST(0) = FST(0) * (f64)RF32((u32)(0x2CC764u)); }
    /* 00279E4F: fsub st(1) */
    { FST(0) = FST(0) - FST(1); }
    /* 00279E51: fadd st(1) */
    { FST(0) = FST(0) + FST(1); }
    /* 00279E53: fmul st(2) */
    { FST(0) = FST(0) * FST(2); }
    /* 00279E55: fadd st(0), st(0) */
    { FST(0) = FST(0) + FST(0); }
    /* 00279E57: fsub st(2) */
    { FST(0) = FST(0) - FST(2); }
    /* 00279E59: fst dword ptr [ebp + 0x18] */
    { WF32((u32)(ebp + 0x18u), (f32)FST(0)); }
    /* 00279E5C: fcomp st(1) */
    { fcom_set(FST(0), FST(1)); fpop(); }
    /* 00279E5E: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279E60: test ah, 0x41 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x41u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279E63: jne 0x279e69 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279E69; } }
    /* 00279E65: fld1  */
    { fpush(1.0); }
    /* 00279E67: jmp 0x279e7b */
    { goto L_00279E7B; }
L_00279E69:;
    /* 00279E69: fld dword ptr [ebp + 0x18] */
    { fpush((f64)RF32((u32)(ebp + 0x18u))); }
    /* 00279E6C: fcomp dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); fpop(); }
    /* 00279E72: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279E74: test ah, 5 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x5u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279E77: jp 0x279e7e */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279E7E; } }
    /* 00279E79: fldz  */
    { fpush(0.0); }
L_00279E7B:;
    /* 00279E7B: fstp dword ptr [ebp + 0x18] */
    { WF32((u32)(ebp + 0x18u), (f32)FST(0)); fpop(); }
L_00279E7E:;
    /* 00279E7E: fld st(2) */
    { f64 t = FST(2); fpush(t); }
    /* 00279E80: fcomp st(2) */
    { fcom_set(FST(0), FST(2)); fpop(); }
    /* 00279E82: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279E84: test ah, 5 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x5u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279E87: jp 0x279e97 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279E97; } }
    /* 00279E89: fld dword ptr [ebp + 0x18] */
    { fpush((f64)RF32((u32)(ebp + 0x18u))); }
    /* 00279E8C: fsub st(2) */
    { FST(0) = FST(0) - FST(2); }
    /* 00279E8E: fmul st(3) */
    { FST(0) = FST(0) * FST(3); }
    /* 00279E90: fadd st(1) */
    { FST(0) = FST(0) + FST(1); }
    /* 00279E92: fmul st(2) */
    { FST(0) = FST(0) * FST(2); }
    /* 00279E94: fstp dword ptr [ebp + 0x18] */
    { WF32((u32)(ebp + 0x18u), (f32)FST(0)); fpop(); }
L_00279E97:;
    /* 00279E97: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279E99: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279E9A: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279E9C: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 00279E9E: fld1  */
    { fpush(1.0); }
    /* 00279EA0: fsub dword ptr [ebp + 0x18] */
    { FST(0) = FST(0) - (f64)RF32((u32)(ebp + 0x18u)); }
    /* 00279EA3: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279EA6: call 0x27997c */
    { esp -= 4; W32(esp, 0x279EABu); SYNC_OUT; f_0027997C(); SYNC_IN; }
    /* 00279EAB: mov ecx, dword ptr [ebp + 0x1c] */
    { ecx = (u32)(R32((u32)(ebp + 0x1Cu))); }
    /* 00279EAE: fld dword ptr [ebp + 0x18] */
    { fpush((f64)RF32((u32)(ebp + 0x18u))); }
    /* 00279EB1: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279EB2: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279EB5: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00279EB7: call 0x27997c */
    { esp -= 4; W32(esp, 0x279EBCu); SYNC_OUT; f_0027997C(); SYNC_IN; }
    /* 00279EBC: mov ecx, dword ptr [ebp + 0x20] */
    { ecx = (u32)(R32((u32)(ebp + 0x20u))); }
    /* 00279EBF: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00279EC1: jmp 0x279ed2 */
    { goto L_00279ED2; }
L_00279EC3:;
    /* 00279EC3: mov eax, dword ptr [ebp + 0x1c] */
    { eax = (u32)(R32((u32)(ebp + 0x1Cu))); }
    /* 00279EC6: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279EC9: mov eax, dword ptr [ebp + 0x20] */
    { eax = (u32)(R32((u32)(ebp + 0x20u))); }
    /* 00279ECC: mov dword ptr [eax], 0xffffd8f0 */
    { W32((u32)(eax), (u32)(0xFFFFD8F0u)); }
L_00279ED2:;
    /* 00279ED2: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279ED3: ret 0x1c */
    { esp += 32; SYNC_OUT; return; }
}

void f_00279ED6(void) {
    REGS_IN;
L_00279ED6:;
    /* 00279ED6: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279ED7: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279ED9: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279EDC: fcom dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); }
    /* 00279EE2: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279EE4: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279EE7: je 0x279eeb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279EEB; } }
    /* 00279EE9: fchs  */
    { FST(0) = -FST(0); }
L_00279EEB:;
    /* 00279EEB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279EEC: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279EEF: call 0x275a2b */
    { esp -= 4; W32(esp, 0x279EF4u); SYNC_OUT; f_00275A2B(); SYNC_IN; }
    /* 00279EF4: cmp eax, 0x2d */
    { u32 a = eax, b = 0x2Du; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279EF7: jge 0x279f2c */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279F2C; } }
    /* 00279EF9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00279EFA: mov esi, eax */
    { esi = (u32)(eax); }
    /* 00279EFC: shl esi, 2 */
    { u32 n = 2u; u32 a = esi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; esi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 00279EFF: fld dword ptr [esi + 0x281930] */
    { fpush((f64)RF32((u32)(esi + 0x281930u))); }
    /* 00279F05: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279F06: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279F09: call 0x275a34 */
    { esp -= 4; W32(esp, 0x279F0Eu); SYNC_OUT; f_00275A34(); SYNC_IN; }
    /* 00279F0E: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279F11: fld1  */
    { fpush(1.0); }
    /* 00279F13: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00279F15: fsub dword ptr [esi + 0x281878] */
    { FST(0) = FST(0) - (f64)RF32((u32)(esi + 0x281878u)); }
    /* 00279F1B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279F1C: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279F1F: call 0x275a34 */
    { esp -= 4; W32(esp, 0x279F24u); SYNC_OUT; f_00275A34(); SYNC_IN; }
    /* 00279F24: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279F27: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 00279F29: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00279F2A: jmp 0x279f3b */
    { goto L_00279F3B; }
L_00279F2C:;
    /* 00279F2C: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 00279F2F: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F32: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279F35: mov dword ptr [eax], 0xffffd8f0 */
    { W32((u32)(eax), (u32)(0xFFFFD8F0u)); }
L_00279F3B:;
    /* 00279F3B: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279F3C: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00279F3F(void) {
    REGS_IN;
L_00279F3F:;
    /* 00279F3F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 00279F40: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 00279F42: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279F45: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 00279F46: fabs  */
    { FST(0) = fabs(FST(0)); }
    /* 00279F48: fadd dword ptr [0x3134a8] */
    { FST(0) = FST(0) + (f64)RF32((u32)(0x3134A8u)); }
    /* 00279F4E: fstp dword ptr [esp] */
    { WF32((u32)(esp), (f32)FST(0)); fpop(); }
    /* 00279F51: call 0x275a2b */
    { esp -= 4; W32(esp, 0x279F56u); SYNC_OUT; f_00275A2B(); SYNC_IN; }
    /* 00279F56: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 00279F57: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 00279F59: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279F5A: idiv ecx */
    { s32 d = (s32)ecx; if (!d) { SYNC_OUT; x86_int(0x279F5Au, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 00279F5C: cmp dword ptr [ebp + 0x10], 0 */
    { u32 ea = (u32)(ebp + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F60: lea ecx, [eax + eax*2] */
    { ecx = (u32)((u32)(eax + eax*2)); }
    /* 00279F63: mov eax, 0xb4 */
    { eax = (u32)(0xB4u); }
    /* 00279F68: je 0x279f75 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279F75; } }
    /* 00279F6A: cmp ecx, 0x5a */
    { u32 a = ecx, b = 0x5Au; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F6D: jle 0x279f75 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279F75; } }
    /* 00279F6F: mov edx, eax */
    { edx = (u32)(eax); }
    /* 00279F71: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F73: mov ecx, edx */
    { ecx = (u32)(edx); }
L_00279F75:;
    /* 00279F75: cmp ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F77: jle 0x279f7b */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279F7B; } }
    /* 00279F79: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_00279F7B:;
    /* 00279F7B: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F7D: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 00279F80: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 00279F81: fcomp dword ptr [0x3134d0] */
    { fcom_set(FST(0), (f64)RF32((u32)(0x3134D0u))); fpop(); }
    /* 00279F87: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 00279F89: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00279F8A: idiv ecx */
    { s32 d = (s32)ecx; if (!d) { SYNC_OUT; x86_int(0x279F8Au, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 00279F8C: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 00279F8E: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 00279F90: shl ecx, 1 */
    { u32 n = 1u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 00279F92: shl ecx, 5 */
    { u32 n = 5u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 00279F95: lea edx, [ecx + 0x2819e8] */
    { edx = (u32)((u32)(ecx + 0x2819E8u)); }
    /* 00279F9B: test ah, 1 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00279F9E: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 00279FA1: lea ecx, [ecx + 0x281a08] */
    { ecx = (u32)((u32)(ecx + 0x281A08u)); }
    /* 00279FA7: jne 0x279fb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00279FB0; } }
    /* 00279FA9: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 00279FAB: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 00279FAE: jmp 0x279fb5 */
    { goto L_00279FB5; }
L_00279FB0:;
    /* 00279FB0: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 00279FB3: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
L_00279FB5:;
    /* 00279FB5: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 00279FB6: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_00279FB9(void) {
    REGS_IN;
L_00279FB9:;
    /* 00279FB9: mov dword ptr [0x28315c], 0x279cfd */
    { W32((u32)(0x28315Cu), (u32)(0x279CFDu)); }
    /* 00279FC3: mov dword ptr [0x283160], 0x279d37 */
    { W32((u32)(0x283160u), (u32)(0x279D37u)); }
    /* 00279FCD: mov dword ptr [0x283164], 0x279a02 */
    { W32((u32)(0x283164u), (u32)(0x279A02u)); }
    /* 00279FD7: mov dword ptr [0x283168], 0x279a98 */
    { W32((u32)(0x283168u), (u32)(0x279A98u)); }
    /* 00279FE1: mov dword ptr [0x28316c], 0x279ae3 */
    { W32((u32)(0x28316Cu), (u32)(0x279AE3u)); }
    /* 00279FEB: mov dword ptr [0x283170], 0x279bf4 */
    { W32((u32)(0x283170u), (u32)(0x279BF4u)); }
    /* 00279FF5: mov dword ptr [0x283174], 0x279e1f */
    { W32((u32)(0x283174u), (u32)(0x279E1Fu)); }
    /* 00279FFF: mov dword ptr [0x283178], 0x279ed6 */
    { W32((u32)(0x283178u), (u32)(0x279ED6u)); }
    /* 0027A009: mov dword ptr [0x28317c], 0x279c84 */
    { W32((u32)(0x28317Cu), (u32)(0x279C84u)); }
    /* 0027A013: mov dword ptr [0x283180], 0x279f3f */
    { W32((u32)(0x283180u), (u32)(0x279F3Fu)); }
    /* 0027A01D: mov dword ptr [0x283184], 4 */
    { W32((u32)(0x283184u), (u32)(0x4u)); }
    /* 0027A027: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A028(void) {
    REGS_IN;
L_0027A028:;
    /* 0027A028: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027A02A: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A02C: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 0027A02F: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 0027A032: mov dword ptr [eax + 0x14], 0x1000 */
    { W32((u32)(eax + 0x14u), (u32)(0x1000u)); }
    /* 0027A039: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 0027A03C: mov dword ptr [eax + 0x18], 0x8000 */
    { W32((u32)(eax + 0x18u), (u32)(0x8000u)); }
    /* 0027A043: mov dword ptr [eax + 0x1c], ecx */
    { W32((u32)(eax + 0x1Cu), (u32)(ecx)); }
    /* 0027A046: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A047(void) {
    REGS_IN;
L_0027A047:;
    /* 0027A047: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A048: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A049: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A04B: push 8 */
    { u32 v = 0x8u; esp -= 4; W32(esp, v); }
    /* 0027A04D: mov edi, 0x626f5344 */
    { edi = (u32)(0x626F5344u); }
    /* 0027A052: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A053: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A055: call 0x279703 */
    { esp -= 4; W32(esp, 0x27A05Au); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 0027A05A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A05C: je 0x27a067 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A067; } }
    /* 0027A05E: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A061: and dword ptr [eax + 4], 0 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A065: jmp 0x27a069 */
    { goto L_0027A069; }
L_0027A067:;
    /* 0027A067: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027A069:;
    /* 0027A069: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A06B: push 0x28 */
    { u32 v = 0x28u; esp -= 4; W32(esp, v); }
    /* 0027A06D: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 0027A070: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A071: mov dword ptr [eax], 0x282ad0 */
    { W32((u32)(eax), (u32)(0x282AD0u)); }
    /* 0027A077: mov dword ptr [eax + 4], 0x5cc */
    { W32((u32)(eax + 0x4u), (u32)(0x5CCu)); }
    /* 0027A07E: call 0x279703 */
    { esp -= 4; W32(esp, 0x27A083u); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 0027A083: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A085: je 0x27a092 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A092; } }
    /* 0027A087: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A089: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027A08B: call 0x27f9e9 */
    { esp -= 4; W32(esp, 0x27A090u); SYNC_OUT; f_0027F9E9(); SYNC_IN; }
    /* 0027A090: jmp 0x27a094 */
    { goto L_0027A094; }
L_0027A092:;
    /* 0027A092: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027A094:;
    /* 0027A094: push 0x204 */
    { u32 v = 0x204u; esp -= 4; W32(esp, v); }
    /* 0027A099: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027A09B: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 0027A09E: call 0x27fa31 */
    { esp -= 4; W32(esp, 0x27A0A3u); SYNC_OUT; f_0027FA31(); SYNC_IN; }
    /* 0027A0A3: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027A0A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A0A8: je 0x27a0b9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A0B9; } }
    /* 0027A0AA: mov esi, dword ptr [esi + 0xc] */
    { esi = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027A0AD: push dword ptr [esi + 4] */
    { u32 v = R32((u32)(esi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 0027A0B0: push dword ptr [esi] */
    { u32 v = R32((u32)(esi)); esp -= 4; W32(esp, v); }
    /* 0027A0B2: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A0B4: call 0x27fb36 */
    { esp -= 4; W32(esp, 0x27A0B9u); SYNC_OUT; f_0027FB36(); SYNC_IN; }
L_0027A0B9:;
    /* 0027A0B9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A0BA: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A0BB: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A0BC(void) {
    REGS_IN;
L_0027A0BC:;
    /* 0027A0BC: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A0BD: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A0BF: sub esp, 0x1c */
    { u32 a = esp, b = 0x1Cu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A0C2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A0C3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A0C4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A0C5: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027A0C7: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 0027A0CA: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
    /* 0027A0CD: mov ebx, dword ptr [eax] */
    { ebx = (u32)(R32((u32)(eax))); }
    /* 0027A0CF: mov eax, dword ptr [ebx + 0x80c] */
    { eax = (u32)(R32((u32)(ebx + 0x80Cu))); }
    /* 0027A0D5: add eax, dword ptr [ebx + 0x804] */
    { u32 a = eax, b = R32((u32)(ebx + 0x804u)); u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A0DB: mov ecx, dword ptr [edi + 0x20] */
    { ecx = (u32)(R32((u32)(edi + 0x20u))); }
    /* 0027A0DE: lea esi, [ebx + eax*4 + 0x818] */
    { esi = (u32)((u32)(ebx + eax*4 + 0x818u)); }
    /* 0027A0E5: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027A0E7: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A0E8: shl eax, 5 */
    { u32 n = 5u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A0EB: add eax, 0x28 */
    { u32 a = eax, b = 0x28u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A0EE: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A0F0: mov dword ptr [ebp - 0x14], edi */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edi)); }
    /* 0027A0F3: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 0027A0F6: je 0x27a105 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A105; } }
    /* 0027A0F8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A0F9: call 0x27976b */
    { esp -= 4; W32(esp, 0x27A0FEu); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027A0FE: and dword ptr [edi + 0x20], 0 */
    { u32 ea = (u32)(edi + 0x20u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A102: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
L_0027A105:;
    /* 0027A105: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A107: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A108: push 0x626f5344 */
    { u32 v = 0x626F5344u; esp -= 4; W32(esp, v); }
    /* 0027A10D: call 0x279703 */
    { esp -= 4; W32(esp, 0x27A112u); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 0027A112: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A114: mov dword ptr [edi + 0x20], eax */
    { W32((u32)(edi + 0x20u), (u32)(eax)); }
    /* 0027A117: jne 0x27a123 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A123; } }
    /* 0027A119: mov eax, 0x8007000e */
    { eax = (u32)(0x8007000Eu); }
    /* 0027A11E: jmp 0x27a22a */
    { goto L_0027A22A; }
L_0027A123:;
    /* 0027A123: push dword ptr [esi + 4] */
    { u32 v = R32((u32)(esi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 0027A126: mov ecx, dword ptr [edi + 8] */
    { ecx = (u32)(R32((u32)(edi + 0x8u))); }
    /* 0027A129: call 0x27fb5e */
    { esp -= 4; W32(esp, 0x27A12Eu); SYNC_OUT; f_0027FB5E(); SYNC_IN; }
    /* 0027A12E: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A130: jl 0x27a22a */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A22A; } }
    /* 0027A136: lea eax, [ebx + 0x818] */
    { eax = (u32)((u32)(ebx + 0x818u)); }
    /* 0027A13C: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 0027A13F: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 0027A142: add eax, esi */
    { u32 a = eax, b = esi; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A144: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 0027A147: lea eax, [ebp - 0x1c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE4u)); }
    /* 0027A14A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A14B: call 0x27fcaf */
    { esp -= 4; W32(esp, 0x27A150u); SYNC_OUT; f_0027FCAF(); SYNC_IN; }
    /* 0027A150: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027A152: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A154: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 0027A157: shl eax, 3 */
    { u32 n = 3u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A15A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A15B: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 0027A15E: lea eax, [ebp - 0x1c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE4u)); }
    /* 0027A161: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A162: call 0x27fcdc */
    { esp -= 4; W32(esp, 0x27A167u); SYNC_OUT; f_0027FCDC(); SYNC_IN; }
    /* 0027A167: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A169: jle 0x27a177 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A177; } }
    /* 0027A16B: and eax, 0xffff */
    { u32 a = eax, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A170: or eax, 0x80070000 */
    { u32 a = eax, b = 0x80070000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A175: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A177:;
    /* 0027A177: jl 0x27a22a */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A22A; } }
    /* 0027A17D: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A181: cmp dword ptr [esi], 0 */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A184: jbe 0x27a205 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A205; } }
    /* 0027A186: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027A189: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 0027A18C: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
L_0027A18F:;
    /* 0027A18F: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A191: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 0027A194: push dword ptr [edi + 4] */
    { u32 v = R32((u32)(edi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 0027A197: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 0027A19A: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 0027A19D: call 0x27fcdc */
    { esp -= 4; W32(esp, 0x27A1A2u); SYNC_OUT; f_0027FCDC(); SYNC_IN; }
    /* 0027A1A2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1A4: jle 0x27a1b2 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A1B2; } }
    /* 0027A1A6: and eax, 0xffff */
    { u32 a = eax, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1AB: or eax, 0x80070000 */
    { u32 a = eax, b = 0x80070000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1B0: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A1B2:;
    /* 0027A1B2: jl 0x27a22a */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A22A; } }
    /* 0027A1B4: mov eax, dword ptr [edi + 4] */
    { eax = (u32)(R32((u32)(edi + 0x4u))); }
    /* 0027A1B7: add dword ptr [ebp - 4], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1BA: mov eax, dword ptr [ebp - 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 0027A1BD: mov ecx, dword ptr [eax + 0xc] */
    { ecx = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0027A1C0: mov ecx, dword ptr [ecx + 4] */
    { ecx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027A1C3: add dword ptr [edi + 0x10], 0xfe836000 */
    { u32 ea = (u32)(edi + 0x10u); u32 a = R32(ea), b = 0xFE836000u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1CA: add dword ptr [ebp - 8], 8 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1CE: sub ecx, 0x17c6818 */
    { u32 a = ecx, b = 0x17C6818u; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1D4: add dword ptr [edi], ecx */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1D6: mov ecx, 0xffa0be7a */
    { ecx = (u32)(0xFFA0BE7Au); }
    /* 0027A1DB: sub ecx, dword ptr [ebx + 0x804] */
    { u32 a = ecx, b = R32((u32)(ebx + 0x804u)); u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1E1: add edi, 0x20 */
    { u32 a = edi, b = 0x20u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1E4: shl ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A1E7: add dword ptr [edi - 0x18], ecx */
    { u32 ea = (u32)(edi + 0xFFFFFFE8u); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1EA: mov eax, dword ptr [eax + 8] */
    { eax = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027A1ED: mov eax, dword ptr [eax + 0x14] */
    { eax = (u32)(R32((u32)(eax + 0x14u))); }
    /* 0027A1F0: sub eax, 0xc000 */
    { u32 a = eax, b = 0xC000u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1F5: add dword ptr [edi - 8], eax */
    { u32 ea = (u32)(edi + 0xFFFFFFF8u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A1F8: inc dword ptr [ebp - 0xc] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A1FB: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 0027A1FE: cmp eax, dword ptr [esi] */
    { u32 a = eax, b = R32((u32)(esi)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A200: jb 0x27a18f */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A18F; } }
    /* 0027A202: mov edi, dword ptr [ebp - 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
L_0027A205:;
    /* 0027A205: mov ecx, dword ptr [ebp - 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 0027A208: mov edi, dword ptr [edi + 0x20] */
    { edi = (u32)(R32((u32)(edi + 0x20u))); }
    /* 0027A20B: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027A20D: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A210: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027A212: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027A214: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027A216: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 0027A217: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A219: add ebx, 0x810 */
    { u32 a = ebx, b = 0x810u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A21F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027A221: mov dword ptr [ebx], eax */
    { W32((u32)(ebx), (u32)(eax)); }
L_0027A223:;
    /* 0027A223: cmp dword ptr [ebx], 0 */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A226: jne 0x27a223 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A223; } }
    /* 0027A228: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027A22A:;
    /* 0027A22A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A22B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A22C: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A22D: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A22E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A231(void) {
    REGS_IN;
L_0027A231:;
    /* 0027A231: mov eax, dword ptr [ecx + 0x20] */
    { eax = (u32)(R32((u32)(ecx + 0x20u))); }
    /* 0027A234: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 0027A236: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027A23A: dec edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a - 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A23B: cmp ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A23D: jbe 0x27a246 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A246; } }
    /* 0027A23F: mov eax, 0x88780032 */
    { eax = (u32)(0x88780032u); }
    /* 0027A244: jmp 0x27a255 */
    { goto L_0027A255; }
L_0027A246:;
    /* 0027A246: shl ecx, 5 */
    { u32 n = 5u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A249: lea eax, [ecx + eax + 8] */
    { eax = (u32)((u32)(ecx + eax + 0x8u)); }
    /* 0027A24D: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027A251: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027A253: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027A255:;
    /* 0027A255: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027A258(void) {
    REGS_IN;
L_0027A258:;
    /* 0027A258: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027A25C: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A25E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A25F: jne 0x27a275 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A275; } }
    /* 0027A261: mov esi, dword ptr [ecx + 0x18] */
    { esi = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 0027A264: cmp esi, 0x8000 */
    { u32 a = esi, b = 0x8000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A26A: mov edx, dword ptr [ecx + 0x1c] */
    { edx = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 0027A26D: je 0x27a2b9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A2B9; } }
    /* 0027A26F: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A271: je 0x27a2b9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A2B9; } }
    /* 0027A273: jmp 0x27a279 */
    { goto L_0027A279; }
L_0027A275:;
    /* 0027A275: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
L_0027A279:;
    /* 0027A279: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027A27C: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
    /* 0027A27F: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 0027A281: add eax, 0x800 */
    { u32 a = eax, b = 0x800u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A286:;
    /* 0027A286: cmp dword ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A28A: jne 0x27a286 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A286; } }
    /* 0027A28C: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A28D: mov ebx, esi */
    { ebx = (u32)(esi); }
    /* 0027A28F: shr ebx, 2 */
    { u32 n = 2u; u32 a = ebx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A292: sub ebx, dword ptr [eax + 4] */
    { u32 a = ebx, b = R32((u32)(eax + 0x4u)); u32 r = (a - b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A295: shr edx, 2 */
    { u32 n = 2u; u32 a = edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A298: sub ebx, 0x206 */
    { u32 a = ebx, b = 0x206u; u32 r = (a - b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A29E: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 0027A2A0: mov dword ptr [eax + 8], esi */
    { W32((u32)(eax + 0x8u), (u32)(esi)); }
    /* 0027A2A3: mov dword ptr [eax + 0xc], edx */
    { W32((u32)(eax + 0xCu), (u32)(edx)); }
    /* 0027A2A6: mov dword ptr [eax + 0x10], 2 */
    { W32((u32)(eax + 0x10u), (u32)(0x2u)); }
    /* 0027A2AD: and dword ptr [ecx + 0x1c], 0 */
    { u32 ea = (u32)(ecx + 0x1Cu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A2B1: mov dword ptr [ecx + 0x18], 0x8000 */
    { W32((u32)(ecx + 0x18u), (u32)(0x8000u)); }
    /* 0027A2B8: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_0027A2B9:;
    /* 0027A2B9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A2BA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027A2BD(void) {
    REGS_IN;
L_0027A2BD:;
    /* 0027A2BD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A2BE: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027A2C2: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027A2C5: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027A2C9: call 0x27fae4 */
    { esp -= 4; W32(esp, 0x27A2CEu); SYNC_OUT; f_0027FAE4(); SYNC_IN; }
    /* 0027A2CE: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027A2D1(void) {
    REGS_IN;
L_0027A2D1:;
    /* 0027A2D1: lea eax, [ecx + 4] */
    { eax = (u32)((u32)(ecx + 0x4u)); }
    /* 0027A2D4: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027A2D7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A2D8: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027A2DC: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027A2E0: call 0x27fae4 */
    { esp -= 4; W32(esp, 0x27A2E5u); SYNC_OUT; f_0027FAE4(); SYNC_IN; }
    /* 0027A2E5: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027A2E8(void) {
    REGS_IN;
L_0027A2E8:;
    /* 0027A2E8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A2E9: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A2EB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A2EC: mov edi, dword ptr [esi + 8] */
    { edi = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027A2EF: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A2F1: je 0x27a304 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A304; } }
    /* 0027A2F3: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A2F5: call 0x27fa03 */
    { esp -= 4; W32(esp, 0x27A2FAu); SYNC_OUT; f_0027FA03(); SYNC_IN; }
    /* 0027A2FA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A2FB: call 0x27976b */
    { esp -= 4; W32(esp, 0x27A300u); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027A300: and dword ptr [esi + 8], 0 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A304:;
    /* 0027A304: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027A307: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A309: je 0x27a315 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A315; } }
    /* 0027A30B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A30C: call 0x27976b */
    { esp -= 4; W32(esp, 0x27A311u); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027A311: and dword ptr [esi + 0xc], 0 */
    { u32 ea = (u32)(esi + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A315:;
    /* 0027A315: mov eax, dword ptr [esi + 0x20] */
    { eax = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A318: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A31A: je 0x27a326 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A326; } }
    /* 0027A31C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A31D: call 0x27976b */
    { esp -= 4; W32(esp, 0x27A322u); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027A322: and dword ptr [esi + 0x20], 0 */
    { u32 ea = (u32)(esi + 0x20u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A326:;
    /* 0027A326: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A327: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A328: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A329(void) {
    REGS_IN;
L_0027A329:;
    /* 0027A329: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A32A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A32C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A32D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A32E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A32F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A330: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 0027A332: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
    /* 0027A335: mov ebx, dword ptr [ebp + 8] */
    { ebx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A338: mov eax, dword ptr [edx + 8] */
    { eax = (u32)(R32((u32)(edx + 0x8u))); }
    /* 0027A33B: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
    /* 0027A33E: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 0027A340: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A342: add esi, 0x800 */
    { u32 a = esi, b = 0x800u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A348: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 0027A34A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027A34B: mov edi, esi */
    { edi = (u32)(esi); }
    /* 0027A34D: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 0027A34F: mov eax, dword ptr [ebx + 0x800] */
    { eax = (u32)(R32((u32)(ebx + 0x800u))); }
    /* 0027A355: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 0027A357: mov eax, dword ptr [ebx + 0x804] */
    { eax = (u32)(R32((u32)(ebx + 0x804u))); }
    /* 0027A35D: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 0027A360: mov eax, dword ptr [ebx + 0x808] */
    { eax = (u32)(R32((u32)(ebx + 0x808u))); }
    /* 0027A366: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 0027A369: mov eax, dword ptr [ebx + 0x80c] */
    { eax = (u32)(R32((u32)(ebx + 0x80Cu))); }
    /* 0027A36F: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 0027A372: mov eax, dword ptr [ebx + 0x814] */
    { eax = (u32)(R32((u32)(ebx + 0x814u))); }
    /* 0027A378: mov dword ptr [esi + 0x14], eax */
    { W32((u32)(esi + 0x14u), (u32)(eax)); }
    /* 0027A37B: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027A37E: mov ecx, dword ptr [edx + 8] */
    { ecx = (u32)(R32((u32)(edx + 0x8u))); }
    /* 0027A381: add eax, 0xfffff7e8 */
    { u32 a = eax, b = 0xFFFFF7E8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A386: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A387: lea eax, [ebx + 0x818] */
    { eax = (u32)((u32)(ebx + 0x818u)); }
    /* 0027A38D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A38E: push 0x818 */
    { u32 v = 0x818u; esp -= 4; W32(esp, v); }
    /* 0027A393: call 0x27fb36 */
    { esp -= 4; W32(esp, 0x27A398u); SYNC_OUT; f_0027FB36(); SYNC_IN; }
    /* 0027A398: mov edi, dword ptr [ebp - 4] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027A39B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A39C: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A39E: call 0x27a0bc */
    { esp -= 4; W32(esp, 0x27A3A3u); SYNC_OUT; f_0027A0BC(); SYNC_IN; }
    /* 0027A3A3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A3A5: jl 0x27a3bb */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A3BB; } }
    /* 0027A3A7: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 0027A3AA: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A3AC: je 0x27a3b3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A3B3; } }
    /* 0027A3AE: mov edx, dword ptr [edi + 0x20] */
    { edx = (u32)(R32((u32)(edi + 0x20u))); }
    /* 0027A3B1: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
L_0027A3B3:;
    /* 0027A3B3: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 0027A3B5: add edi, 0x24 */
    { u32 a = edi, b = 0x24u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A3B8: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027A3B9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
L_0027A3BB:;
    /* 0027A3BB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A3BC: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A3BD: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A3BE: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A3BF: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027A3C2(void) {
    REGS_IN;
L_0027A3C2:;
    /* 0027A3C2: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A3C3: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A3C5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A3C6: lea eax, [ebp + 8] */
    { eax = (u32)((u32)(ebp + 0x8u)); }
    /* 0027A3C9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A3CA: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027A3CD: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027A3CF: call 0x27a231 */
    { esp -= 4; W32(esp, 0x27A3D4u); SYNC_OUT; f_0027A231(); SYNC_IN; }
    /* 0027A3D4: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A3D6: jl 0x27a466 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A466; } }
    /* 0027A3DC: mov ecx, dword ptr [edi + 8] */
    { ecx = (u32)(R32((u32)(edi + 0x8u))); }
    /* 0027A3DF: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 0027A3E2: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 0027A3E4: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A3E7: mov eax, dword ptr [eax + 0x804] */
    { eax = (u32)(R32((u32)(eax + 0x804u))); }
    /* 0027A3ED: mov edx, dword ptr [edx + 8] */
    { edx = (u32)(R32((u32)(edx + 0x8u))); }
    /* 0027A3F0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A3F1: mov ebx, dword ptr [ebp + 0x14] */
    { ebx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 0027A3F4: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A3F5: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A3F6: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027A3F9: lea esi, [edx + eax*4 + 0x17d0618] */
    { esi = (u32)((u32)(edx + eax*4 + 0x17D0618u)); }
    /* 0027A400: add esi, dword ptr [ebp + 0xc] */
    { u32 a = esi, b = R32((u32)(ebp + 0xCu)); u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A403: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A404: call 0x27fb36 */
    { esp -= 4; W32(esp, 0x27A409u); SYNC_OUT; f_0027FB36(); SYNC_IN; }
    /* 0027A409: test byte ptr [ebp + 0x18], 1 */
    { u32 ea = (u32)(ebp + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A40D: je 0x27a446 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A446; } }
    /* 0027A40F: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 0027A412: cmp eax, 0x8000 */
    { u32 a = eax, b = 0x8000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A417: je 0x27a438 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A438; } }
    /* 0027A419: mov ecx, dword ptr [edi + 0x1c] */
    { ecx = (u32)(R32((u32)(edi + 0x1Cu))); }
    /* 0027A41C: lea edx, [ecx + eax] */
    { edx = (u32)((u32)(ecx + eax)); }
    /* 0027A41F: cmp edx, esi */
    { u32 a = edx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A421: jae 0x27a42d */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A42D; } }
    /* 0027A423: mov edx, esi */
    { edx = (u32)(esi); }
    /* 0027A425: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A427: sub edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A429: add ebx, edx */
    { u32 a = ebx, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A42B: jmp 0x27a438 */
    { goto L_0027A438; }
L_0027A42D:;
    /* 0027A42D: lea ecx, [esi + ebx] */
    { ecx = (u32)((u32)(esi + ebx)); }
    /* 0027A430: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A432: jbe 0x27a438 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A438; } }
    /* 0027A434: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 0027A436: sub ebx, esi */
    { u32 a = ebx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A438:;
    /* 0027A438: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A43A: jb 0x27a43e */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A43E; } }
    /* 0027A43C: mov eax, esi */
    { eax = (u32)(esi); }
L_0027A43E:;
    /* 0027A43E: add dword ptr [edi + 0x1c], ebx */
    { u32 ea = (u32)(edi + 0x1Cu); u32 a = R32(ea), b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A441: mov dword ptr [edi + 0x18], eax */
    { W32((u32)(edi + 0x18u), (u32)(eax)); }
    /* 0027A444: jmp 0x27a462 */
    { goto L_0027A462; }
L_0027A446:;
    /* 0027A446: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A449: mov edi, dword ptr [eax + 8] */
    { edi = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027A44C: add edi, dword ptr [ebp + 0xc] */
    { u32 a = edi, b = R32((u32)(ebp + 0xCu)); u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A44F: mov esi, dword ptr [ebp + 0x10] */
    { esi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 0027A452: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 0027A454: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027A456: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A459: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027A45B: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027A45D: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A460: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
L_0027A462:;
    /* 0027A462: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A463: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A465: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_0027A466:;
    /* 0027A466: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A467: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027A468: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_0027A46B(void) {
    REGS_IN;
L_0027A46B:;
    /* 0027A46B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A46C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A46E: lea eax, [ebp + 8] */
    { eax = (u32)((u32)(ebp + 0x8u)); }
    /* 0027A471: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A472: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027A475: call 0x27a231 */
    { esp -= 4; W32(esp, 0x27A47Au); SYNC_OUT; f_0027A231(); SYNC_IN; }
    /* 0027A47A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A47C: jl 0x27a4a1 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A4A1; } }
    /* 0027A47E: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A481: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 0027A484: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A485: mov esi, dword ptr [eax + 8] */
    { esi = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027A488: add esi, dword ptr [ebp + 0xc] */
    { u32 a = esi, b = R32((u32)(ebp + 0xCu)); u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A48B: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027A48D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A48E: mov edi, dword ptr [ebp + 0x10] */
    { edi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 0027A491: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A494: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027A496: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027A498: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A49B: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027A49D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A49E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A4A0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_0027A4A1:;
    /* 0027A4A1: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027A4A2: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027A4A5(void) {
    REGS_IN;
L_0027A4A5:;
    /* 0027A4A5: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027A4A9: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027A4AB: mov edx, dword ptr [eax + 4] */
    { edx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027A4AE: mov dword ptr [ecx + 4], edx */
    { W32((u32)(ecx + 0x4u), (u32)(edx)); }
    /* 0027A4B1: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027A4B4: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 0027A4B6: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
    /* 0027A4B8: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027A4BC: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027A4BE: mov edx, dword ptr [ecx + 4] */
    { edx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027A4C1: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 0027A4C4: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 0027A4C7: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027A4CA: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027A4CC: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027A4CF(void) {
    REGS_IN;
L_0027A4CF:;
    /* 0027A4CF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A4D0: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A4D2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A4D3: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027A4D7: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 0027A4DA: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A4DC: mov dword ptr [esi], 0x2cc6b0 */
    { W32((u32)(esi), (u32)(0x2CC6B0u)); }
    /* 0027A4E2: mov dword ptr [esi + 4], 1 */
    { W32((u32)(esi + 0x4u), (u32)(0x1u)); }
    /* 0027A4E9: call 0x2804de */
    { esp -= 4; W32(esp, 0x27A4EEu); SYNC_OUT; f_002804DE(); SYNC_IN; }
    /* 0027A4EE: lea ecx, [esi + 0x60] */
    { ecx = (u32)((u32)(esi + 0x60u)); }
    /* 0027A4F1: mov dword ptr [esi], 0x2cc774 */
    { W32((u32)(esi), (u32)(0x2CC774u)); }
    /* 0027A4F7: mov dword ptr [edi], 0x2cc770 */
    { W32((u32)(edi), (u32)(0x2CC770u)); }
    /* 0027A4FD: mov dword ptr [esi + 0x58], 0x282a88 */
    { W32((u32)(esi + 0x58u), (u32)(0x282A88u)); }
    /* 0027A504: mov dword ptr [esi + 0x5c], 0x282a8c */
    { W32((u32)(esi + 0x5Cu), (u32)(0x282A8Cu)); }
    /* 0027A50B: call 0x27bfae */
    { esp -= 4; W32(esp, 0x27A510u); SYNC_OUT; f_0027BFAE(); SYNC_IN; }
    /* 0027A510: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027A512: lea eax, [esi + 0x488] */
    { eax = (u32)((u32)(esi + 0x488u)); }
    /* 0027A518: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
L_0027A519:;
    /* 0027A519: mov dword ptr [eax + 4], eax */
    { W32((u32)(eax + 0x4u), (u32)(eax)); }
    /* 0027A51C: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027A51E: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A521: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A522: jne 0x27a519 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A519; } }
    /* 0027A524: lea eax, [esi + 0x4a0] */
    { eax = (u32)((u32)(esi + 0x4A0u)); }
    /* 0027A52A: mov dword ptr [esi + 0x4a4], eax */
    { W32((u32)(esi + 0x4A4u), (u32)(eax)); }
    /* 0027A530: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027A532: lea eax, [esi + 0x4a8] */
    { eax = (u32)((u32)(esi + 0x4A8u)); }
    /* 0027A538: mov dword ptr [esi + 0x4ac], eax */
    { W32((u32)(esi + 0x4ACu), (u32)(eax)); }
    /* 0027A53E: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027A540: lea eax, [esi + 0x4b0] */
    { eax = (u32)((u32)(esi + 0x4B0u)); }
    /* 0027A546: mov dword ptr [esi + 0x4b4], eax */
    { W32((u32)(esi + 0x4B4u), (u32)(eax)); }
    /* 0027A54C: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027A54E: mov eax, dword ptr [esi + 0x58] */
    { eax = (u32)(R32((u32)(esi + 0x58u))); }
    /* 0027A551: mov dword ptr [eax], 0xc0 */
    { W32((u32)(eax), (u32)(0xC0u)); }
    /* 0027A557: mov eax, dword ptr [esi + 0x5c] */
    { eax = (u32)(R32((u32)(esi + 0x5Cu))); }
    /* 0027A55A: mov dword ptr [eax], 0x40 */
    { W32((u32)(eax), (u32)(0x40u)); }
    /* 0027A560: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A561: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027A563: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A564: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A567(void) {
    REGS_IN;
L_0027A567:;
    /* 0027A567: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A568: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A56A: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A56D: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A571: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A572: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A573: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A575: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A576: lea ecx, [ebp - 0xc] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 0027A579: call 0x275970 */
    { esp -= 4; W32(esp, 0x27A57Eu); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027A57E: add dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A585: lea ebx, [esi + 0x488] */
    { ebx = (u32)((u32)(esi + 0x488u)); }
    /* 0027A58B: mov dword ptr [ebp - 4], 3 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x3u)); }
L_0027A592:;
    /* 0027A592: mov edi, dword ptr [ebx] */
    { edi = (u32)(R32((u32)(ebx))); }
    /* 0027A594: jmp 0x27a5a2 */
    { goto L_0027A5A2; }
L_0027A596:;
    /* 0027A596: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A598: lea ecx, [edi - 0x4c] */
    { ecx = (u32)((u32)(edi + 0xFFFFFFB4u)); }
    /* 0027A59B: call 0x27dc4c */
    { esp -= 4; W32(esp, 0x27A5A0u); SYNC_OUT; f_0027DC4C(); SYNC_IN; }
    /* 0027A5A0: mov edi, dword ptr [edi] */
    { edi = (u32)(R32((u32)(edi))); }
L_0027A5A2:;
    /* 0027A5A2: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A5A4: jne 0x27a596 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A596; } }
    /* 0027A5A6: add ebx, 8 */
    { u32 a = ebx, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A5A9: dec dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A5AC: jne 0x27a592 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A592; } }
    /* 0027A5AE: sub dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A5B5: lea ecx, [esi + 8] */
    { ecx = (u32)((u32)(esi + 0x8u)); }
    /* 0027A5B8: call 0x2808eb */
    { esp -= 4; W32(esp, 0x27A5BDu); SYNC_OUT; f_002808EB(); SYNC_IN; }
    /* 0027A5BD: lea ecx, [ebp - 0xc] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 0027A5C0: call 0x275992 */
    { esp -= 4; W32(esp, 0x27A5C5u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027A5C5: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A5C6: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A5C7: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A5C8: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A5C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A5CA(void) {
    REGS_IN;
L_0027A5CA:;
    /* 0027A5CA: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A5CB: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A5CD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A5CE: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A5CF: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A5D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A5D1: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A5D3: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A5D5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A5D6: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027A5D9: mov dword ptr [ebp - 4], ebx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ebx)); }
    /* 0027A5DC: call 0x275970 */
    { esp -= 4; W32(esp, 0x27A5E1u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027A5E1: add dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A5E8: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A5EB: mov eax, dword ptr [ecx + 0x70] */
    { eax = (u32)(R32((u32)(ecx + 0x70u))); }
    /* 0027A5EE: test dword ptr [eax + 8], 0x200010 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x200010u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A5F5: je 0x27a5fc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A5FC; } }
    /* 0027A5F7: mov edx, dword ptr [esi + 0x5c] */
    { edx = (u32)(R32((u32)(esi + 0x5Cu))); }
    /* 0027A5FA: jmp 0x27a602 */
    { goto L_0027A602; }
L_0027A5FC:;
    /* 0027A5FC: mov edx, dword ptr [esi + 0x58] */
    { edx = (u32)(R32((u32)(esi + 0x58u))); }
    /* 0027A5FF: push 0x40 */
    { u32 v = 0x40u; esp -= 4; W32(esp, v); }
    /* 0027A601: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_0027A602:;
    /* 0027A602: movzx edi, byte ptr [ecx + 0x64] */
    { edi = (u32)((u32)R8((u32)(ecx + 0x64u))); }
    /* 0027A606: mov eax, dword ptr [edx] */
    { eax = (u32)(R32((u32)(edx))); }
    /* 0027A608: cmp edi, eax */
    { u32 a = edi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A60A: ja 0x27a63e */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A63E; } }
    /* 0027A60C: sub eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A60E: mov dword ptr [edx], eax */
    { W32((u32)(edx), (u32)(eax)); }
    /* 0027A610: xor dl, dl */
    { edx = (edx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A612: cmp byte ptr [ecx + 0x64], dl */
    { u32 ea = (u32)(ecx + 0x64u); u32 a = (u32)R8(ea), b = (u32)(u8)edx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A615: mov edi, ebx */
    { edi = (u32)(ebx); }
    /* 0027A617: jbe 0x27a63a */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A63A; } }
L_0027A619:;
    /* 0027A619: movzx eax, di */
    { eax = (u32)((u32)(u16)edi); }
    /* 0027A61C: lea eax, [esi + eax*4 + 0x88] */
    { eax = (u32)((u32)(esi + eax*4 + 0x88u)); }
    /* 0027A623: cmp dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A626: jne 0x27a634 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A634; } }
    /* 0027A628: movzx ebx, dl */
    { ebx = (u32)((u32)(u8)edx); }
    /* 0027A62B: mov word ptr [ecx + ebx*2 + 0xc], di */
    { W16((u32)(ecx + ebx*2 + 0xCu), (u16)((u32)(u16)edi)); }
    /* 0027A630: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027A632: inc dl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)edx; u32 r = (a + 1) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_0027A634:;
    /* 0027A634: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A635: cmp dl, byte ptr [ecx + 0x64] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(ecx + 0x64u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A638: jb 0x27a619 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A619; } }
L_0027A63A:;
    /* 0027A63A: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A63C: jmp 0x27a643 */
    { goto L_0027A643; }
L_0027A63E:;
    /* 0027A63E: mov edi, 0x88780032 */
    { edi = (u32)(0x88780032u); }
L_0027A643:;
    /* 0027A643: sub dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A64A: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027A64D: call 0x275992 */
    { esp -= 4; W32(esp, 0x27A652u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027A652: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027A654: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A655: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A656: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A657: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A658: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A65B(void) {
    REGS_IN;
L_0027A65B:;
    /* 0027A65B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A65C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A65E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A65F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A660: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A664: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A665: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A667: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A668: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027A66B: call 0x275970 */
    { esp -= 4; W32(esp, 0x27A670u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027A670: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A673: add dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A67A: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A67C: cmp byte ptr [edx + 0x64], 0 */
    { u32 ea = (u32)(edx + 0x64u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A680: jbe 0x27a6b3 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A6B3; } }
L_0027A682:;
    /* 0027A682: movzx eax, di */
    { eax = (u32)((u32)(u16)edi); }
    /* 0027A685: lea eax, [edx + eax*2 + 0xc] */
    { eax = (u32)((u32)(edx + eax*2 + 0xCu)); }
    /* 0027A689: movzx ecx, word ptr [eax] */
    { ecx = (u32)((u32)R16((u32)(eax))); }
    /* 0027A68C: or word ptr [eax], 0xffff */
    { u32 ea = (u32)(eax); u32 a = (u32)R16(ea), b = 0xFFFFu; u32 r = (a | b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A691: and dword ptr [esi + ecx*4 + 0x88], 0 */
    { u32 ea = (u32)(esi + ecx*4 + 0x88u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A699: cmp ecx, 0x40 */
    { u32 a = ecx, b = 0x40u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A69C: jae 0x27a6a3 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A6A3; } }
    /* 0027A69E: mov eax, dword ptr [esi + 0x5c] */
    { eax = (u32)(R32((u32)(esi + 0x5Cu))); }
    /* 0027A6A1: jmp 0x27a6a6 */
    { goto L_0027A6A6; }
L_0027A6A3:;
    /* 0027A6A3: mov eax, dword ptr [esi + 0x58] */
    { eax = (u32)(R32((u32)(esi + 0x58u))); }
L_0027A6A6:;
    /* 0027A6A6: inc dword ptr [eax] */
    { u32 ea = (u32)(eax); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A6A8: movzx ax, byte ptr [edx + 0x64] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(edx + 0x64u))); }
    /* 0027A6AD: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A6AE: cmp di, ax */
    { u32 a = (u32)(u16)edi, b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A6B1: jb 0x27a682 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A682; } }
L_0027A6B3:;
    /* 0027A6B3: sub dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A6BA: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027A6BD: call 0x275992 */
    { esp -= 4; W32(esp, 0x27A6C2u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027A6C2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A6C3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A6C4: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A6C5: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A6C8(void) {
    REGS_IN;
L_0027A6C8:;
    /* 0027A6C8: mov eax, dword ptr [0x28309c] */
    { eax = (u32)(R32((u32)(0x28309Cu))); }
    /* 0027A6CD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A6CE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A6CF: mov esi, dword ptr [0x283230] */
    { esi = (u32)(R32((u32)(0x283230u))); }
    /* 0027A6D5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A6D6: push 0x64 */
    { u32 v = 0x64u; esp -= 4; W32(esp, v); }
    /* 0027A6D8: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A6D9: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A6DA: mov dword ptr [0x28309c], eax */
    { W32((u32)(0x28309Cu), (u32)(eax)); }
    /* 0027A6DF: lea edi, [ecx + 8] */
    { edi = (u32)((u32)(ecx + 0x8u)); }
    /* 0027A6E2: not eax */
    { eax = (u32)(~eax); }
    /* 0027A6E4: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 0027A6E6: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A6E8: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A6EA: call 0x280251 */
    { esp -= 4; W32(esp, 0x27A6EFu); SYNC_OUT; f_00280251(); SYNC_IN; }
    /* 0027A6EF: mov eax, dword ptr [0x283234] */
    { eax = (u32)(R32((u32)(0x283234u))); }
    /* 0027A6F4: mov dword ptr [0xfe801324], eax */
    { W32((u32)(0xFE801324u), (u32)(eax)); }
    /* 0027A6F9: mov eax, dword ptr [0x28309c] */
    { eax = (u32)(R32((u32)(0x28309Cu))); }
    /* 0027A6FE: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A700: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A702: mov dword ptr [0xfe801334], eax */
    { W32((u32)(0xFE801334u), (u32)(eax)); }
    /* 0027A707: call 0x280251 */
    { esp -= 4; W32(esp, 0x27A70Cu); SYNC_OUT; f_00280251(); SYNC_IN; }
    /* 0027A70C: jmp 0x27a71d */
    { goto L_0027A71D; }
L_0027A70E:;
    /* 0027A70E: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 0027A710: dec ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a - 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A711: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A713: je 0x27a727 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A727; } }
    /* 0027A715: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A717: call dword ptr [0x2c6488] */
    { esp -= 4; W32(esp, 0x27A71Du); SYNC_OUT; k_151(); SYNC_IN; }
L_0027A71D:;
    /* 0027A71D: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027A71F: cmp eax, dword ptr [0x28309c] */
    { u32 a = eax, b = R32((u32)(0x28309Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A725: jne 0x27a70e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A70E; } }
L_0027A727:;
    /* 0027A727: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A728: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A729: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A72A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A72B(void) {
    REGS_IN;
L_0027A72B:;
    /* 0027A72B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A72C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A72E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A72F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A730: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A731: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A732: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A734: call 0x27a6c8 */
    { esp -= 4; W32(esp, 0x27A739u); SYNC_OUT; f_0027A6C8(); SYNC_IN; }
    /* 0027A739: lea ebx, [esi + 0x488] */
    { ebx = (u32)((u32)(esi + 0x488u)); }
    /* 0027A73F: mov dword ptr [ebp - 4], 3 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x3u)); }
L_0027A746:;
    /* 0027A746: mov edi, dword ptr [ebx] */
    { edi = (u32)(R32((u32)(ebx))); }
    /* 0027A748: jmp 0x27a76a */
    { goto L_0027A76A; }
L_0027A74A:;
    /* 0027A74A: lea ecx, [edi - 0x4c] */
    { ecx = (u32)((u32)(edi + 0xFFFFFFB4u)); }
    /* 0027A74D: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027A74F: call dword ptr [eax + 0x18] */
    { u32 t = R32((u32)(eax + 0x18u)); esp -= 4; W32(esp, 0x27A752u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027A752: add dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A759: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 0027A75B: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A75D: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027A75F: jne 0x27a763 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A763; } }
    /* 0027A761: mov edi, dword ptr [ebx] */
    { edi = (u32)(R32((u32)(ebx))); }
L_0027A763:;
    /* 0027A763: sub dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027A76A:;
    /* 0027A76A: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A76C: jne 0x27a74a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A74A; } }
    /* 0027A76E: add ebx, 8 */
    { u32 a = ebx, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A771: dec dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A774: jne 0x27a746 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A746; } }
    /* 0027A776: lea edi, [esi + 0x4a0] */
    { edi = (u32)((u32)(esi + 0x4A0u)); }
L_0027A77C:;
    /* 0027A77C: push dword ptr [edi] */
    { u32 v = R32((u32)(edi)); esp -= 4; W32(esp, v); }
    /* 0027A77E: add dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A785: call 0x275940 */
    { esp -= 4; W32(esp, 0x27A78Au); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027A78A: sub dword ptr [esi + 0x84], 1 */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A791: cmp edi, eax */
    { u32 a = edi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A793: je 0x27a79f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A79F; } }
    /* 0027A795: lea ecx, [eax - 0x54] */
    { ecx = (u32)((u32)(eax + 0xFFFFFFACu)); }
    /* 0027A798: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027A79A: call dword ptr [eax + 0x18] */
    { u32 t = R32((u32)(eax + 0x18u)); esp -= 4; W32(esp, 0x27A79Du); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027A79D: jmp 0x27a77c */
    { YIELD_CHECK; goto L_0027A77C; }
L_0027A79F:;
    /* 0027A79F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A7A0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A7A1: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A7A2: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027A7A3: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A7A4(void) {
    REGS_IN;
L_0027A7A4:;
    /* 0027A7A4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A7A5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A7A7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A7A8: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A7AB: lea eax, [esi + 0x4b8] */
    { eax = (u32)((u32)(esi + 0x4B8u)); }
    /* 0027A7B1: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
    /* 0027A7B4: mov edx, 0 */
    { edx = (u32)(0x0u); }
    /* 0027A7B9: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027A7BC: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
L_0027A7BE:;
    /* 0027A7BE: cmpxchg dword ptr [ecx], edx */
    { u32 ea = (u32)(ecx); u32 d = R32(ea); u32 a = eax; u32 r = (a - d) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = d; cc_r = r; if (a == d) { W32(ea, (u32)(edx)); } else { eax = (u32)(d); } }
    /* 0027A7C1: jne 0x27a7be */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027A7BE; } }
    /* 0027A7C3: or dword ptr [esi + 0x4c0], eax */
    { u32 ea = (u32)(esi + 0x4C0u); u32 a = R32(ea), b = eax; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A7C9: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 0027A7CB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A7CC: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027A7CD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A7D0(void) {
    REGS_IN;
L_0027A7D0:;
    /* 0027A7D0: inc dword ptr [0x282a94] */
    { u32 ea = (u32)(0x282A94u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A7D6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A7D7: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A7D9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A7DA: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 0027A7DD: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A7DF: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A7E1: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A7E6u); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A7E6: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A7E9: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A7EB: je 0x27a7f2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A7F2; } }
    /* 0027A7ED: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A7F2u); SYNC_OUT; f_00280CC7(); SYNC_IN; }
L_0027A7F2:;
    /* 0027A7F2: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A7F5: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A7F7: je 0x27a7fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A7FE; } }
    /* 0027A7F9: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A7FEu); SYNC_OUT; f_00280CC7(); SYNC_IN; }
L_0027A7FE:;
    /* 0027A7FE: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A800: call 0x280438 */
    { esp -= 4; W32(esp, 0x27A805u); SYNC_OUT; f_00280438(); SYNC_IN; }
    /* 0027A805: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A807: mov dword ptr [0xfe85fffc], 1 */
    { W32((u32)(0xFE85FFFCu), (u32)(0x1u)); }
    /* 0027A811: call 0x27ffbd */
    { esp -= 4; W32(esp, 0x27A816u); SYNC_OUT; f_0027FFBD(); SYNC_IN; }
    /* 0027A816: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A819: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A81B: je 0x27a824 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A824; } }
    /* 0027A81D: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A81F: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A824u); SYNC_OUT; f_00280D87(); SYNC_IN; }
L_0027A824:;
    /* 0027A824: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A827: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A829: je 0x27a832 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A832; } }
    /* 0027A82B: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A82D: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A832u); SYNC_OUT; f_00280D87(); SYNC_IN; }
L_0027A832:;
    /* 0027A832: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A834: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A836: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A83Bu); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A83B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A83C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A83D: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A83E(void) {
    REGS_IN;
L_0027A83E:;
    /* 0027A83E: inc dword ptr [0x282a70] */
    { u32 ea = (u32)(0x282A70u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A844: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A845: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A846: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A848: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A84B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A84C: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A851u); SYNC_OUT; f_00280CC7(); SYNC_IN; }
    /* 0027A851: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A854: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A859u); SYNC_OUT; f_00280CC7(); SYNC_IN; }
    /* 0027A859: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 0027A85C: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A85E: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A860: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A865u); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A865: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A867: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A868: test byte ptr [0x2831f8], bl */
    { u32 ea = (u32)(0x2831F8u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A86E: mov dword ptr [0xfe83fffc], ebx */
    { W32((u32)(0xFE83FFFCu), (u32)(ebx)); }
    /* 0027A874: mov dword ptr [0xfe83ff10], ebx */
    { W32((u32)(0xFE83FF10u), (u32)(ebx)); }
    /* 0027A87A: mov dword ptr [0xfe83ff14], 0xff */
    { W32((u32)(0xFE83FF14u), (u32)(0xFFu)); }
    /* 0027A884: mov dword ptr [0xfe80302c], 0 */
    { W32((u32)(0xFE80302Cu), (u32)(0x0u)); }
    /* 0027A88E: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027A890: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 0027A891: mov dword ptr [0xfe83fffc], eax */
    { W32((u32)(0xFE83FFFCu), (u32)(eax)); }
    /* 0027A896: mov dword ptr [0xfe85fffc], ebx */
    { W32((u32)(0xFE85FFFCu), (u32)(ebx)); }
    /* 0027A89C: mov dword ptr [0xfe85ff10], ebx */
    { W32((u32)(0xFE85FF10u), (u32)(ebx)); }
    /* 0027A8A2: mov dword ptr [0xfe85ff14], 0xffffffff */
    { W32((u32)(0xFE85FF14u), (u32)(0xFFFFFFFFu)); }
    /* 0027A8AC: mov dword ptr [0xfe85fffc], eax */
    { W32((u32)(0xFE85FFFCu), (u32)(eax)); }
    /* 0027A8B1: jne 0x27a8c8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A8C8; } }
    /* 0027A8B3: mov eax, dword ptr [0x282a20] */
    { eax = (u32)(R32((u32)(0x282A20u))); }
    /* 0027A8B8: or dword ptr [0x2831f8], ebx */
    { u32 ea = (u32)(0x2831F8u); u32 a = R32(ea), b = ebx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A8BE: shr eax, 2 */
    { u32 n = 2u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A8C1: mov dword ptr [0x282a28], eax */
    { W32((u32)(0x282A28u), (u32)(eax)); }
    /* 0027A8C6: jmp 0x27a8cd */
    { goto L_0027A8CD; }
L_0027A8C8:;
    /* 0027A8C8: mov eax, dword ptr [0x282a28] */
    { eax = (u32)(R32((u32)(0x282A28u))); }
L_0027A8CD:;
    /* 0027A8CD: mov dword ptr [0xfe802008], eax */
    { W32((u32)(0xFE802008u), (u32)(eax)); }
    /* 0027A8D2: mov dword ptr [0xfe80200c], 0 */
    { W32((u32)(0xFE80200Cu), (u32)(0x0u)); }
    /* 0027A8DC: mov eax, 0x600 */
    { eax = (u32)(0x600u); }
    /* 0027A8E1: mov dword ptr [0xfe802020], eax */
    { W32((u32)(0xFE802020u), (u32)(eax)); }
    /* 0027A8E6: mov dword ptr [0xfe80402c], eax */
    { W32((u32)(0xFE80402Cu), (u32)(eax)); }
    /* 0027A8EB: mov eax, dword ptr [0x282a20] */
    { eax = (u32)(R32((u32)(0x282A20u))); }
    /* 0027A8F0: add eax, 0x1800 */
    { u32 a = eax, b = 0x1800u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A8F5: push 0x2710 */
    { u32 v = 0x2710u; esp -= 4; W32(esp, v); }
    /* 0027A8FA: mov dword ptr [0xfe80403c], eax */
    { W32((u32)(0xFE80403Cu), (u32)(eax)); }
    /* 0027A8FF: call dword ptr [0x2c6488] */
    { esp -= 4; W32(esp, 0x27A905u); SYNC_OUT; k_151(); SYNC_IN; }
    /* 0027A905: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A906: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A908: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A90Du); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A90D: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A910: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A912: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A917u); SYNC_OUT; f_00280D87(); SYNC_IN; }
    /* 0027A917: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A91A: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A91C: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A921u); SYNC_OUT; f_00280D87(); SYNC_IN; }
    /* 0027A921: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A922: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A923: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A924: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A83F(void) {
    REGS_IN;
L_0027A83F:;
    /* 0027A83F: add eax, 0x282a70 */
    { u32 a = eax, b = 0x282A70u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A844: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A845: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A846: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027A848: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A84B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A84C: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A851u); SYNC_OUT; f_00280CC7(); SYNC_IN; }
    /* 0027A851: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A854: call 0x280cc7 */
    { esp -= 4; W32(esp, 0x27A859u); SYNC_OUT; f_00280CC7(); SYNC_IN; }
    /* 0027A859: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 0027A85C: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027A85E: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A860: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A865u); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A865: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A867: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A868: test byte ptr [0x2831f8], bl */
    { u32 ea = (u32)(0x2831F8u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A86E: mov dword ptr [0xfe83fffc], ebx */
    { W32((u32)(0xFE83FFFCu), (u32)(ebx)); }
    /* 0027A874: mov dword ptr [0xfe83ff10], ebx */
    { W32((u32)(0xFE83FF10u), (u32)(ebx)); }
    /* 0027A87A: mov dword ptr [0xfe83ff14], 0xff */
    { W32((u32)(0xFE83FF14u), (u32)(0xFFu)); }
    /* 0027A884: mov dword ptr [0xfe80302c], 0 */
    { W32((u32)(0xFE80302Cu), (u32)(0x0u)); }
    /* 0027A88E: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027A890: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 0027A891: mov dword ptr [0xfe83fffc], eax */
    { W32((u32)(0xFE83FFFCu), (u32)(eax)); }
    /* 0027A896: mov dword ptr [0xfe85fffc], ebx */
    { W32((u32)(0xFE85FFFCu), (u32)(ebx)); }
    /* 0027A89C: mov dword ptr [0xfe85ff10], ebx */
    { W32((u32)(0xFE85FF10u), (u32)(ebx)); }
    /* 0027A8A2: mov dword ptr [0xfe85ff14], 0xffffffff */
    { W32((u32)(0xFE85FF14u), (u32)(0xFFFFFFFFu)); }
    /* 0027A8AC: mov dword ptr [0xfe85fffc], eax */
    { W32((u32)(0xFE85FFFCu), (u32)(eax)); }
    /* 0027A8B1: jne 0x27a8c8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A8C8; } }
    /* 0027A8B3: mov eax, dword ptr [0x282a20] */
    { eax = (u32)(R32((u32)(0x282A20u))); }
    /* 0027A8B8: or dword ptr [0x2831f8], ebx */
    { u32 ea = (u32)(0x2831F8u); u32 a = R32(ea), b = ebx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A8BE: shr eax, 2 */
    { u32 n = 2u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A8C1: mov dword ptr [0x282a28], eax */
    { W32((u32)(0x282A28u), (u32)(eax)); }
    /* 0027A8C6: jmp 0x27a8cd */
    { goto L_0027A8CD; }
L_0027A8C8:;
    /* 0027A8C8: mov eax, dword ptr [0x282a28] */
    { eax = (u32)(R32((u32)(0x282A28u))); }
L_0027A8CD:;
    /* 0027A8CD: mov dword ptr [0xfe802008], eax */
    { W32((u32)(0xFE802008u), (u32)(eax)); }
    /* 0027A8D2: mov dword ptr [0xfe80200c], 0 */
    { W32((u32)(0xFE80200Cu), (u32)(0x0u)); }
    /* 0027A8DC: mov eax, 0x600 */
    { eax = (u32)(0x600u); }
    /* 0027A8E1: mov dword ptr [0xfe802020], eax */
    { W32((u32)(0xFE802020u), (u32)(eax)); }
    /* 0027A8E6: mov dword ptr [0xfe80402c], eax */
    { W32((u32)(0xFE80402Cu), (u32)(eax)); }
    /* 0027A8EB: mov eax, dword ptr [0x282a20] */
    { eax = (u32)(R32((u32)(0x282A20u))); }
    /* 0027A8F0: add eax, 0x1800 */
    { u32 a = eax, b = 0x1800u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A8F5: push 0x2710 */
    { u32 v = 0x2710u; esp -= 4; W32(esp, v); }
    /* 0027A8FA: mov dword ptr [0xfe80403c], eax */
    { W32((u32)(0xFE80403Cu), (u32)(eax)); }
    /* 0027A8FF: call dword ptr [0x2c6488] */
    { esp -= 4; W32(esp, 0x27A905u); SYNC_OUT; k_151(); SYNC_IN; }
    /* 0027A905: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A906: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027A908: call 0x2802e3 */
    { esp -= 4; W32(esp, 0x27A90Du); SYNC_OUT; f_002802E3(); SYNC_IN; }
    /* 0027A90D: mov ecx, dword ptr [esi + 0x20] */
    { ecx = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027A910: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A912: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A917u); SYNC_OUT; f_00280D87(); SYNC_IN; }
    /* 0027A917: mov ecx, dword ptr [esi + 0x1c] */
    { ecx = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027A91A: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 0027A91C: call 0x280d87 */
    { esp -= 4; W32(esp, 0x27A921u); SYNC_OUT; f_00280D87(); SYNC_IN; }
    /* 0027A921: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A922: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A923: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A924: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027A925(void) {
    REGS_IN;
L_0027A925:;
    /* 0027A925: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027A929: cmp eax, 0x100 */
    { u32 a = eax, b = 0x100u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A92E: jae 0x27a972 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A972; } }
    /* 0027A930: cmp dword ptr [ecx + 0x84], 0 */
    { u32 ea = (u32)(ecx + 0x84u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A937: jne 0x27a972 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A972; } }
    /* 0027A939: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A93A: mov esi, dword ptr [0x283240] */
    { esi = (u32)(R32((u32)(0x283240u))); }
    /* 0027A940: mov edx, eax */
    { edx = (u32)(eax); }
    /* 0027A942: shl edx, 7 */
    { u32 n = 7u; u32 a = edx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027A945: test dword ptr [edx + esi + 4], 0x800000 */
    { u32 ea = (u32)(edx + esi + 0x4u); u32 a = R32(ea), b = 0x800000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A94D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A94E: jne 0x27a972 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A972; } }
    /* 0027A950: mov ecx, dword ptr [ecx + eax*4 + 0x88] */
    { ecx = (u32)(R32((u32)(ecx + eax*4 + 0x88u))); }
    /* 0027A957: movzx edx, byte ptr [ecx + 0x64] */
    { edx = (u32)((u32)R8((u32)(ecx + 0x64u))); }
    /* 0027A95B: movzx edx, word ptr [ecx + edx*2 + 0xa] */
    { edx = (u32)((u32)R16((u32)(ecx + edx*2 + 0xAu))); }
    /* 0027A960: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A962: jne 0x27a972 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A972; } }
    /* 0027A964: lea eax, [ecx + 0x4c] */
    { eax = (u32)((u32)(ecx + 0x4Cu)); }
    /* 0027A967: cmp dword ptr [eax], eax */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A969: je 0x27a972 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A972; } }
    /* 0027A96B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027A96D: call 0x27cc35 */
    { esp -= 4; W32(esp, 0x27A972u); SYNC_OUT; f_0027CC35(); SYNC_IN; }
L_0027A972:;
    /* 0027A972: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A975(void) {
    REGS_IN;
L_0027A975:;
    /* 0027A975: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027A979: test byte ptr [eax + 8], 2 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A97D: jne 0x27a994 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A994; } }
    /* 0027A97F: add ecx, 0x4b0 */
    { u32 a = ecx, b = 0x4B0u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A985: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027A987: mov ecx, dword ptr [ecx + 4] */
    { ecx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027A98A: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 0027A98D: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027A98F: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027A991: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
L_0027A994:;
    /* 0027A994: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A996: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027A997: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A99A(void) {
    REGS_IN;
L_0027A99A:;
    /* 0027A99A: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027A99E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027A99F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027A9A0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A9A1: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027A9A3: lea esi, [edi + 0x4a8] */
    { esi = (u32)((u32)(edi + 0x4A8u)); }
    /* 0027A9A9: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027A9AB: cmp eax, dword ptr [esi] */
    { u32 a = eax, b = R32((u32)(esi)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A9AD: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A9AE: sete bl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 0027A9B1: call 0x275940 */
    { esp -= 4; W32(esp, 0x27A9B6u); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027A9B6: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027A9B8: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A9BA: jne 0x27a9d8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A9D8; } }
    /* 0027A9BC: lea eax, [edi + 0x4e8] */
    { eax = (u32)((u32)(edi + 0x4E8u)); }
    /* 0027A9C2: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027A9C3: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x27A9C9u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 0027A9C9: add edi, 0x510 */
    { u32 a = edi, b = 0x510u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A9CF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A9D0: call dword ptr [0x2c6618] */
    { esp -= 4; W32(esp, 0x27A9D6u); SYNC_OUT; k_137(); SYNC_IN; }
    /* 0027A9D6: jmp 0x27a9f6 */
    { goto L_0027A9F6; }
L_0027A9D8:;
    /* 0027A9D8: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A9DA: je 0x27a9f6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027A9F6; } }
    /* 0027A9DC: lea ecx, [edi + 0x510] */
    { ecx = (u32)((u32)(edi + 0x510u)); }
    /* 0027A9E2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027A9E3: push dword ptr [eax + 0x1c] */
    { u32 v = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 0027A9E6: add edi, 0x4e8 */
    { u32 a = edi, b = 0x4E8u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027A9EC: push dword ptr [eax + 0x18] */
    { u32 v = R32((u32)(eax + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027A9EF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027A9F0: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x27A9F6u); SYNC_OUT; k_149(); SYNC_IN; }
L_0027A9F6:;
    /* 0027A9F6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027A9F7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027A9F8: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027A9F9: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027A9FC(void) {
    REGS_IN;
L_0027A9FC:;
    /* 0027A9FC: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027A9FD: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027A9FF: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA02: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA06: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AA07: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AA08: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 0027AA0A: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AA0B: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AA0E: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AA13u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027AA13: lea edi, [ebx + 0x4a8] */
    { edi = (u32)((u32)(ebx + 0x4A8u)); }
    /* 0027AA19: jmp 0x27aa4f */
    { goto L_0027AA4F; }
L_0027AA1B:;
    /* 0027AA1B: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AA1E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AA1F: call dword ptr [0x2c64d0] */
    { esp -= 4; W32(esp, 0x27AA25u); SYNC_OUT; k_128(); SYNC_IN; }
    /* 0027AA25: mov eax, dword ptr [esi + 0x1c] */
    { eax = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027AA28: cmp eax, dword ptr [ebp - 4] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFFCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA2B: jg 0x27aa57 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AA57; } }
    /* 0027AA2D: jl 0x27aa37 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AA37; } }
    /* 0027AA2F: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 0027AA32: cmp eax, dword ptr [ebp - 8] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF8u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA35: ja 0x27aa57 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AA57; } }
L_0027AA37:;
    /* 0027AA37: and dword ptr [esi + 8], 0xfffffffd */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA3B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AA3C: call 0x275940 */
    { esp -= 4; W32(esp, 0x27AA41u); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027AA41: push dword ptr [esi + 0x14] */
    { u32 v = R32((u32)(esi + 0x14u)); esp -= 4; W32(esp, v); }
    /* 0027AA44: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AA47: push dword ptr [esi + 0x10] */
    { u32 v = R32((u32)(esi + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027AA4A: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027AA4C: call dword ptr [eax + 0x24] */
    { u32 t = R32((u32)(eax + 0x24u)); esp -= 4; W32(esp, 0x27AA4Fu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027AA4F:;
    /* 0027AA4F: mov esi, dword ptr [edi] */
    { esi = (u32)(R32((u32)(edi))); }
    /* 0027AA51: cmp esi, edi */
    { u32 a = esi, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA53: jne 0x27aa1b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AA1B; } }
    /* 0027AA55: jmp 0x27aa71 */
    { goto L_0027AA71; }
L_0027AA57:;
    /* 0027AA57: lea eax, [ebx + 0x510] */
    { eax = (u32)((u32)(ebx + 0x510u)); }
    /* 0027AA5D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AA5E: push dword ptr [esi + 0x1c] */
    { u32 v = R32((u32)(esi + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 0027AA61: add ebx, 0x4e8 */
    { u32 a = ebx, b = 0x4E8u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA67: push dword ptr [esi + 0x18] */
    { u32 v = R32((u32)(esi + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027AA6A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AA6B: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x27AA71u); SYNC_OUT; k_149(); SYNC_IN; }
L_0027AA71:;
    /* 0027AA71: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AA74: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AA79u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AA79: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AA7A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AA7B: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027AA7C: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AA7D: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AA7E(void) {
    REGS_IN;
L_0027AA7E:;
    /* 0027AA7E: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AA7F: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027AA81: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA84: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AA88: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AA89: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AA8C: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 0027AA8E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AA8F: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AA92: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 0027AA95: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 0027AA98: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AA9Du); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027AA9D: lea edi, [ebx + 0x4b0] */
    { edi = (u32)((u32)(ebx + 0x4B0u)); }
    /* 0027AAA3: jmp 0x27aaaf */
    { goto L_0027AAAF; }
L_0027AAA5:;
    /* 0027AAA5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AAA6: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AAA9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AAAA: call 0x27a4a5 */
    { esp -= 4; W32(esp, 0x27AAAFu); SYNC_OUT; f_0027A4A5(); SYNC_IN; }
L_0027AAAF:;
    /* 0027AAAF: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 0027AAB1: cmp eax, edi */
    { u32 a = eax, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AAB3: jne 0x27aaa5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AAA5; } }
    /* 0027AAB5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AAB6: jmp 0x27aaf4 */
    { goto L_0027AAF4; }
L_0027AAB8:;
    /* 0027AAB8: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027AABB: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AABD: je 0x27aad0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AAD0; } }
    /* 0027AABF: mov dword ptr [esi], edi */
    { W32((u32)(esi), (u32)(edi)); }
    /* 0027AAC1: mov eax, dword ptr [edi + 4] */
    { eax = (u32)(R32((u32)(edi + 0x4u))); }
    /* 0027AAC4: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 0027AAC7: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 0027AAC9: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027AACB: mov dword ptr [eax + 4], esi */
    { W32((u32)(eax + 0x4u), (u32)(esi)); }
    /* 0027AACE: jmp 0x27aad6 */
    { goto L_0027AAD6; }
L_0027AAD0:;
    /* 0027AAD0: and eax, 0xfffffffd */
    { u32 a = eax, b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AAD3: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
L_0027AAD6:;
    /* 0027AAD6: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AAD9: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AADEu); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AADE: push dword ptr [esi + 0x14] */
    { u32 v = R32((u32)(esi + 0x14u)); esp -= 4; W32(esp, v); }
    /* 0027AAE1: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AAE4: push dword ptr [esi + 0x10] */
    { u32 v = R32((u32)(esi + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027AAE7: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027AAE9: call dword ptr [eax + 0x24] */
    { u32 t = R32((u32)(eax + 0x24u)); esp -= 4; W32(esp, 0x27AAECu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027AAEC: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AAEF: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AAF4u); SYNC_OUT; f_00275970(); SYNC_IN; }
L_0027AAF4:;
    /* 0027AAF4: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 0027AAF7: call 0x275940 */
    { esp -= 4; W32(esp, 0x27AAFCu); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027AAFC: mov esi, eax */
    { esi = (u32)(eax); }
    /* 0027AAFE: lea eax, [ebp - 8] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AB01: cmp esi, eax */
    { u32 a = esi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB03: jne 0x27aab8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AAB8; } }
    /* 0027AB05: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027AB08: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AB0Du); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AB0D: mov eax, dword ptr [0x2830a0] */
    { eax = (u32)(R32((u32)(0x2830A0u))); }
    /* 0027AB12: cmp dword ptr [eax], 0xcccccc */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0xCCCCCCu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AB19: je 0x27ab22 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AB22; } }
    /* 0027AB1B: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 0027AB1D: call 0x27a83e */
    { esp -= 4; W32(esp, 0x27AB22u); SYNC_OUT; f_0027A83E(); SYNC_IN; }
L_0027AB22:;
    /* 0027AB22: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AB23: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027AB24: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AB25: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AB26(void) {
    REGS_IN;
L_0027AB26:;
    /* 0027AB26: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AB27: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027AB29: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AB2A: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AB2B: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB2F: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AB32: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AB37u); SYNC_OUT; f_00275970(); SYNC_IN; }
L_0027AB37:;
    /* 0027AB37: mov eax, dword ptr [0xfe820010] */
    { eax = (u32)(R32((u32)(0xFE820010u))); }
    /* 0027AB3C: and eax, 0xfffffffc */
    { u32 a = eax, b = 0xFFFFFFFCu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB3F: cmp eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB42: jb 0x27ab37 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AB37; } }
    /* 0027AB44: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027AB47: and eax, 7 */
    { u32 a = eax, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB4A: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AB4D: mov dword ptr [0xfe820280], eax */
    { W32((u32)(0xFE820280u), (u32)(eax)); }
    /* 0027AB52: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AB57u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AB57: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027AB59: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AB5A: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027AB5D(void) {
    REGS_IN;
L_0027AB5D:;
    /* 0027AB5D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AB5E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027AB60: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AB61: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AB62: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB66: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AB67: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027AB69: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AB6C: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AB71u); SYNC_OUT; f_00275970(); SYNC_IN; }
L_0027AB71:;
    /* 0027AB71: mov eax, dword ptr [0xfe820010] */
    { eax = (u32)(R32((u32)(0xFE820010u))); }
    /* 0027AB76: and eax, 0xfffffffc */
    { u32 a = eax, b = 0xFFFFFFFCu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB79: cmp eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB7C: jb 0x27ab71 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AB71; } }
    /* 0027AB7E: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AB81: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027AB84: movzx ecx, byte ptr [ecx + eax + 0x10] */
    { ecx = (u32)((u32)R8((u32)(ecx + eax + 0x10u))); }
    /* 0027AB89: and ecx, 7 */
    { u32 a = ecx, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AB8C: mov dword ptr [eax*4 - 0x17dfe00], ecx */
    { W32((u32)(eax*4 + 0xFE820200u), (u32)(ecx)); }
    /* 0027AB93: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AB96: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AB9Bu); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AB9B: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027AB9D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AB9E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AB9F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027ABA2(void) {
    REGS_IN;
L_0027ABA2:;
    /* 0027ABA2: mov edx, dword ptr [esp + 4] */
    { edx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027ABA6: movzx edx, byte ptr [edx + 0x64] */
    { edx = (u32)((u32)R8((u32)(edx + 0x64u))); }
    /* 0027ABAA: add ecx, 0x53c */
    { u32 a = ecx, b = 0x53Cu; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027ABB1: mov esi, dword ptr [ecx] */
    { esi = (u32)(R32((u32)(ecx))); }
    /* 0027ABB3: add edx, esi */
    { u32 a = edx, b = esi; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABB5: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027ABB7: cmp edx, 0x1d */
    { u32 a = edx, b = 0x1Du; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABBA: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027ABBB: jbe 0x27abc4 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027ABC4; } }
    /* 0027ABBD: mov eax, 0x88780032 */
    { eax = (u32)(0x88780032u); }
    /* 0027ABC2: jmp 0x27abc6 */
    { goto L_0027ABC6; }
L_0027ABC4:;
    /* 0027ABC4: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
L_0027ABC6:;
    /* 0027ABC6: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027ABC9(void) {
    REGS_IN;
L_0027ABC9:;
    /* 0027ABC9: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027ABCD: movzx eax, byte ptr [eax + 0x64] */
    { eax = (u32)((u32)R8((u32)(eax + 0x64u))); }
    /* 0027ABD1: sub dword ptr [ecx + 0x53c], eax */
    { u32 ea = (u32)(ecx + 0x53Cu); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABD7: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027ABDA(void) {
    REGS_IN;
L_0027ABDA:;
    /* 0027ABDA: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027ABDB: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027ABDD: sub esp, 0x224 */
    { u32 a = esp, b = 0x224u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABE3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027ABE4: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027ABE6: lea ecx, [ebp - 4] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 0027ABE9: call 0x2759a9 */
    { esp -= 4; W32(esp, 0x27ABEEu); SYNC_OUT; f_002759A9(); SYNC_IN; }
    /* 0027ABEE: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027ABF1: test word ptr [eax + 0x80], 0xfff */
    { u32 ea = (u32)(eax + 0x80u); u32 a = (u32)R16(ea), b = 0xFFFu; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ABFA: je 0x27ac86 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AC86; } }
    /* 0027AC00: mov eax, dword ptr [eax + 8] */
    { eax = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027AC03: cmp eax, -1 */
    { u32 a = eax, b = 0xFFFFFFFFu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AC06: je 0x27ac86 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AC86; } }
    /* 0027AC08: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AC09: mov edi, 0x118 */
    { edi = (u32)(0x118u); }
    /* 0027AC0E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AC0F: lea ecx, [ebp - 0x224] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFDDCu)); }
    /* 0027AC15: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AC16: mov ecx, dword ptr [esi + 0x14] */
    { ecx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 0027AC19: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AC1B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AC1C: call 0x27a46b */
    { esp -= 4; W32(esp, 0x27AC21u); SYNC_OUT; f_0027A46B(); SYNC_IN; }
    /* 0027AC21: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AC23: jl 0x27ac85 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AC85; } }
    /* 0027AC25: lea eax, [ebp - 0x224] */
    { eax = (u32)((u32)(ebp + 0xFFFFFDDCu)); }
    /* 0027AC2B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AC2C: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AC2F: add eax, 0x80 */
    { u32 a = eax, b = 0x80u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AC34: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AC35: call 0x276ca3 */
    { esp -= 4; W32(esp, 0x27AC3Au); SYNC_OUT; f_00276CA3(); SYNC_IN; }
    /* 0027AC3A: or dword ptr [ebp - 0x214], 4 */
    { u32 ea = (u32)(ebp + 0xFFFFFDECu); u32 a = R32(ea), b = 0x4u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AC41: mov ecx, dword ptr [esi + 0x14] */
    { ecx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 0027AC44: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027AC46: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 0027AC48: lea eax, [ebp - 0x214] */
    { eax = (u32)((u32)(ebp + 0xFFFFFDECu)); }
    /* 0027AC4E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AC4F: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AC52: push 0x10 */
    { u32 v = 0x10u; esp -= 4; W32(esp, v); }
    /* 0027AC54: push dword ptr [eax + 8] */
    { u32 v = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027AC57: call 0x27a3c2 */
    { esp -= 4; W32(esp, 0x27AC5Cu); SYNC_OUT; f_0027A3C2(); SYNC_IN; }
    /* 0027AC5C: mov ecx, dword ptr [esi + 0x14] */
    { ecx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 0027AC5F: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027AC61: push 0x108 */
    { u32 v = 0x108u; esp -= 4; W32(esp, v); }
    /* 0027AC66: lea eax, [ebp - 0x10c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFEF4u)); }
    /* 0027AC6C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AC6D: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027AC70: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AC71: push dword ptr [eax + 8] */
    { u32 v = R32((u32)(eax + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027AC74: call 0x27a3c2 */
    { esp -= 4; W32(esp, 0x27AC79u); SYNC_OUT; f_0027A3C2(); SYNC_IN; }
    /* 0027AC79: mov ecx, dword ptr [esi + 0x14] */
    { ecx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 0027AC7C: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AC7E: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AC80: call 0x27a258 */
    { esp -= 4; W32(esp, 0x27AC85u); SYNC_OUT; f_0027A258(); SYNC_IN; }
L_0027AC85:;
    /* 0027AC85: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027AC86:;
    /* 0027AC86: lea ecx, [ebp - 4] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 0027AC89: call 0x2759ce */
    { esp -= 4; W32(esp, 0x27AC8Eu); SYNC_OUT; f_002759CE(); SYNC_IN; }
    /* 0027AC8E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AC8F: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AC90: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AC91(void) {
    REGS_IN;
L_0027AC91:;
    /* 0027AC91: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027AC95: call 0x27a9fc */
    { esp -= 4; W32(esp, 0x27AC9Au); SYNC_OUT; f_0027A9FC(); SYNC_IN; }
    /* 0027AC9A: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027AC9D(void) {
    REGS_IN;
L_0027AC9D:;
    /* 0027AC9D: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027ACA1: add ecx, 0xfffffad4 */
    { u32 a = ecx, b = 0xFFFFFAD4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ACA7: mov dword ptr [0x282aa4], 1 */
    { W32((u32)(0x282AA4u), (u32)(0x1u)); }
    /* 0027ACB1: call 0x27a567 */
    { esp -= 4; W32(esp, 0x27ACB6u); SYNC_OUT; f_0027A567(); SYNC_IN; }
    /* 0027ACB6: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027ACB9(void) {
    REGS_IN;
L_0027ACB9:;
    /* 0027ACB9: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027ACBA: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027ACBB: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027ACBC: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027ACBE: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027ACBF: mov dword ptr [esi], 0x2cc774 */
    { W32((u32)(esi), (u32)(0x2CC774u)); }
    /* 0027ACC5: mov dword ptr [esi + 8], 0x2cc770 */
    { W32((u32)(esi + 0x8u), (u32)(0x2CC770u)); }
    /* 0027ACCC: call 0x27a567 */
    { esp -= 4; W32(esp, 0x27ACD1u); SYNC_OUT; f_0027A567(); SYNC_IN; }
    /* 0027ACD1: cmp dword ptr [0x283188], 0 */
    { u32 ea = (u32)(0x283188u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ACD8: je 0x27acec */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027ACEC; } }
    /* 0027ACDA: push 0x283188 */
    { u32 v = 0x283188u; esp -= 4; W32(esp, v); }
    /* 0027ACDF: call dword ptr [0x2c6464] */
    { esp -= 4; W32(esp, 0x27ACE5u); SYNC_OUT; k_100(); SYNC_IN; }
    /* 0027ACE5: and dword ptr [0x283188], 0 */
    { u32 ea = (u32)(0x283188u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027ACEC:;
    /* 0027ACEC: lea eax, [esi + 0x4e8] */
    { eax = (u32)((u32)(esi + 0x4E8u)); }
    /* 0027ACF2: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027ACF3: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x27ACF9u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 0027ACF9: mov ebp, dword ptr [0x2c6618] */
    { ebp = (u32)(R32((u32)(0x2C6618u))); }
    /* 0027ACFF: lea edi, [esi + 0x4c8] */
    { edi = (u32)((u32)(esi + 0x4C8u)); }
    /* 0027AD05: cmp word ptr [edi], 0x13 */
    { u32 ea = (u32)(edi); u32 a = (u32)R16(ea), b = 0x13u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AD09: jne 0x27ad11 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AD11; } }
    /* 0027AD0B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AD0C: call ebp */
    { u32 t = ebp; esp -= 4; W32(esp, 0x27AD0Eu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027AD0E: not word ptr [edi] */
    { u32 ea = (u32)(edi); W16(ea, (u16)(~(u32)R16(ea))); }
L_0027AD11:;
    /* 0027AD11: lea ebx, [esi + 0x510] */
    { ebx = (u32)((u32)(esi + 0x510u)); }
    /* 0027AD17: cmp word ptr [ebx], 0x13 */
    { u32 ea = (u32)(ebx); u32 a = (u32)R16(ea), b = 0x13u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AD1B: jne 0x27ad29 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AD29; } }
    /* 0027AD1D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AD1E: call ebp */
    { u32 t = ebp; esp -= 4; W32(esp, 0x27AD20u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027AD20: mov ax, word ptr [edi] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi))); }
    /* 0027AD23: not ax */
    { eax = (eax & 0xFFFF0000u) | (u16)(~(u32)(u16)eax); }
    /* 0027AD26: mov word ptr [ebx], ax */
    { W16((u32)(ebx), (u16)((u32)(u16)eax)); }
L_0027AD29:;
    /* 0027AD29: lea edi, [esi + 0x52c] */
    { edi = (u32)((u32)(esi + 0x52Cu)); }
    /* 0027AD2F: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027AD31: cmp dword ptr [edi], ebx */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AD33: je 0x27ad3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AD3F; } }
    /* 0027AD35: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AD36: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AD37: call dword ptr [0x2c6458] */
    { esp -= 4; W32(esp, 0x27AD3Du); SYNC_OUT; k_47(); SYNC_IN; }
    /* 0027AD3D: mov dword ptr [edi], ebx */
    { W32((u32)(edi), (u32)(ebx)); }
L_0027AD3F:;
    /* 0027AD3F: mov eax, dword ptr [esi + 0x58] */
    { eax = (u32)(R32((u32)(esi + 0x58u))); }
    /* 0027AD42: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 0027AD44: mov eax, dword ptr [esi + 0x5c] */
    { eax = (u32)(R32((u32)(esi + 0x5Cu))); }
    /* 0027AD47: lea ecx, [esi + 0x60] */
    { ecx = (u32)((u32)(esi + 0x60u)); }
    /* 0027AD4A: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 0027AD4C: call 0x27bfce */
    { esp -= 4; W32(esp, 0x27AD51u); SYNC_OUT; f_0027BFCE(); SYNC_IN; }
    /* 0027AD51: lea ecx, [esi + 8] */
    { ecx = (u32)((u32)(esi + 0x8u)); }
    /* 0027AD54: call 0x280501 */
    { esp -= 4; W32(esp, 0x27AD59u); SYNC_OUT; f_00280501(); SYNC_IN; }
    /* 0027AD59: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AD5A: mov dword ptr [esi], 0x2cc6b0 */
    { W32((u32)(esi), (u32)(0x2CC6B0u)); }
    /* 0027AD60: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AD61: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027AD62: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027AD63: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AD64(void) {
    REGS_IN;
L_0027AD64:;
    /* 0027AD64: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AD65: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AD66: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AD67: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AD68: mov edi, dword ptr [0x2c666c] */
    { edi = (u32)(R32((u32)(0x2C666Cu))); }
    /* 0027AD6E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027AD70: mov ebp, 0x27a7a4 */
    { ebp = (u32)(0x27A7A4u); }
    /* 0027AD75: mov ebx, 0x283188 */
    { ebx = (u32)(0x283188u); }
    /* 0027AD7A: jmp 0x27ad93 */
    { goto L_0027AD93; }
L_0027AD7C:;
    /* 0027AD7C: test byte ptr [esi + 0x4c0], 0x40 */
    { u32 ea = (u32)(esi + 0x4C0u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AD83: je 0x27ad8c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AD8C; } }
    /* 0027AD85: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027AD87: call 0x27a72b */
    { esp -= 4; W32(esp, 0x27AD8Cu); SYNC_OUT; f_0027A72B(); SYNC_IN; }
L_0027AD8C:;
    /* 0027AD8C: and dword ptr [esi + 0x4c0], 0 */
    { u32 ea = (u32)(esi + 0x4C0u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027AD93:;
    /* 0027AD93: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AD94: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AD95: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AD96: call edi */
    { u32 t = edi; esp -= 4; W32(esp, 0x27AD98u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027AD98: test byte ptr [esi + 0x4c0], 1 */
    { u32 ea = (u32)(esi + 0x4C0u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AD9F: jne 0x27ad7c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AD7C; } }
    /* 0027ADA1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027ADA2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027ADA3: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027ADA4: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027ADA5: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027ADA6(void) {
    REGS_IN;
L_0027ADA6:;
    /* 0027ADA6: cmp dword ptr [esp + 4], 0x8000 */
    { u32 ea = (u32)(esp + 0x4u); u32 a = R32(ea), b = 0x8000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ADAE: jne 0x27adb9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027ADB9; } }
    /* 0027ADB0: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027ADB4: call 0x27a925 */
    { esp -= 4; W32(esp, 0x27ADB9u); SYNC_OUT; f_0027A925(); SYNC_IN; }
L_0027ADB9:;
    /* 0027ADB9: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027ADBC(void) {
    REGS_IN;
L_0027ADBC:;
    /* 0027ADBC: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027ADBD: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027ADBF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027ADC0: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027ADC1: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ADC5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027ADC6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027ADC7: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027ADC9: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027ADCC: call 0x275970 */
    { esp -= 4; W32(esp, 0x27ADD1u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027ADD1: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027ADD4: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027ADD7: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ADD9: je 0x27adee */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027ADEE; } }
    /* 0027ADDB: test al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ADDD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027ADDE: je 0x27ade7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027ADE7; } }
    /* 0027ADE0: call 0x275940 */
    { esp -= 4; W32(esp, 0x27ADE5u); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027ADE5: jmp 0x27adee */
    { goto L_0027ADEE; }
L_0027ADE7:;
    /* 0027ADE7: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027ADE9: call 0x27a99a */
    { esp -= 4; W32(esp, 0x27ADEEu); SYNC_OUT; f_0027A99A(); SYNC_IN; }
L_0027ADEE:;
    /* 0027ADEE: and dword ptr [esi + 8], 0xfffffffd */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027ADF2: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027ADF5: call 0x275992 */
    { esp -= 4; W32(esp, 0x27ADFAu); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027ADFA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027ADFB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027ADFC: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027ADFD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027AE00(void) {
    REGS_IN;
L_0027AE00:;
    /* 0027AE00: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027AE04: call 0x27ad64 */
    { esp -= 4; W32(esp, 0x27AE09u); SYNC_OUT; f_0027AD64(); SYNC_IN; }
    /* 0027AE09: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027AE0C(void) {
    REGS_IN;
L_0027AE0C:;
    /* 0027AE0C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AE0D: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027AE0F: call 0x27acb9 */
    { esp -= 4; W32(esp, 0x27AE14u); SYNC_OUT; f_0027ACB9(); SYNC_IN; }
    /* 0027AE14: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE19: je 0x27ae21 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AE21; } }
    /* 0027AE1B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AE1C: call 0x27976b */
    { esp -= 4; W32(esp, 0x27AE21u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_0027AE21:;
    /* 0027AE21: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027AE23: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AE24: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027AE27(void) {
    REGS_IN;
L_0027AE27:;
    /* 0027AE27: mov eax, dword ptr [0xfe801100] */
    { eax = (u32)(R32((u32)(0xFE801100u))); }
    /* 0027AE2C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AE2D: mov edx, 0xf00 */
    { edx = (u32)(0xF00u); }
    /* 0027AE32: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AE33: and eax, edx */
    { u32 a = eax, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE35: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE37: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027AE39: mov ecx, dword ptr [0xfe801300] */
    { ecx = (u32)(R32((u32)(0xFE801300u))); }
    /* 0027AE3F: mov esi, dword ptr [0xfe801304] */
    { esi = (u32)(R32((u32)(0xFE801304u))); }
    /* 0027AE45: jne 0x27ae56 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AE56; } }
    /* 0027AE47: and ecx, 0xffff */
    { u32 a = ecx, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE4D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AE4E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AE4F: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027AE51: call 0x27ada6 */
    { esp -= 4; W32(esp, 0x27AE56u); SYNC_OUT; f_0027ADA6(); SYNC_IN; }
L_0027AE56:;
    /* 0027AE56: lea esi, [edi + 8] */
    { esi = (u32)((u32)(edi + 0x8u)); }
    /* 0027AE59: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AE5B: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027AE5D: call 0x280288 */
    { esp -= 4; W32(esp, 0x27AE62u); SYNC_OUT; f_00280288(); SYNC_IN; }
    /* 0027AE62: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027AE64: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027AE66: call 0x280288 */
    { esp -= 4; W32(esp, 0x27AE6Bu); SYNC_OUT; f_00280288(); SYNC_IN; }
    /* 0027AE6B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AE6C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AE6D: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AE6E(void) {
    REGS_IN;
L_0027AE6E:;
    /* 0027AE6E: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AE6F: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027AE71: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE74: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AE75: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027AE78: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 0027AE7B: or eax, dword ptr [esi + 0x1c] */
    { u32 a = eax, b = R32((u32)(esi + 0x1Cu)); u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE7E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AE7F: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027AE81: mov dword ptr [ebp - 4], edi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edi)); }
    /* 0027AE84: je 0x27af37 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF37; } }
    /* 0027AE8A: lea eax, [ebp - 0xc] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 0027AE8D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AE8E: call dword ptr [0x2c64d0] */
    { esp -= 4; W32(esp, 0x27AE94u); SYNC_OUT; k_128(); SYNC_IN; }
    /* 0027AE94: mov eax, dword ptr [esi + 0x1c] */
    { eax = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027AE97: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AE99: mov ecx, dword ptr [esi + 0x18] */
    { ecx = (u32)(R32((u32)(esi + 0x18u))); }
    /* 0027AE9C: jg 0x27aeb4 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEB4; } }
    /* 0027AE9E: jl 0x27aea4 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEA4; } }
    /* 0027AEA0: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEA2: ja 0x27aeb4 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEB4; } }
L_0027AEA4:;
    /* 0027AEA4: mov edx, dword ptr [ebp - 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 0027AEA7: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEA9: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027AEAC: sbb ecx, eax */
    { u32 a = ecx, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027AEAE: mov dword ptr [esi + 0x18], edx */
    { W32((u32)(esi + 0x18u), (u32)(edx)); }
    /* 0027AEB1: mov dword ptr [esi + 0x1c], ecx */
    { W32((u32)(esi + 0x1Cu), (u32)(ecx)); }
L_0027AEB4:;
    /* 0027AEB4: mov eax, dword ptr [esi + 0x1c] */
    { eax = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027AEB7: cmp eax, dword ptr [ebp - 8] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF8u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEBA: jl 0x27af37 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF37; } }
    /* 0027AEBC: jg 0x27aec6 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEC6; } }
    /* 0027AEBE: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 0027AEC1: cmp eax, dword ptr [ebp - 0xc] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF4u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEC4: jbe 0x27af37 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF37; } }
L_0027AEC6:;
    /* 0027AEC6: test byte ptr [esi + 8], 2 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AECA: mov dword ptr [ebp + 8], 1 */
    { W32((u32)(ebp + 0x8u), (u32)(0x1u)); }
    /* 0027AED1: je 0x27aedb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEDB; } }
    /* 0027AED3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AED4: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027AED6: call 0x27adbc */
    { esp -= 4; W32(esp, 0x27AEDBu); SYNC_OUT; f_0027ADBC(); SYNC_IN; }
L_0027AEDB:;
    /* 0027AEDB: lea ecx, [edi + 0x4a8] */
    { ecx = (u32)((u32)(edi + 0x4A8u)); }
    /* 0027AEE1: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027AEE3: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEE5: je 0x27af08 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF08; } }
    /* 0027AEE7: mov edx, dword ptr [esi + 0x18] */
    { edx = (u32)(R32((u32)(esi + 0x18u))); }
    /* 0027AEEA: mov edi, dword ptr [esi + 0x1c] */
    { edi = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 0027AEED: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
L_0027AEEE:;
    /* 0027AEEE: mov ebx, dword ptr [eax + 0x1c] */
    { ebx = (u32)(R32((u32)(eax + 0x1Cu))); }
    /* 0027AEF1: cmp ebx, edi */
    { u32 a = ebx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEF3: jg 0x27af04 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF04; } }
    /* 0027AEF5: jl 0x27aefe */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AEFE; } }
    /* 0027AEF7: mov ebx, dword ptr [eax + 0x18] */
    { ebx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 0027AEFA: cmp ebx, edx */
    { u32 a = ebx, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AEFC: ja 0x27af04 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF04; } }
L_0027AEFE:;
    /* 0027AEFE: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 0027AF00: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF02: jne 0x27aeee */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027AEEE; } }
L_0027AF04:;
    /* 0027AF04: mov edi, dword ptr [ebp - 4] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027AF07: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_0027AF08:;
    /* 0027AF08: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 0027AF0A: mov eax, dword ptr [eax + 4] */
    { eax = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027AF0D: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 0027AF10: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 0027AF12: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027AF14: mov dword ptr [eax + 4], esi */
    { W32((u32)(eax + 0x4u), (u32)(esi)); }
    /* 0027AF17: cmp esi, dword ptr [ecx] */
    { u32 a = esi, b = R32((u32)(ecx)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF19: jne 0x27af3b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF3B; } }
    /* 0027AF1B: lea eax, [edi + 0x510] */
    { eax = (u32)((u32)(edi + 0x510u)); }
    /* 0027AF21: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027AF22: push dword ptr [esi + 0x1c] */
    { u32 v = R32((u32)(esi + 0x1Cu)); esp -= 4; W32(esp, v); }
    /* 0027AF25: add edi, 0x4e8 */
    { u32 a = edi, b = 0x4E8u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF2B: push dword ptr [esi + 0x18] */
    { u32 v = R32((u32)(esi + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027AF2E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AF2F: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x27AF35u); SYNC_OUT; k_149(); SYNC_IN; }
    /* 0027AF35: jmp 0x27af3b */
    { goto L_0027AF3B; }
L_0027AF37:;
    /* 0027AF37: and dword ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027AF3B:;
    /* 0027AF3B: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027AF3E: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AF3F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AF40: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AF41: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027AF44(void) {
    REGS_IN;
L_0027AF44:;
    /* 0027AF44: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AF45: mov ebx, dword ptr [0xfe801000] */
    { ebx = (u32)(R32((u32)(0xFE801000u))); }
    /* 0027AF4B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AF4C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AF4D: mov edi, ebx */
    { edi = (u32)(ebx); }
    /* 0027AF4F: and edi, 1 */
    { u32 a = edi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF52: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027AF54: je 0x27af93 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF93; } }
    /* 0027AF56: mov dword ptr [0xfe801000], ebx */
    { W32((u32)(0xFE801000u), (u32)(ebx)); }
    /* 0027AF5C: or dword ptr [esi + 0x4b8], ebx */
    { u32 ea = (u32)(esi + 0x4B8u); u32 a = R32(ea), b = ebx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF62: test bl, 0x10 */
    { u32 a = (u32)(u8)ebx, b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF65: je 0x27af6c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF6C; } }
    /* 0027AF67: call 0x27ae27 */
    { esp -= 4; W32(esp, 0x27AF6Cu); SYNC_OUT; f_0027AE27(); SYNC_IN; }
L_0027AF6C:;
    /* 0027AF6C: test bl, 8 */
    { u32 a = (u32)(u8)ebx, b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF6F: je 0x27af78 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF78; } }
    /* 0027AF71: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027AF73: call 0x27a7d0 */
    { esp -= 4; W32(esp, 0x27AF78u); SYNC_OUT; f_0027A7D0(); SYNC_IN; }
L_0027AF78:;
    /* 0027AF78: test bl, 0x40 */
    { u32 a = (u32)(u8)ebx, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF7B: je 0x27af8e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AF8E; } }
    /* 0027AF7D: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AF7F: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027AF81: add esi, 0x4c8 */
    { u32 a = esi, b = 0x4C8u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AF87: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AF88: call dword ptr [0x2c6484] */
    { esp -= 4; W32(esp, 0x27AF8Eu); SYNC_OUT; k_119(); SYNC_IN; }
L_0027AF8E:;
    /* 0027AF8E: mov eax, dword ptr [0xfe801000] */
    { eax = (u32)(R32((u32)(0xFE801000u))); }
L_0027AF93:;
    /* 0027AF93: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027AF95: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AF96: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AF97: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027AF98: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027AF99(void) {
    REGS_IN;
L_0027AF99:;
    /* 0027AF99: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AF9A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027AF9C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AF9D: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AF9E: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AFA2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AFA3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AFA4: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027AFA6: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AFA9: call 0x275970 */
    { esp -= 4; W32(esp, 0x27AFAEu); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027AFAE: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027AFB1: test byte ptr [esi + 8], 1 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AFB5: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027AFB7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AFB8: je 0x27afc1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AFC1; } }
    /* 0027AFBA: call 0x27a975 */
    { esp -= 4; W32(esp, 0x27AFBFu); SYNC_OUT; f_0027A975(); SYNC_IN; }
    /* 0027AFBF: jmp 0x27afc6 */
    { goto L_0027AFC6; }
L_0027AFC1:;
    /* 0027AFC1: call 0x27ae6e */
    { esp -= 4; W32(esp, 0x27AFC6u); SYNC_OUT; f_0027AE6E(); SYNC_IN; }
L_0027AFC6:;
    /* 0027AFC6: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027AFC8: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027AFCA: je 0x27afd0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027AFD0; } }
    /* 0027AFCC: or dword ptr [esi + 8], 2 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027AFD0:;
    /* 0027AFD0: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027AFD3: call 0x275992 */
    { esp -= 4; W32(esp, 0x27AFD8u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027AFD8: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027AFDA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027AFDB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027AFDC: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027AFDD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027AFE0(void) {
    REGS_IN;
L_0027AFE0:;
    /* 0027AFE0: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027AFE4: call 0x27af44 */
    { esp -= 4; W32(esp, 0x27AFE9u); SYNC_OUT; f_0027AF44(); SYNC_IN; }
    /* 0027AFE9: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027AFEC(void) {
    REGS_IN;
L_0027AFEC:;
    /* 0027AFEC: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027AFED: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027AFEE: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027AFEF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027AFF0: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027AFF2: lea ebp, [esi + 8] */
    { ebp = (u32)((u32)(esi + 0x8u)); }
    /* 0027AFF5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027AFF6: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 0027AFF8: call 0x280968 */
    { esp -= 4; W32(esp, 0x27AFFDu); SYNC_OUT; f_00280968(); SYNC_IN; }
    /* 0027AFFD: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027AFFF: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B001: jl 0x27b0c0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0C0; } }
    /* 0027B007: push 0x7ff */
    { u32 v = 0x7FFu; esp -= 4; W32(esp, v); }
    /* 0027B00C: lea ecx, [esi + 0x60] */
    { ecx = (u32)((u32)(esi + 0x60u)); }
    /* 0027B00F: call 0x27bff0 */
    { esp -= 4; W32(esp, 0x27B014u); SYNC_OUT; f_0027BFF0(); SYNC_IN; }
    /* 0027B014: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027B016: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B018: jl 0x27b0c0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0C0; } }
    /* 0027B01E: mov ebx, dword ptr [0x2c6450] */
    { ebx = (u32)(R32((u32)(0x2C6450u))); }
    /* 0027B024: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B025: push 0x27ae00 */
    { u32 v = 0x27AE00u; esp -= 4; W32(esp, v); }
    /* 0027B02A: lea eax, [esi + 0x4c8] */
    { eax = (u32)((u32)(esi + 0x4C8u)); }
    /* 0027B030: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B031: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x27B033u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027B033: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B035: lea eax, [esi + 0x4e8] */
    { eax = (u32)((u32)(esi + 0x4E8u)); }
    /* 0027B03B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B03C: call dword ptr [0x2c64dc] */
    { esp -= 4; W32(esp, 0x27B042u); SYNC_OUT; k_113(); SYNC_IN; }
    /* 0027B042: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B043: push 0x27ac91 */
    { u32 v = 0x27AC91u; esp -= 4; W32(esp, v); }
    /* 0027B048: lea eax, [esi + 0x510] */
    { eax = (u32)((u32)(esi + 0x510u)); }
    /* 0027B04E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B04F: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x27B051u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027B051: lea eax, [esp + 0x10] */
    { eax = (u32)((u32)(esp + 0x10u)); }
    /* 0027B055: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B056: push 5 */
    { u32 v = 0x5u; esp -= 4; W32(esp, v); }
    /* 0027B058: call dword ptr [0x2c645c] */
    { esp -= 4; W32(esp, 0x27B05Eu); SYNC_OUT; k_44(); SYNC_IN; }
    /* 0027B05E: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B060: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B062: push dword ptr [esp + 0x18] */
    { u32 v = R32((u32)(esp + 0x18u)); esp -= 4; W32(esp, v); }
    /* 0027B066: mov ebx, 0x283188 */
    { ebx = (u32)(0x283188u); }
    /* 0027B06B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B06C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B06D: push 0x27afe0 */
    { u32 v = 0x27AFE0u; esp -= 4; W32(esp, v); }
    /* 0027B072: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B073: call dword ptr [0x2c6460] */
    { esp -= 4; W32(esp, 0x27B079u); SYNC_OUT; k_109(); SYNC_IN; }
    /* 0027B079: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B07A: call dword ptr [0x2c644c] */
    { esp -= 4; W32(esp, 0x27B080u); SYNC_OUT; k_98(); SYNC_IN; }
    /* 0027B080: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B082: jne 0x27b089 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B089; } }
    /* 0027B084: mov edi, 0x80004005 */
    { edi = (u32)(0x80004005u); }
L_0027B089:;
    /* 0027B089: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B08B: jl 0x27b0c0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0C0; } }
    /* 0027B08D: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B08F: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 0027B091: mov dword ptr [0xfe801000], 0xffffffff */
    { W32((u32)(0xFE801000u), (u32)(0xFFFFFFFFu)); }
    /* 0027B09B: call 0x28021a */
    { esp -= 4; W32(esp, 0x27B0A0u); SYNC_OUT; f_0028021A(); SYNC_IN; }
    /* 0027B0A0: lea eax, [esi + 0x52c] */
    { eax = (u32)((u32)(esi + 0x52Cu)); }
    /* 0027B0A6: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B0A8: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B0A9: mov dword ptr [eax], 0x27ac9d */
    { W32((u32)(eax), (u32)(0x27AC9Du)); }
    /* 0027B0AF: call dword ptr [0x2c6458] */
    { esp -= 4; W32(esp, 0x27B0B5u); SYNC_OUT; k_47(); SYNC_IN; }
    /* 0027B0B5: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B0B7: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B0B9: call 0x27ab26 */
    { esp -= 4; W32(esp, 0x27B0BEu); SYNC_OUT; f_0027AB26(); SYNC_IN; }
    /* 0027B0BE: mov edi, eax */
    { edi = (u32)(eax); }
L_0027B0C0:;
    /* 0027B0C0: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027B0C2:;
    /* 0027B0C2: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B0C4: jl 0x27b0d6 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0D6; } }
    /* 0027B0C6: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B0C7: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B0C9: call 0x27ab5d */
    { esp -= 4; W32(esp, 0x27B0CEu); SYNC_OUT; f_0027AB5D(); SYNC_IN; }
    /* 0027B0CE: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B0CF: cmp ebx, 0x20 */
    { u32 a = ebx, b = 0x20u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B0D2: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027B0D4: jb 0x27b0c2 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B0C2; } }
L_0027B0D6:;
    /* 0027B0D6: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027B0D8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B0D9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B0DA: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027B0DB: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B0DC: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027B0DD: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B0DE(void) {
    REGS_IN;
L_0027B0DE:;
    /* 0027B0DE: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B0E2: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027B0E5: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B0E7: je 0x27b0ec */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0EC; } }
    /* 0027B0E9: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027B0EC:;
    /* 0027B0EC: mov eax, dword ptr [ecx + 0xc] */
    { eax = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 0027B0EF: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B0F1: je 0x27b0f9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B0F9; } }
    /* 0027B0F3: mov dword ptr [eax], 0x8000000a */
    { W32((u32)(eax), (u32)(0x8000000Au)); }
L_0027B0F9:;
    /* 0027B0F9: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B0FC(void) {
    REGS_IN;
L_0027B0FC:;
    /* 0027B0FC: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B0FD: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B0FF: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B102: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 0027B105: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B107: je 0x27b10e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B10E; } }
    /* 0027B109: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027B10C: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
L_0027B10E:;
    /* 0027B10E: mov ecx, dword ptr [eax + 0xc] */
    { ecx = (u32)(R32((u32)(eax + 0xCu))); }
    /* 0027B111: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B113: mov edx, dword ptr [ebp + 0x18] */
    { edx = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 0027B116: je 0x27b11a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B11A; } }
    /* 0027B118: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
L_0027B11A:;
    /* 0027B11A: cmp dword ptr [ebp + 0x10], 0 */
    { u32 ea = (u32)(ebp + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B11E: je 0x27b12c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B12C; } }
    /* 0027B120: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 0027B121: push dword ptr [eax + 0x10] */
    { u32 v = R32((u32)(eax + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027B124: push dword ptr [ebp + 0x14] */
    { u32 v = R32((u32)(ebp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 0027B127: call dword ptr [ebp + 0x10] */
    { u32 t = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, 0x27B12Au); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027B12A: jmp 0x27b13c */
    { goto L_0027B13C; }
L_0027B12C:;
    /* 0027B12C: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
    /* 0027B12F: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B131: je 0x27b13c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B13C; } }
    /* 0027B133: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B135: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B136: call dword ptr [0x2c64a0] */
    { esp -= 4; W32(esp, 0x27B13Cu); SYNC_OUT; k_225(); SYNC_IN; }
L_0027B13C:;
    /* 0027B13C: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027B13D: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_0027B140(void) {
    REGS_IN;
L_0027B140:;
    /* 0027B140: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027B144: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B145: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 0027B147: cmp esi, eax */
    { u32 a = esi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B149: je 0x27b155 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B155; } }
    /* 0027B14B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B14C: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B150: call 0x27a4a5 */
    { esp -= 4; W32(esp, 0x27B155u); SYNC_OUT; f_0027A4A5(); SYNC_IN; }
L_0027B155:;
    /* 0027B155: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027B157: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B158: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B15B(void) {
    REGS_IN;
L_0027B15B:;
    /* 0027B15B: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B15F: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 0027B161: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B164: movzx eax, byte ptr [eax + ecx + 0xf] */
    { eax = (u32)((u32)R8((u32)(eax + ecx + 0xFu))); }
    /* 0027B169: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B16A: je 0x27b173 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B173; } }
    /* 0027B16C: sub eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B16F: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B171: jmp 0x27b176 */
    { goto L_0027B176; }
L_0027B173:;
    /* 0027B173: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B175: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_0027B176:;
    /* 0027B176: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B179(void) {
    REGS_IN;
L_0027B179:;
    /* 0027B179: mov ecx, dword ptr [ecx + 0x70] */
    { ecx = (u32)(R32((u32)(ecx + 0x70u))); }
    /* 0027B17C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B180: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B182: div dword ptr [ecx + 0x14] */
    { u32 d = R32((u32)(ecx + 0x14u)); if (!d) { SYNC_OUT; x86_int(0x27B182u, 0); SYNC_IN; } else { u64 n = ((u64)edx << 32) | eax; u64 q = n / d; eax = (u32)q; edx = (u32)(n % d); } }
    /* 0027B185: cmp word ptr [ecx + 0xc], 0x69 */
    { u32 ea = (u32)(ecx + 0xCu); u32 a = (u32)R16(ea), b = 0x69u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B18A: jne 0x27b18f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B18F; } }
    /* 0027B18C: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
L_0027B18F:;
    /* 0027B18F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B192(void) {
    REGS_IN;
L_0027B192:;
    /* 0027B192: mov ecx, dword ptr [ecx + 0x70] */
    { ecx = (u32)(R32((u32)(ecx + 0x70u))); }
    /* 0027B195: cmp word ptr [ecx + 0xc], 0x69 */
    { u32 ea = (u32)(ecx + 0xCu); u32 a = (u32)R16(ea), b = 0x69u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B19A: jne 0x27b1a9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B1A9; } }
    /* 0027B19C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B1A0: shr eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B1A3: imul eax, dword ptr [ecx + 0x14] */
    { s64 p = (s64)(s32)eax * (s64)(s32)R32((u32)(ecx + 0x14u)); eax = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 0027B1A7: jmp 0x27b1b1 */
    { goto L_0027B1B1; }
L_0027B1A9:;
    /* 0027B1A9: mov eax, dword ptr [ecx + 0x14] */
    { eax = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 0027B1AC: imul eax, dword ptr [esp + 4] */
    { s64 p = (s64)(s32)eax * (s64)(s32)R32((u32)(esp + 0x4u)); eax = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
L_0027B1B1:;
    /* 0027B1B1: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B1B4(void) {
    REGS_IN;
L_0027B1B4:;
    /* 0027B1B4: lea eax, [ecx + 0xa8] */
    { eax = (u32)((u32)(ecx + 0xA8u)); }
    /* 0027B1BA: cmp dword ptr [eax], eax */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B1BC: jne 0x27b1c8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B1C8; } }
    /* 0027B1BE: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B1C0: cmp dword ptr [ecx + 0x194], eax */
    { u32 ea = (u32)(ecx + 0x194u); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B1C6: je 0x27b1cb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B1CB; } }
L_0027B1C8:;
    /* 0027B1C8: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B1CA: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_0027B1CB:;
    /* 0027B1CB: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B1CC(void) {
    REGS_IN;
L_0027B1CC:;
    /* 0027B1CC: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B1CD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B1CE: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B1D0: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B1D2: call 0x27c654 */
    { esp -= 4; W32(esp, 0x27B1D7u); SYNC_OUT; f_0027C654(); SYNC_IN; }
    /* 0027B1D7: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B1D9: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B1DB: jl 0x27b270 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B270; } }
    /* 0027B1E1: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B1E7: mov eax, dword ptr [eax + 0xbc] */
    { eax = (u32)(R32((u32)(eax + 0xBCu))); }
    /* 0027B1ED: lea eax, [eax + eax*2] */
    { eax = (u32)((u32)(eax + eax*2)); }
    /* 0027B1F0: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B1F2: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B1F5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B1F6: push 0x61645344 */
    { u32 v = 0x61645344u; esp -= 4; W32(esp, v); }
    /* 0027B1FB: call 0x279703 */
    { esp -= 4; W32(esp, 0x27B200u); SYNC_OUT; f_00279703(); SYNC_IN; }
    /* 0027B200: mov dword ptr [esi + 0xc0], eax */
    { W32((u32)(esi + 0xC0u), (u32)(eax)); }
    /* 0027B206: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 0027B208: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 0027B20A: and eax, 0x7ff8fff2 */
    { u32 a = eax, b = 0x7FF8FFF2u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B20F: add eax, 0x8007000e */
    { u32 a = eax, b = 0x8007000Eu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B214: js 0x27b270 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B270; } }
    /* 0027B216: mov ecx, dword ptr [esi + 0x80] */
    { ecx = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B21C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B21D: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B21F: cmp dword ptr [ecx + 0xbc], ebx */
    { u32 ea = (u32)(ecx + 0xBCu); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B225: jbe 0x27b25a */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B25A; } }
    /* 0027B227: lea edx, [esi + 0xb0] */
    { edx = (u32)((u32)(esi + 0xB0u)); }
    /* 0027B22D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
L_0027B22E:;
    /* 0027B22E: mov ecx, dword ptr [esi + 0xc0] */
    { ecx = (u32)(R32((u32)(esi + 0xC0u))); }
    /* 0027B234: add ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B236: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
    /* 0027B238: mov ebp, dword ptr [edx + 4] */
    { ebp = (u32)(R32((u32)(edx + 0x4u))); }
    /* 0027B23B: mov dword ptr [ecx + 4], ebp */
    { W32((u32)(ecx + 0x4u), (u32)(ebp)); }
    /* 0027B23E: mov dword ptr [edx + 4], ecx */
    { W32((u32)(edx + 0x4u), (u32)(ecx)); }
    /* 0027B241: mov ebp, dword ptr [ecx + 4] */
    { ebp = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 0027B244: mov dword ptr [ebp], ecx */
    { W32((u32)(ebp), (u32)(ecx)); }
    /* 0027B247: mov ecx, dword ptr [esi + 0x80] */
    { ecx = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B24D: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B24E: add ebx, 0x30 */
    { u32 a = ebx, b = 0x30u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B251: cmp edi, dword ptr [ecx + 0xbc] */
    { u32 a = edi, b = R32((u32)(ecx + 0xBCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B257: jb 0x27b22e */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B22E; } }
    /* 0027B259: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
L_0027B25A:;
    /* 0027B25A: mov ecx, dword ptr [esi + 0x80] */
    { ecx = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B260: test byte ptr [ecx + 0xa], 4 */
    { u32 ea = (u32)(ecx + 0xAu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B264: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B265: jne 0x27b270 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B270; } }
    /* 0027B267: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B269: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B26A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B26B: jmp 0x27d7fd */
    { SYNC_OUT; f_0027D7FD(); return; }
L_0027B270:;
    /* 0027B270: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B271: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B272: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B273(void) {
    REGS_IN;
L_0027B273:;
    /* 0027B273: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B274: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B276: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B277: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B278: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B279: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B27A: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B27C: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B27E: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B281: mov dword ptr [ebp - 4], edi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edi)); }
    /* 0027B284: call 0x275970 */
    { esp -= 4; W32(esp, 0x27B289u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027B289: mov al, byte ptr [esi + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x12u))); }
    /* 0027B28C: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B28E: cmp al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B290: jne 0x27b2d5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B2D5; } }
    /* 0027B292: test byte ptr [ebp + 8], 6 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = (u32)R8(ea), b = 0x6u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B296: je 0x27b2bb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B2BB; } }
    /* 0027B298: test byte ptr [ebp + 8], 4 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B29C: je 0x27b2ac */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B2AC; } }
    /* 0027B29E: mov ax, word ptr [esi + 0x12] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027B2A2: or ax, 0x1000 */
    { u32 a = (u32)(u16)eax, b = 0x1000u; u32 r = (a | b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B2A6: mov word ptr [esi + 0x12], ax */
    { W16((u32)(esi + 0x12u), (u16)((u32)(u16)eax)); }
    /* 0027B2AA: jmp 0x27b2b2 */
    { goto L_0027B2B2; }
L_0027B2AC:;
    /* 0027B2AC: and word ptr [esi + 0x12], 0xefff */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0xEFFFu; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
L_0027B2B2:;
    /* 0027B2B2: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B2B4: call 0x27ce76 */
    { esp -= 4; W32(esp, 0x27B2B9u); SYNC_OUT; f_0027CE76(); SYNC_IN; }
    /* 0027B2B9: jmp 0x27b2c3 */
    { goto L_0027B2C3; }
L_0027B2BB:;
    /* 0027B2BB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B2BC: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B2BE: call 0x27dc4c */
    { esp -= 4; W32(esp, 0x27B2C3u); SYNC_OUT; f_0027DC4C(); SYNC_IN; }
L_0027B2C3:;
    /* 0027B2C3: test byte ptr [ebp + 8], 4 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B2C7: jne 0x27b2d5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B2D5; } }
    /* 0027B2C9: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B2CB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B2CC: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B2CD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B2CE: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027B2D0: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B2D2: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27B2D5u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027B2D5:;
    /* 0027B2D5: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B2D8: call 0x275992 */
    { esp -= 4; W32(esp, 0x27B2DDu); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027B2DD: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B2DE: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B2E0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B2E1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B2E2: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B2E5(void) {
    REGS_IN;
L_0027B2E5:;
    /* 0027B2E5: movzx edx, word ptr [ecx + 0x12] */
    { edx = (u32)((u32)R16((u32)(ecx + 0x12u))); }
    /* 0027B2E9: lea eax, [ecx + 0xb0] */
    { eax = (u32)((u32)(ecx + 0xB0u)); }
    /* 0027B2EF: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B2F1: cmp dword ptr [eax], eax */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B2F3: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B2F7: setne cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 0027B2FA: test dh, 0x20 */
    { u32 a = (u32)(u8)(edx >> 8), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B2FD: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027B2FF: je 0x27b305 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B305; } }
    /* 0027B301: or byte ptr [eax + 2], 8 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_0027B305:;
    /* 0027B305: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 0027B307: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B30A: cmp cl, 3 */
    { u32 a = (u32)(u8)ecx, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B30D: jne 0x27b32b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B32B; } }
    /* 0027B30F: test dx, 0x444 */
    { u32 a = (u32)(u16)edx, b = 0x444u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B314: je 0x27b336 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B336; } }
    /* 0027B316: or byte ptr [eax + 2], 2 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B31A: test dh, 4 */
    { u32 a = (u32)(u8)(edx >> 8), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B31D: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027B31F: je 0x27b33a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B33A; } }
    /* 0027B321: or ecx, 0x40000 */
    { u32 a = ecx, b = 0x40000u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B327: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027B329: jmp 0x27b33a */
    { goto L_0027B33A; }
L_0027B32B:;
    /* 0027B32B: mov ecx, 0x8001 */
    { ecx = (u32)(0x8001u); }
    /* 0027B330: and edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B332: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B334: jne 0x27b33a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B33A; } }
L_0027B336:;
    /* 0027B336: or byte ptr [eax + 2], 1 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_0027B33A:;
    /* 0027B33A: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B33C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B33F(void) {
    REGS_IN;
L_0027B33F:;
    /* 0027B33F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B340: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B341: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B343: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B344: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B346: call 0x27dc4c */
    { esp -= 4; W32(esp, 0x27B34Bu); SYNC_OUT; f_0027DC4C(); SYNC_IN; }
    /* 0027B34B: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B351: mov dword ptr [esi + 0x190], edi */
    { W32((u32)(esi + 0x190u), (u32)(edi)); }
    /* 0027B357: test byte ptr [eax + 0xa], 4 */
    { u32 ea = (u32)(eax + 0xAu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B35B: je 0x27b369 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B369; } }
    /* 0027B35D: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B35F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B360: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B361: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B362: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B364: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B366: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27B369u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027B369:;
    /* 0027B369: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B36A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B36B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B36C(void) {
    REGS_IN;
L_0027B36C:;
    /* 0027B36C: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B36D: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B36F: sub esp, 0x24 */
    { u32 a = esp, b = 0x24u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B372: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B375: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B379: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B37A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B37B: mov esi, dword ptr [ebp + 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027B37E: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B381: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B382: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027B384: lea ebx, [eax + edi + 0x88] */
    { ebx = (u32)((u32)(eax + edi + 0x88u)); }
    /* 0027B38B: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027B38E: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 0027B391: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 0027B394: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 0027B397: mov eax, dword ptr [esi + 0x20] */
    { eax = (u32)(R32((u32)(esi + 0x20u))); }
    /* 0027B39A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B39C: je 0x27b3a4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B3A4; } }
    /* 0027B39E: add dword ptr [ebp - 0xc], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3A1: sub dword ptr [ebp - 4], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027B3A4:;
    /* 0027B3A4: push 0xffff */
    { u32 v = 0xFFFFu; esp -= 4; W32(esp, v); }
    /* 0027B3A9: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027B3AB: call 0x27b192 */
    { esp -= 4; W32(esp, 0x27B3B0u); SYNC_OUT; f_0027B192(); SYNC_IN; }
    /* 0027B3B0: cmp dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3B4: mov dword ptr [ebp - 0x1c], eax */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(eax)); }
    /* 0027B3B7: jbe 0x27b4b9 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B4B9; } }
L_0027B3BD:;
    /* 0027B3BD: cmp dword ptr [ebx + 8], 0x10 */
    { u32 ea = (u32)(ebx + 0x8u); u32 a = R32(ea), b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3C1: jae 0x27b4b1 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B4B1; } }
    /* 0027B3C7: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027B3CA: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027B3CD: sub ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3CF: cmp ecx, dword ptr [ebp - 0x1c] */
    { u32 a = ecx, b = R32((u32)(ebp + 0xFFFFFFE4u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3D2: jb 0x27b3d7 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B3D7; } }
    /* 0027B3D4: mov ecx, dword ptr [ebp - 0x1c] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFE4u))); }
L_0027B3D7:;
    /* 0027B3D7: lea edx, [ebp - 0x18] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 0027B3DA: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 0027B3DB: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B3DD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B3DE: mov ecx, dword ptr [ebp - 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 0027B3E1: add ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B3E3: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B3E4: call 0x280345 */
    { esp -= 4; W32(esp, 0x27B3E9u); SYNC_OUT; f_00280345(); SYNC_IN; }
    /* 0027B3E9: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 0027B3EC: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027B3EE: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 0027B3F1: call 0x27b179 */
    { esp -= 4; W32(esp, 0x27B3F6u); SYNC_OUT; f_0027B179(); SYNC_IN; }
    /* 0027B3F6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B3F7: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027B3F9: mov dword ptr [ebp - 0x20], eax */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(eax)); }
    /* 0027B3FC: call 0x27b192 */
    { esp -= 4; W32(esp, 0x27B401u); SYNC_OUT; f_0027B192(); SYNC_IN; }
    /* 0027B401: cmp dword ptr [ebp - 0x20], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFE0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B405: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 0027B408: je 0x27b4b1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B4B1; } }
    /* 0027B40E: mov eax, dword ptr [edi + 0x80] */
    { eax = (u32)(R32((u32)(edi + 0x80u))); }
    /* 0027B414: movzx eax, byte ptr [eax + 0xf] */
    { eax = (u32)((u32)R8((u32)(eax + 0xFu))); }
    /* 0027B418: shl eax, 1 */
    { u32 n = 1u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B41A: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 0027B41B: push 8 */
    { u32 v = 0x8u; esp -= 4; W32(esp, v); }
    /* 0027B41D: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027B41E: idiv ecx */
    { s32 d = (s32)ecx; if (!d) { SYNC_OUT; x86_int(0x27B41Eu, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 0027B420: mov dword ptr [ebp - 0x24], eax */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(eax)); }
    /* 0027B423: movzx eax, byte ptr [edi + 0x64] */
    { eax = (u32)((u32)R8((u32)(edi + 0x64u))); }
    /* 0027B427: lea ecx, [eax + eax*2] */
    { ecx = (u32)((u32)(eax + eax*2)); }
L_0027B42A:;
    /* 0027B42A: mov edx, dword ptr [0xfe820010] */
    { edx = (u32)(R32((u32)(0xFE820010u))); }
    /* 0027B430: shr edx, 2 */
    { u32 n = 2u; u32 a = edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B433: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B435: jb 0x27b42a */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B42A; } }
    /* 0027B437: and dword ptr [ebp - 0x14], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B43B: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B43D: jbe 0x27b499 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B499; } }
    /* 0027B43F: lea eax, [edi + 0xc] */
    { eax = (u32)((u32)(edi + 0xCu)); }
L_0027B442:;
    /* 0027B442: movzx ecx, word ptr [eax] */
    { ecx = (u32)((u32)R16((u32)(eax))); }
    /* 0027B445: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B448: mov esi, dword ptr [edi + 0x84] */
    { esi = (u32)(R32((u32)(edi + 0x84u))); }
    /* 0027B44E: lea ecx, [edx + ecx*2] */
    { ecx = (u32)((u32)(edx + ecx*2)); }
    /* 0027B451: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B454: add ecx, dword ptr [ebx + 8] */
    { u32 a = ecx, b = R32((u32)(ebx + 0x8u)); u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B457: and esi, 0xffff0000 */
    { u32 a = esi, b = 0xFFFF0000u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B45D: or esi, dword ptr [ebp - 0x20] */
    { u32 a = esi, b = R32((u32)(ebp + 0xFFFFFFE0u)); u32 r = (a | b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B460: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 0027B462: and ecx, 0x3fffc0 */
    { u32 a = ecx, b = 0x3FFFC0u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B468: mov dword ptr [0xfe820190], ecx */
    { W32((u32)(0xFE820190u), (u32)(ecx)); }
    /* 0027B46E: mov ecx, dword ptr [ebp - 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 0027B471: and edx, 0x3f */
    { u32 a = edx, b = 0x3Fu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B474: mov dword ptr [edx*8 - 0x17dfa00], ecx */
    { W32((u32)(edx*8 + 0xFE820600u), (u32)(ecx)); }
    /* 0027B47B: mov ecx, dword ptr [ebp - 0x24] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFDCu))); }
    /* 0027B47E: add dword ptr [ebp - 0x10], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B481: inc dword ptr [ebp - 0x14] */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B484: mov dword ptr [edx*8 - 0x17df9fc], esi */
    { W32((u32)(edx*8 + 0xFE820604u), (u32)(esi)); }
    /* 0027B48B: movzx ecx, byte ptr [edi + 0x64] */
    { ecx = (u32)((u32)R8((u32)(edi + 0x64u))); }
    /* 0027B48F: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B490: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B491: cmp dword ptr [ebp - 0x14], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B494: jb 0x27b442 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B442; } }
    /* 0027B496: mov esi, dword ptr [ebp + 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xCu))); }
L_0027B499:;
    /* 0027B499: mov eax, dword ptr [ebp - 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 0027B49C: add dword ptr [ebp - 8], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B49F: add dword ptr [ebx + 0xc], eax */
    { u32 ea = (u32)(ebx + 0xCu); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4A2: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027B4A5: inc dword ptr [ebx + 8] */
    { u32 ea = (u32)(ebx + 0x8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B4A8: cmp eax, dword ptr [ebp - 4] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFFCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4AB: jb 0x27b3bd */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B3BD; } }
L_0027B4B1:;
    /* 0027B4B1: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027B4B4: cmp eax, dword ptr [ebp - 4] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFFCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4B7: jb 0x27b4c5 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B4C5; } }
L_0027B4B9:;
    /* 0027B4B9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B4BA: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B4BB: call 0x27a4a5 */
    { esp -= 4; W32(esp, 0x27B4C0u); SYNC_OUT; f_0027A4A5(); SYNC_IN; }
    /* 0027B4C0: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027B4C3: jmp 0x27b4c8 */
    { goto L_0027B4C8; }
L_0027B4C5:;
    /* 0027B4C5: add dword ptr [esi + 0x20], eax */
    { u32 ea = (u32)(esi + 0x20u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027B4C8:;
    /* 0027B4C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B4C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B4CA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B4CB: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B4CC: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B4CF(void) {
    REGS_IN;
L_0027B4CF:;
    /* 0027B4CF: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B4D0: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B4D2: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B4D3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B4D4: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B4D6: movzx eax, byte ptr [esi + 0x64] */
    { eax = (u32)((u32)R8((u32)(esi + 0x64u))); }
    /* 0027B4DA: lea ecx, [eax + eax] */
    { ecx = (u32)((u32)(eax + eax)); }
L_0027B4DD:;
    /* 0027B4DD: mov edx, dword ptr [0xfe820010] */
    { edx = (u32)(R32((u32)(0xFE820010u))); }
    /* 0027B4E3: shr edx, 2 */
    { u32 n = 2u; u32 a = edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B4E6: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4E8: jb 0x27b4dd */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B4DD; } }
    /* 0027B4EA: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4EE: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4F0: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B4F3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B4F4: jbe 0x27b547 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B547; } }
    /* 0027B4F6: lea eax, [edx + 9] */
    { eax = (u32)((u32)(edx + 0x9u)); }
    /* 0027B4F9: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B4FC: add eax, esi */
    { u32 a = eax, b = esi; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B4FE: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
    /* 0027B501: lea edi, [esi + 0xc] */
    { edi = (u32)((u32)(esi + 0xCu)); }
    /* 0027B504: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
L_0027B505:;
    /* 0027B505: movzx eax, word ptr [edi] */
    { eax = (u32)((u32)R16((u32)(edi))); }
    /* 0027B508: mov ebx, dword ptr [ebp + 8] */
    { ebx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B50B: mov ebx, dword ptr [ebx] */
    { ebx = (u32)(R32((u32)(ebx))); }
    /* 0027B50D: lea ecx, [edx + eax*2] */
    { ecx = (u32)((u32)(edx + eax*2)); }
    /* 0027B510: shl ecx, 0xc */
    { u32 n = 12u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B513: and ecx, 0xffff00 */
    { u32 a = ecx, b = 0xFFFF00u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B519: and ebx, 0xff */
    { u32 a = ebx, b = 0xFFu; u32 r = (a & b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B51F: or ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B521: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B523: mov dword ptr [0xfe8202f8], eax */
    { W32((u32)(0xFE8202F8u), (u32)(eax)); }
    /* 0027B528: jne 0x27b532 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B532; } }
    /* 0027B52A: mov dword ptr [0xfe820320], ecx */
    { W32((u32)(0xFE820320u), (u32)(ecx)); }
    /* 0027B530: jmp 0x27b538 */
    { goto L_0027B538; }
L_0027B532:;
    /* 0027B532: mov dword ptr [0xfe82035c], ecx */
    { W32((u32)(0xFE82035Cu), (u32)(ecx)); }
L_0027B538:;
    /* 0027B538: inc dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B53B: movzx eax, byte ptr [esi + 0x64] */
    { eax = (u32)((u32)R8((u32)(esi + 0x64u))); }
    /* 0027B53F: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B540: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B541: cmp dword ptr [ebp - 4], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B544: jb 0x27b505 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B505; } }
    /* 0027B546: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_0027B547:;
    /* 0027B547: mov ecx, dword ptr [esi + 0x68] */
    { ecx = (u32)(R32((u32)(esi + 0x68u))); }
    /* 0027B54A: mov eax, edx */
    { eax = (u32)(edx); }
    /* 0027B54C: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B54F: mov byte ptr [ecx + eax + 0xf], 0x80 */
    { W8((u32)(ecx + eax + 0xFu), (u8)(0x80u)); }
    /* 0027B554: lea eax, [esi + 0x194] */
    { eax = (u32)((u32)(esi + 0x194u)); }
    /* 0027B55A: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027B55C: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B55E: lea edi, [ecx + 1] */
    { edi = (u32)((u32)(ecx + 0x1u)); }
    /* 0027B561: mov dword ptr [eax], edi */
    { W32((u32)(eax), (u32)(edi)); }
    /* 0027B563: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B564: jne 0x27b56c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B56C; } }
    /* 0027B566: mov dword ptr [esi + 0x190], edx */
    { W32((u32)(esi + 0x190u), (u32)(edx)); }
L_0027B56C:;
    /* 0027B56C: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B572: test byte ptr [eax + 0xb], 0x40 */
    { u32 ea = (u32)(eax + 0xBu); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B576: jne 0x27b587 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B587; } }
    /* 0027B578: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B57A: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B57C: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B57E: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027B580: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 0027B582: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B584: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27B587u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027B587:;
    /* 0027B587: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B589: call 0x27e057 */
    { esp -= 4; W32(esp, 0x27B58Eu); SYNC_OUT; f_0027E057(); SYNC_IN; }
    /* 0027B58E: movzx eax, word ptr [esi + 0x12] */
    { eax = (u32)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027B592: and eax, 0xfffffbff */
    { u32 a = eax, b = 0xFFFFFBFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B597: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B598: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B59A: call 0x27cf4e */
    { esp -= 4; W32(esp, 0x27B59Fu); SYNC_OUT; f_0027CF4E(); SYNC_IN; }
    /* 0027B59F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B5A0: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B5A1: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B5A4(void) {
    REGS_IN;
L_0027B5A4:;
    /* 0027B5A4: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B5A5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B5A6: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 0027B5AA: mov eax, dword ptr [esi + 0x24] */
    { eax = (u32)(R32((u32)(esi + 0x24u))); }
    /* 0027B5AD: cmp eax, 0x8000000a */
    { u32 a = eax, b = 0x8000000Au; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B5B2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B5B3: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 0027B5B5: je 0x27b5bb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B5BB; } }
    /* 0027B5B7: mov dword ptr [esp + 0x14], eax */
    { W32((u32)(esp + 0x14u), (u32)(eax)); }
L_0027B5BB:;
    /* 0027B5BB: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B5BD: push dword ptr [esi + 0xc] */
    { u32 v = R32((u32)(esi + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B5C0: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 0027B5C3: push dword ptr [edi] */
    { u32 v = R32((u32)(edi)); esp -= 4; W32(esp, v); }
    /* 0027B5C5: call dword ptr [0x2c65d0] */
    { esp -= 4; W32(esp, 0x27B5CBu); SYNC_OUT; k_175(); SYNC_IN; }
    /* 0027B5CB: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 0027B5CF: mov eax, dword ptr [ebx + 0x80] */
    { eax = (u32)(R32((u32)(ebx + 0x80u))); }
    /* 0027B5D5: push dword ptr [eax + 0xc4] */
    { u32 v = R32((u32)(eax + 0xC4u)); esp -= 4; W32(esp, v); }
    /* 0027B5DB: push dword ptr [eax + 0xc0] */
    { u32 v = R32((u32)(eax + 0xC0u)); esp -= 4; W32(esp, v); }
    /* 0027B5E1: push dword ptr [esi + 0xc] */
    { u32 v = R32((u32)(esi + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B5E4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B5E5: call 0x27b0fc */
    { esp -= 4; W32(esp, 0x27B5EAu); SYNC_OUT; f_0027B0FC(); SYNC_IN; }
    /* 0027B5EA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B5EB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B5EC: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B5ED: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B5F0(void) {
    REGS_IN;
L_0027B5F0:;
    /* 0027B5F0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B5F1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B5F2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B5F3: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B5F5: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B5F7: call 0x27dc4c */
    { esp -= 4; W32(esp, 0x27B5FCu); SYNC_OUT; f_0027DC4C(); SYNC_IN; }
    /* 0027B5FC: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B5FE: lea edi, [esi + 0xd8] */
    { edi = (u32)((u32)(esi + 0xD8u)); }
L_0027B604:;
    /* 0027B604: test byte ptr [edi], 1 */
    { u32 ea = (u32)(edi); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B607: je 0x27b611 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B611; } }
    /* 0027B609: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B60B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B60C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B60E: call dword ptr [eax + 0x20] */
    { u32 t = R32((u32)(eax + 0x20u)); esp -= 4; W32(esp, 0x27B611u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027B611:;
    /* 0027B611: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B612: add edi, 0x20 */
    { u32 a = edi, b = 0x20u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B615: cmp ebx, 6 */
    { u32 a = ebx, b = 0x6u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B618: jb 0x27b604 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B604; } }
    /* 0027B61A: lea ecx, [esi + 0x12] */
    { ecx = (u32)((u32)(esi + 0x12u)); }
    /* 0027B61D: mov dx, 0x3111 */
    { edx = (edx & 0xFFFF0000u) | (u16)(0x3111u); }
    /* 0027B621: call 0x27c612 */
    { esp -= 4; W32(esp, 0x27B626u); SYNC_OUT; f_0027C612(); SYNC_IN; }
    /* 0027B626: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B627: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B629: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B62A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B62B: jmp 0x27c7b2 */
    { goto L_0027C7B2; }
L_0027C7B2:;
    /* 0027C7B2: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027C7B3: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027C7B5: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7B8: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7BC: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027C7BD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027C7BE: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027C7C0: lea ecx, [ebp - 0xc] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 0027C7C3: call 0x275970 */
    { esp -= 4; W32(esp, 0x27C7C8u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027C7C8: lea ebx, [esi + 0x12] */
    { ebx = (u32)((u32)(esi + 0x12u)); }
    /* 0027C7CB: test byte ptr [ebx], 1 */
    { u32 ea = (u32)(ebx); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7CE: je 0x27c82e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027C82E; } }
    /* 0027C7D0: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7D4: cmp byte ptr [esi + 0x64], 0 */
    { u32 ea = (u32)(esi + 0x64u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7D8: jbe 0x27c812 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027C812; } }
    /* 0027C7DA: lea edx, [esi + 0xc] */
    { edx = (u32)((u32)(esi + 0xCu)); }
    /* 0027C7DD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_0027C7DE:;
    /* 0027C7DE: movzx edi, word ptr [edx] */
    { edi = (u32)((u32)R16((u32)(edx))); }
    /* 0027C7E1: shl edi, 7 */
    { u32 n = 7u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027C7E4: add edi, dword ptr [0x283240] */
    { u32 a = edi, b = R32((u32)(0x283240u)); u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C7EA: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027C7EC: push 0x20 */
    { u32 v = 0x20u; esp -= 4; W32(esp, v); }
    /* 0027C7EE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027C7EF: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 0027C7F1: movzx eax, word ptr [edx] */
    { eax = (u32)((u32)R16((u32)(edx))); }
    /* 0027C7F4: mov edi, dword ptr [0x283240] */
    { edi = (u32)(R32((u32)(0x283240u))); }
    /* 0027C7FA: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 0027C7FC: shl ecx, 7 */
    { u32 n = 7u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027C7FF: inc dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027C802: mov dword ptr [ecx + edi + 0x7c], eax */
    { W32((u32)(ecx + edi + 0x7Cu), (u32)(eax)); }
    /* 0027C806: movzx eax, byte ptr [esi + 0x64] */
    { eax = (u32)((u32)R8((u32)(esi + 0x64u))); }
    /* 0027C80A: inc edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a + 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027C80B: inc edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a + 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027C80C: cmp dword ptr [ebp - 4], eax */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C80F: jb 0x27c7de */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027C7DE; } }
    /* 0027C811: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027C812:;
    /* 0027C812: and dword ptr [esi + 0x68], 0 */
    { u32 ea = (u32)(esi + 0x68u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C816: and dword ptr [esi + 0x6c], 0 */
    { u32 ea = (u32)(esi + 0x6Cu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027C81A: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 0027C81D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027C81E: call 0x27a65b */
    { esp -= 4; W32(esp, 0x27C823u); SYNC_OUT; f_0027A65B(); SYNC_IN; }
    /* 0027C823: mov dx, 0x10 */
    { edx = (edx & 0xFFFF0000u) | (u16)(0x10u); }
    /* 0027C827: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 0027C829: call 0x27c612 */
    { esp -= 4; W32(esp, 0x27C82Eu); SYNC_OUT; f_0027C612(); SYNC_IN; }
L_0027C82E:;
    /* 0027C82E: lea ecx, [ebp - 0xc] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 0027C831: call 0x275992 */
    { esp -= 4; W32(esp, 0x27C836u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027C836: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027C837: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027C838: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027C839: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B630(void) {
    REGS_IN;
L_0027B630:;
    /* 0027B630: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B634: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027B638: shl eax, 5 */
    { u32 n = 5u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B63B: lea eax, [eax + ecx + 0xd0] */
    { eax = (u32)((u32)(eax + ecx + 0xD0u)); }
    /* 0027B642: mov dword ptr [eax + 0x18], edx */
    { W32((u32)(eax + 0x18u), (u32)(edx)); }
    /* 0027B645: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 0027B649: mov dword ptr [eax + 0x1c], edx */
    { W32((u32)(eax + 0x1Cu), (u32)(edx)); }
    /* 0027B64C: mov edx, dword ptr [esp + 0x10] */
    { edx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 0027B650: mov dword ptr [eax + 0x14], edx */
    { W32((u32)(eax + 0x14u), (u32)(edx)); }
    /* 0027B653: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027B656: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B657: call 0x27af99 */
    { esp -= 4; W32(esp, 0x27B65Cu); SYNC_OUT; f_0027AF99(); SYNC_IN; }
    /* 0027B65C: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027B65F(void) {
    REGS_IN;
L_0027B65F:;
    /* 0027B65F: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027B663: shl eax, 5 */
    { u32 n = 5u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B666: lea eax, [eax + ecx + 0xd0] */
    { eax = (u32)((u32)(eax + ecx + 0xD0u)); }
    /* 0027B66D: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 0027B670: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B671: call 0x27adbc */
    { esp -= 4; W32(esp, 0x27B676u); SYNC_OUT; f_0027ADBC(); SYNC_IN; }
    /* 0027B676: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B679(void) {
    REGS_IN;
L_0027B679:;
    /* 0027B679: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B67A: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B67E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B680: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B684: call 0x27dbe7 */
    { esp -= 4; W32(esp, 0x27B689u); SYNC_OUT; f_0027DBE7(); SYNC_IN; }
    /* 0027B689: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B68D: mov dword ptr [esi], 0x2cc784 */
    { W32((u32)(esi), (u32)(0x2CC784u)); }
    /* 0027B693: call 0x276cda */
    { esp -= 4; W32(esp, 0x27B698u); SYNC_OUT; f_00276CDA(); SYNC_IN; }
    /* 0027B698: mov dword ptr [esi + 0x80], eax */
    { W32((u32)(esi + 0x80u), (u32)(eax)); }
    /* 0027B69E: lea eax, [esi + 0xb0] */
    { eax = (u32)((u32)(esi + 0xB0u)); }
    /* 0027B6A4: mov dword ptr [esi + 0xb4], eax */
    { W32((u32)(esi + 0xB4u), (u32)(eax)); }
    /* 0027B6AA: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027B6AC: lea eax, [esi + 0xa8] */
    { eax = (u32)((u32)(esi + 0xA8u)); }
    /* 0027B6B2: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 0027B6B4: mov dword ptr [esi + 0xac], eax */
    { W32((u32)(esi + 0xACu), (u32)(eax)); }
    /* 0027B6BA: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027B6BC: lea eax, [esi + 0xb8] */
    { eax = (u32)((u32)(esi + 0xB8u)); }
    /* 0027B6C2: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027B6C3: push 0x10 */
    { u32 v = 0x10u; esp -= 4; W32(esp, v); }
    /* 0027B6C5: mov dword ptr [esi + 0xbc], eax */
    { W32((u32)(esi + 0xBCu), (u32)(eax)); }
    /* 0027B6CB: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027B6CD: lea eax, [esi + 0x88] */
    { eax = (u32)((u32)(esi + 0x88u)); }
    /* 0027B6D3: pop edx */
    { u32 v = R32(esp); esp += 4; edx = (u32)(v); }
L_0027B6D4:;
    /* 0027B6D4: mov dword ptr [eax + 4], eax */
    { W32((u32)(eax + 0x4u), (u32)(eax)); }
    /* 0027B6D7: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027B6D9: add eax, edx */
    { u32 a = eax, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B6DB: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B6DC: jne 0x27b6d4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B6D4; } }
    /* 0027B6DE: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B6E0: lea eax, [esi + 0xd0] */
    { eax = (u32)((u32)(esi + 0xD0u)); }
L_0027B6E6:;
    /* 0027B6E6: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 0027B6E9: mov dword ptr [eax + 4], eax */
    { W32((u32)(eax + 0x4u), (u32)(eax)); }
    /* 0027B6EC: mov dword ptr [eax], eax */
    { W32((u32)(eax), (u32)(eax)); }
    /* 0027B6EE: mov dword ptr [eax + 0xc], esi */
    { W32((u32)(eax + 0xCu), (u32)(esi)); }
    /* 0027B6F1: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B6F2: add eax, 0x20 */
    { u32 a = eax, b = 0x20u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B6F5: cmp ecx, 6 */
    { u32 a = ecx, b = 0x6u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B6F8: jb 0x27b6e6 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B6E6; } }
    /* 0027B6FA: or dword ptr [esi + 0xd8], 5 */
    { u32 ea = (u32)(esi + 0xD8u); u32 a = R32(ea), b = 0x5u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B701: or dword ptr [esi + 0xf8], 1 */
    { u32 ea = (u32)(esi + 0xF8u); u32 a = R32(ea), b = 0x1u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B708: or dword ptr [esi + 0x118], 5 */
    { u32 ea = (u32)(esi + 0x118u); u32 a = R32(ea), b = 0x5u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B70F: or dword ptr [esi + 0x138], 5 */
    { u32 ea = (u32)(esi + 0x138u); u32 a = R32(ea), b = 0x5u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B716: lea ecx, [esi + 0x12] */
    { ecx = (u32)((u32)(esi + 0x12u)); }
    /* 0027B719: call 0x27e23e */
    { esp -= 4; W32(esp, 0x27B71Eu); SYNC_OUT; f_0027E23E(); SYNC_IN; }
    /* 0027B71E: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027B720: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B721: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B724(void) {
    REGS_IN;
L_0027B724:;
    /* 0027B724: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B725: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B727: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B72A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B72B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B72C: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B72E: or eax, dword ptr [ebp + 0xc] */
    { u32 a = eax, b = R32((u32)(ebp + 0xCu)); u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B731: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B733: je 0x27b749 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B749; } }
    /* 0027B735: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027B738: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B73A: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B73D: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027B740: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 0027B742: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27B745u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027B745: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B747: jne 0x27b755 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B755; } }
L_0027B749:;
    /* 0027B749: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 0027B74C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B74E: call 0x27b273 */
    { esp -= 4; W32(esp, 0x27B753u); SYNC_OUT; f_0027B273(); SYNC_IN; }
    /* 0027B753: mov edi, eax */
    { edi = (u32)(eax); }
L_0027B755:;
    /* 0027B755: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027B757: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B758: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B759: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 0027B75A: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027B75D(void) {
    REGS_IN;
L_0027B75D:;
    /* 0027B75D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B75E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B760: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B761: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B765: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B766: mov ebx, dword ptr [ebp + 8] */
    { ebx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B769: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B76A: lea eax, [ebx + 9] */
    { eax = (u32)((u32)(ebx + 0x9u)); }
    /* 0027B76D: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B770: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B772: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B773: lea edi, [eax + esi] */
    { edi = (u32)((u32)(eax + esi)); }
    /* 0027B776: cmp dword ptr [edi], 0 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B779: jne 0x27b7ba */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B7BA; } }
L_0027B77B:;
    /* 0027B77B: lea ecx, [esi + 0xa8] */
    { ecx = (u32)((u32)(esi + 0xA8u)); }
    /* 0027B781: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 0027B783: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B785: je 0x27b7ac */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B7AC; } }
    /* 0027B787: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B788: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B789: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B78B: call 0x27b36c */
    { esp -= 4; W32(esp, 0x27B790u); SYNC_OUT; f_0027B36C(); SYNC_IN; }
    /* 0027B790: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B792: je 0x27b7ac */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B7AC; } }
    /* 0027B794: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B79A: test byte ptr [eax + 0xb], 0x60 */
    { u32 ea = (u32)(eax + 0xBu); u32 a = (u32)R8(ea), b = 0x60u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B79E: mov dword ptr [ebp - 4], 1 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x1u)); }
    /* 0027B7A5: jne 0x27b7b2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B7B2; } }
    /* 0027B7A7: cmp dword ptr [edi], 0x10 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B7AA: jb 0x27b77b */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B77B; } }
L_0027B7AC:;
    /* 0027B7AC: cmp dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B7B0: je 0x27b7ba */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B7BA; } }
L_0027B7B2:;
    /* 0027B7B2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B7B3: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B7B5: call 0x27b4cf */
    { esp -= 4; W32(esp, 0x27B7BAu); SYNC_OUT; f_0027B4CF(); SYNC_IN; }
L_0027B7BA:;
    /* 0027B7BA: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027B7BD: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B7BE: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B7BF: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B7C0: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B7C1: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027B7C4(void) {
    REGS_IN;
L_0027B7C4:;
    /* 0027B7C4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B7C5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B7C7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B7C8: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B7C9: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B7CD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B7CE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B7CF: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B7D2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B7D3: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 0027B7D5: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B7D8: lea ebx, [edi + 0xb8] */
    { ebx = (u32)((u32)(edi + 0xB8u)); }
    /* 0027B7DE: call 0x275970 */
    { esp -= 4; W32(esp, 0x27B7E3u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027B7E3: cmp ebx, esi */
    { u32 a = ebx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B7E5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B7E6: jne 0x27b821 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B821; } }
    /* 0027B7E8: jmp 0x27b7fe */
    { goto L_0027B7FE; }
L_0027B7EA:;
    /* 0027B7EA: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B7ED: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027B7EF: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B7F0: call 0x27b5a4 */
    { esp -= 4; W32(esp, 0x27B7F5u); SYNC_OUT; f_0027B5A4(); SYNC_IN; }
    /* 0027B7F5: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B7F8: call 0x275970 */
    { esp -= 4; W32(esp, 0x27B7FDu); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027B7FD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_0027B7FE:;
    /* 0027B7FE: lea eax, [edi + 0xb0] */
    { eax = (u32)((u32)(edi + 0xB0u)); }
    /* 0027B804: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B805: call 0x27b140 */
    { esp -= 4; W32(esp, 0x27B80Au); SYNC_OUT; f_0027B140(); SYNC_IN; }
    /* 0027B80A: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B80D: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 0027B80F: call 0x275992 */
    { esp -= 4; W32(esp, 0x27B814u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027B814: cmp ebx, esi */
    { u32 a = ebx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B816: jne 0x27b7ea */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B7EA; } }
    /* 0027B818: jmp 0x27b833 */
    { goto L_0027B833; }
L_0027B81A:;
    /* 0027B81A: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 0027B81D: mov dword ptr [eax + 0x24], ecx */
    { W32((u32)(eax + 0x24u), (u32)(ecx)); }
    /* 0027B820: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_0027B821:;
    /* 0027B821: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B822: call 0x27b140 */
    { esp -= 4; W32(esp, 0x27B827u); SYNC_OUT; f_0027B140(); SYNC_IN; }
    /* 0027B827: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B829: jne 0x27b81a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B81A; } }
    /* 0027B82B: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B82E: call 0x275992 */
    { esp -= 4; W32(esp, 0x27B833u); SYNC_OUT; f_00275992(); SYNC_IN; }
L_0027B833:;
    /* 0027B833: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B834: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B835: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B836: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B837: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B83A(void) {
    REGS_IN;
L_0027B83A:;
    /* 0027B83A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B83B: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B83D: mov al, byte ptr [esi + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x12u))); }
    /* 0027B840: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B842: cmp al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B844: je 0x27b84d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B84D; } }
    /* 0027B846: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B848: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 0027B84A: call dword ptr [eax + 0x20] */
    { u32 t = R32((u32)(eax + 0x20u)); esp -= 4; W32(esp, 0x27B84Du); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027B84D:;
    /* 0027B84D: push 0x8000000a */
    { u32 v = 0x8000000Au; esp -= 4; W32(esp, v); }
    /* 0027B852: lea eax, [esi + 0xb8] */
    { eax = (u32)((u32)(esi + 0xB8u)); }
    /* 0027B858: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B859: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B85B: call 0x27b7c4 */
    { esp -= 4; W32(esp, 0x27B860u); SYNC_OUT; f_0027B7C4(); SYNC_IN; }
    /* 0027B860: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B861: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B862(void) {
    REGS_IN;
L_0027B862:;
    /* 0027B862: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B863: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B864: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B866: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B868: call 0x27b1b4 */
    { esp -= 4; W32(esp, 0x27B86Du); SYNC_OUT; f_0027B1B4(); SYNC_IN; }
    /* 0027B86D: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B86F: je 0x27b87f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B87F; } }
    /* 0027B871: lea ecx, [esi + 0x12] */
    { ecx = (u32)((u32)(esi + 0x12u)); }
    /* 0027B874: mov dx, 0x800 */
    { edx = (edx & 0xFFFF0000u) | (u16)(0x800u); }
    /* 0027B878: call 0x27e23e */
    { esp -= 4; W32(esp, 0x27B87Du); SYNC_OUT; f_0027E23E(); SYNC_IN; }
    /* 0027B87D: jmp 0x27b88a */
    { goto L_0027B88A; }
L_0027B87F:;
    /* 0027B87F: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027B881: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B883: call 0x27b273 */
    { esp -= 4; W32(esp, 0x27B888u); SYNC_OUT; f_0027B273(); SYNC_IN; }
    /* 0027B888: mov edi, eax */
    { edi = (u32)(eax); }
L_0027B88A:;
    /* 0027B88A: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027B88C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027B88D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B88E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027B88F(void) {
    REGS_IN;
L_0027B88F:;
    /* 0027B88F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B890: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B892: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B893: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027B894: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B898: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B899: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B89A: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B89C: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B89F: call 0x275970 */
    { esp -= 4; W32(esp, 0x27B8A4u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027B8A4: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027B8A7: lea ecx, [eax + 9] */
    { ecx = (u32)((u32)(eax + 0x9u)); }
    /* 0027B8AA: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B8AD: lea ebx, [ecx + esi] */
    { ebx = (u32)((u32)(ecx + esi)); }
    /* 0027B8B0: cmp dword ptr [ebx], 0 */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8B3: je 0x27b944 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B944; } }
    /* 0027B8B9: movzx ecx, byte ptr [esi + 0x64] */
    { ecx = (u32)((u32)R8((u32)(esi + 0x64u))); }
    /* 0027B8BD: lea edx, [ecx + ecx] */
    { edx = (u32)((u32)(ecx + ecx)); }
    /* 0027B8C0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_0027B8C1:;
    /* 0027B8C1: mov edi, dword ptr [0xfe820010] */
    { edi = (u32)(R32((u32)(0xFE820010u))); }
    /* 0027B8C7: shr edi, 2 */
    { u32 n = 2u; u32 a = edi; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B8CA: cmp edi, edx */
    { u32 a = edi, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8CC: jb 0x27b8c1 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B8C1; } }
    /* 0027B8CE: and dword ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8D2: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8D4: jbe 0x27b90e */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B90E; } }
    /* 0027B8D6: lea edi, [esi + 0xc] */
    { edi = (u32)((u32)(esi + 0xCu)); }
L_0027B8D9:;
    /* 0027B8D9: movzx ecx, word ptr [edi] */
    { ecx = (u32)((u32)R16((u32)(edi))); }
    /* 0027B8DC: lea edx, [eax + ecx*2] */
    { edx = (u32)((u32)(eax + ecx*2)); }
    /* 0027B8DF: shl edx, 0xc */
    { u32 n = 12u; u32 a = edx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B8E2: and edx, 0xffff00 */
    { u32 a = edx, b = 0xFFFF00u; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8E8: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B8EA: mov dword ptr [0xfe8202f8], ecx */
    { W32((u32)(0xFE8202F8u), (u32)(ecx)); }
    /* 0027B8F0: jne 0x27b8fa */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B8FA; } }
    /* 0027B8F2: mov dword ptr [0xfe820320], edx */
    { W32((u32)(0xFE820320u), (u32)(edx)); }
    /* 0027B8F8: jmp 0x27b900 */
    { goto L_0027B900; }
L_0027B8FA:;
    /* 0027B8FA: mov dword ptr [0xfe82035c], edx */
    { W32((u32)(0xFE82035Cu), (u32)(edx)); }
L_0027B900:;
    /* 0027B900: inc dword ptr [ebp + 8] */
    { u32 ea = (u32)(ebp + 0x8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B903: movzx ecx, byte ptr [esi + 0x64] */
    { ecx = (u32)((u32)R8((u32)(esi + 0x64u))); }
    /* 0027B907: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B908: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B909: cmp dword ptr [ebp + 8], ecx */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B90C: jb 0x27b8d9 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B8D9; } }
L_0027B90E:;
    /* 0027B90E: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027B911: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027B914: lea edi, [eax + esi] */
    { edi = (u32)((u32)(eax + esi)); }
    /* 0027B917: lea eax, [edi + 0x88] */
    { eax = (u32)((u32)(edi + 0x88u)); }
    /* 0027B91D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B91E: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B920: call 0x27b7c4 */
    { esp -= 4; W32(esp, 0x27B925u); SYNC_OUT; f_0027B7C4(); SYNC_IN; }
    /* 0027B925: and dword ptr [edi + 0x94], 0 */
    { u32 ea = (u32)(edi + 0x94u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B92C: and dword ptr [ebx], 0 */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B92F: dec dword ptr [esi + 0x194] */
    { u32 ea = (u32)(esi + 0x194u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B935: lea eax, [esi + 0x190] */
    { eax = (u32)((u32)(esi + 0x190u)); }
    /* 0027B93B: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027B93D: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B93E: and ecx, 1 */
    { u32 a = ecx, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B941: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 0027B943: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_0027B944:;
    /* 0027B944: lea ecx, [ebp - 8] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 0027B947: call 0x275992 */
    { esp -= 4; W32(esp, 0x27B94Cu); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027B94C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027B94D: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B94E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027B94F: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027B952(void) {
    REGS_IN;
L_0027B952:;
    /* 0027B952: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027B953: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027B955: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B958: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027B959: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B95A: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027B95C: movzx eax, byte ptr fs:[0x24] */
    { eax = (u32)((u32)R8((u32)(cpu.fs_base + 0x24u))); }
    /* 0027B964: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B966: test byte ptr [esi + 0x12], 1 */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B96A: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 0027B96D: mov dword ptr [ebp - 0xc], edi */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edi)); }
    /* 0027B970: je 0x27ba20 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BA20; } }
    /* 0027B976: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027B979: call 0x275970 */
    { esp -= 4; W32(esp, 0x27B97Eu); SYNC_OUT; f_00275970(); SYNC_IN; }
L_0027B97E:;
    /* 0027B97E: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B980: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B981: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B983: call dword ptr [eax + 0x20] */
    { u32 t = R32((u32)(eax + 0x20u)); esp -= 4; W32(esp, 0x27B986u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027B986: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B987: cmp edi, 6 */
    { u32 a = edi, b = 0x6u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B98A: jb 0x27b97e */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B97E; } }
    /* 0027B98C: mov edi, dword ptr [esi + 0x190] */
    { edi = (u32)(R32((u32)(esi + 0x190u))); }
    /* 0027B992: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B993: mov dword ptr [ebp - 8], 2 */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x2u)); }
    /* 0027B99A: mov ebx, 0x80004004 */
    { ebx = (u32)(0x80004004u); }
L_0027B99F:;
    /* 0027B99F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B9A0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B9A1: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B9A3: call 0x27b88f */
    { esp -= 4; W32(esp, 0x27B9A8u); SYNC_OUT; f_0027B88F(); SYNC_IN; }
    /* 0027B9A8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B9A9: and edi, 1 */
    { u32 a = edi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B9AC: dec dword ptr [ebp - 8] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027B9AF: jne 0x27b99f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027B99F; } }
    /* 0027B9B1: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027B9B3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B9B4: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B9B6: mov dword ptr [esi + 0x190], edi */
    { W32((u32)(esi + 0x190u), (u32)(edi)); }
    /* 0027B9BC: call 0x27dc4c */
    { esp -= 4; W32(esp, 0x27B9C1u); SYNC_OUT; f_0027DC4C(); SYNC_IN; }
    /* 0027B9C1: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027B9C4: call 0x275992 */
    { esp -= 4; W32(esp, 0x27B9C9u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027B9C9: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B9CB: call 0x27db62 */
    { esp -= 4; W32(esp, 0x27B9D0u); SYNC_OUT; f_0027DB62(); SYNC_IN; }
    /* 0027B9D0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027B9D1: lea eax, [esi + 0xa8] */
    { eax = (u32)((u32)(esi + 0xA8u)); }
    /* 0027B9D7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027B9D8: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B9DA: call 0x27b7c4 */
    { esp -= 4; W32(esp, 0x27B9DFu); SYNC_OUT; f_0027B7C4(); SYNC_IN; }
    /* 0027B9DF: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027B9E5: test byte ptr [eax + 0xa], 4 */
    { u32 ea = (u32)(eax + 0xAu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B9E9: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027B9EA: je 0x27ba05 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BA05; } }
    /* 0027B9EC: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027B9F0: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027B9F2: jne 0x27b9fb */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027B9FB; } }
    /* 0027B9F4: call 0x27b5f0 */
    { esp -= 4; W32(esp, 0x27B9F9u); SYNC_OUT; f_0027B5F0(); SYNC_IN; }
    /* 0027B9F9: jmp 0x27ba0b */
    { goto L_0027BA0B; }
L_0027B9FB:;
    /* 0027B9FB: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027B9FD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B9FE: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027B9FF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA00: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027BA02: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27BA05u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027BA05:;
    /* 0027BA05: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA09: jne 0x27ba14 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BA14; } }
L_0027BA0B:;
    /* 0027BA0B: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BA0D: call 0x27b83a */
    { esp -= 4; W32(esp, 0x27BA12u); SYNC_OUT; f_0027B83A(); SYNC_IN; }
    /* 0027BA12: jmp 0x27ba20 */
    { goto L_0027BA20; }
L_0027BA14:;
    /* 0027BA14: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027BA16: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA17: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA18: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA19: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 0027BA1B: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BA1D: call dword ptr [eax + 0x1c] */
    { u32 t = R32((u32)(eax + 0x1Cu)); esp -= 4; W32(esp, 0x27BA20u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027BA20:;
    /* 0027BA20: cmp dword ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA24: jne 0x27ba2c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BA2C; } }
    /* 0027BA26: and word ptr [esi + 0x12], 0xcfff */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0xCFFFu; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
L_0027BA2C:;
    /* 0027BA2C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BA2D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BA2E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027BA2F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BA32(void) {
    REGS_IN;
L_0027BA32:;
    /* 0027BA32: test word ptr [ecx + 0x12], 0x8002 */
    { u32 ea = (u32)(ecx + 0x12u); u32 a = (u32)R16(ea), b = 0x8002u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA38: jne 0x27ba41 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BA41; } }
    /* 0027BA3A: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027BA3C: call 0x27b952 */
    { esp -= 4; W32(esp, 0x27BA41u); SYNC_OUT; f_0027B952(); SYNC_IN; }
L_0027BA41:;
    /* 0027BA41: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027BA42(void) {
    REGS_IN;
L_0027BA42:;
    /* 0027BA42: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027BA43: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027BA45: sub esp, 0x14 */
    { u32 a = esp, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA48: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA4C: and dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BA51: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BA53: lea ecx, [ebp - 0x14] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 0027BA56: mov dword ptr [ebp - 0xc], 1 */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(0x1u)); }
    /* 0027BA5D: call 0x275970 */
    { esp -= 4; W32(esp, 0x27BA62u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027BA62: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027BA63: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_0027BA64:;
    /* 0027BA64: mov edi, dword ptr [esi + 0x190] */
    { edi = (u32)(R32((u32)(esi + 0x190u))); }
    /* 0027BA6A: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BA6E:;
    /* 0027BA6E: lea ebx, [esi + 0x68] */
    { ebx = (u32)((u32)(esi + 0x68u)); }
    /* 0027BA71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA72: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 0027BA74: call 0x27b15b */
    { esp -= 4; W32(esp, 0x27BA79u); SYNC_OUT; f_0027B15B(); SYNC_IN; }
    /* 0027BA79: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA7B: je 0x27bac0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BAC0; } }
    /* 0027BA7D: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027BA7F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BA80: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BA82: call 0x27b88f */
    { esp -= 4; W32(esp, 0x27BA87u); SYNC_OUT; f_0027B88F(); SYNC_IN; }
    /* 0027BA87: or dword ptr [ebp - 4], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x1u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA8B: test word ptr [esi + 0x12], 0x1000 */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0x1000u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA91: je 0x27bab3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BAB3; } }
    /* 0027BA93: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 0027BA95: mov eax, edi */
    { eax = (u32)(edi); }
    /* 0027BA97: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027BA9A: cmp byte ptr [eax + ecx + 0xe], 0 */
    { u32 ea = (u32)(eax + ecx + 0xEu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BA9F: jne 0x27bab3 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BAB3; } }
    /* 0027BAA1: and word ptr [esi + 0x12], 0xefff */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0xEFFFu; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAA7: mov ax, word ptr [esi + 0x12] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027BAAB: or ax, 0x2000 */
    { u32 a = (u32)(u16)eax, b = 0x2000u; u32 r = (a | b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAAF: mov word ptr [esi + 0x12], ax */
    { W16((u32)(esi + 0x12u), (u16)((u32)(u16)eax)); }
L_0027BAB3:;
    /* 0027BAB3: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BAB4: and edi, 1 */
    { u32 a = edi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAB7: inc dword ptr [ebp - 8] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BABA: cmp dword ptr [ebp - 8], 2 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BABE: jb 0x27ba6e */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027BA6E; } }
L_0027BAC0:;
    /* 0027BAC0: test word ptr [esi + 0x12], 0x2000 */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0x2000u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAC6: jne 0x27bb03 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BB03; } }
    /* 0027BAC8: mov edi, dword ptr [esi + 0x194] */
    { edi = (u32)(R32((u32)(esi + 0x194u))); }
    /* 0027BACE: add edi, dword ptr [esi + 0x190] */
    { u32 a = edi, b = R32((u32)(esi + 0x190u)); u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAD4: and edi, 1 */
    { u32 a = edi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAD7: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027BAD9:;
    /* 0027BAD9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BADA: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BADC: call 0x27b75d */
    { esp -= 4; W32(esp, 0x27BAE1u); SYNC_OUT; f_0027B75D(); SYNC_IN; }
    /* 0027BAE1: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAE3: je 0x27baf5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BAF5; } }
    /* 0027BAE5: or dword ptr [ebp - 4], 2 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAE9: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BAEA: and edi, 1 */
    { u32 a = edi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAED: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BAEE: cmp ebx, 2 */
    { u32 a = ebx, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAF1: jb 0x27bad9 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027BAD9; } }
    /* 0027BAF3: jmp 0x27baf9 */
    { goto L_0027BAF9; }
L_0027BAF5:;
    /* 0027BAF5: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BAF9:;
    /* 0027BAF9: cmp dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BAFD: jne 0x27ba64 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027BA64; } }
L_0027BB03:;
    /* 0027BB03: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027BB09: test byte ptr [eax + 0xb], 0x40 */
    { u32 ea = (u32)(eax + 0xBu); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB0D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BB0E: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027BB0F: je 0x27bb18 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BB18; } }
    /* 0027BB11: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BB13: call 0x27b83a */
    { esp -= 4; W32(esp, 0x27BB18u); SYNC_OUT; f_0027B83A(); SYNC_IN; }
L_0027BB18:;
    /* 0027BB18: lea ecx, [ebp - 0x14] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 0027BB1B: call 0x275992 */
    { esp -= 4; W32(esp, 0x27BB20u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027BB20: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027BB23: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BB24: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027BB25: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027BB26(void) {
    REGS_IN;
L_0027BB26:;
    /* 0027BB26: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BB27: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BB29: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BB2A: lea edi, [esi + 0x68] */
    { edi = (u32)((u32)(esi + 0x68u)); }
    /* 0027BB2D: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027BB2F: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 0027BB31: call 0x27b15b */
    { esp -= 4; W32(esp, 0x27BB36u); SYNC_OUT; f_0027B15B(); SYNC_IN; }
    /* 0027BB36: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB38: je 0x27bb65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BB65; } }
    /* 0027BB3A: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 0027BB3C: mov byte ptr [eax + 0x3f], 0x80 */
    { W8((u32)(eax + 0x3Fu), (u8)(0x80u)); }
    /* 0027BB40: lea eax, [esi + 0x12] */
    { eax = (u32)((u32)(esi + 0x12u)); }
    /* 0027BB43: test word ptr [eax], 0x1000 */
    { u32 ea = (u32)(eax); u32 a = (u32)R16(ea), b = 0x1000u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB48: je 0x27bb5a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BB5A; } }
    /* 0027BB4A: and word ptr [eax], 0xefff */
    { u32 ea = (u32)(eax); u32 a = (u32)R16(ea), b = 0xEFFFu; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB4F: mov cx, word ptr [eax] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(eax))); }
    /* 0027BB52: or cx, 0x2000 */
    { u32 a = (u32)(u16)ecx, b = 0x2000u; u32 r = (a | b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB57: mov word ptr [eax], cx */
    { W16((u32)(eax), (u16)((u32)(u16)ecx)); }
L_0027BB5A:;
    /* 0027BB5A: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027BB5C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BB5E: call 0x27b952 */
    { esp -= 4; W32(esp, 0x27BB63u); SYNC_OUT; f_0027B952(); SYNC_IN; }
    /* 0027BB63: jmp 0x27bba8 */
    { goto L_0027BBA8; }
L_0027BB65:;
    /* 0027BB65: mov al, byte ptr [esi + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x12u))); }
    /* 0027BB68: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB6A: cmp al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB6C: jne 0x27bba8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BBA8; } }
    /* 0027BB6E: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BB70: call 0x27ba42 */
    { esp -= 4; W32(esp, 0x27BB75u); SYNC_OUT; f_0027BA42(); SYNC_IN; }
    /* 0027BB75: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB77: cmp al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB79: jne 0x27bba8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BBA8; } }
    /* 0027BB7B: cmp dword ptr [esi + 0x194], 0 */
    { u32 ea = (u32)(esi + 0x194u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB82: jne 0x27bba8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BBA8; } }
    /* 0027BB84: test word ptr [esi + 0x12], 0x2800 */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = 0x2800u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB8A: je 0x27bb95 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BB95; } }
    /* 0027BB8C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BB8E: call 0x27b33f */
    { esp -= 4; W32(esp, 0x27BB93u); SYNC_OUT; f_0027B33F(); SYNC_IN; }
    /* 0027BB93: jmp 0x27bba8 */
    { goto L_0027BBA8; }
L_0027BB95:;
    /* 0027BB95: mov eax, 0x400 */
    { eax = (u32)(0x400u); }
    /* 0027BB9A: test word ptr [esi + 0x12], ax */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BB9E: jne 0x27bba8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BBA8; } }
    /* 0027BBA0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027BBA1: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BBA3: call 0x27cf4e */
    { esp -= 4; W32(esp, 0x27BBA8u); SYNC_OUT; f_0027CF4E(); SYNC_IN; }
L_0027BBA8:;
    /* 0027BBA8: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027BBAA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BBAB: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BBAC: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BBAD: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027BBAE(void) {
    REGS_IN;
L_0027BBAE:;
    /* 0027BBAE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BBAF: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BBB1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BBB2: mov dword ptr [esi], 0x2cc784 */
    { W32((u32)(esi), (u32)(0x2CC784u)); }
    /* 0027BBB8: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_0027BBBA:;
    /* 0027BBBA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BBBB: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BBBD: call 0x27b65f */
    { esp -= 4; W32(esp, 0x27BBC2u); SYNC_OUT; f_0027B65F(); SYNC_IN; }
    /* 0027BBC2: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BBC3: cmp edi, 6 */
    { u32 a = edi, b = 0x6u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BBC6: jb 0x27bbba */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0027BBBA; } }
    /* 0027BBC8: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027BBCA: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BBCC: call 0x27b952 */
    { esp -= 4; W32(esp, 0x27BBD1u); SYNC_OUT; f_0027B952(); SYNC_IN; }
    /* 0027BBD1: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BBD3: call 0x27b5f0 */
    { esp -= 4; W32(esp, 0x27BBD8u); SYNC_OUT; f_0027B5F0(); SYNC_IN; }
    /* 0027BBD8: lea edi, [esi + 0x80] */
    { edi = (u32)((u32)(esi + 0x80u)); }
    /* 0027BBDE: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 0027BBE0: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BBE2: je 0x27bbed */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BBED; } }
    /* 0027BBE4: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 0027BBE6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027BBE7: call dword ptr [ecx + 8] */
    { u32 t = R32((u32)(ecx + 0x8u)); esp -= 4; W32(esp, 0x27BBEAu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027BBEA: and dword ptr [edi], 0 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BBED:;
    /* 0027BBED: lea edi, [esi + 0xc0] */
    { edi = (u32)((u32)(esi + 0xC0u)); }
    /* 0027BBF3: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 0027BBF5: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BBF7: je 0x27bc02 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BC02; } }
    /* 0027BBF9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027BBFA: call 0x27976b */
    { esp -= 4; W32(esp, 0x27BBFFu); SYNC_OUT; f_0027976B(); SYNC_IN; }
    /* 0027BBFF: and dword ptr [edi], 0 */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BC02:;
    /* 0027BC02: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BC03: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BC05: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BC06: jmp 0x27e01f */
    { SYNC_OUT; f_0027E01F(); return; }
}

void f_0027BC0B(void) {
    REGS_IN;
L_0027BC0B:;
    /* 0027BC0B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BC0C: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BC0E: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027BC10: mov al, byte ptr [esi + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x12u))); }
    /* 0027BC13: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BC14: and eax, 1 */
    { u32 a = eax, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC17: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027BC19: je 0x27bc3d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BC3D; } }
    /* 0027BC1B: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027BC1D: call 0x27b952 */
    { esp -= 4; W32(esp, 0x27BC22u); SYNC_OUT; f_0027B952(); SYNC_IN; }
    /* 0027BC22: mov eax, dword ptr [esi + 0x80] */
    { eax = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027BC28: movzx eax, byte ptr [eax + 0xe] */
    { eax = (u32)((u32)R8((u32)(eax + 0xEu))); }
    /* 0027BC2C: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BC2D: sar eax, 1 */
    { u32 n = 1u; u32 a = eax; s32 sa = (s32)a; u32 r = (u32)(sa >> (n > 31 ? 31 : n)) & 0xFFFFFFFFu; u32 c = (u32)(sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SAR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027BC2F: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BC31: cmp al, byte ptr [esi + 0x64] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x64u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC34: je 0x27bc3d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BC3D; } }
    /* 0027BC36: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BC38: call 0x27b5f0 */
    { esp -= 4; W32(esp, 0x27BC3Du); SYNC_OUT; f_0027B5F0(); SYNC_IN; }
L_0027BC3D:;
    /* 0027BC3D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BC3F: call 0x27c69f */
    { esp -= 4; W32(esp, 0x27BC44u); SYNC_OUT; f_0027C69F(); SYNC_IN; }
    /* 0027BC44: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC46: jl 0x27bcf7 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCF7; } }
    /* 0027BC4C: mov edx, dword ptr [esi + 0x80] */
    { edx = (u32)(R32((u32)(esi + 0x80u))); }
    /* 0027BC52: movzx ecx, word ptr [edx + 0xc] */
    { ecx = (u32)((u32)R16((u32)(edx + 0xCu))); }
    /* 0027BC56: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BC57: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027BC58: je 0x27bc77 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BC77; } }
    /* 0027BC5A: sub ecx, 0x68 */
    { u32 a = ecx, b = 0x68u; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC5D: jne 0x27bcaf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCAF; } }
    /* 0027BC5F: lea ecx, [esi + 0x84] */
    { ecx = (u32)((u32)(esi + 0x84u)); }
    /* 0027BC65: mov ebx, dword ptr [ecx] */
    { ebx = (u32)(R32((u32)(ecx))); }
    /* 0027BC67: and ebx, 0xfffeffff */
    { u32 a = ebx, b = 0xFFFEFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC6D: or ebx, 0x20000 */
    { u32 a = ebx, b = 0x20000u; u32 r = (a | b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BC73:;
    /* 0027BC73: mov dword ptr [ecx], ebx */
    { W32((u32)(ecx), (u32)(ebx)); }
    /* 0027BC75: jmp 0x27bcaf */
    { goto L_0027BCAF; }
L_0027BC77:;
    /* 0027BC77: mov cl, byte ptr [edx + 0xf] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0xFu))); }
    /* 0027BC7A: cmp cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC7D: je 0x27bca8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCA8; } }
    /* 0027BC7F: cmp cl, 0x10 */
    { u32 a = (u32)(u8)ecx, b = 0x10u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC82: je 0x27bc92 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BC92; } }
    /* 0027BC84: cmp cl, 0x20 */
    { u32 a = (u32)(u8)ecx, b = 0x20u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC87: jne 0x27bcaf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCAF; } }
    /* 0027BC89: or byte ptr [esi + 0x86], 3 */
    { u32 ea = (u32)(esi + 0x86u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BC90: jmp 0x27bcaf */
    { goto L_0027BCAF; }
L_0027BC92:;
    /* 0027BC92: lea ecx, [esi + 0x84] */
    { ecx = (u32)((u32)(esi + 0x84u)); }
    /* 0027BC98: mov ebx, dword ptr [ecx] */
    { ebx = (u32)(R32((u32)(ecx))); }
    /* 0027BC9A: and ebx, 0xfffdffff */
    { u32 a = ebx, b = 0xFFFDFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCA0: or ebx, 0x10000 */
    { u32 a = ebx, b = 0x10000u; u32 r = (a | b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCA6: jmp 0x27bc73 */
    { YIELD_CHECK; goto L_0027BC73; }
L_0027BCA8:;
    /* 0027BCA8: and byte ptr [esi + 0x86], 0xfc */
    { u32 ea = (u32)(esi + 0x86u); u32 a = (u32)R8(ea), b = 0xFCu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_0027BCAF:;
    /* 0027BCAF: movzx ecx, byte ptr [edx + 0xe] */
    { ecx = (u32)((u32)R8((u32)(edx + 0xEu))); }
    /* 0027BCB3: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BCB4: shl ecx, 0x12 */
    { u32 n = 18u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 0027BCB7: xor ecx, dword ptr [esi + 0x84] */
    { u32 a = ecx, b = R32((u32)(esi + 0x84u)); u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCBD: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027BCBE: and ecx, 0x7c0000 */
    { u32 a = ecx, b = 0x7C0000u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCC4: xor dword ptr [esi + 0x84], ecx */
    { u32 ea = (u32)(esi + 0x84u); u32 a = R32(ea), b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCCA: cmp byte ptr [edx + 0xe], 1 */
    { u32 ea = (u32)(edx + 0xEu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCCE: mov ecx, dword ptr [esi + 0x84] */
    { ecx = (u32)(R32((u32)(esi + 0x84u))); }
    /* 0027BCD4: jbe 0x27bcde */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCDE; } }
    /* 0027BCD6: or ecx, 0x800000 */
    { u32 a = ecx, b = 0x800000u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCDC: jmp 0x27bce4 */
    { goto L_0027BCE4; }
L_0027BCDE:;
    /* 0027BCDE: and ecx, 0xff7fffff */
    { u32 a = ecx, b = 0xFF7FFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BCE4:;
    /* 0027BCE4: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BCE6: mov dword ptr [esi + 0x84], ecx */
    { W32((u32)(esi + 0x84u), (u32)(ecx)); }
    /* 0027BCEC: je 0x27bcf7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BCF7; } }
    /* 0027BCEE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BCEF: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BCF1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BCF2: jmp 0x27d7fd */
    { SYNC_OUT; f_0027D7FD(); return; }
L_0027BCF7:;
    /* 0027BCF7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BCF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BCF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0027BCFA(void) {
    REGS_IN;
L_0027BCFA:;
    /* 0027BCFA: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027BCFB: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027BCFD: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BD00: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BD04: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BD05: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027BD08: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BD0A: mov dword ptr [ebp - 4], esi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(esi)); }
    /* 0027BD0D: call 0x27b0de */
    { esp -= 4; W32(esp, 0x27BD12u); SYNC_OUT; f_0027B0DE(); SYNC_IN; }
    /* 0027BD12: lea ecx, [esi + 0x12] */
    { ecx = (u32)((u32)(esi + 0x12u)); }
    /* 0027BD15: test word ptr [ecx], 0x2000 */
    { u32 ea = (u32)(ecx); u32 a = (u32)R16(ea), b = 0x2000u; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BD1A: jne 0x27bd37 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BD37; } }
    /* 0027BD1C: mov dx, 0xf7ff */
    { edx = (edx & 0xFFFF0000u) | (u16)(0xF7FFu); }
    /* 0027BD20: call 0x27c612 */
    { esp -= 4; W32(esp, 0x27BD25u); SYNC_OUT; f_0027C612(); SYNC_IN; }
    /* 0027BD25: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027BD27: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 0027BD29: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BD2B: call dword ptr [eax + 0x20] */
    { u32 t = R32((u32)(eax + 0x20u)); esp -= 4; W32(esp, 0x27BD2Eu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 0027BD2E: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 0027BD30: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 0027BD32: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BD34: call dword ptr [eax + 0x20] */
    { u32 t = R32((u32)(eax + 0x20u)); esp -= 4; W32(esp, 0x27BD37u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_0027BD37:;
    /* 0027BD37: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BD39: call 0x27d7fd */
    { esp -= 4; W32(esp, 0x27BD3Eu); SYNC_OUT; f_0027D7FD(); SYNC_IN; }
    /* 0027BD3E: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BD40: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 0027BD43: jl 0x27bdc0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BDC0; } }
    /* 0027BD45: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 0027BD46: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BD47: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027BD4A: call 0x275970 */
    { esp -= 4; W32(esp, 0x27BD4Fu); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027BD4F: push dword ptr [esi + 0xb0] */
    { u32 v = R32((u32)(esi + 0xB0u)); esp -= 4; W32(esp, v); }
    /* 0027BD55: call 0x275940 */
    { esp -= 4; W32(esp, 0x27BD5Au); SYNC_OUT; f_00275940(); SYNC_IN; }
    /* 0027BD5A: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027BD5D: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 0027BD5F: call 0x275992 */
    { esp -= 4; W32(esp, 0x27BD64u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027BD64: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 0027BD67: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 0027BD69: lea eax, [ebx + 8] */
    { eax = (u32)((u32)(ebx + 0x8u)); }
    /* 0027BD6C: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0027BD6D: mov edi, eax */
    { edi = (u32)(eax); }
    /* 0027BD6F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 0027BD71: and dword ptr [ebx + 0x20], 0 */
    { u32 ea = (u32)(ebx + 0x20u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BD75: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 0027BD77: mov dword ptr [ebx + 0x24], 0x8000000a */
    { W32((u32)(ebx + 0x24u), (u32)(0x8000000Au)); }
    /* 0027BD7E: push dword ptr [ebx + 0xc] */
    { u32 v = R32((u32)(ebx + 0xCu)); esp -= 4; W32(esp, v); }
    /* 0027BD81: push dword ptr [eax] */
    { u32 v = R32((u32)(eax)); esp -= 4; W32(esp, v); }
    /* 0027BD83: call dword ptr [0x2c65d0] */
    { esp -= 4; W32(esp, 0x27BD89u); SYNC_OUT; k_175(); SYNC_IN; }
    /* 0027BD89: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027BD8C: call 0x275970 */
    { esp -= 4; W32(esp, 0x27BD91u); SYNC_OUT; f_00275970(); SYNC_IN; }
    /* 0027BD91: mov esi, dword ptr [ebp - 4] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027BD94: lea eax, [esi + 0xa8] */
    { eax = (u32)((u32)(esi + 0xA8u)); }
    /* 0027BD9A: mov dword ptr [ebx], eax */
    { W32((u32)(ebx), (u32)(eax)); }
    /* 0027BD9C: mov eax, dword ptr [eax + 4] */
    { eax = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027BD9F: mov dword ptr [ebx + 4], eax */
    { W32((u32)(ebx + 0x4u), (u32)(eax)); }
    /* 0027BDA2: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 0027BDA4: mov eax, dword ptr [ebx] */
    { eax = (u32)(R32((u32)(ebx))); }
    /* 0027BDA6: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 0027BDA9: mov dword ptr [eax + 4], ebx */
    { W32((u32)(eax + 0x4u), (u32)(ebx)); }
    /* 0027BDAC: call 0x275992 */
    { esp -= 4; W32(esp, 0x27BDB1u); SYNC_OUT; f_00275992(); SYNC_IN; }
    /* 0027BDB1: test byte ptr [esi + 0x12], 0x20 */
    { u32 ea = (u32)(esi + 0x12u); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDB5: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BDB6: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 0027BDB7: jne 0x27bdc0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BDC0; } }
    /* 0027BDB9: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BDBB: call 0x27ba42 */
    { esp -= 4; W32(esp, 0x27BDC0u); SYNC_OUT; f_0027BA42(); SYNC_IN; }
L_0027BDC0:;
    /* 0027BDC0: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027BDC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BDC4: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027BDC5: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BDC8(void) {
    REGS_IN;
L_0027BDC8:;
    /* 0027BDC8: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027BDCC: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDCE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BDCF: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BDD1: jne 0x27bdfc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BDFC; } }
    /* 0027BDD3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0027BDD4: lea edi, [esi + 0x12] */
    { edi = (u32)((u32)(esi + 0x12u)); }
    /* 0027BDD7: test byte ptr [edi], 0x20 */
    { u32 ea = (u32)(edi); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDDA: je 0x27bdeb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BDEB; } }
    /* 0027BDDC: mov ax, word ptr [edi] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi))); }
    /* 0027BDDF: and ax, 0xffdf */
    { u32 a = (u32)(u16)eax, b = 0xFFDFu; u32 r = (a & b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDE3: mov word ptr [edi], ax */
    { W16((u32)(edi), (u16)((u32)(u16)eax)); }
    /* 0027BDE6: call 0x27ba42 */
    { esp -= 4; W32(esp, 0x27BDEBu); SYNC_OUT; f_0027BA42(); SYNC_IN; }
L_0027BDEB:;
    /* 0027BDEB: movzx eax, word ptr [edi] */
    { eax = (u32)((u32)R16((u32)(edi))); }
    /* 0027BDEE: and eax, 0xffffffbb */
    { u32 a = eax, b = 0xFFFFFFBBu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDF1: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027BDF2: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BDF4: call 0x27cf4e */
    { esp -= 4; W32(esp, 0x27BDF9u); SYNC_OUT; f_0027CF4E(); SYNC_IN; }
    /* 0027BDF9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0027BDFA: jmp 0x27be52 */
    { goto L_0027BE52; }
L_0027BDFC:;
    /* 0027BDFC: cmp eax, 1 */
    { u32 a = eax, b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BDFF: jne 0x27be0d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE0D; } }
    /* 0027BE01: movzx eax, word ptr [esi + 0x12] */
    { eax = (u32)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027BE05: and eax, 0xffffffbf */
    { u32 a = eax, b = 0xFFFFFFBFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE08: or eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE0B: jmp 0x27be33 */
    { goto L_0027BE33; }
L_0027BE0D:;
    /* 0027BE0D: cmp eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE10: jne 0x27be1e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE1E; } }
    /* 0027BE12: movzx eax, word ptr [esi + 0x12] */
    { eax = (u32)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027BE16: and eax, 0xfffffffb */
    { u32 a = eax, b = 0xFFFFFFFBu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE19: or eax, 0x40 */
    { u32 a = eax, b = 0x40u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE1C: jmp 0x27be33 */
    { goto L_0027BE33; }
L_0027BE1E:;
    /* 0027BE1E: cmp eax, 3 */
    { u32 a = eax, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE21: jne 0x27be4d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE4D; } }
    /* 0027BE23: mov al, byte ptr [esi + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x12u))); }
    /* 0027BE26: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE28: cmp al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE2A: jne 0x27be3d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE3D; } }
    /* 0027BE2C: movzx eax, word ptr [esi + 0x12] */
    { eax = (u32)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027BE30: and eax, 0xffffffbb */
    { u32 a = eax, b = 0xFFFFFFBBu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_0027BE33:;
    /* 0027BE33: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 0027BE34: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 0027BE36: call 0x27cf4e */
    { esp -= 4; W32(esp, 0x27BE3Bu); SYNC_OUT; f_0027CF4E(); SYNC_IN; }
    /* 0027BE3B: jmp 0x27be52 */
    { goto L_0027BE52; }
L_0027BE3D:;
    /* 0027BE3D: mov ax, word ptr [esi + 0x12] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x12u))); }
    /* 0027BE41: or ax, 0x20 */
    { u32 a = (u32)(u16)eax, b = 0x20u; u32 r = (a | b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE45: mov word ptr [esi + 0x12], ax */
    { W16((u32)(esi + 0x12u), (u16)((u32)(u16)eax)); }
    /* 0027BE49: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0027BE4B: jmp 0x27be52 */
    { goto L_0027BE52; }
L_0027BE4D:;
    /* 0027BE4D: mov eax, 0x80004005 */
    { eax = (u32)(0x80004005u); }
L_0027BE52:;
    /* 0027BE52: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BE53: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BE56(void) {
    REGS_IN;
L_0027BE56:;
    /* 0027BE56: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027BE5A: sub eax, 0 */
    { u32 a = eax, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BE5D: je 0x27be99 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE99; } }
    /* 0027BE5F: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BE60: je 0x27be92 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE92; } }
    /* 0027BE62: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BE63: je 0x27be8b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE8B; } }
    /* 0027BE65: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BE66: je 0x27be84 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE84; } }
    /* 0027BE68: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BE69: je 0x27be79 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE79; } }
    /* 0027BE6B: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0027BE6C: jne 0x27be9e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BE9E; } }
    /* 0027BE6E: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027BE72: call 0x27bdc8 */
    { esp -= 4; W32(esp, 0x27BE77u); SYNC_OUT; f_0027BDC8(); SYNC_IN; }
    /* 0027BE77: jmp 0x27be9e */
    { goto L_0027BE9E; }
L_0027BE79:;
    /* 0027BE79: push dword ptr [esp + 8] */
    { u32 v = R32((u32)(esp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 0027BE7D: call 0x27b273 */
    { esp -= 4; W32(esp, 0x27BE82u); SYNC_OUT; f_0027B273(); SYNC_IN; }
    /* 0027BE82: jmp 0x27be9e */
    { goto L_0027BE9E; }
L_0027BE84:;
    /* 0027BE84: call 0x27ba32 */
    { esp -= 4; W32(esp, 0x27BE89u); SYNC_OUT; f_0027BA32(); SYNC_IN; }
    /* 0027BE89: jmp 0x27be9e */
    { goto L_0027BE9E; }
L_0027BE8B:;
    /* 0027BE8B: call 0x27b83a */
    { esp -= 4; W32(esp, 0x27BE90u); SYNC_OUT; f_0027B83A(); SYNC_IN; }
    /* 0027BE90: jmp 0x27be9e */
    { goto L_0027BE9E; }
L_0027BE92:;
    /* 0027BE92: call 0x27b5f0 */
    { esp -= 4; W32(esp, 0x27BE97u); SYNC_OUT; f_0027B5F0(); SYNC_IN; }
    /* 0027BE97: jmp 0x27be9e */
    { goto L_0027BE9E; }
L_0027BE99:;
    /* 0027BE99: call 0x27cefa */
    { esp -= 4; W32(esp, 0x27BE9Eu); SYNC_OUT; f_0027CEFA(); SYNC_IN; }
L_0027BE9E:;
    /* 0027BE9E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_0027BEA1(void) {
    REGS_IN;
L_0027BEA1:;
    /* 0027BEA1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BEA2: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 0027BEA4: call 0x27bbae */
    { esp -= 4; W32(esp, 0x27BEA9u); SYNC_OUT; f_0027BBAE(); SYNC_IN; }
    /* 0027BEA9: test byte ptr [esp + 8], 1 */
    { u32 ea = (u32)(esp + 0x8u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BEAE: je 0x27beb6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BEB6; } }
    /* 0027BEB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0027BEB1: call 0x27976b */
    { esp -= 4; W32(esp, 0x27BEB6u); SYNC_OUT; f_0027976B(); SYNC_IN; }
L_0027BEB6:;
    /* 0027BEB6: mov eax, esi */
    { eax = (u32)(esi); }
    /* 0027BEB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0027BEB9: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BEBC(void) {
    REGS_IN;
L_0027BEBC:;
    /* 0027BEBC: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027BEC0: fldz  */
    { fpush(0.0); }
    /* 0027BEC2: fstp dword ptr [ecx + 4] */
    { WF32((u32)(ecx + 0x4u), (f32)FST(0)); fpop(); }
    /* 0027BEC5: fld dword ptr [0x3134d0] */
    { fpush((f64)RF32((u32)(0x3134D0u))); }
    /* 0027BECB: fld st(0) */
    { f64 t = FST(0); fpush(t); }
    /* 0027BECD: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 0027BECF: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027BED1: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 0027BED3: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BED6: jp 0x27bee6 */
    { if (cc_cond(10, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BEE6; } }
    /* 0027BED8: fld st(0) */
    { f64 t = FST(0); fpush(t); }
    /* 0027BEDA: fld dword ptr [ecx + 8] */
    { fpush((f64)RF32((u32)(ecx + 0x8u))); }
    /* 0027BEDD: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027BEDF: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 0027BEE1: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BEE4: jnp 0x27bf30 */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BF30; } }
L_0027BEE6:;
    /* 0027BEE6: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 0027BEE8: fld dword ptr [0x313654] */
    { fpush((f64)RF32((u32)(0x313654u))); }
    /* 0027BEEE: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 0027BEF0: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 0027BEF2: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027BEF4: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 0027BEF6: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BEF9: jnp 0x27bf30 */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BF30; } }
    /* 0027BEFB: fld dword ptr [ecx + 8] */
    { fpush((f64)RF32((u32)(ecx + 0x8u))); }
    /* 0027BEFE: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 0027BF00: fucompp  */
    { fcom_set(FST(0), FST(1)); fpop(); fpop(); }
    /* 0027BF02: fnstsw ax */
    { SET_LO16(eax, fnstsw()); }
    /* 0027BF04: test ah, 0x44 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x44u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BF07: jnp 0x27bf30 */
    { if (cc_cond(11, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0027BF30; } }
    /* 0027BF09: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 0027BF0B: fld dword ptr [ecx + 8] */
    { fpush((f64)RF32((u32)(ecx + 0x8u))); }
    /* 0027BF0E: fld dword ptr [ecx] */
    { fpush((f64)RF32((u32)(ecx))); }
    /* 0027BF10: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 0027BF12: fmul st(2) */
    { FST(0) = FST(0) * FST(2); }
    /* 0027BF14: fld st(1) */
    { f64 t = FST(1); fpush(t); }
    /* 0027BF16: fmul st(2) */
    { FST(0) = FST(0) * FST(2); }
    /* 0027BF18: faddp st(1) */
    { FST(1) = FST(1) + FST(0); fpop(); }
    /* 0027BF1A: fsqrt  */
    { FST(0) = sqrt(FST(0)); }
    /* 0027BF1C: fstp st(2) */
    { FST(2) = FST(0); fpop(); }
    /* 0027BF1E: fstp st(0) */
    { FST(0) = FST(0); fpop(); }
    /* 0027BF20: fld1  */
    { fpush(1.0); }
    /* 0027BF22: fdiv st(1) */
    { FST(0) = FST(0) / FST(1); }
    /* 0027BF24: fld st(0) */
    { f64 t = FST(0); fpush(t); }
    /* 0027BF26: fmul dword ptr [ecx] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx)); }
    /* 0027BF28: fstp dword ptr [ecx] */
    { WF32((u32)(ecx), (f32)FST(0)); fpop(); }
    /* 0027BF2A: fmul dword ptr [ecx + 8] */
    { FST(0) = FST(0) * (f64)RF32((u32)(ecx + 0x8u)); }
    /* 0027BF2D: fstp dword ptr [ecx + 8] */
    { WF32((u32)(ecx + 0x8u), (f32)FST(0)); fpop(); }
L_0027BF30:;
    /* 0027BF30: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BF33(void) {
    REGS_IN;
L_0027BF33:;
    /* 0027BF33: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 0027BF34: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 0027BF36: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027BF37: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 0027BF38: mov dword ptr [ebp - 4], 0x45800000 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x45800000u)); }
    /* 0027BF3F: fld dword ptr [ebp - 4] */
    { fpush((f64)RF32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 0027BF42: fld dword ptr [ebp + 8] */
    { fpush((f64)RF32((u32)(ebp + 0x8u))); }
    /* 0027BF45: fyl2x  */
    { FST(1) = FST(1) * log2(FST(0)); fpop(); }
    /* 0027BF47: fistp dword ptr [ebp - 8] */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)f_to_s32(FST(0))); fpop(); }
    /* 0027BF4A: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 0027BF4D: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 0027BF4E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_0027BF51(void) {
    REGS_IN;
L_0027BF51:;
    /* 0027BF51: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027BF55: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 0027BF59: mov edx, dword ptr [ecx] */
    { edx = (u32)(R32((u32)(ecx))); }
    /* 0027BF5B: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 0027BF5E: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 0027BF60: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 0027BF62: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 0027BF65: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027BF68: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027BF6A: mov cx, word ptr [esp + 8] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(esp + 0x8u))); }
    /* 0027BF6F: and dword ptr [eax + 0xc], 0 */
    { u32 ea = (u32)(eax + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BF73: and dword ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BF77: mov word ptr [eax + 8], cx */
    { W16((u32)(eax + 0x8u), (u16)((u32)(u16)ecx)); }
    /* 0027BF7B: mov cx, word ptr [esp + 0xc] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(esp + 0xCu))); }
    /* 0027BF80: mov word ptr [eax + 0xa], cx */
    { W16((u32)(eax + 0xAu), (u16)((u32)(u16)ecx)); }
    /* 0027BF84: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_0027BF87(void) {
    REGS_IN;
L_0027BF87:;
    /* 0027BF87: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 0027BF8B: mov ecx, dword ptr [esp + 0xc] */
    { ecx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 0027BF8F: mov edx, dword ptr [ecx] */
    { edx = (u32)(R32((u32)(ecx))); }
    /* 0027BF91: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 0027BF94: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 0027BF96: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 0027BF98: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 0027BF9B: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 0027BF9E: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 0027BFA0: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 0027BFA4: and dword ptr [eax + 0xc], 0 */
    { u32 ea = (u32)(eax + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0027BFA8: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 0027BFAB: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_0027BFAE(void) {
    REGS_IN;
L_0027BFAE:;
    /* 0027BFAE: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 0027BFB0: lea ecx, [eax + 4] */
    { ecx = (u32)((u32)(eax + 0x4u)); }
    /* 0027BFB3: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 0027BFB6: mov dword ptr [ecx], ecx */
    { W32((u32)(ecx), (u32)(ecx)); }
    /* 0027BFB8: lea ecx, [eax + 0xc] */
    { ecx = (u32)((u32)(eax + 0xCu)); }
    /* 0027BFBB: mov dword ptr [eax], 0x2cc7ac */
    { W32((u32)(eax), (u32)(0x2CC7ACu)); }
    /* 0027BFC1: mov dword ptr [eax + 0x1c], 0x282a90 */
    { W32((u32)(eax + 0x1Cu), (u32)(0x282A90u)); }
    /* 0027BFC8: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 0027BFCB: mov dword ptr [ecx], ecx */
    { W32((u32)(ecx), (u32)(ecx)); }
    /* 0027BFCD: ret  */
    { esp += 4; SYNC_OUT; return; }
}
