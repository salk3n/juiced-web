#include "funcs.h"

void f_00209990(void) {
    REGS_IN;
L_00209990:;
    /* 00209990: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209991: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00209992: mov ebx, 0x82 */
    { ebx = (u32)(0x82u); }
    /* 00209997: mov esi, 0x38fc50 */
    { esi = (u32)(0x38FC50u); }
    /* 0020999C: call 0x159b80 */
    { esp -= 4; W32(esp, 0x2099A1u); SYNC_OUT; f_00159B80(); SYNC_IN; }
    /* 002099A1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002099A2: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002099A3: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002099B0(void) {
    REGS_IN;
L_002099B0:;
    /* 002099B0: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 002099B6: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002099B8: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002099B9: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 002099BF: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 002099C5: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002099C7: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002099C9: jne 0x2099d2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002099D2; } }
    /* 002099CB: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002099D1: int3  */
    { SYNC_OUT; x86_int(0x2099D1u, 3); SYNC_IN; }
L_002099D2:;
    /* 002099D2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002099D4: mov dword ptr [0x38fc64], edx */
    { W32((u32)(0x38FC64u), (u32)(edx)); }
    /* 002099DA: mov dword ptr [0x38fc68], edx */
    { W32((u32)(0x38FC68u), (u32)(edx)); }
    /* 002099E0: mov dword ptr [0x38fc6c], eax */
    { W32((u32)(0x38FC6Cu), (u32)(eax)); }
    /* 002099E5: jne 0x2099ee */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002099EE; } }
    /* 002099E7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 002099ED: int3  */
    { SYNC_OUT; x86_int(0x2099EDu, 3); SYNC_IN; }
L_002099EE:;
    /* 002099EE: push 0x20f280 */
    { u32 v = 0x20F280u; esp -= 4; W32(esp, v); }
    /* 002099F3: mov dword ptr [0x38fc70], edx */
    { W32((u32)(0x38FC70u), (u32)(edx)); }
    /* 002099F9: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2099FEu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002099FE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002099FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209A00(void) {
    REGS_IN;
L_00209A00:;
    /* 00209A00: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209A01: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00209A02: mov ebx, 0x82 */
    { ebx = (u32)(0x82u); }
    /* 00209A07: mov esi, 0x38fc64 */
    { esi = (u32)(0x38FC64u); }
    /* 00209A0C: call 0x159b80 */
    { esp -= 4; W32(esp, 0x209A11u); SYNC_OUT; f_00159B80(); SYNC_IN; }
    /* 00209A11: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00209A12: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209A13: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209A20(void) {
    REGS_IN;
L_00209A20:;
    /* 00209A20: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00209A26: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00209A28: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209A29: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 00209A2F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00209A35: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209A37: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209A39: jne 0x209a42 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209A42; } }
    /* 00209A3B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209A41: int3  */
    { SYNC_OUT; x86_int(0x209A41u, 3); SYNC_IN; }
L_00209A42:;
    /* 00209A42: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209A44: mov dword ptr [0x38fc84], edx */
    { W32((u32)(0x38FC84u), (u32)(edx)); }
    /* 00209A4A: mov dword ptr [0x38fc88], edx */
    { W32((u32)(0x38FC88u), (u32)(edx)); }
    /* 00209A50: mov dword ptr [0x38fc8c], eax */
    { W32((u32)(0x38FC8Cu), (u32)(eax)); }
    /* 00209A55: jne 0x209a5e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209A5E; } }
    /* 00209A57: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209A5D: int3  */
    { SYNC_OUT; x86_int(0x209A5Du, 3); SYNC_IN; }
L_00209A5E:;
    /* 00209A5E: push 0x20f290 */
    { u32 v = 0x20F290u; esp -= 4; W32(esp, v); }
    /* 00209A63: mov dword ptr [0x38fc90], edx */
    { W32((u32)(0x38FC90u), (u32)(edx)); }
    /* 00209A69: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209A6Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209A6E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209A6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209A70(void) {
    REGS_IN;
L_00209A70:;
    /* 00209A70: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209A71: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00209A72: mov ebx, 0x82 */
    { ebx = (u32)(0x82u); }
    /* 00209A77: mov esi, 0x38fc84 */
    { esi = (u32)(0x38FC84u); }
    /* 00209A7C: call 0x15c3f0 */
    { esp -= 4; W32(esp, 0x209A81u); SYNC_OUT; f_0015C3F0(); SYNC_IN; }
    /* 00209A81: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00209A82: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209A83: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209A90(void) {
    REGS_IN;
L_00209A90:;
    /* 00209A90: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00209A96: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00209A98: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209A99: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 00209A9F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00209AA5: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209AA7: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209AA9: jne 0x209ab2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209AB2; } }
    /* 00209AAB: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209AB1: int3  */
    { SYNC_OUT; x86_int(0x209AB1u, 3); SYNC_IN; }
L_00209AB2:;
    /* 00209AB2: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209AB4: mov dword ptr [0x38fc74], edx */
    { W32((u32)(0x38FC74u), (u32)(edx)); }
    /* 00209ABA: mov dword ptr [0x38fc78], edx */
    { W32((u32)(0x38FC78u), (u32)(edx)); }
    /* 00209AC0: mov dword ptr [0x38fc7c], eax */
    { W32((u32)(0x38FC7Cu), (u32)(eax)); }
    /* 00209AC5: jne 0x209ace */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209ACE; } }
    /* 00209AC7: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209ACD: int3  */
    { SYNC_OUT; x86_int(0x209ACDu, 3); SYNC_IN; }
L_00209ACE:;
    /* 00209ACE: push 0x20f2a0 */
    { u32 v = 0x20F2A0u; esp -= 4; W32(esp, v); }
    /* 00209AD3: mov dword ptr [0x38fc80], edx */
    { W32((u32)(0x38FC80u), (u32)(edx)); }
    /* 00209AD9: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209ADEu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209ADE: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209ADF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209AE0(void) {
    REGS_IN;
L_00209AE0:;
    /* 00209AE0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209AE1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00209AE2: mov ebx, 0x82 */
    { ebx = (u32)(0x82u); }
    /* 00209AE7: mov esi, 0x38fc74 */
    { esi = (u32)(0x38FC74u); }
    /* 00209AEC: call 0x15c3f0 */
    { esp -= 4; W32(esp, 0x209AF1u); SYNC_OUT; f_0015C3F0(); SYNC_IN; }
    /* 00209AF1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00209AF2: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209AF3: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209B00(void) {
    REGS_IN;
L_00209B00:;
    /* 00209B00: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00209B06: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00209B08: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209B09: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 00209B0F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00209B15: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209B17: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209B19: jne 0x209b22 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209B22; } }
    /* 00209B1B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209B21: int3  */
    { SYNC_OUT; x86_int(0x209B21u, 3); SYNC_IN; }
L_00209B22:;
    /* 00209B22: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209B24: mov dword ptr [0x38fca8], edx */
    { W32((u32)(0x38FCA8u), (u32)(edx)); }
    /* 00209B2A: mov dword ptr [0x38fcac], edx */
    { W32((u32)(0x38FCACu), (u32)(edx)); }
    /* 00209B30: mov dword ptr [0x38fcb0], eax */
    { W32((u32)(0x38FCB0u), (u32)(eax)); }
    /* 00209B35: jne 0x209b3e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209B3E; } }
    /* 00209B37: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209B3D: int3  */
    { SYNC_OUT; x86_int(0x209B3Du, 3); SYNC_IN; }
L_00209B3E:;
    /* 00209B3E: push 0x20f2b0 */
    { u32 v = 0x20F2B0u; esp -= 4; W32(esp, v); }
    /* 00209B43: mov dword ptr [0x38fcb4], edx */
    { W32((u32)(0x38FCB4u), (u32)(edx)); }
    /* 00209B49: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209B4Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209B4E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209B4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209B50(void) {
    REGS_IN;
L_00209B50:;
    /* 00209B50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00209B51: push 0x80 */
    { u32 v = 0x80u; esp -= 4; W32(esp, v); }
    /* 00209B56: mov esi, 0x38fca8 */
    { esi = (u32)(0x38FCA8u); }
    /* 00209B5B: call 0x165920 */
    { esp -= 4; W32(esp, 0x209B60u); SYNC_OUT; f_00165920(); SYNC_IN; }
    /* 00209B60: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00209B61: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209B70(void) {
    REGS_IN;
L_00209B70:;
    /* 00209B70: mov eax, 0x1798e0 */
    { eax = (u32)(0x1798E0u); }
    /* 00209B75: mov dword ptr [0x330a88], eax */
    { W32((u32)(0x330A88u), (u32)(eax)); }
    /* 00209B7A: mov eax, 0x1799b0 */
    { eax = (u32)(0x1799B0u); }
    /* 00209B7F: mov dword ptr [0x330a98], eax */
    { W32((u32)(0x330A98u), (u32)(eax)); }
    /* 00209B84: mov eax, 0x179a40 */
    { eax = (u32)(0x179A40u); }
    /* 00209B89: mov dword ptr [0x330aa8], eax */
    { W32((u32)(0x330AA8u), (u32)(eax)); }
    /* 00209B8E: mov eax, 0x179a10 */
    { eax = (u32)(0x179A10u); }
    /* 00209B93: mov dword ptr [0x330ab8], eax */
    { W32((u32)(0x330AB8u), (u32)(eax)); }
    /* 00209B98: mov eax, 0x179a70 */
    { eax = (u32)(0x179A70u); }
    /* 00209B9D: mov dword ptr [0x330ac8], eax */
    { W32((u32)(0x330AC8u), (u32)(eax)); }
    /* 00209BA2: mov eax, 0x179b90 */
    { eax = (u32)(0x179B90u); }
    /* 00209BA7: mov dword ptr [0x330ad8], eax */
    { W32((u32)(0x330AD8u), (u32)(eax)); }
    /* 00209BAC: mov eax, 0x179c10 */
    { eax = (u32)(0x179C10u); }
    /* 00209BB1: mov dword ptr [0x330ae8], eax */
    { W32((u32)(0x330AE8u), (u32)(eax)); }
    /* 00209BB6: mov eax, 0x179c40 */
    { eax = (u32)(0x179C40u); }
    /* 00209BBB: mov dword ptr [0x330af8], eax */
    { W32((u32)(0x330AF8u), (u32)(eax)); }
    /* 00209BC0: mov eax, 0x179c80 */
    { eax = (u32)(0x179C80u); }
    /* 00209BC5: mov dword ptr [0x330b08], eax */
    { W32((u32)(0x330B08u), (u32)(eax)); }
    /* 00209BCA: mov eax, 0x179cc0 */
    { eax = (u32)(0x179CC0u); }
    /* 00209BCF: mov dword ptr [0x330b18], eax */
    { W32((u32)(0x330B18u), (u32)(eax)); }
    /* 00209BD4: mov eax, 0x179d30 */
    { eax = (u32)(0x179D30u); }
    /* 00209BD9: mov dword ptr [0x330b28], eax */
    { W32((u32)(0x330B28u), (u32)(eax)); }
    /* 00209BDE: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209BE0: mov eax, 0x179da0 */
    { eax = (u32)(0x179DA0u); }
    /* 00209BE5: mov dword ptr [0x330b38], eax */
    { W32((u32)(0x330B38u), (u32)(eax)); }
    /* 00209BEA: mov eax, 0x179e30 */
    { eax = (u32)(0x179E30u); }
    /* 00209BEF: mov dword ptr [0x330b48], eax */
    { W32((u32)(0x330B48u), (u32)(eax)); }
    /* 00209BF4: mov eax, 0x179ea0 */
    { eax = (u32)(0x179EA0u); }
    /* 00209BF9: mov dword ptr [0x330b58], eax */
    { W32((u32)(0x330B58u), (u32)(eax)); }
    /* 00209BFE: mov eax, 0x179f10 */
    { eax = (u32)(0x179F10u); }
    /* 00209C03: mov dword ptr [0x330b68], eax */
    { W32((u32)(0x330B68u), (u32)(eax)); }
    /* 00209C08: mov eax, 0x179f40 */
    { eax = (u32)(0x179F40u); }
    /* 00209C0D: mov dword ptr [0x330b78], eax */
    { W32((u32)(0x330B78u), (u32)(eax)); }
    /* 00209C12: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209C14: mov dword ptr [0x330a8c], ecx */
    { W32((u32)(0x330A8Cu), (u32)(ecx)); }
    /* 00209C1A: mov dword ptr [0x330a90], 0x30a5f0 */
    { W32((u32)(0x330A90u), (u32)(0x30A5F0u)); }
    /* 00209C24: mov dword ptr [0x330a9c], ecx */
    { W32((u32)(0x330A9Cu), (u32)(ecx)); }
    /* 00209C2A: mov dword ptr [0x330aa0], 0x30a5e8 */
    { W32((u32)(0x330AA0u), (u32)(0x30A5E8u)); }
    /* 00209C34: mov dword ptr [0x330aac], ecx */
    { W32((u32)(0x330AACu), (u32)(ecx)); }
    /* 00209C3A: mov dword ptr [0x330ab0], 0x30a5e0 */
    { W32((u32)(0x330AB0u), (u32)(0x30A5E0u)); }
    /* 00209C44: mov dword ptr [0x330abc], ecx */
    { W32((u32)(0x330ABCu), (u32)(ecx)); }
    /* 00209C4A: mov dword ptr [0x330ac0], 0x30a5d0 */
    { W32((u32)(0x330AC0u), (u32)(0x30A5D0u)); }
    /* 00209C54: mov dword ptr [0x330acc], ecx */
    { W32((u32)(0x330ACCu), (u32)(ecx)); }
    /* 00209C5A: mov dword ptr [0x330ad0], 0x30a5c8 */
    { W32((u32)(0x330AD0u), (u32)(0x30A5C8u)); }
    /* 00209C64: mov dword ptr [0x330adc], ecx */
    { W32((u32)(0x330ADCu), (u32)(ecx)); }
    /* 00209C6A: mov dword ptr [0x330ae0], 0x30a5c0 */
    { W32((u32)(0x330AE0u), (u32)(0x30A5C0u)); }
    /* 00209C74: mov dword ptr [0x330aec], ecx */
    { W32((u32)(0x330AECu), (u32)(ecx)); }
    /* 00209C7A: mov dword ptr [0x330af0], 0x30a5b8 */
    { W32((u32)(0x330AF0u), (u32)(0x30A5B8u)); }
    /* 00209C84: mov dword ptr [0x330afc], ecx */
    { W32((u32)(0x330AFCu), (u32)(ecx)); }
    /* 00209C8A: mov dword ptr [0x330b00], 0x30a5ac */
    { W32((u32)(0x330B00u), (u32)(0x30A5ACu)); }
    /* 00209C94: mov dword ptr [0x330b0c], ecx */
    { W32((u32)(0x330B0Cu), (u32)(ecx)); }
    /* 00209C9A: mov dword ptr [0x330b10], 0x30a5a0 */
    { W32((u32)(0x330B10u), (u32)(0x30A5A0u)); }
    /* 00209CA4: mov dword ptr [0x330b1c], ecx */
    { W32((u32)(0x330B1Cu), (u32)(ecx)); }
    /* 00209CAA: mov dword ptr [0x330b20], 0x30a594 */
    { W32((u32)(0x330B20u), (u32)(0x30A594u)); }
    /* 00209CB4: mov dword ptr [0x330b2c], ecx */
    { W32((u32)(0x330B2Cu), (u32)(ecx)); }
    /* 00209CBA: mov dword ptr [0x330b30], 0x30a58c */
    { W32((u32)(0x330B30u), (u32)(0x30A58Cu)); }
    /* 00209CC4: mov dword ptr [0x330b3c], ecx */
    { W32((u32)(0x330B3Cu), (u32)(ecx)); }
    /* 00209CCA: mov dword ptr [0x330b40], 0x30a584 */
    { W32((u32)(0x330B40u), (u32)(0x30A584u)); }
    /* 00209CD4: mov dword ptr [0x330b4c], ecx */
    { W32((u32)(0x330B4Cu), (u32)(ecx)); }
    /* 00209CDA: mov dword ptr [0x330b50], 0x30a57c */
    { W32((u32)(0x330B50u), (u32)(0x30A57Cu)); }
    /* 00209CE4: mov dword ptr [0x330b5c], ecx */
    { W32((u32)(0x330B5Cu), (u32)(ecx)); }
    /* 00209CEA: mov dword ptr [0x330b60], 0x30a570 */
    { W32((u32)(0x330B60u), (u32)(0x30A570u)); }
    /* 00209CF4: mov dword ptr [0x330b6c], ecx */
    { W32((u32)(0x330B6Cu), (u32)(ecx)); }
    /* 00209CFA: mov dword ptr [0x330b70], 0x30a560 */
    { W32((u32)(0x330B70u), (u32)(0x30A560u)); }
    /* 00209D04: mov dword ptr [0x330b7c], ecx */
    { W32((u32)(0x330B7Cu), (u32)(ecx)); }
    /* 00209D0A: mov dword ptr [0x330b80], ecx */
    { W32((u32)(0x330B80u), (u32)(ecx)); }
    /* 00209D10: mov dword ptr [0x330b88], eax */
    { W32((u32)(0x330B88u), (u32)(eax)); }
    /* 00209D15: mov dword ptr [0x330b8c], ecx */
    { W32((u32)(0x330B8Cu), (u32)(ecx)); }
    /* 00209D1B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209D20(void) {
    REGS_IN;
L_00209D20:;
    /* 00209D20: push 0x38fcbc */
    { u32 v = 0x38FCBCu; esp -= 4; W32(esp, v); }
    /* 00209D25: mov eax, 0x330a80 */
    { eax = (u32)(0x330A80u); }
    /* 00209D2A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x209D2Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 00209D2F: push 0x20f2c0 */
    { u32 v = 0x20F2C0u; esp -= 4; W32(esp, v); }
    /* 00209D34: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209D39u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209D39: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209D3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209D40(void) {
    REGS_IN;
L_00209D40:;
    /* 00209D40: mov ecx, dword ptr [0x372dd0] */
    { ecx = (u32)(R32((u32)(0x372DD0u))); }
    /* 00209D46: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 00209D48: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00209D49: mov dword ptr [0x372dd0], ecx */
    { W32((u32)(0x372DD0u), (u32)(ecx)); }
    /* 00209D4F: mov ecx, dword ptr [0x329164] */
    { ecx = (u32)(R32((u32)(0x329164u))); }
    /* 00209D55: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209D57: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209D59: jne 0x209d62 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209D62; } }
    /* 00209D5B: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209D61: int3  */
    { SYNC_OUT; x86_int(0x209D61u, 3); SYNC_IN; }
L_00209D62:;
    /* 00209D62: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209D64: mov dword ptr [0x38fcd4], edx */
    { W32((u32)(0x38FCD4u), (u32)(edx)); }
    /* 00209D6A: mov dword ptr [0x38fcd8], edx */
    { W32((u32)(0x38FCD8u), (u32)(edx)); }
    /* 00209D70: mov dword ptr [0x38fcdc], eax */
    { W32((u32)(0x38FCDCu), (u32)(eax)); }
    /* 00209D75: jne 0x209d7e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00209D7E; } }
    /* 00209D77: mov byte ptr [0], dl */
    { W8((u32)(0x0u), (u8)((u32)(u8)edx)); }
    /* 00209D7D: int3  */
    { SYNC_OUT; x86_int(0x209D7Du, 3); SYNC_IN; }
L_00209D7E:;
    /* 00209D7E: push 0x20f2d0 */
    { u32 v = 0x20F2D0u; esp -= 4; W32(esp, v); }
    /* 00209D83: mov dword ptr [0x38fce0], edx */
    { W32((u32)(0x38FCE0u), (u32)(edx)); }
    /* 00209D89: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209D8Eu); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209D8E: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 00209D8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209D90(void) {
    REGS_IN;
L_00209D90:;
    /* 00209D90: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209D91: mov ebx, 0x38fce4 */
    { ebx = (u32)(0x38FCE4u); }
    /* 00209D96: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x209D9Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00209D9B: mov eax, dword ptr [0x38fce4] */
    { eax = (u32)(R32((u32)(0x38FCE4u))); }
    /* 00209DA0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00209DA1: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x209DA7u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00209DA7: push 0x20f2e0 */
    { u32 v = 0x20F2E0u; esp -= 4; W32(esp, v); }
    /* 00209DAC: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209DB1u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209DB1: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209DB4: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209DB5: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209DC0(void) {
    REGS_IN;
L_00209DC0:;
    /* 00209DC0: mov dword ptr [0x38fce8], 0xffff */
    { W32((u32)(0x38FCE8u), (u32)(0xFFFFu)); }
    /* 00209DCA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209DD0(void) {
    REGS_IN;
L_00209DD0:;
    /* 00209DD0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209DD1: mov ebx, 0x38fcec */
    { ebx = (u32)(0x38FCECu); }
    /* 00209DD6: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x209DDBu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00209DDB: mov eax, dword ptr [0x38fcec] */
    { eax = (u32)(R32((u32)(0x38FCECu))); }
    /* 00209DE0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00209DE1: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x209DE7u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00209DE7: push 0x20f2f0 */
    { u32 v = 0x20F2F0u; esp -= 4; W32(esp, v); }
    /* 00209DEC: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209DF1u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209DF1: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209DF4: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209DF5: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209E00(void) {
    REGS_IN;
L_00209E00:;
    /* 00209E00: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209E01: mov ebx, 0x38fcf0 */
    { ebx = (u32)(0x38FCF0u); }
    /* 00209E06: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x209E0Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00209E0B: mov eax, dword ptr [0x38fcf0] */
    { eax = (u32)(R32((u32)(0x38FCF0u))); }
    /* 00209E10: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00209E11: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x209E17u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00209E17: push 0x20f300 */
    { u32 v = 0x20F300u; esp -= 4; W32(esp, v); }
    /* 00209E1C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209E21u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209E21: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209E24: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209E25: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209E30(void) {
    REGS_IN;
L_00209E30:;
    /* 00209E30: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209E31: mov ebx, 0x38fcf4 */
    { ebx = (u32)(0x38FCF4u); }
    /* 00209E36: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x209E3Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00209E3B: mov eax, dword ptr [0x38fcf4] */
    { eax = (u32)(R32((u32)(0x38FCF4u))); }
    /* 00209E40: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00209E41: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x209E47u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00209E47: push 0x20f330 */
    { u32 v = 0x20F330u; esp -= 4; W32(esp, v); }
    /* 00209E4C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209E51u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209E51: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209E54: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209E55: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209E60(void) {
    REGS_IN;
L_00209E60:;
    /* 00209E60: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 00209E61: mov ebx, 0x38fcf8 */
    { ebx = (u32)(0x38FCF8u); }
    /* 00209E66: call 0x1808d0 */
    { esp -= 4; W32(esp, 0x209E6Bu); SYNC_OUT; f_001808D0(); SYNC_IN; }
    /* 00209E6B: mov eax, dword ptr [0x38fcf8] */
    { eax = (u32)(R32((u32)(0x38FCF8u))); }
    /* 00209E70: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 00209E71: call dword ptr [0x2c65b0] */
    { esp -= 4; W32(esp, 0x209E77u); SYNC_OUT; k_291(); SYNC_IN; }
    /* 00209E77: push 0x20f340 */
    { u32 v = 0x20F340u; esp -= 4; W32(esp, v); }
    /* 00209E7C: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x209E81u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00209E81: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00209E84: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 00209E85: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00209E90(void) {
    REGS_IN;
L_00209E90:;
    /* 00209E90: mov eax, 0x18d260 */
    { eax = (u32)(0x18D260u); }
    /* 00209E95: mov dword ptr [0x330b98], eax */
    { W32((u32)(0x330B98u), (u32)(eax)); }
    /* 00209E9A: mov eax, 0x18d740 */
    { eax = (u32)(0x18D740u); }
    /* 00209E9F: mov dword ptr [0x330ba8], eax */
    { W32((u32)(0x330BA8u), (u32)(eax)); }
    /* 00209EA4: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209EA9: mov dword ptr [0x330bb8], eax */
    { W32((u32)(0x330BB8u), (u32)(eax)); }
    /* 00209EAE: mov eax, 0x18d8d0 */
    { eax = (u32)(0x18D8D0u); }
    /* 00209EB3: mov dword ptr [0x330bc8], eax */
    { W32((u32)(0x330BC8u), (u32)(eax)); }
    /* 00209EB8: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209EBD: mov dword ptr [0x330bd8], eax */
    { W32((u32)(0x330BD8u), (u32)(eax)); }
    /* 00209EC2: mov eax, 0x18da50 */
    { eax = (u32)(0x18DA50u); }
    /* 00209EC7: mov dword ptr [0x330be8], eax */
    { W32((u32)(0x330BE8u), (u32)(eax)); }
    /* 00209ECC: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209ED1: mov dword ptr [0x330bf8], eax */
    { W32((u32)(0x330BF8u), (u32)(eax)); }
    /* 00209ED6: mov eax, 0x18dbe0 */
    { eax = (u32)(0x18DBE0u); }
    /* 00209EDB: mov dword ptr [0x330c08], eax */
    { W32((u32)(0x330C08u), (u32)(eax)); }
    /* 00209EE0: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209EE5: mov dword ptr [0x330c18], eax */
    { W32((u32)(0x330C18u), (u32)(eax)); }
    /* 00209EEA: mov eax, 0x18dd80 */
    { eax = (u32)(0x18DD80u); }
    /* 00209EEF: mov dword ptr [0x330c28], eax */
    { W32((u32)(0x330C28u), (u32)(eax)); }
    /* 00209EF4: mov eax, 0x18dfc0 */
    { eax = (u32)(0x18DFC0u); }
    /* 00209EF9: mov dword ptr [0x330c38], eax */
    { W32((u32)(0x330C38u), (u32)(eax)); }
    /* 00209EFE: mov eax, 0x18e010 */
    { eax = (u32)(0x18E010u); }
    /* 00209F03: mov dword ptr [0x330c48], eax */
    { W32((u32)(0x330C48u), (u32)(eax)); }
    /* 00209F08: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209F0D: mov dword ptr [0x330c58], eax */
    { W32((u32)(0x330C58u), (u32)(eax)); }
    /* 00209F12: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 00209F14: mov eax, 0x18e1a0 */
    { eax = (u32)(0x18E1A0u); }
    /* 00209F19: mov dword ptr [0x330c68], eax */
    { W32((u32)(0x330C68u), (u32)(eax)); }
    /* 00209F1E: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209F23: mov dword ptr [0x330c78], eax */
    { W32((u32)(0x330C78u), (u32)(eax)); }
    /* 00209F28: mov eax, 0x18e320 */
    { eax = (u32)(0x18E320u); }
    /* 00209F2D: mov dword ptr [0x330c88], eax */
    { W32((u32)(0x330C88u), (u32)(eax)); }
    /* 00209F32: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209F37: mov dword ptr [0x330c98], eax */
    { W32((u32)(0x330C98u), (u32)(eax)); }
    /* 00209F3C: mov eax, 0x18e4e0 */
    { eax = (u32)(0x18E4E0u); }
    /* 00209F41: mov dword ptr [0x330ca8], eax */
    { W32((u32)(0x330CA8u), (u32)(eax)); }
    /* 00209F46: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 00209F4B: mov dword ptr [0x330cb8], eax */
    { W32((u32)(0x330CB8u), (u32)(eax)); }
    /* 00209F50: mov eax, 0x18e660 */
    { eax = (u32)(0x18E660u); }
    /* 00209F55: mov dword ptr [0x330b9c], ecx */
    { W32((u32)(0x330B9Cu), (u32)(ecx)); }
    /* 00209F5B: mov dword ptr [0x330ba0], 0x30c338 */
    { W32((u32)(0x330BA0u), (u32)(0x30C338u)); }
    /* 00209F65: mov dword ptr [0x330bac], ecx */
    { W32((u32)(0x330BACu), (u32)(ecx)); }
    /* 00209F6B: mov dword ptr [0x330bb0], 0x30c330 */
    { W32((u32)(0x330BB0u), (u32)(0x30C330u)); }
    /* 00209F75: mov dword ptr [0x330bbc], ecx */
    { W32((u32)(0x330BBCu), (u32)(ecx)); }
    /* 00209F7B: mov dword ptr [0x330bc0], 0x30c324 */
    { W32((u32)(0x330BC0u), (u32)(0x30C324u)); }
    /* 00209F85: mov dword ptr [0x330bcc], ecx */
    { W32((u32)(0x330BCCu), (u32)(ecx)); }
    /* 00209F8B: mov dword ptr [0x330bd0], 0x30c31c */
    { W32((u32)(0x330BD0u), (u32)(0x30C31Cu)); }
    /* 00209F95: mov dword ptr [0x330bdc], ecx */
    { W32((u32)(0x330BDCu), (u32)(ecx)); }
    /* 00209F9B: mov dword ptr [0x330be0], 0x30c310 */
    { W32((u32)(0x330BE0u), (u32)(0x30C310u)); }
    /* 00209FA5: mov dword ptr [0x330bec], ecx */
    { W32((u32)(0x330BECu), (u32)(ecx)); }
    /* 00209FAB: mov dword ptr [0x330bf0], 0x30c308 */
    { W32((u32)(0x330BF0u), (u32)(0x30C308u)); }
    /* 00209FB5: mov dword ptr [0x330bfc], ecx */
    { W32((u32)(0x330BFCu), (u32)(ecx)); }
    /* 00209FBB: mov dword ptr [0x330c00], 0x30c2fc */
    { W32((u32)(0x330C00u), (u32)(0x30C2FCu)); }
    /* 00209FC5: mov dword ptr [0x330c0c], ecx */
    { W32((u32)(0x330C0Cu), (u32)(ecx)); }
    /* 00209FCB: mov dword ptr [0x330c10], 0x30c2f0 */
    { W32((u32)(0x330C10u), (u32)(0x30C2F0u)); }
    /* 00209FD5: mov dword ptr [0x330c1c], ecx */
    { W32((u32)(0x330C1Cu), (u32)(ecx)); }
    /* 00209FDB: mov dword ptr [0x330c20], 0x30c2e8 */
    { W32((u32)(0x330C20u), (u32)(0x30C2E8u)); }
    /* 00209FE5: mov dword ptr [0x330c2c], ecx */
    { W32((u32)(0x330C2Cu), (u32)(ecx)); }
    /* 00209FEB: mov dword ptr [0x330c30], 0x30c2e0 */
    { W32((u32)(0x330C30u), (u32)(0x30C2E0u)); }
    /* 00209FF5: mov dword ptr [0x330c3c], ecx */
    { W32((u32)(0x330C3Cu), (u32)(ecx)); }
    /* 00209FFB: mov dword ptr [0x330c40], 0x30c2d4 */
    { W32((u32)(0x330C40u), (u32)(0x30C2D4u)); }
    /* 0020A005: mov dword ptr [0x330c4c], ecx */
    { W32((u32)(0x330C4Cu), (u32)(ecx)); }
    /* 0020A00B: mov dword ptr [0x330c50], 0x30c2cc */
    { W32((u32)(0x330C50u), (u32)(0x30C2CCu)); }
    /* 0020A015: mov dword ptr [0x330c5c], ecx */
    { W32((u32)(0x330C5Cu), (u32)(ecx)); }
    /* 0020A01B: mov dword ptr [0x330c60], 0x30c2c0 */
    { W32((u32)(0x330C60u), (u32)(0x30C2C0u)); }
    /* 0020A025: mov dword ptr [0x330c6c], ecx */
    { W32((u32)(0x330C6Cu), (u32)(ecx)); }
    /* 0020A02B: mov dword ptr [0x330c70], 0x30c2b4 */
    { W32((u32)(0x330C70u), (u32)(0x30C2B4u)); }
    /* 0020A035: mov dword ptr [0x330c7c], ecx */
    { W32((u32)(0x330C7Cu), (u32)(ecx)); }
    /* 0020A03B: mov dword ptr [0x330c80], 0x30c2a8 */
    { W32((u32)(0x330C80u), (u32)(0x30C2A8u)); }
    /* 0020A045: mov dword ptr [0x330c8c], ecx */
    { W32((u32)(0x330C8Cu), (u32)(ecx)); }
    /* 0020A04B: mov dword ptr [0x330c90], 0x30c29c */
    { W32((u32)(0x330C90u), (u32)(0x30C29Cu)); }
    /* 0020A055: mov dword ptr [0x330c9c], ecx */
    { W32((u32)(0x330C9Cu), (u32)(ecx)); }
    /* 0020A05B: mov dword ptr [0x330ca0], 0x30c290 */
    { W32((u32)(0x330CA0u), (u32)(0x30C290u)); }
    /* 0020A065: mov dword ptr [0x330cac], ecx */
    { W32((u32)(0x330CACu), (u32)(ecx)); }
    /* 0020A06B: mov dword ptr [0x330cb0], 0x30c284 */
    { W32((u32)(0x330CB0u), (u32)(0x30C284u)); }
    /* 0020A075: mov dword ptr [0x330cbc], ecx */
    { W32((u32)(0x330CBCu), (u32)(ecx)); }
    /* 0020A07B: mov dword ptr [0x330cc0], 0x30c278 */
    { W32((u32)(0x330CC0u), (u32)(0x30C278u)); }
    /* 0020A085: mov dword ptr [0x330cc8], eax */
    { W32((u32)(0x330CC8u), (u32)(eax)); }
    /* 0020A08A: mov dword ptr [0x330ccc], ecx */
    { W32((u32)(0x330CCCu), (u32)(ecx)); }
    /* 0020A090: mov dword ptr [0x330cd0], 0x30c270 */
    { W32((u32)(0x330CD0u), (u32)(0x30C270u)); }
    /* 0020A09A: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 0020A09F: mov dword ptr [0x330cd8], eax */
    { W32((u32)(0x330CD8u), (u32)(eax)); }
    /* 0020A0A4: mov eax, 0x18e7e0 */
    { eax = (u32)(0x18E7E0u); }
    /* 0020A0A9: mov dword ptr [0x330ce8], eax */
    { W32((u32)(0x330CE8u), (u32)(eax)); }
    /* 0020A0AE: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 0020A0B3: mov dword ptr [0x330cf8], eax */
    { W32((u32)(0x330CF8u), (u32)(eax)); }
    /* 0020A0B8: mov eax, 0x18e960 */
    { eax = (u32)(0x18E960u); }
    /* 0020A0BD: mov dword ptr [0x330d08], eax */
    { W32((u32)(0x330D08u), (u32)(eax)); }
    /* 0020A0C2: mov eax, 0x18dd70 */
    { eax = (u32)(0x18DD70u); }
    /* 0020A0C7: mov dword ptr [0x330d18], eax */
    { W32((u32)(0x330D18u), (u32)(eax)); }
    /* 0020A0CC: mov eax, 0x18eae0 */
    { eax = (u32)(0x18EAE0u); }
    /* 0020A0D1: mov dword ptr [0x330d28], eax */
    { W32((u32)(0x330D28u), (u32)(eax)); }
    /* 0020A0D6: mov eax, 0x18ebd0 */
    { eax = (u32)(0x18EBD0u); }
    /* 0020A0DB: mov dword ptr [0x330d38], eax */
    { W32((u32)(0x330D38u), (u32)(eax)); }
    /* 0020A0E0: mov eax, 0x18ec70 */
    { eax = (u32)(0x18EC70u); }
    /* 0020A0E5: mov dword ptr [0x330d48], eax */
    { W32((u32)(0x330D48u), (u32)(eax)); }
    /* 0020A0EA: mov eax, 0x18eca0 */
    { eax = (u32)(0x18ECA0u); }
    /* 0020A0EF: mov dword ptr [0x330d58], eax */
    { W32((u32)(0x330D58u), (u32)(eax)); }
    /* 0020A0F4: mov eax, 0x18ed80 */
    { eax = (u32)(0x18ED80u); }
    /* 0020A0F9: mov dword ptr [0x330d68], eax */
    { W32((u32)(0x330D68u), (u32)(eax)); }
    /* 0020A0FE: mov eax, 0x18ee10 */
    { eax = (u32)(0x18EE10u); }
    /* 0020A103: mov dword ptr [0x330d78], eax */
    { W32((u32)(0x330D78u), (u32)(eax)); }
    /* 0020A108: mov eax, 0x18ef70 */
    { eax = (u32)(0x18EF70u); }
    /* 0020A10D: mov dword ptr [0x330d88], eax */
    { W32((u32)(0x330D88u), (u32)(eax)); }
    /* 0020A112: mov eax, 0x18f0d0 */
    { eax = (u32)(0x18F0D0u); }
    /* 0020A117: mov dword ptr [0x330d98], eax */
    { W32((u32)(0x330D98u), (u32)(eax)); }
    /* 0020A11C: mov eax, 0x18f150 */
    { eax = (u32)(0x18F150u); }
    /* 0020A121: mov dword ptr [0x330da8], eax */
    { W32((u32)(0x330DA8u), (u32)(eax)); }
    /* 0020A126: mov eax, 0x18f1e0 */
    { eax = (u32)(0x18F1E0u); }
    /* 0020A12B: mov dword ptr [0x330db8], eax */
    { W32((u32)(0x330DB8u), (u32)(eax)); }
    /* 0020A130: mov eax, 0x18f200 */
    { eax = (u32)(0x18F200u); }
    /* 0020A135: mov dword ptr [0x330dc8], eax */
    { W32((u32)(0x330DC8u), (u32)(eax)); }
    /* 0020A13A: mov eax, 0x18f320 */
    { eax = (u32)(0x18F320u); }
    /* 0020A13F: mov dword ptr [0x330dd8], eax */
    { W32((u32)(0x330DD8u), (u32)(eax)); }
    /* 0020A144: mov eax, 0x18f470 */
    { eax = (u32)(0x18F470u); }
    /* 0020A149: mov dword ptr [0x330de8], eax */
    { W32((u32)(0x330DE8u), (u32)(eax)); }
    /* 0020A14E: mov eax, 0x18f510 */
    { eax = (u32)(0x18F510u); }
    /* 0020A153: mov dword ptr [0x330df8], eax */
    { W32((u32)(0x330DF8u), (u32)(eax)); }
    /* 0020A158: mov eax, 0x18f530 */
    { eax = (u32)(0x18F530u); }
    /* 0020A15D: mov dword ptr [0x330e08], eax */
    { W32((u32)(0x330E08u), (u32)(eax)); }
    /* 0020A162: mov dword ptr [0x330cdc], ecx */
    { W32((u32)(0x330CDCu), (u32)(ecx)); }
    /* 0020A168: mov dword ptr [0x330ce0], 0x30c264 */
    { W32((u32)(0x330CE0u), (u32)(0x30C264u)); }
    /* 0020A172: mov dword ptr [0x330cec], ecx */
    { W32((u32)(0x330CECu), (u32)(ecx)); }
    /* 0020A178: mov dword ptr [0x330cf0], 0x30c258 */
    { W32((u32)(0x330CF0u), (u32)(0x30C258u)); }
    /* 0020A182: mov dword ptr [0x330cfc], ecx */
    { W32((u32)(0x330CFCu), (u32)(ecx)); }
    /* 0020A188: mov dword ptr [0x330d00], 0x30c244 */
    { W32((u32)(0x330D00u), (u32)(0x30C244u)); }
    /* 0020A192: mov dword ptr [0x330d0c], ecx */
    { W32((u32)(0x330D0Cu), (u32)(ecx)); }
    /* 0020A198: mov dword ptr [0x330d10], 0x30c234 */
    { W32((u32)(0x330D10u), (u32)(0x30C234u)); }
    /* 0020A1A2: mov dword ptr [0x330d1c], ecx */
    { W32((u32)(0x330D1Cu), (u32)(ecx)); }
    /* 0020A1A8: mov dword ptr [0x330d20], 0x30c22c */
    { W32((u32)(0x330D20u), (u32)(0x30C22Cu)); }
    /* 0020A1B2: mov dword ptr [0x330d2c], ecx */
    { W32((u32)(0x330D2Cu), (u32)(ecx)); }
    /* 0020A1B8: mov dword ptr [0x330d30], 0x30c224 */
    { W32((u32)(0x330D30u), (u32)(0x30C224u)); }
    /* 0020A1C2: mov dword ptr [0x330d3c], ecx */
    { W32((u32)(0x330D3Cu), (u32)(ecx)); }
    /* 0020A1C8: mov dword ptr [0x330d40], 0x30c21c */
    { W32((u32)(0x330D40u), (u32)(0x30C21Cu)); }
    /* 0020A1D2: mov dword ptr [0x330d4c], ecx */
    { W32((u32)(0x330D4Cu), (u32)(ecx)); }
    /* 0020A1D8: mov dword ptr [0x330d50], 0x30c218 */
    { W32((u32)(0x330D50u), (u32)(0x30C218u)); }
    /* 0020A1E2: mov dword ptr [0x330d5c], ecx */
    { W32((u32)(0x330D5Cu), (u32)(ecx)); }
    /* 0020A1E8: mov dword ptr [0x330d60], 0x30c20c */
    { W32((u32)(0x330D60u), (u32)(0x30C20Cu)); }
    /* 0020A1F2: mov dword ptr [0x330d6c], ecx */
    { W32((u32)(0x330D6Cu), (u32)(ecx)); }
    /* 0020A1F8: mov dword ptr [0x330d70], 0x30c204 */
    { W32((u32)(0x330D70u), (u32)(0x30C204u)); }
    /* 0020A202: mov dword ptr [0x330d7c], ecx */
    { W32((u32)(0x330D7Cu), (u32)(ecx)); }
    /* 0020A208: mov dword ptr [0x330d80], 0x30c1f8 */
    { W32((u32)(0x330D80u), (u32)(0x30C1F8u)); }
    /* 0020A212: mov dword ptr [0x330d8c], ecx */
    { W32((u32)(0x330D8Cu), (u32)(ecx)); }
    /* 0020A218: mov dword ptr [0x330d90], 0x30c1f0 */
    { W32((u32)(0x330D90u), (u32)(0x30C1F0u)); }
    /* 0020A222: mov dword ptr [0x330d9c], ecx */
    { W32((u32)(0x330D9Cu), (u32)(ecx)); }
    /* 0020A228: mov dword ptr [0x330da0], 0x30c1e8 */
    { W32((u32)(0x330DA0u), (u32)(0x30C1E8u)); }
    /* 0020A232: mov dword ptr [0x330dac], ecx */
    { W32((u32)(0x330DACu), (u32)(ecx)); }
    /* 0020A238: mov dword ptr [0x330db0], 0x30c1dc */
    { W32((u32)(0x330DB0u), (u32)(0x30C1DCu)); }
    /* 0020A242: mov dword ptr [0x330dbc], ecx */
    { W32((u32)(0x330DBCu), (u32)(ecx)); }
    /* 0020A248: mov dword ptr [0x330dc0], 0x30c1cc */
    { W32((u32)(0x330DC0u), (u32)(0x30C1CCu)); }
    /* 0020A252: mov dword ptr [0x330dcc], ecx */
    { W32((u32)(0x330DCCu), (u32)(ecx)); }
    /* 0020A258: mov dword ptr [0x330dd0], 0x30c1bc */
    { W32((u32)(0x330DD0u), (u32)(0x30C1BCu)); }
    /* 0020A262: mov dword ptr [0x330ddc], ecx */
    { W32((u32)(0x330DDCu), (u32)(ecx)); }
    /* 0020A268: mov dword ptr [0x330de0], 0x30c1b0 */
    { W32((u32)(0x330DE0u), (u32)(0x30C1B0u)); }
    /* 0020A272: mov dword ptr [0x330dec], ecx */
    { W32((u32)(0x330DECu), (u32)(ecx)); }
    /* 0020A278: mov dword ptr [0x330df0], 0x30c1a4 */
    { W32((u32)(0x330DF0u), (u32)(0x30C1A4u)); }
    /* 0020A282: mov dword ptr [0x330dfc], ecx */
    { W32((u32)(0x330DFCu), (u32)(ecx)); }
    /* 0020A288: mov dword ptr [0x330e00], 0x30c198 */
    { W32((u32)(0x330E00u), (u32)(0x30C198u)); }
    /* 0020A292: mov dword ptr [0x330e0c], ecx */
    { W32((u32)(0x330E0Cu), (u32)(ecx)); }
    /* 0020A298: mov dword ptr [0x330e10], 0x30c18c */
    { W32((u32)(0x330E10u), (u32)(0x30C18Cu)); }
    /* 0020A2A2: mov eax, 0x18f580 */
    { eax = (u32)(0x18F580u); }
    /* 0020A2A7: mov dword ptr [0x330e18], eax */
    { W32((u32)(0x330E18u), (u32)(eax)); }
    /* 0020A2AC: mov eax, 0x18f5a0 */
    { eax = (u32)(0x18F5A0u); }
    /* 0020A2B1: mov dword ptr [0x330e28], eax */
    { W32((u32)(0x330E28u), (u32)(eax)); }
    /* 0020A2B6: mov eax, 0x18f5d0 */
    { eax = (u32)(0x18F5D0u); }
    /* 0020A2BB: mov dword ptr [0x330e38], eax */
    { W32((u32)(0x330E38u), (u32)(eax)); }
    /* 0020A2C0: mov eax, 0x18f620 */
    { eax = (u32)(0x18F620u); }
    /* 0020A2C5: mov dword ptr [0x330e48], eax */
    { W32((u32)(0x330E48u), (u32)(eax)); }
    /* 0020A2CA: mov eax, 0x18f6e0 */
    { eax = (u32)(0x18F6E0u); }
    /* 0020A2CF: mov dword ptr [0x330e58], eax */
    { W32((u32)(0x330E58u), (u32)(eax)); }
    /* 0020A2D4: mov eax, 0x18f8d0 */
    { eax = (u32)(0x18F8D0u); }
    /* 0020A2D9: mov dword ptr [0x330e68], eax */
    { W32((u32)(0x330E68u), (u32)(eax)); }
    /* 0020A2DE: mov eax, 0x18f7d0 */
    { eax = (u32)(0x18F7D0u); }
    /* 0020A2E3: mov dword ptr [0x330e78], eax */
    { W32((u32)(0x330E78u), (u32)(eax)); }
    /* 0020A2E8: mov eax, 0x18f970 */
    { eax = (u32)(0x18F970u); }
    /* 0020A2ED: mov dword ptr [0x330e88], eax */
    { W32((u32)(0x330E88u), (u32)(eax)); }
    /* 0020A2F2: mov eax, 0x18fa50 */
    { eax = (u32)(0x18FA50u); }
    /* 0020A2F7: mov dword ptr [0x330e98], eax */
    { W32((u32)(0x330E98u), (u32)(eax)); }
    /* 0020A2FC: mov eax, 0x18fb40 */
    { eax = (u32)(0x18FB40u); }
    /* 0020A301: mov dword ptr [0x330ea8], eax */
    { W32((u32)(0x330EA8u), (u32)(eax)); }
    /* 0020A306: mov eax, 0x18fbf0 */
    { eax = (u32)(0x18FBF0u); }
    /* 0020A30B: mov dword ptr [0x330eb8], eax */
    { W32((u32)(0x330EB8u), (u32)(eax)); }
    /* 0020A310: mov eax, 0x18fce0 */
    { eax = (u32)(0x18FCE0u); }
    /* 0020A315: mov dword ptr [0x330ec8], eax */
    { W32((u32)(0x330EC8u), (u32)(eax)); }
    /* 0020A31A: mov eax, 0x18fe60 */
    { eax = (u32)(0x18FE60u); }
    /* 0020A31F: mov dword ptr [0x330ed8], eax */
    { W32((u32)(0x330ED8u), (u32)(eax)); }
    /* 0020A324: mov eax, 0x18fe80 */
    { eax = (u32)(0x18FE80u); }
    /* 0020A329: mov dword ptr [0x330ee8], eax */
    { W32((u32)(0x330EE8u), (u32)(eax)); }
    /* 0020A32E: mov eax, 0x18ff70 */
    { eax = (u32)(0x18FF70u); }
    /* 0020A333: mov dword ptr [0x330ef8], eax */
    { W32((u32)(0x330EF8u), (u32)(eax)); }
    /* 0020A338: mov eax, 0x1900d0 */
    { eax = (u32)(0x1900D0u); }
    /* 0020A33D: mov dword ptr [0x330f08], eax */
    { W32((u32)(0x330F08u), (u32)(eax)); }
    /* 0020A342: mov eax, 0x190130 */
    { eax = (u32)(0x190130u); }
    /* 0020A347: mov dword ptr [0x330f18], eax */
    { W32((u32)(0x330F18u), (u32)(eax)); }
    /* 0020A34C: mov eax, 0x190190 */
    { eax = (u32)(0x190190u); }
    /* 0020A351: mov dword ptr [0x330f28], eax */
    { W32((u32)(0x330F28u), (u32)(eax)); }
    /* 0020A356: mov eax, 0x1901d0 */
    { eax = (u32)(0x1901D0u); }
    /* 0020A35B: mov dword ptr [0x330f38], eax */
    { W32((u32)(0x330F38u), (u32)(eax)); }
    /* 0020A360: mov eax, 0x190210 */
    { eax = (u32)(0x190210u); }
    /* 0020A365: mov dword ptr [0x330f48], eax */
    { W32((u32)(0x330F48u), (u32)(eax)); }
    /* 0020A36A: mov eax, 0x190260 */
    { eax = (u32)(0x190260u); }
    /* 0020A36F: mov dword ptr [0x330e1c], ecx */
    { W32((u32)(0x330E1Cu), (u32)(ecx)); }
    /* 0020A375: mov dword ptr [0x330e20], 0x30c180 */
    { W32((u32)(0x330E20u), (u32)(0x30C180u)); }
    /* 0020A37F: mov dword ptr [0x330e2c], ecx */
    { W32((u32)(0x330E2Cu), (u32)(ecx)); }
    /* 0020A385: mov dword ptr [0x330e30], 0x30c174 */
    { W32((u32)(0x330E30u), (u32)(0x30C174u)); }
    /* 0020A38F: mov dword ptr [0x330e3c], ecx */
    { W32((u32)(0x330E3Cu), (u32)(ecx)); }
    /* 0020A395: mov dword ptr [0x330e40], 0x30c168 */
    { W32((u32)(0x330E40u), (u32)(0x30C168u)); }
    /* 0020A39F: mov dword ptr [0x330e4c], ecx */
    { W32((u32)(0x330E4Cu), (u32)(ecx)); }
    /* 0020A3A5: mov dword ptr [0x330e50], 0x30c154 */
    { W32((u32)(0x330E50u), (u32)(0x30C154u)); }
    /* 0020A3AF: mov dword ptr [0x330e5c], ecx */
    { W32((u32)(0x330E5Cu), (u32)(ecx)); }
    /* 0020A3B5: mov dword ptr [0x330e60], 0x30c148 */
    { W32((u32)(0x330E60u), (u32)(0x30C148u)); }
    /* 0020A3BF: mov dword ptr [0x330e6c], ecx */
    { W32((u32)(0x330E6Cu), (u32)(ecx)); }
    /* 0020A3C5: mov dword ptr [0x330e70], 0x30c138 */
    { W32((u32)(0x330E70u), (u32)(0x30C138u)); }
    /* 0020A3CF: mov dword ptr [0x330e7c], ecx */
    { W32((u32)(0x330E7Cu), (u32)(ecx)); }
    /* 0020A3D5: mov dword ptr [0x330e80], 0x30c128 */
    { W32((u32)(0x330E80u), (u32)(0x30C128u)); }
    /* 0020A3DF: mov dword ptr [0x330e8c], ecx */
    { W32((u32)(0x330E8Cu), (u32)(ecx)); }
    /* 0020A3E5: mov dword ptr [0x330e90], 0x30c114 */
    { W32((u32)(0x330E90u), (u32)(0x30C114u)); }
    /* 0020A3EF: mov dword ptr [0x330e9c], ecx */
    { W32((u32)(0x330E9Cu), (u32)(ecx)); }
    /* 0020A3F5: mov dword ptr [0x330ea0], 0x30c104 */
    { W32((u32)(0x330EA0u), (u32)(0x30C104u)); }
    /* 0020A3FF: mov dword ptr [0x330eac], ecx */
    { W32((u32)(0x330EACu), (u32)(ecx)); }
    /* 0020A405: mov dword ptr [0x330eb0], 0x30c0fc */
    { W32((u32)(0x330EB0u), (u32)(0x30C0FCu)); }
    /* 0020A40F: mov dword ptr [0x330ebc], ecx */
    { W32((u32)(0x330EBCu), (u32)(ecx)); }
    /* 0020A415: mov dword ptr [0x330ec0], 0x30c0f0 */
    { W32((u32)(0x330EC0u), (u32)(0x30C0F0u)); }
    /* 0020A41F: mov dword ptr [0x330ecc], ecx */
    { W32((u32)(0x330ECCu), (u32)(ecx)); }
    /* 0020A425: mov dword ptr [0x330ed0], 0x30c0e4 */
    { W32((u32)(0x330ED0u), (u32)(0x30C0E4u)); }
    /* 0020A42F: mov dword ptr [0x330edc], ecx */
    { W32((u32)(0x330EDCu), (u32)(ecx)); }
    /* 0020A435: mov dword ptr [0x330ee0], 0x30c0dc */
    { W32((u32)(0x330EE0u), (u32)(0x30C0DCu)); }
    /* 0020A43F: mov dword ptr [0x330eec], ecx */
    { W32((u32)(0x330EECu), (u32)(ecx)); }
    /* 0020A445: mov dword ptr [0x330ef0], 0x30c0cc */
    { W32((u32)(0x330EF0u), (u32)(0x30C0CCu)); }
    /* 0020A44F: mov dword ptr [0x330efc], ecx */
    { W32((u32)(0x330EFCu), (u32)(ecx)); }
    /* 0020A455: mov dword ptr [0x330f00], 0x30c0c0 */
    { W32((u32)(0x330F00u), (u32)(0x30C0C0u)); }
    /* 0020A45F: mov dword ptr [0x330f0c], ecx */
    { W32((u32)(0x330F0Cu), (u32)(ecx)); }
    /* 0020A465: mov dword ptr [0x330f10], 0x30c0ac */
    { W32((u32)(0x330F10u), (u32)(0x30C0ACu)); }
    /* 0020A46F: mov dword ptr [0x330f1c], ecx */
    { W32((u32)(0x330F1Cu), (u32)(ecx)); }
    /* 0020A475: mov dword ptr [0x330f20], 0x30c0a0 */
    { W32((u32)(0x330F20u), (u32)(0x30C0A0u)); }
    /* 0020A47F: mov dword ptr [0x330f2c], ecx */
    { W32((u32)(0x330F2Cu), (u32)(ecx)); }
    /* 0020A485: mov dword ptr [0x330f30], 0x30c094 */
    { W32((u32)(0x330F30u), (u32)(0x30C094u)); }
    /* 0020A48F: mov dword ptr [0x330f3c], ecx */
    { W32((u32)(0x330F3Cu), (u32)(ecx)); }
    /* 0020A495: mov dword ptr [0x330f40], 0x30c088 */
    { W32((u32)(0x330F40u), (u32)(0x30C088u)); }
    /* 0020A49F: mov dword ptr [0x330f4c], ecx */
    { W32((u32)(0x330F4Cu), (u32)(ecx)); }
    /* 0020A4A5: mov dword ptr [0x330f50], 0x30c074 */
    { W32((u32)(0x330F50u), (u32)(0x30C074u)); }
    /* 0020A4AF: mov dword ptr [0x330f58], eax */
    { W32((u32)(0x330F58u), (u32)(eax)); }
    /* 0020A4B4: mov eax, 0x1902c0 */
    { eax = (u32)(0x1902C0u); }
    /* 0020A4B9: mov dword ptr [0x330f68], eax */
    { W32((u32)(0x330F68u), (u32)(eax)); }
    /* 0020A4BE: mov eax, 0x1902e0 */
    { eax = (u32)(0x1902E0u); }
    /* 0020A4C3: mov dword ptr [0x330f78], eax */
    { W32((u32)(0x330F78u), (u32)(eax)); }
    /* 0020A4C8: mov eax, 0x190340 */
    { eax = (u32)(0x190340u); }
    /* 0020A4CD: mov dword ptr [0x330f88], eax */
    { W32((u32)(0x330F88u), (u32)(eax)); }
    /* 0020A4D2: mov eax, 0x190360 */
    { eax = (u32)(0x190360u); }
    /* 0020A4D7: mov dword ptr [0x330f98], eax */
    { W32((u32)(0x330F98u), (u32)(eax)); }
    /* 0020A4DC: mov eax, 0x190380 */
    { eax = (u32)(0x190380u); }
    /* 0020A4E1: mov dword ptr [0x330fa8], eax */
    { W32((u32)(0x330FA8u), (u32)(eax)); }
    /* 0020A4E6: mov eax, 0x1904f0 */
    { eax = (u32)(0x1904F0u); }
    /* 0020A4EB: mov dword ptr [0x330fb8], eax */
    { W32((u32)(0x330FB8u), (u32)(eax)); }
    /* 0020A4F0: mov eax, 0x190550 */
    { eax = (u32)(0x190550u); }
    /* 0020A4F5: mov dword ptr [0x330fc8], eax */
    { W32((u32)(0x330FC8u), (u32)(eax)); }
    /* 0020A4FA: mov eax, 0x1905f0 */
    { eax = (u32)(0x1905F0u); }
    /* 0020A4FF: mov dword ptr [0x330fd8], eax */
    { W32((u32)(0x330FD8u), (u32)(eax)); }
    /* 0020A504: mov eax, 0x190640 */
    { eax = (u32)(0x190640u); }
    /* 0020A509: mov dword ptr [0x330fe8], eax */
    { W32((u32)(0x330FE8u), (u32)(eax)); }
    /* 0020A50E: mov eax, 0x190690 */
    { eax = (u32)(0x190690u); }
    /* 0020A513: mov dword ptr [0x330ff8], eax */
    { W32((u32)(0x330FF8u), (u32)(eax)); }
    /* 0020A518: mov eax, 0x190700 */
    { eax = (u32)(0x190700u); }
    /* 0020A51D: mov dword ptr [0x331008], eax */
    { W32((u32)(0x331008u), (u32)(eax)); }
    /* 0020A522: mov eax, 0x190720 */
    { eax = (u32)(0x190720u); }
    /* 0020A527: mov dword ptr [0x331018], eax */
    { W32((u32)(0x331018u), (u32)(eax)); }
    /* 0020A52C: mov eax, 0x190740 */
    { eax = (u32)(0x190740u); }
    /* 0020A531: mov dword ptr [0x331028], eax */
    { W32((u32)(0x331028u), (u32)(eax)); }
    /* 0020A536: mov eax, 0x190820 */
    { eax = (u32)(0x190820u); }
    /* 0020A53B: mov dword ptr [0x331038], eax */
    { W32((u32)(0x331038u), (u32)(eax)); }
    /* 0020A540: mov eax, 0x190990 */
    { eax = (u32)(0x190990u); }
    /* 0020A545: mov dword ptr [0x331048], eax */
    { W32((u32)(0x331048u), (u32)(eax)); }
    /* 0020A54A: mov eax, 0x1909f0 */
    { eax = (u32)(0x1909F0u); }
    /* 0020A54F: mov dword ptr [0x331058], eax */
    { W32((u32)(0x331058u), (u32)(eax)); }
    /* 0020A554: mov eax, 0x190a40 */
    { eax = (u32)(0x190A40u); }
    /* 0020A559: mov dword ptr [0x331068], eax */
    { W32((u32)(0x331068u), (u32)(eax)); }
    /* 0020A55E: mov eax, 0x190b60 */
    { eax = (u32)(0x190B60u); }
    /* 0020A563: mov dword ptr [0x331078], eax */
    { W32((u32)(0x331078u), (u32)(eax)); }
    /* 0020A568: mov eax, 0x190b80 */
    { eax = (u32)(0x190B80u); }
    /* 0020A56D: mov dword ptr [0x331088], eax */
    { W32((u32)(0x331088u), (u32)(eax)); }
    /* 0020A572: mov eax, 0x190bc0 */
    { eax = (u32)(0x190BC0u); }
    /* 0020A577: mov dword ptr [0x330f5c], ecx */
    { W32((u32)(0x330F5Cu), (u32)(ecx)); }
    /* 0020A57D: mov dword ptr [0x330f60], 0x30c064 */
    { W32((u32)(0x330F60u), (u32)(0x30C064u)); }
    /* 0020A587: mov dword ptr [0x330f6c], ecx */
    { W32((u32)(0x330F6Cu), (u32)(ecx)); }
    /* 0020A58D: mov dword ptr [0x330f70], 0x30c058 */
    { W32((u32)(0x330F70u), (u32)(0x30C058u)); }
    /* 0020A597: mov dword ptr [0x330f7c], ecx */
    { W32((u32)(0x330F7Cu), (u32)(ecx)); }
    /* 0020A59D: mov dword ptr [0x330f80], 0x30c04c */
    { W32((u32)(0x330F80u), (u32)(0x30C04Cu)); }
    /* 0020A5A7: mov dword ptr [0x330f8c], ecx */
    { W32((u32)(0x330F8Cu), (u32)(ecx)); }
    /* 0020A5AD: mov dword ptr [0x330f90], 0x30c040 */
    { W32((u32)(0x330F90u), (u32)(0x30C040u)); }
    /* 0020A5B7: mov dword ptr [0x330f9c], ecx */
    { W32((u32)(0x330F9Cu), (u32)(ecx)); }
    /* 0020A5BD: mov dword ptr [0x330fa0], 0x30c034 */
    { W32((u32)(0x330FA0u), (u32)(0x30C034u)); }
    /* 0020A5C7: mov dword ptr [0x330fac], ecx */
    { W32((u32)(0x330FACu), (u32)(ecx)); }
    /* 0020A5CD: mov dword ptr [0x330fb0], 0x30c028 */
    { W32((u32)(0x330FB0u), (u32)(0x30C028u)); }
    /* 0020A5D7: mov dword ptr [0x330fbc], ecx */
    { W32((u32)(0x330FBCu), (u32)(ecx)); }
    /* 0020A5DD: mov dword ptr [0x330fc0], 0x30c018 */
    { W32((u32)(0x330FC0u), (u32)(0x30C018u)); }
    /* 0020A5E7: mov dword ptr [0x330fcc], ecx */
    { W32((u32)(0x330FCCu), (u32)(ecx)); }
    /* 0020A5ED: mov dword ptr [0x330fd0], 0x30c008 */
    { W32((u32)(0x330FD0u), (u32)(0x30C008u)); }
    /* 0020A5F7: mov dword ptr [0x330fdc], ecx */
    { W32((u32)(0x330FDCu), (u32)(ecx)); }
    /* 0020A5FD: mov dword ptr [0x330fe0], 0x30bffc */
    { W32((u32)(0x330FE0u), (u32)(0x30BFFCu)); }
    /* 0020A607: mov dword ptr [0x330fec], ecx */
    { W32((u32)(0x330FECu), (u32)(ecx)); }
    /* 0020A60D: mov dword ptr [0x330ff0], 0x30bff4 */
    { W32((u32)(0x330FF0u), (u32)(0x30BFF4u)); }
    /* 0020A617: mov dword ptr [0x330ffc], ecx */
    { W32((u32)(0x330FFCu), (u32)(ecx)); }
    /* 0020A61D: mov dword ptr [0x331000], 0x30bfec */
    { W32((u32)(0x331000u), (u32)(0x30BFECu)); }
    /* 0020A627: mov dword ptr [0x33100c], ecx */
    { W32((u32)(0x33100Cu), (u32)(ecx)); }
    /* 0020A62D: mov dword ptr [0x331010], 0x30bfe0 */
    { W32((u32)(0x331010u), (u32)(0x30BFE0u)); }
    /* 0020A637: mov dword ptr [0x33101c], ecx */
    { W32((u32)(0x33101Cu), (u32)(ecx)); }
    /* 0020A63D: mov dword ptr [0x331020], 0x30bfd0 */
    { W32((u32)(0x331020u), (u32)(0x30BFD0u)); }
    /* 0020A647: mov dword ptr [0x33102c], ecx */
    { W32((u32)(0x33102Cu), (u32)(ecx)); }
    /* 0020A64D: mov dword ptr [0x331030], 0x30bfc4 */
    { W32((u32)(0x331030u), (u32)(0x30BFC4u)); }
    /* 0020A657: mov dword ptr [0x33103c], ecx */
    { W32((u32)(0x33103Cu), (u32)(ecx)); }
    /* 0020A65D: mov dword ptr [0x331040], 0x30bfb8 */
    { W32((u32)(0x331040u), (u32)(0x30BFB8u)); }
    /* 0020A667: mov dword ptr [0x33104c], ecx */
    { W32((u32)(0x33104Cu), (u32)(ecx)); }
    /* 0020A66D: mov dword ptr [0x331050], 0x30bfa8 */
    { W32((u32)(0x331050u), (u32)(0x30BFA8u)); }
    /* 0020A677: mov dword ptr [0x33105c], ecx */
    { W32((u32)(0x33105Cu), (u32)(ecx)); }
    /* 0020A67D: mov dword ptr [0x331060], 0x30bf94 */
    { W32((u32)(0x331060u), (u32)(0x30BF94u)); }
    /* 0020A687: mov dword ptr [0x33106c], ecx */
    { W32((u32)(0x33106Cu), (u32)(ecx)); }
    /* 0020A68D: mov dword ptr [0x331070], 0x30bf84 */
    { W32((u32)(0x331070u), (u32)(0x30BF84u)); }
    /* 0020A697: mov dword ptr [0x33107c], ecx */
    { W32((u32)(0x33107Cu), (u32)(ecx)); }
    /* 0020A69D: mov dword ptr [0x331080], 0x30bf78 */
    { W32((u32)(0x331080u), (u32)(0x30BF78u)); }
    /* 0020A6A7: mov dword ptr [0x33108c], ecx */
    { W32((u32)(0x33108Cu), (u32)(ecx)); }
    /* 0020A6AD: mov dword ptr [0x331090], 0x30bf6c */
    { W32((u32)(0x331090u), (u32)(0x30BF6Cu)); }
    /* 0020A6B7: mov dword ptr [0x331098], eax */
    { W32((u32)(0x331098u), (u32)(eax)); }
    /* 0020A6BC: mov dword ptr [0x33109c], ecx */
    { W32((u32)(0x33109Cu), (u32)(ecx)); }
    /* 0020A6C2: mov eax, 0x190c00 */
    { eax = (u32)(0x190C00u); }
    /* 0020A6C7: mov dword ptr [0x3310a8], eax */
    { W32((u32)(0x3310A8u), (u32)(eax)); }
    /* 0020A6CC: mov eax, 0x190c40 */
    { eax = (u32)(0x190C40u); }
    /* 0020A6D1: mov dword ptr [0x3310b8], eax */
    { W32((u32)(0x3310B8u), (u32)(eax)); }
    /* 0020A6D6: mov eax, 0x190c80 */
    { eax = (u32)(0x190C80u); }
    /* 0020A6DB: mov dword ptr [0x3310c8], eax */
    { W32((u32)(0x3310C8u), (u32)(eax)); }
    /* 0020A6E0: mov eax, 0x190cb0 */
    { eax = (u32)(0x190CB0u); }
    /* 0020A6E5: mov dword ptr [0x3310d8], eax */
    { W32((u32)(0x3310D8u), (u32)(eax)); }
    /* 0020A6EA: mov eax, 0x190f30 */
    { eax = (u32)(0x190F30u); }
    /* 0020A6EF: mov dword ptr [0x3310e8], eax */
    { W32((u32)(0x3310E8u), (u32)(eax)); }
    /* 0020A6F4: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020A6F6: mov dword ptr [0x3310a0], 0x30bf60 */
    { W32((u32)(0x3310A0u), (u32)(0x30BF60u)); }
    /* 0020A700: mov dword ptr [0x3310ac], ecx */
    { W32((u32)(0x3310ACu), (u32)(ecx)); }
    /* 0020A706: mov dword ptr [0x3310b0], 0x30bf54 */
    { W32((u32)(0x3310B0u), (u32)(0x30BF54u)); }
    /* 0020A710: mov dword ptr [0x3310bc], ecx */
    { W32((u32)(0x3310BCu), (u32)(ecx)); }
    /* 0020A716: mov dword ptr [0x3310c0], 0x30bf44 */
    { W32((u32)(0x3310C0u), (u32)(0x30BF44u)); }
    /* 0020A720: mov dword ptr [0x3310cc], ecx */
    { W32((u32)(0x3310CCu), (u32)(ecx)); }
    /* 0020A726: mov dword ptr [0x3310d0], 0x30bf38 */
    { W32((u32)(0x3310D0u), (u32)(0x30BF38u)); }
    /* 0020A730: mov dword ptr [0x3310dc], ecx */
    { W32((u32)(0x3310DCu), (u32)(ecx)); }
    /* 0020A736: mov dword ptr [0x3310e0], 0x30bf30 */
    { W32((u32)(0x3310E0u), (u32)(0x30BF30u)); }
    /* 0020A740: mov dword ptr [0x3310ec], ecx */
    { W32((u32)(0x3310ECu), (u32)(ecx)); }
    /* 0020A746: mov dword ptr [0x3310f0], ecx */
    { W32((u32)(0x3310F0u), (u32)(ecx)); }
    /* 0020A74C: mov dword ptr [0x3310f8], eax */
    { W32((u32)(0x3310F8u), (u32)(eax)); }
    /* 0020A751: mov dword ptr [0x3310fc], ecx */
    { W32((u32)(0x3310FCu), (u32)(ecx)); }
    /* 0020A757: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A760(void) {
    REGS_IN;
L_0020A760:;
    /* 0020A760: push 0x38fcfc */
    { u32 v = 0x38FCFCu; esp -= 4; W32(esp, v); }
    /* 0020A765: mov eax, 0x330b90 */
    { eax = (u32)(0x330B90u); }
    /* 0020A76A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20A76Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020A76F: push 0x20f350 */
    { u32 v = 0x20F350u; esp -= 4; W32(esp, v); }
    /* 0020A774: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20A779u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020A779: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020A77A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A780(void) {
    REGS_IN;
L_0020A780:;
    /* 0020A780: mov eax, 0x30d550 */
    { eax = (u32)(0x30D550u); }
    /* 0020A785: mov ecx, 0x38fd14 */
    { ecx = (u32)(0x38FD14u); }
    /* 0020A78A: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A78Fu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A78F: mov eax, 0x30d548 */
    { eax = (u32)(0x30D548u); }
    /* 0020A794: mov ecx, 0x38fd24 */
    { ecx = (u32)(0x38FD24u); }
    /* 0020A799: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A79Eu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A79E: mov eax, 0x30d540 */
    { eax = (u32)(0x30D540u); }
    /* 0020A7A3: mov ecx, 0x38fd34 */
    { ecx = (u32)(0x38FD34u); }
    /* 0020A7A8: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A7ADu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A7AD: push 0x20f360 */
    { u32 v = 0x20F360u; esp -= 4; W32(esp, v); }
    /* 0020A7B2: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20A7B7u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020A7B7: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020A7B8: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A7C0(void) {
    REGS_IN;
L_0020A7C0:;
    /* 0020A7C0: mov eax, 0x30d570 */
    { eax = (u32)(0x30D570u); }
    /* 0020A7C5: mov ecx, 0x38fd44 */
    { ecx = (u32)(0x38FD44u); }
    /* 0020A7CA: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A7CFu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A7CF: mov eax, 0x30d564 */
    { eax = (u32)(0x30D564u); }
    /* 0020A7D4: mov ecx, 0x38fd54 */
    { ecx = (u32)(0x38FD54u); }
    /* 0020A7D9: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A7DEu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A7DE: mov eax, 0x30d558 */
    { eax = (u32)(0x30D558u); }
    /* 0020A7E3: mov ecx, 0x38fd64 */
    { ecx = (u32)(0x38FD64u); }
    /* 0020A7E8: call 0x1af70 */
    { esp -= 4; W32(esp, 0x20A7EDu); SYNC_OUT; f_0001AF70(); SYNC_IN; }
    /* 0020A7ED: push 0x20f390 */
    { u32 v = 0x20F390u; esp -= 4; W32(esp, v); }
    /* 0020A7F2: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20A7F7u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020A7F7: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020A7F8: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A800(void) {
    REGS_IN;
L_0020A800:;
    /* 0020A800: mov eax, 0xdcdd0 */
    { eax = (u32)(0xDCDD0u); }
    /* 0020A805: mov dword ptr [0x331108], eax */
    { W32((u32)(0x331108u), (u32)(eax)); }
    /* 0020A80A: mov eax, 0x1a1ce0 */
    { eax = (u32)(0x1A1CE0u); }
    /* 0020A80F: mov dword ptr [0x331118], eax */
    { W32((u32)(0x331118u), (u32)(eax)); }
    /* 0020A814: mov eax, 0x1a1e30 */
    { eax = (u32)(0x1A1E30u); }
    /* 0020A819: mov dword ptr [0x331128], eax */
    { W32((u32)(0x331128u), (u32)(eax)); }
    /* 0020A81E: mov eax, 0x1a1d20 */
    { eax = (u32)(0x1A1D20u); }
    /* 0020A823: mov dword ptr [0x331138], eax */
    { W32((u32)(0x331138u), (u32)(eax)); }
    /* 0020A828: mov eax, 0x1a1d60 */
    { eax = (u32)(0x1A1D60u); }
    /* 0020A82D: mov dword ptr [0x331148], eax */
    { W32((u32)(0x331148u), (u32)(eax)); }
    /* 0020A832: mov eax, 0x1a1e60 */
    { eax = (u32)(0x1A1E60u); }
    /* 0020A837: mov dword ptr [0x331158], eax */
    { W32((u32)(0x331158u), (u32)(eax)); }
    /* 0020A83C: mov eax, 0x1a1e60 */
    { eax = (u32)(0x1A1E60u); }
    /* 0020A841: mov dword ptr [0x331168], eax */
    { W32((u32)(0x331168u), (u32)(eax)); }
    /* 0020A846: mov eax, 0x1a1e90 */
    { eax = (u32)(0x1A1E90u); }
    /* 0020A84B: mov dword ptr [0x331178], eax */
    { W32((u32)(0x331178u), (u32)(eax)); }
    /* 0020A850: mov eax, 0x1a1eb0 */
    { eax = (u32)(0x1A1EB0u); }
    /* 0020A855: mov dword ptr [0x331188], eax */
    { W32((u32)(0x331188u), (u32)(eax)); }
    /* 0020A85A: mov eax, 0x1a1ff0 */
    { eax = (u32)(0x1A1FF0u); }
    /* 0020A85F: mov dword ptr [0x331198], eax */
    { W32((u32)(0x331198u), (u32)(eax)); }
    /* 0020A864: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020A866: mov eax, 0x1a1f00 */
    { eax = (u32)(0x1A1F00u); }
    /* 0020A86B: mov dword ptr [0x3311a8], eax */
    { W32((u32)(0x3311A8u), (u32)(eax)); }
    /* 0020A870: mov eax, 0x1a1f30 */
    { eax = (u32)(0x1A1F30u); }
    /* 0020A875: mov dword ptr [0x3311b8], eax */
    { W32((u32)(0x3311B8u), (u32)(eax)); }
    /* 0020A87A: mov eax, 0x1a1f60 */
    { eax = (u32)(0x1A1F60u); }
    /* 0020A87F: mov dword ptr [0x3311c8], eax */
    { W32((u32)(0x3311C8u), (u32)(eax)); }
    /* 0020A884: mov eax, 0x1a1fa0 */
    { eax = (u32)(0x1A1FA0u); }
    /* 0020A889: mov dword ptr [0x3311d8], eax */
    { W32((u32)(0x3311D8u), (u32)(eax)); }
    /* 0020A88E: mov eax, 0x1a2030 */
    { eax = (u32)(0x1A2030u); }
    /* 0020A893: mov dword ptr [0x3311e8], eax */
    { W32((u32)(0x3311E8u), (u32)(eax)); }
    /* 0020A898: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020A89A: mov dword ptr [0x33110c], ecx */
    { W32((u32)(0x33110Cu), (u32)(ecx)); }
    /* 0020A8A0: mov dword ptr [0x331110], 0x30dbcc */
    { W32((u32)(0x331110u), (u32)(0x30DBCCu)); }
    /* 0020A8AA: mov dword ptr [0x33111c], ecx */
    { W32((u32)(0x33111Cu), (u32)(ecx)); }
    /* 0020A8B0: mov dword ptr [0x331120], 0x30dbc0 */
    { W32((u32)(0x331120u), (u32)(0x30DBC0u)); }
    /* 0020A8BA: mov dword ptr [0x33112c], ecx */
    { W32((u32)(0x33112Cu), (u32)(ecx)); }
    /* 0020A8C0: mov dword ptr [0x331130], 0x30dbb0 */
    { W32((u32)(0x331130u), (u32)(0x30DBB0u)); }
    /* 0020A8CA: mov dword ptr [0x33113c], ecx */
    { W32((u32)(0x33113Cu), (u32)(ecx)); }
    /* 0020A8D0: mov dword ptr [0x331140], 0x30dba4 */
    { W32((u32)(0x331140u), (u32)(0x30DBA4u)); }
    /* 0020A8DA: mov dword ptr [0x33114c], ecx */
    { W32((u32)(0x33114Cu), (u32)(ecx)); }
    /* 0020A8E0: mov dword ptr [0x331150], 0x30db94 */
    { W32((u32)(0x331150u), (u32)(0x30DB94u)); }
    /* 0020A8EA: mov dword ptr [0x33115c], ecx */
    { W32((u32)(0x33115Cu), (u32)(ecx)); }
    /* 0020A8F0: mov dword ptr [0x331160], 0x30db84 */
    { W32((u32)(0x331160u), (u32)(0x30DB84u)); }
    /* 0020A8FA: mov dword ptr [0x33116c], ecx */
    { W32((u32)(0x33116Cu), (u32)(ecx)); }
    /* 0020A900: mov dword ptr [0x331170], 0x30db78 */
    { W32((u32)(0x331170u), (u32)(0x30DB78u)); }
    /* 0020A90A: mov dword ptr [0x33117c], ecx */
    { W32((u32)(0x33117Cu), (u32)(ecx)); }
    /* 0020A910: mov dword ptr [0x331180], 0x30db6c */
    { W32((u32)(0x331180u), (u32)(0x30DB6Cu)); }
    /* 0020A91A: mov dword ptr [0x33118c], ecx */
    { W32((u32)(0x33118Cu), (u32)(ecx)); }
    /* 0020A920: mov dword ptr [0x331190], 0x30db64 */
    { W32((u32)(0x331190u), (u32)(0x30DB64u)); }
    /* 0020A92A: mov dword ptr [0x33119c], ecx */
    { W32((u32)(0x33119Cu), (u32)(ecx)); }
    /* 0020A930: mov dword ptr [0x3311a0], 0x30db5c */
    { W32((u32)(0x3311A0u), (u32)(0x30DB5Cu)); }
    /* 0020A93A: mov dword ptr [0x3311ac], ecx */
    { W32((u32)(0x3311ACu), (u32)(ecx)); }
    /* 0020A940: mov dword ptr [0x3311b0], 0x30db50 */
    { W32((u32)(0x3311B0u), (u32)(0x30DB50u)); }
    /* 0020A94A: mov dword ptr [0x3311bc], ecx */
    { W32((u32)(0x3311BCu), (u32)(ecx)); }
    /* 0020A950: mov dword ptr [0x3311c0], 0x30db48 */
    { W32((u32)(0x3311C0u), (u32)(0x30DB48u)); }
    /* 0020A95A: mov dword ptr [0x3311cc], ecx */
    { W32((u32)(0x3311CCu), (u32)(ecx)); }
    /* 0020A960: mov dword ptr [0x3311d0], 0x30db3c */
    { W32((u32)(0x3311D0u), (u32)(0x30DB3Cu)); }
    /* 0020A96A: mov dword ptr [0x3311dc], ecx */
    { W32((u32)(0x3311DCu), (u32)(ecx)); }
    /* 0020A970: mov dword ptr [0x3311e0], 0x30db34 */
    { W32((u32)(0x3311E0u), (u32)(0x30DB34u)); }
    /* 0020A97A: mov dword ptr [0x3311ec], ecx */
    { W32((u32)(0x3311ECu), (u32)(ecx)); }
    /* 0020A980: mov dword ptr [0x3311f0], ecx */
    { W32((u32)(0x3311F0u), (u32)(ecx)); }
    /* 0020A986: mov dword ptr [0x3311f8], eax */
    { W32((u32)(0x3311F8u), (u32)(eax)); }
    /* 0020A98B: mov dword ptr [0x3311fc], ecx */
    { W32((u32)(0x3311FCu), (u32)(ecx)); }
    /* 0020A991: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A9A0(void) {
    REGS_IN;
L_0020A9A0:;
    /* 0020A9A0: push 0x38fd74 */
    { u32 v = 0x38FD74u; esp -= 4; W32(esp, v); }
    /* 0020A9A5: mov eax, 0x331100 */
    { eax = (u32)(0x331100u); }
    /* 0020A9AA: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20A9AFu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020A9AF: push 0x20f3c0 */
    { u32 v = 0x20F3C0u; esp -= 4; W32(esp, v); }
    /* 0020A9B4: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20A9B9u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020A9B9: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020A9BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020A9C0(void) {
    REGS_IN;
L_0020A9C0:;
    /* 0020A9C0: mov eax, 0x1a2260 */
    { eax = (u32)(0x1A2260u); }
    /* 0020A9C5: mov dword ptr [0x331208], eax */
    { W32((u32)(0x331208u), (u32)(eax)); }
    /* 0020A9CA: mov eax, 0x1a2270 */
    { eax = (u32)(0x1A2270u); }
    /* 0020A9CF: mov dword ptr [0x331218], eax */
    { W32((u32)(0x331218u), (u32)(eax)); }
    /* 0020A9D4: mov eax, 0x1a1ce0 */
    { eax = (u32)(0x1A1CE0u); }
    /* 0020A9D9: mov dword ptr [0x331228], eax */
    { W32((u32)(0x331228u), (u32)(eax)); }
    /* 0020A9DE: mov eax, 0x1a1e30 */
    { eax = (u32)(0x1A1E30u); }
    /* 0020A9E3: mov dword ptr [0x331238], eax */
    { W32((u32)(0x331238u), (u32)(eax)); }
    /* 0020A9E8: mov eax, 0x1a1d20 */
    { eax = (u32)(0x1A1D20u); }
    /* 0020A9ED: mov dword ptr [0x331248], eax */
    { W32((u32)(0x331248u), (u32)(eax)); }
    /* 0020A9F2: mov eax, 0x1a1d60 */
    { eax = (u32)(0x1A1D60u); }
    /* 0020A9F7: mov dword ptr [0x331258], eax */
    { W32((u32)(0x331258u), (u32)(eax)); }
    /* 0020A9FC: mov eax, 0x1a1e60 */
    { eax = (u32)(0x1A1E60u); }
    /* 0020AA01: mov dword ptr [0x331268], eax */
    { W32((u32)(0x331268u), (u32)(eax)); }
    /* 0020AA06: mov eax, 0x1a1e60 */
    { eax = (u32)(0x1A1E60u); }
    /* 0020AA0B: mov dword ptr [0x331278], eax */
    { W32((u32)(0x331278u), (u32)(eax)); }
    /* 0020AA10: mov eax, 0x1a1eb0 */
    { eax = (u32)(0x1A1EB0u); }
    /* 0020AA15: mov dword ptr [0x331288], eax */
    { W32((u32)(0x331288u), (u32)(eax)); }
    /* 0020AA1A: mov eax, 0x1a1ff0 */
    { eax = (u32)(0x1A1FF0u); }
    /* 0020AA1F: mov dword ptr [0x331298], eax */
    { W32((u32)(0x331298u), (u32)(eax)); }
    /* 0020AA24: mov eax, 0x1a1f00 */
    { eax = (u32)(0x1A1F00u); }
    /* 0020AA29: mov dword ptr [0x3312a8], eax */
    { W32((u32)(0x3312A8u), (u32)(eax)); }
    /* 0020AA2E: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020AA30: mov eax, 0x1a1f30 */
    { eax = (u32)(0x1A1F30u); }
    /* 0020AA35: mov dword ptr [0x3312b8], eax */
    { W32((u32)(0x3312B8u), (u32)(eax)); }
    /* 0020AA3A: mov eax, 0x1a1f60 */
    { eax = (u32)(0x1A1F60u); }
    /* 0020AA3F: mov dword ptr [0x3312c8], eax */
    { W32((u32)(0x3312C8u), (u32)(eax)); }
    /* 0020AA44: mov eax, 0x1a1fa0 */
    { eax = (u32)(0x1A1FA0u); }
    /* 0020AA49: mov dword ptr [0x3312d8], eax */
    { W32((u32)(0x3312D8u), (u32)(eax)); }
    /* 0020AA4E: mov eax, 0x1a2030 */
    { eax = (u32)(0x1A2030u); }
    /* 0020AA53: mov dword ptr [0x3312e8], eax */
    { W32((u32)(0x3312E8u), (u32)(eax)); }
    /* 0020AA58: mov eax, 0x1a1e90 */
    { eax = (u32)(0x1A1E90u); }
    /* 0020AA5D: mov dword ptr [0x3312f8], eax */
    { W32((u32)(0x3312F8u), (u32)(eax)); }
    /* 0020AA62: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 0020AA64: mov dword ptr [0x33120c], ecx */
    { W32((u32)(0x33120Cu), (u32)(ecx)); }
    /* 0020AA6A: mov dword ptr [0x331210], 0x30e010 */
    { W32((u32)(0x331210u), (u32)(0x30E010u)); }
    /* 0020AA74: mov dword ptr [0x33121c], ecx */
    { W32((u32)(0x33121Cu), (u32)(ecx)); }
    /* 0020AA7A: mov dword ptr [0x331220], 0x30e004 */
    { W32((u32)(0x331220u), (u32)(0x30E004u)); }
    /* 0020AA84: mov dword ptr [0x33122c], ecx */
    { W32((u32)(0x33122Cu), (u32)(ecx)); }
    /* 0020AA8A: mov dword ptr [0x331230], 0x30dff8 */
    { W32((u32)(0x331230u), (u32)(0x30DFF8u)); }
    /* 0020AA94: mov dword ptr [0x33123c], ecx */
    { W32((u32)(0x33123Cu), (u32)(ecx)); }
    /* 0020AA9A: mov dword ptr [0x331240], 0x30dfe8 */
    { W32((u32)(0x331240u), (u32)(0x30DFE8u)); }
    /* 0020AAA4: mov dword ptr [0x33124c], ecx */
    { W32((u32)(0x33124Cu), (u32)(ecx)); }
    /* 0020AAAA: mov dword ptr [0x331250], 0x30dfdc */
    { W32((u32)(0x331250u), (u32)(0x30DFDCu)); }
    /* 0020AAB4: mov dword ptr [0x33125c], ecx */
    { W32((u32)(0x33125Cu), (u32)(ecx)); }
    /* 0020AABA: mov dword ptr [0x331260], 0x30dfcc */
    { W32((u32)(0x331260u), (u32)(0x30DFCCu)); }
    /* 0020AAC4: mov dword ptr [0x33126c], ecx */
    { W32((u32)(0x33126Cu), (u32)(ecx)); }
    /* 0020AACA: mov dword ptr [0x331270], 0x30dfbc */
    { W32((u32)(0x331270u), (u32)(0x30DFBCu)); }
    /* 0020AAD4: mov dword ptr [0x33127c], ecx */
    { W32((u32)(0x33127Cu), (u32)(ecx)); }
    /* 0020AADA: mov dword ptr [0x331280], 0x30dfb0 */
    { W32((u32)(0x331280u), (u32)(0x30DFB0u)); }
    /* 0020AAE4: mov dword ptr [0x33128c], ecx */
    { W32((u32)(0x33128Cu), (u32)(ecx)); }
    /* 0020AAEA: mov dword ptr [0x331290], 0x30dfa8 */
    { W32((u32)(0x331290u), (u32)(0x30DFA8u)); }
    /* 0020AAF4: mov dword ptr [0x33129c], ecx */
    { W32((u32)(0x33129Cu), (u32)(ecx)); }
    /* 0020AAFA: mov dword ptr [0x3312a0], 0x30dfa0 */
    { W32((u32)(0x3312A0u), (u32)(0x30DFA0u)); }
    /* 0020AB04: mov dword ptr [0x3312ac], ecx */
    { W32((u32)(0x3312ACu), (u32)(ecx)); }
    /* 0020AB0A: mov dword ptr [0x3312b0], 0x30df94 */
    { W32((u32)(0x3312B0u), (u32)(0x30DF94u)); }
    /* 0020AB14: mov dword ptr [0x3312bc], ecx */
    { W32((u32)(0x3312BCu), (u32)(ecx)); }
    /* 0020AB1A: mov dword ptr [0x3312c0], 0x30df8c */
    { W32((u32)(0x3312C0u), (u32)(0x30DF8Cu)); }
    /* 0020AB24: mov dword ptr [0x3312cc], ecx */
    { W32((u32)(0x3312CCu), (u32)(ecx)); }
    /* 0020AB2A: mov dword ptr [0x3312d0], 0x30df80 */
    { W32((u32)(0x3312D0u), (u32)(0x30DF80u)); }
    /* 0020AB34: mov dword ptr [0x3312dc], ecx */
    { W32((u32)(0x3312DCu), (u32)(ecx)); }
    /* 0020AB3A: mov dword ptr [0x3312e0], 0x30df78 */
    { W32((u32)(0x3312E0u), (u32)(0x30DF78u)); }
    /* 0020AB44: mov dword ptr [0x3312ec], ecx */
    { W32((u32)(0x3312ECu), (u32)(ecx)); }
    /* 0020AB4A: mov dword ptr [0x3312f0], 0x30df70 */
    { W32((u32)(0x3312F0u), (u32)(0x30DF70u)); }
    /* 0020AB54: mov dword ptr [0x3312fc], ecx */
    { W32((u32)(0x3312FCu), (u32)(ecx)); }
    /* 0020AB5A: mov dword ptr [0x331300], ecx */
    { W32((u32)(0x331300u), (u32)(ecx)); }
    /* 0020AB60: mov dword ptr [0x331308], eax */
    { W32((u32)(0x331308u), (u32)(eax)); }
    /* 0020AB65: mov dword ptr [0x33130c], ecx */
    { W32((u32)(0x33130Cu), (u32)(ecx)); }
    /* 0020AB6B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AB70(void) {
    REGS_IN;
L_0020AB70:;
    /* 0020AB70: push 0x38fd8c */
    { u32 v = 0x38FD8Cu; esp -= 4; W32(esp, v); }
    /* 0020AB75: mov eax, 0x331200 */
    { eax = (u32)(0x331200u); }
    /* 0020AB7A: call 0x112e30 */
    { esp -= 4; W32(esp, 0x20AB7Fu); SYNC_OUT; f_00112E30(); SYNC_IN; }
    /* 0020AB7F: push 0x20f3d0 */
    { u32 v = 0x20F3D0u; esp -= 4; W32(esp, v); }
    /* 0020AB84: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x20AB89u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 0020AB89: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 0020AB8A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AB90(void) {
    REGS_IN;
L_0020AB90:;
    /* 0020AB90: mov ecx, dword ptr [0x3730bc] */
    { ecx = (u32)(R32((u32)(0x3730BCu))); }
    /* 0020AB96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AB98: je 0x20ab9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AB9F; } }
    /* 0020AB9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AB9F:;
    /* 0020AB9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABA0(void) {
    REGS_IN;
L_0020ABA0:;
    /* 0020ABA0: mov ecx, dword ptr [0x3730cc] */
    { ecx = (u32)(R32((u32)(0x3730CCu))); }
    /* 0020ABA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABA8: je 0x20abaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABAF; } }
    /* 0020ABAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABAF:;
    /* 0020ABAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABB0(void) {
    REGS_IN;
L_0020ABB0:;
    /* 0020ABB0: mov ecx, dword ptr [0x3730dc] */
    { ecx = (u32)(R32((u32)(0x3730DCu))); }
    /* 0020ABB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABB8: je 0x20abbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABBF; } }
    /* 0020ABBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABBF:;
    /* 0020ABBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABC0(void) {
    REGS_IN;
L_0020ABC0:;
    /* 0020ABC0: mov ecx, dword ptr [0x3730ec] */
    { ecx = (u32)(R32((u32)(0x3730ECu))); }
    /* 0020ABC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABC8: je 0x20abcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABCF; } }
    /* 0020ABCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABCF:;
    /* 0020ABCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABD0(void) {
    REGS_IN;
L_0020ABD0:;
    /* 0020ABD0: mov ecx, dword ptr [0x3730fc] */
    { ecx = (u32)(R32((u32)(0x3730FCu))); }
    /* 0020ABD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABD8: je 0x20abdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABDF; } }
    /* 0020ABDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABDF:;
    /* 0020ABDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABE0(void) {
    REGS_IN;
L_0020ABE0:;
    /* 0020ABE0: mov ecx, dword ptr [0x37310c] */
    { ecx = (u32)(R32((u32)(0x37310Cu))); }
    /* 0020ABE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABE8: je 0x20abef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABEF; } }
    /* 0020ABEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABEF:;
    /* 0020ABEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ABF0(void) {
    REGS_IN;
L_0020ABF0:;
    /* 0020ABF0: mov ecx, dword ptr [0x37311c] */
    { ecx = (u32)(R32((u32)(0x37311Cu))); }
    /* 0020ABF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ABF8: je 0x20abff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ABFF; } }
    /* 0020ABFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ABFF:;
    /* 0020ABFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC00(void) {
    REGS_IN;
L_0020AC00:;
    /* 0020AC00: mov ecx, dword ptr [0x37312c] */
    { ecx = (u32)(R32((u32)(0x37312Cu))); }
    /* 0020AC06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC08: je 0x20ac0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC0F; } }
    /* 0020AC0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC0F:;
    /* 0020AC0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC10(void) {
    REGS_IN;
L_0020AC10:;
    /* 0020AC10: mov ecx, dword ptr [0x37313c] */
    { ecx = (u32)(R32((u32)(0x37313Cu))); }
    /* 0020AC16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC18: je 0x20ac1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC1F; } }
    /* 0020AC1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC1F:;
    /* 0020AC1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC20(void) {
    REGS_IN;
L_0020AC20:;
    /* 0020AC20: mov ecx, dword ptr [0x37314c] */
    { ecx = (u32)(R32((u32)(0x37314Cu))); }
    /* 0020AC26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC28: je 0x20ac2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC2F; } }
    /* 0020AC2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC2F:;
    /* 0020AC2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC30(void) {
    REGS_IN;
L_0020AC30:;
    /* 0020AC30: mov ecx, dword ptr [0x37315c] */
    { ecx = (u32)(R32((u32)(0x37315Cu))); }
    /* 0020AC36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC38: je 0x20ac3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC3F; } }
    /* 0020AC3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC3F:;
    /* 0020AC3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC40(void) {
    REGS_IN;
L_0020AC40:;
    /* 0020AC40: mov ecx, dword ptr [0x37316c] */
    { ecx = (u32)(R32((u32)(0x37316Cu))); }
    /* 0020AC46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC48: je 0x20ac4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC4F; } }
    /* 0020AC4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC4F:;
    /* 0020AC4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC50(void) {
    REGS_IN;
L_0020AC50:;
    /* 0020AC50: mov ecx, dword ptr [0x37317c] */
    { ecx = (u32)(R32((u32)(0x37317Cu))); }
    /* 0020AC56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC58: je 0x20ac5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC5F; } }
    /* 0020AC5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC5F:;
    /* 0020AC5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC60(void) {
    REGS_IN;
L_0020AC60:;
    /* 0020AC60: mov ecx, dword ptr [0x37318c] */
    { ecx = (u32)(R32((u32)(0x37318Cu))); }
    /* 0020AC66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC68: je 0x20ac6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC6F; } }
    /* 0020AC6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC6F:;
    /* 0020AC6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC70(void) {
    REGS_IN;
L_0020AC70:;
    /* 0020AC70: mov ecx, dword ptr [0x37319c] */
    { ecx = (u32)(R32((u32)(0x37319Cu))); }
    /* 0020AC76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC78: je 0x20ac7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC7F; } }
    /* 0020AC7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC7F:;
    /* 0020AC7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC80(void) {
    REGS_IN;
L_0020AC80:;
    /* 0020AC80: mov ecx, dword ptr [0x3731ac] */
    { ecx = (u32)(R32((u32)(0x3731ACu))); }
    /* 0020AC86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC88: je 0x20ac8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC8F; } }
    /* 0020AC8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC8F:;
    /* 0020AC8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AC90(void) {
    REGS_IN;
L_0020AC90:;
    /* 0020AC90: mov ecx, dword ptr [0x3731bc] */
    { ecx = (u32)(R32((u32)(0x3731BCu))); }
    /* 0020AC96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AC98: je 0x20ac9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AC9F; } }
    /* 0020AC9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AC9F:;
    /* 0020AC9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACA0(void) {
    REGS_IN;
L_0020ACA0:;
    /* 0020ACA0: mov ecx, dword ptr [0x3731cc] */
    { ecx = (u32)(R32((u32)(0x3731CCu))); }
    /* 0020ACA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACA8: je 0x20acaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACAF; } }
    /* 0020ACAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACAF:;
    /* 0020ACAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACB0(void) {
    REGS_IN;
L_0020ACB0:;
    /* 0020ACB0: mov ecx, dword ptr [0x3731dc] */
    { ecx = (u32)(R32((u32)(0x3731DCu))); }
    /* 0020ACB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACB8: je 0x20acbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACBF; } }
    /* 0020ACBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACBF:;
    /* 0020ACBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACC0(void) {
    REGS_IN;
L_0020ACC0:;
    /* 0020ACC0: mov ecx, dword ptr [0x3731ec] */
    { ecx = (u32)(R32((u32)(0x3731ECu))); }
    /* 0020ACC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACC8: je 0x20accf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACCF; } }
    /* 0020ACCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACCF:;
    /* 0020ACCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACD0(void) {
    REGS_IN;
L_0020ACD0:;
    /* 0020ACD0: mov ecx, dword ptr [0x3731fc] */
    { ecx = (u32)(R32((u32)(0x3731FCu))); }
    /* 0020ACD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACD8: je 0x20acdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACDF; } }
    /* 0020ACDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACDF:;
    /* 0020ACDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACE0(void) {
    REGS_IN;
L_0020ACE0:;
    /* 0020ACE0: mov ecx, dword ptr [0x37320c] */
    { ecx = (u32)(R32((u32)(0x37320Cu))); }
    /* 0020ACE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACE8: je 0x20acef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACEF; } }
    /* 0020ACEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACEF:;
    /* 0020ACEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ACF0(void) {
    REGS_IN;
L_0020ACF0:;
    /* 0020ACF0: mov ecx, dword ptr [0x37321c] */
    { ecx = (u32)(R32((u32)(0x37321Cu))); }
    /* 0020ACF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ACF8: je 0x20acff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ACFF; } }
    /* 0020ACFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ACFF:;
    /* 0020ACFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD00(void) {
    REGS_IN;
L_0020AD00:;
    /* 0020AD00: mov ecx, dword ptr [0x37322c] */
    { ecx = (u32)(R32((u32)(0x37322Cu))); }
    /* 0020AD06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD08: je 0x20ad0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD0F; } }
    /* 0020AD0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD0F:;
    /* 0020AD0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD10(void) {
    REGS_IN;
L_0020AD10:;
    /* 0020AD10: mov ecx, dword ptr [0x37323c] */
    { ecx = (u32)(R32((u32)(0x37323Cu))); }
    /* 0020AD16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD18: je 0x20ad1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD1F; } }
    /* 0020AD1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD1F:;
    /* 0020AD1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD20(void) {
    REGS_IN;
L_0020AD20:;
    /* 0020AD20: mov ecx, dword ptr [0x37324c] */
    { ecx = (u32)(R32((u32)(0x37324Cu))); }
    /* 0020AD26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD28: je 0x20ad2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD2F; } }
    /* 0020AD2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD2F:;
    /* 0020AD2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD30(void) {
    REGS_IN;
L_0020AD30:;
    /* 0020AD30: mov ecx, dword ptr [0x37325c] */
    { ecx = (u32)(R32((u32)(0x37325Cu))); }
    /* 0020AD36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD38: je 0x20ad3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD3F; } }
    /* 0020AD3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD3F:;
    /* 0020AD3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD40(void) {
    REGS_IN;
L_0020AD40:;
    /* 0020AD40: mov ecx, dword ptr [0x37326c] */
    { ecx = (u32)(R32((u32)(0x37326Cu))); }
    /* 0020AD46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD48: je 0x20ad4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD4F; } }
    /* 0020AD4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD4F:;
    /* 0020AD4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD50(void) {
    REGS_IN;
L_0020AD50:;
    /* 0020AD50: mov ecx, dword ptr [0x37327c] */
    { ecx = (u32)(R32((u32)(0x37327Cu))); }
    /* 0020AD56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD58: je 0x20ad5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD5F; } }
    /* 0020AD5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD5F:;
    /* 0020AD5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD60(void) {
    REGS_IN;
L_0020AD60:;
    /* 0020AD60: mov ecx, dword ptr [0x37328c] */
    { ecx = (u32)(R32((u32)(0x37328Cu))); }
    /* 0020AD66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD68: je 0x20ad6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD6F; } }
    /* 0020AD6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD6F:;
    /* 0020AD6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD70(void) {
    REGS_IN;
L_0020AD70:;
    /* 0020AD70: mov ecx, dword ptr [0x37329c] */
    { ecx = (u32)(R32((u32)(0x37329Cu))); }
    /* 0020AD76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD78: je 0x20ad7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD7F; } }
    /* 0020AD7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD7F:;
    /* 0020AD7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD80(void) {
    REGS_IN;
L_0020AD80:;
    /* 0020AD80: mov ecx, dword ptr [0x3732ac] */
    { ecx = (u32)(R32((u32)(0x3732ACu))); }
    /* 0020AD86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD88: je 0x20ad8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD8F; } }
    /* 0020AD8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD8F:;
    /* 0020AD8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AD90(void) {
    REGS_IN;
L_0020AD90:;
    /* 0020AD90: mov ecx, dword ptr [0x3732bc] */
    { ecx = (u32)(R32((u32)(0x3732BCu))); }
    /* 0020AD96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AD98: je 0x20ad9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AD9F; } }
    /* 0020AD9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AD9F:;
    /* 0020AD9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADA0(void) {
    REGS_IN;
L_0020ADA0:;
    /* 0020ADA0: mov ecx, dword ptr [0x3732cc] */
    { ecx = (u32)(R32((u32)(0x3732CCu))); }
    /* 0020ADA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADA8: je 0x20adaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADAF; } }
    /* 0020ADAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADAF:;
    /* 0020ADAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADB0(void) {
    REGS_IN;
L_0020ADB0:;
    /* 0020ADB0: mov ecx, dword ptr [0x3732dc] */
    { ecx = (u32)(R32((u32)(0x3732DCu))); }
    /* 0020ADB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADB8: je 0x20adbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADBF; } }
    /* 0020ADBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADBF:;
    /* 0020ADBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADC0(void) {
    REGS_IN;
L_0020ADC0:;
    /* 0020ADC0: mov ecx, dword ptr [0x3732ec] */
    { ecx = (u32)(R32((u32)(0x3732ECu))); }
    /* 0020ADC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADC8: je 0x20adcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADCF; } }
    /* 0020ADCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADCF:;
    /* 0020ADCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADD0(void) {
    REGS_IN;
L_0020ADD0:;
    /* 0020ADD0: mov ecx, dword ptr [0x3732fc] */
    { ecx = (u32)(R32((u32)(0x3732FCu))); }
    /* 0020ADD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADD8: je 0x20addf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADDF; } }
    /* 0020ADDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADDF:;
    /* 0020ADDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADE0(void) {
    REGS_IN;
L_0020ADE0:;
    /* 0020ADE0: mov ecx, dword ptr [0x37330c] */
    { ecx = (u32)(R32((u32)(0x37330Cu))); }
    /* 0020ADE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADE8: je 0x20adef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADEF; } }
    /* 0020ADEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADEF:;
    /* 0020ADEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020ADF0(void) {
    REGS_IN;
L_0020ADF0:;
    /* 0020ADF0: mov ecx, dword ptr [0x37331c] */
    { ecx = (u32)(R32((u32)(0x37331Cu))); }
    /* 0020ADF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020ADF8: je 0x20adff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020ADFF; } }
    /* 0020ADFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020ADFF:;
    /* 0020ADFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE00(void) {
    REGS_IN;
L_0020AE00:;
    /* 0020AE00: mov ecx, dword ptr [0x37332c] */
    { ecx = (u32)(R32((u32)(0x37332Cu))); }
    /* 0020AE06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE08: je 0x20ae0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE0F; } }
    /* 0020AE0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE0F:;
    /* 0020AE0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE10(void) {
    REGS_IN;
L_0020AE10:;
    /* 0020AE10: mov ecx, dword ptr [0x37333c] */
    { ecx = (u32)(R32((u32)(0x37333Cu))); }
    /* 0020AE16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE18: je 0x20ae1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE1F; } }
    /* 0020AE1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE1F:;
    /* 0020AE1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE20(void) {
    REGS_IN;
L_0020AE20:;
    /* 0020AE20: mov ecx, dword ptr [0x37334c] */
    { ecx = (u32)(R32((u32)(0x37334Cu))); }
    /* 0020AE26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE28: je 0x20ae2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE2F; } }
    /* 0020AE2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE2F:;
    /* 0020AE2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE30(void) {
    REGS_IN;
L_0020AE30:;
    /* 0020AE30: mov ecx, dword ptr [0x37335c] */
    { ecx = (u32)(R32((u32)(0x37335Cu))); }
    /* 0020AE36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE38: je 0x20ae3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE3F; } }
    /* 0020AE3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE3F:;
    /* 0020AE3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE40(void) {
    REGS_IN;
L_0020AE40:;
    /* 0020AE40: mov ecx, dword ptr [0x37336c] */
    { ecx = (u32)(R32((u32)(0x37336Cu))); }
    /* 0020AE46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE48: je 0x20ae4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE4F; } }
    /* 0020AE4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE4F:;
    /* 0020AE4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE50(void) {
    REGS_IN;
L_0020AE50:;
    /* 0020AE50: mov ecx, dword ptr [0x37337c] */
    { ecx = (u32)(R32((u32)(0x37337Cu))); }
    /* 0020AE56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE58: je 0x20ae5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE5F; } }
    /* 0020AE5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE5F:;
    /* 0020AE5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE60(void) {
    REGS_IN;
L_0020AE60:;
    /* 0020AE60: mov ecx, dword ptr [0x37338c] */
    { ecx = (u32)(R32((u32)(0x37338Cu))); }
    /* 0020AE66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE68: je 0x20ae6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE6F; } }
    /* 0020AE6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE6F:;
    /* 0020AE6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE70(void) {
    REGS_IN;
L_0020AE70:;
    /* 0020AE70: mov ecx, dword ptr [0x37339c] */
    { ecx = (u32)(R32((u32)(0x37339Cu))); }
    /* 0020AE76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE78: je 0x20ae7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE7F; } }
    /* 0020AE7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE7F:;
    /* 0020AE7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE80(void) {
    REGS_IN;
L_0020AE80:;
    /* 0020AE80: mov ecx, dword ptr [0x3733ac] */
    { ecx = (u32)(R32((u32)(0x3733ACu))); }
    /* 0020AE86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE88: je 0x20ae8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE8F; } }
    /* 0020AE8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE8F:;
    /* 0020AE8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AE90(void) {
    REGS_IN;
L_0020AE90:;
    /* 0020AE90: mov ecx, dword ptr [0x3733bc] */
    { ecx = (u32)(R32((u32)(0x3733BCu))); }
    /* 0020AE96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AE98: je 0x20ae9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AE9F; } }
    /* 0020AE9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AE9F:;
    /* 0020AE9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AEA0(void) {
    REGS_IN;
L_0020AEA0:;
    /* 0020AEA0: mov ecx, dword ptr [0x3733cc] */
    { ecx = (u32)(R32((u32)(0x3733CCu))); }
    /* 0020AEA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AEA8: je 0x20aeaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AEAF; } }
    /* 0020AEAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AEAF:;
    /* 0020AEAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AEB0(void) {
    REGS_IN;
L_0020AEB0:;
    /* 0020AEB0: mov ecx, dword ptr [0x3733dc] */
    { ecx = (u32)(R32((u32)(0x3733DCu))); }
    /* 0020AEB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AEB8: je 0x20aebf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AEBF; } }
    /* 0020AEBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AEBF:;
    /* 0020AEBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AEC0(void) {
    REGS_IN;
L_0020AEC0:;
    /* 0020AEC0: mov ecx, dword ptr [0x3733ec] */
    { ecx = (u32)(R32((u32)(0x3733ECu))); }
    /* 0020AEC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AEC8: je 0x20aecf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AECF; } }
    /* 0020AECA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AECF:;
    /* 0020AECF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AED0(void) {
    REGS_IN;
L_0020AED0:;
    /* 0020AED0: mov ecx, dword ptr [0x3733fc] */
    { ecx = (u32)(R32((u32)(0x3733FCu))); }
    /* 0020AED6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AED8: je 0x20aedf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AEDF; } }
    /* 0020AEDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AEDF:;
    /* 0020AEDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AEE0(void) {
    REGS_IN;
L_0020AEE0:;
    /* 0020AEE0: mov ecx, dword ptr [0x37340c] */
    { ecx = (u32)(R32((u32)(0x37340Cu))); }
    /* 0020AEE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AEE8: je 0x20aeef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AEEF; } }
    /* 0020AEEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AEEF:;
    /* 0020AEEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AEF0(void) {
    REGS_IN;
L_0020AEF0:;
    /* 0020AEF0: mov ecx, dword ptr [0x37341c] */
    { ecx = (u32)(R32((u32)(0x37341Cu))); }
    /* 0020AEF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AEF8: je 0x20aeff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AEFF; } }
    /* 0020AEFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AEFF:;
    /* 0020AEFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF00(void) {
    REGS_IN;
L_0020AF00:;
    /* 0020AF00: mov ecx, dword ptr [0x37342c] */
    { ecx = (u32)(R32((u32)(0x37342Cu))); }
    /* 0020AF06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF08: je 0x20af0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF0F; } }
    /* 0020AF0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF0F:;
    /* 0020AF0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF10(void) {
    REGS_IN;
L_0020AF10:;
    /* 0020AF10: mov ecx, dword ptr [0x37343c] */
    { ecx = (u32)(R32((u32)(0x37343Cu))); }
    /* 0020AF16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF18: je 0x20af1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF1F; } }
    /* 0020AF1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF1F:;
    /* 0020AF1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF20(void) {
    REGS_IN;
L_0020AF20:;
    /* 0020AF20: mov ecx, dword ptr [0x37344c] */
    { ecx = (u32)(R32((u32)(0x37344Cu))); }
    /* 0020AF26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF28: je 0x20af2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF2F; } }
    /* 0020AF2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF2F:;
    /* 0020AF2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF30(void) {
    REGS_IN;
L_0020AF30:;
    /* 0020AF30: mov ecx, dword ptr [0x37345c] */
    { ecx = (u32)(R32((u32)(0x37345Cu))); }
    /* 0020AF36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF38: je 0x20af3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF3F; } }
    /* 0020AF3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF3F:;
    /* 0020AF3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF40(void) {
    REGS_IN;
L_0020AF40:;
    /* 0020AF40: mov ecx, dword ptr [0x37346c] */
    { ecx = (u32)(R32((u32)(0x37346Cu))); }
    /* 0020AF46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF48: je 0x20af4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF4F; } }
    /* 0020AF4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF4F:;
    /* 0020AF4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF50(void) {
    REGS_IN;
L_0020AF50:;
    /* 0020AF50: mov ecx, dword ptr [0x37347c] */
    { ecx = (u32)(R32((u32)(0x37347Cu))); }
    /* 0020AF56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF58: je 0x20af5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF5F; } }
    /* 0020AF5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF5F:;
    /* 0020AF5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF60(void) {
    REGS_IN;
L_0020AF60:;
    /* 0020AF60: mov ecx, dword ptr [0x37348c] */
    { ecx = (u32)(R32((u32)(0x37348Cu))); }
    /* 0020AF66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF68: je 0x20af6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF6F; } }
    /* 0020AF6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF6F:;
    /* 0020AF6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF70(void) {
    REGS_IN;
L_0020AF70:;
    /* 0020AF70: mov ecx, dword ptr [0x37349c] */
    { ecx = (u32)(R32((u32)(0x37349Cu))); }
    /* 0020AF76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF78: je 0x20af7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF7F; } }
    /* 0020AF7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF7F:;
    /* 0020AF7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF80(void) {
    REGS_IN;
L_0020AF80:;
    /* 0020AF80: mov ecx, dword ptr [0x3734ac] */
    { ecx = (u32)(R32((u32)(0x3734ACu))); }
    /* 0020AF86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF88: je 0x20af8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF8F; } }
    /* 0020AF8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF8F:;
    /* 0020AF8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AF90(void) {
    REGS_IN;
L_0020AF90:;
    /* 0020AF90: mov ecx, dword ptr [0x3734bc] */
    { ecx = (u32)(R32((u32)(0x3734BCu))); }
    /* 0020AF96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AF98: je 0x20af9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AF9F; } }
    /* 0020AF9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AF9F:;
    /* 0020AF9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFA0(void) {
    REGS_IN;
L_0020AFA0:;
    /* 0020AFA0: mov ecx, dword ptr [0x3734cc] */
    { ecx = (u32)(R32((u32)(0x3734CCu))); }
    /* 0020AFA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFA8: je 0x20afaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFAF; } }
    /* 0020AFAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFAF:;
    /* 0020AFAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFB0(void) {
    REGS_IN;
L_0020AFB0:;
    /* 0020AFB0: mov ecx, dword ptr [0x3734dc] */
    { ecx = (u32)(R32((u32)(0x3734DCu))); }
    /* 0020AFB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFB8: je 0x20afbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFBF; } }
    /* 0020AFBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFBF:;
    /* 0020AFBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFC0(void) {
    REGS_IN;
L_0020AFC0:;
    /* 0020AFC0: mov ecx, dword ptr [0x3734ec] */
    { ecx = (u32)(R32((u32)(0x3734ECu))); }
    /* 0020AFC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFC8: je 0x20afcf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFCF; } }
    /* 0020AFCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFCF:;
    /* 0020AFCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFD0(void) {
    REGS_IN;
L_0020AFD0:;
    /* 0020AFD0: mov ecx, dword ptr [0x3734fc] */
    { ecx = (u32)(R32((u32)(0x3734FCu))); }
    /* 0020AFD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFD8: je 0x20afdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFDF; } }
    /* 0020AFDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFDF:;
    /* 0020AFDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFE0(void) {
    REGS_IN;
L_0020AFE0:;
    /* 0020AFE0: mov ecx, dword ptr [0x37350c] */
    { ecx = (u32)(R32((u32)(0x37350Cu))); }
    /* 0020AFE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFE8: je 0x20afef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFEF; } }
    /* 0020AFEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFEF:;
    /* 0020AFEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020AFF0(void) {
    REGS_IN;
L_0020AFF0:;
    /* 0020AFF0: mov ecx, dword ptr [0x37351c] */
    { ecx = (u32)(R32((u32)(0x37351Cu))); }
    /* 0020AFF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020AFF8: je 0x20afff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020AFFF; } }
    /* 0020AFFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020AFFF:;
    /* 0020AFFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B000(void) {
    REGS_IN;
L_0020B000:;
    /* 0020B000: mov ecx, dword ptr [0x37352c] */
    { ecx = (u32)(R32((u32)(0x37352Cu))); }
    /* 0020B006: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B008: je 0x20b00f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B00F; } }
    /* 0020B00A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B00F:;
    /* 0020B00F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B010(void) {
    REGS_IN;
L_0020B010:;
    /* 0020B010: mov ecx, dword ptr [0x37353c] */
    { ecx = (u32)(R32((u32)(0x37353Cu))); }
    /* 0020B016: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B018: je 0x20b01f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B01F; } }
    /* 0020B01A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B01F:;
    /* 0020B01F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B020(void) {
    REGS_IN;
L_0020B020:;
    /* 0020B020: mov ecx, dword ptr [0x37354c] */
    { ecx = (u32)(R32((u32)(0x37354Cu))); }
    /* 0020B026: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B028: je 0x20b02f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B02F; } }
    /* 0020B02A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B02F:;
    /* 0020B02F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B030(void) {
    REGS_IN;
L_0020B030:;
    /* 0020B030: mov ecx, dword ptr [0x37355c] */
    { ecx = (u32)(R32((u32)(0x37355Cu))); }
    /* 0020B036: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B038: je 0x20b03f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B03F; } }
    /* 0020B03A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B03F:;
    /* 0020B03F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B040(void) {
    REGS_IN;
L_0020B040:;
    /* 0020B040: mov ecx, dword ptr [0x37356c] */
    { ecx = (u32)(R32((u32)(0x37356Cu))); }
    /* 0020B046: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B048: je 0x20b04f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B04F; } }
    /* 0020B04A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B04F:;
    /* 0020B04F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B050(void) {
    REGS_IN;
L_0020B050:;
    /* 0020B050: mov ecx, dword ptr [0x37357c] */
    { ecx = (u32)(R32((u32)(0x37357Cu))); }
    /* 0020B056: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B058: je 0x20b05f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B05F; } }
    /* 0020B05A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B05F:;
    /* 0020B05F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B060(void) {
    REGS_IN;
L_0020B060:;
    /* 0020B060: mov ecx, dword ptr [0x37358c] */
    { ecx = (u32)(R32((u32)(0x37358Cu))); }
    /* 0020B066: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B068: je 0x20b06f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B06F; } }
    /* 0020B06A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B06F:;
    /* 0020B06F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B070(void) {
    REGS_IN;
L_0020B070:;
    /* 0020B070: mov ecx, dword ptr [0x37359c] */
    { ecx = (u32)(R32((u32)(0x37359Cu))); }
    /* 0020B076: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B078: je 0x20b07f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B07F; } }
    /* 0020B07A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B07F:;
    /* 0020B07F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B080(void) {
    REGS_IN;
L_0020B080:;
    /* 0020B080: mov ecx, dword ptr [0x3735ac] */
    { ecx = (u32)(R32((u32)(0x3735ACu))); }
    /* 0020B086: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B088: je 0x20b08f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B08F; } }
    /* 0020B08A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B08F:;
    /* 0020B08F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B090(void) {
    REGS_IN;
L_0020B090:;
    /* 0020B090: mov ecx, dword ptr [0x3735bc] */
    { ecx = (u32)(R32((u32)(0x3735BCu))); }
    /* 0020B096: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B098: je 0x20b09f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B09F; } }
    /* 0020B09A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B09F:;
    /* 0020B09F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0A0(void) {
    REGS_IN;
L_0020B0A0:;
    /* 0020B0A0: mov ecx, dword ptr [0x3735cc] */
    { ecx = (u32)(R32((u32)(0x3735CCu))); }
    /* 0020B0A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0A8: je 0x20b0af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0AF; } }
    /* 0020B0AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0AF:;
    /* 0020B0AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0B0(void) {
    REGS_IN;
L_0020B0B0:;
    /* 0020B0B0: mov ecx, dword ptr [0x3735dc] */
    { ecx = (u32)(R32((u32)(0x3735DCu))); }
    /* 0020B0B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0B8: je 0x20b0bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0BF; } }
    /* 0020B0BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0BF:;
    /* 0020B0BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0C0(void) {
    REGS_IN;
L_0020B0C0:;
    /* 0020B0C0: mov ecx, dword ptr [0x3735ec] */
    { ecx = (u32)(R32((u32)(0x3735ECu))); }
    /* 0020B0C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0C8: je 0x20b0cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0CF; } }
    /* 0020B0CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0CF:;
    /* 0020B0CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0D0(void) {
    REGS_IN;
L_0020B0D0:;
    /* 0020B0D0: mov ecx, dword ptr [0x3735fc] */
    { ecx = (u32)(R32((u32)(0x3735FCu))); }
    /* 0020B0D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0D8: je 0x20b0df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0DF; } }
    /* 0020B0DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0DF:;
    /* 0020B0DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0E0(void) {
    REGS_IN;
L_0020B0E0:;
    /* 0020B0E0: mov ecx, dword ptr [0x37360c] */
    { ecx = (u32)(R32((u32)(0x37360Cu))); }
    /* 0020B0E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0E8: je 0x20b0ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0EF; } }
    /* 0020B0EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0EF:;
    /* 0020B0EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B0F0(void) {
    REGS_IN;
L_0020B0F0:;
    /* 0020B0F0: mov ecx, dword ptr [0x37361c] */
    { ecx = (u32)(R32((u32)(0x37361Cu))); }
    /* 0020B0F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B0F8: je 0x20b0ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B0FF; } }
    /* 0020B0FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B0FF:;
    /* 0020B0FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B100(void) {
    REGS_IN;
L_0020B100:;
    /* 0020B100: mov ecx, dword ptr [0x37362c] */
    { ecx = (u32)(R32((u32)(0x37362Cu))); }
    /* 0020B106: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B108: je 0x20b10f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B10F; } }
    /* 0020B10A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B10F:;
    /* 0020B10F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B110(void) {
    REGS_IN;
L_0020B110:;
    /* 0020B110: mov ecx, dword ptr [0x37363c] */
    { ecx = (u32)(R32((u32)(0x37363Cu))); }
    /* 0020B116: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B118: je 0x20b11f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B11F; } }
    /* 0020B11A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B11F:;
    /* 0020B11F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B120(void) {
    REGS_IN;
L_0020B120:;
    /* 0020B120: mov ecx, dword ptr [0x37364c] */
    { ecx = (u32)(R32((u32)(0x37364Cu))); }
    /* 0020B126: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B128: je 0x20b12f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B12F; } }
    /* 0020B12A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B12F:;
    /* 0020B12F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B130(void) {
    REGS_IN;
L_0020B130:;
    /* 0020B130: mov ecx, dword ptr [0x37365c] */
    { ecx = (u32)(R32((u32)(0x37365Cu))); }
    /* 0020B136: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B138: je 0x20b13f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B13F; } }
    /* 0020B13A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B13F:;
    /* 0020B13F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B140(void) {
    REGS_IN;
L_0020B140:;
    /* 0020B140: mov ecx, dword ptr [0x37366c] */
    { ecx = (u32)(R32((u32)(0x37366Cu))); }
    /* 0020B146: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B148: je 0x20b14f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B14F; } }
    /* 0020B14A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B14F:;
    /* 0020B14F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B150(void) {
    REGS_IN;
L_0020B150:;
    /* 0020B150: mov ecx, dword ptr [0x37367c] */
    { ecx = (u32)(R32((u32)(0x37367Cu))); }
    /* 0020B156: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B158: je 0x20b15f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B15F; } }
    /* 0020B15A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B15F:;
    /* 0020B15F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B160(void) {
    REGS_IN;
L_0020B160:;
    /* 0020B160: mov ecx, dword ptr [0x37368c] */
    { ecx = (u32)(R32((u32)(0x37368Cu))); }
    /* 0020B166: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B168: je 0x20b16f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B16F; } }
    /* 0020B16A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B16F:;
    /* 0020B16F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B170(void) {
    REGS_IN;
L_0020B170:;
    /* 0020B170: mov ecx, dword ptr [0x37369c] */
    { ecx = (u32)(R32((u32)(0x37369Cu))); }
    /* 0020B176: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B178: je 0x20b17f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B17F; } }
    /* 0020B17A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B17F:;
    /* 0020B17F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B180(void) {
    REGS_IN;
L_0020B180:;
    /* 0020B180: mov ecx, dword ptr [0x3736ac] */
    { ecx = (u32)(R32((u32)(0x3736ACu))); }
    /* 0020B186: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B188: je 0x20b18f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B18F; } }
    /* 0020B18A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B18F:;
    /* 0020B18F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B190(void) {
    REGS_IN;
L_0020B190:;
    /* 0020B190: mov ecx, dword ptr [0x3736bc] */
    { ecx = (u32)(R32((u32)(0x3736BCu))); }
    /* 0020B196: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B198: je 0x20b19f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B19F; } }
    /* 0020B19A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B19F:;
    /* 0020B19F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1A0(void) {
    REGS_IN;
L_0020B1A0:;
    /* 0020B1A0: mov ecx, dword ptr [0x3736cc] */
    { ecx = (u32)(R32((u32)(0x3736CCu))); }
    /* 0020B1A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1A8: je 0x20b1af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1AF; } }
    /* 0020B1AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1AF:;
    /* 0020B1AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1B0(void) {
    REGS_IN;
L_0020B1B0:;
    /* 0020B1B0: mov ecx, dword ptr [0x3736dc] */
    { ecx = (u32)(R32((u32)(0x3736DCu))); }
    /* 0020B1B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1B8: je 0x20b1bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1BF; } }
    /* 0020B1BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1BF:;
    /* 0020B1BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1C0(void) {
    REGS_IN;
L_0020B1C0:;
    /* 0020B1C0: mov ecx, dword ptr [0x3736ec] */
    { ecx = (u32)(R32((u32)(0x3736ECu))); }
    /* 0020B1C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1C8: je 0x20b1cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1CF; } }
    /* 0020B1CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1CF:;
    /* 0020B1CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1D0(void) {
    REGS_IN;
L_0020B1D0:;
    /* 0020B1D0: mov ecx, dword ptr [0x3736fc] */
    { ecx = (u32)(R32((u32)(0x3736FCu))); }
    /* 0020B1D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1D8: je 0x20b1df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1DF; } }
    /* 0020B1DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1DF:;
    /* 0020B1DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1E0(void) {
    REGS_IN;
L_0020B1E0:;
    /* 0020B1E0: mov ecx, dword ptr [0x37370c] */
    { ecx = (u32)(R32((u32)(0x37370Cu))); }
    /* 0020B1E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1E8: je 0x20b1ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1EF; } }
    /* 0020B1EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1EF:;
    /* 0020B1EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B1F0(void) {
    REGS_IN;
L_0020B1F0:;
    /* 0020B1F0: mov ecx, dword ptr [0x37371c] */
    { ecx = (u32)(R32((u32)(0x37371Cu))); }
    /* 0020B1F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B1F8: je 0x20b1ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B1FF; } }
    /* 0020B1FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B1FF:;
    /* 0020B1FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B200(void) {
    REGS_IN;
L_0020B200:;
    /* 0020B200: mov ecx, dword ptr [0x37372c] */
    { ecx = (u32)(R32((u32)(0x37372Cu))); }
    /* 0020B206: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B208: je 0x20b20f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B20F; } }
    /* 0020B20A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B20F:;
    /* 0020B20F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B210(void) {
    REGS_IN;
L_0020B210:;
    /* 0020B210: mov ecx, dword ptr [0x37373c] */
    { ecx = (u32)(R32((u32)(0x37373Cu))); }
    /* 0020B216: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B218: je 0x20b21f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B21F; } }
    /* 0020B21A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B21F:;
    /* 0020B21F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B220(void) {
    REGS_IN;
L_0020B220:;
    /* 0020B220: mov ecx, dword ptr [0x37374c] */
    { ecx = (u32)(R32((u32)(0x37374Cu))); }
    /* 0020B226: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B228: je 0x20b22f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B22F; } }
    /* 0020B22A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B22F:;
    /* 0020B22F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B230(void) {
    REGS_IN;
L_0020B230:;
    /* 0020B230: mov ecx, dword ptr [0x37375c] */
    { ecx = (u32)(R32((u32)(0x37375Cu))); }
    /* 0020B236: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B238: je 0x20b23f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B23F; } }
    /* 0020B23A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B23F:;
    /* 0020B23F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B240(void) {
    REGS_IN;
L_0020B240:;
    /* 0020B240: mov ecx, dword ptr [0x37376c] */
    { ecx = (u32)(R32((u32)(0x37376Cu))); }
    /* 0020B246: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B248: je 0x20b24f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B24F; } }
    /* 0020B24A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B24F:;
    /* 0020B24F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B250(void) {
    REGS_IN;
L_0020B250:;
    /* 0020B250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B251: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B252: mov esi, 0x373810 */
    { esi = (u32)(0x373810u); }
    /* 0020B257: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020B25C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B260:;
    /* 0020B260: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B263: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B266: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B268: je 0x20b26f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B26F; } }
    /* 0020B26A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B26Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B26F:;
    /* 0020B26F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B270: jne 0x20b260 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B260; } }
    /* 0020B272: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B273: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B274: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B280(void) {
    REGS_IN;
L_0020B280:;
    /* 0020B280: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B281: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B282: mov esi, 0x3738a0 */
    { esi = (u32)(0x3738A0u); }
    /* 0020B287: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020B28C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B290:;
    /* 0020B290: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B293: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B296: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B298: je 0x20b29f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B29F; } }
    /* 0020B29A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B29Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B29F:;
    /* 0020B29F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B2A0: jne 0x20b290 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B290; } }
    /* 0020B2A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B2A3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B2A4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B2B0(void) {
    REGS_IN;
L_0020B2B0:;
    /* 0020B2B0: mov ecx, dword ptr [0x3738a0] */
    { ecx = (u32)(R32((u32)(0x3738A0u))); }
    /* 0020B2B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B2B8: je 0x20b2bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B2BF; } }
    /* 0020B2BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B2BF:;
    /* 0020B2BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B2C0(void) {
    REGS_IN;
L_0020B2C0:;
    /* 0020B2C0: mov ecx, dword ptr [0x3738b0] */
    { ecx = (u32)(R32((u32)(0x3738B0u))); }
    /* 0020B2C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B2C8: je 0x20b2cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B2CF; } }
    /* 0020B2CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B2CF:;
    /* 0020B2CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B2D0(void) {
    REGS_IN;
L_0020B2D0:;
    /* 0020B2D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B2D1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B2D2: mov esi, 0x373980 */
    { esi = (u32)(0x373980u); }
    /* 0020B2D7: mov edi, 0xc */
    { edi = (u32)(0xCu); }
    /* 0020B2DC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B2E0:;
    /* 0020B2E0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B2E3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B2E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B2E8: je 0x20b2ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B2EF; } }
    /* 0020B2EA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B2EFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B2EF:;
    /* 0020B2EF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B2F0: jne 0x20b2e0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B2E0; } }
    /* 0020B2F2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B2F3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B2F4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B300(void) {
    REGS_IN;
L_0020B300:;
    /* 0020B300: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B301: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B302: mov esi, 0x3739f0 */
    { esi = (u32)(0x3739F0u); }
    /* 0020B307: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 0020B30C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B310:;
    /* 0020B310: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B313: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B316: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B318: je 0x20b31f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B31F; } }
    /* 0020B31A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B31Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B31F:;
    /* 0020B31F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B320: jne 0x20b310 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B310; } }
    /* 0020B322: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B323: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B324: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B330(void) {
    REGS_IN;
L_0020B330:;
    /* 0020B330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B331: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B332: mov esi, 0x373a60 */
    { esi = (u32)(0x373A60u); }
    /* 0020B337: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 0020B33C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B340:;
    /* 0020B340: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B343: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B346: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B348: je 0x20b34f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B34F; } }
    /* 0020B34A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B34Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B34F:;
    /* 0020B34F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B350: jne 0x20b340 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B340; } }
    /* 0020B352: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B353: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B354: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B360(void) {
    REGS_IN;
L_0020B360:;
    /* 0020B360: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B361: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B362: mov esi, 0x373b00 */
    { esi = (u32)(0x373B00u); }
    /* 0020B367: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020B36C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B370:;
    /* 0020B370: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B373: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B376: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B378: je 0x20b37f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B37F; } }
    /* 0020B37A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B37Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B37F:;
    /* 0020B37F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B380: jne 0x20b370 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B370; } }
    /* 0020B382: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B383: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B384: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B390(void) {
    REGS_IN;
L_0020B390:;
    /* 0020B390: mov ecx, dword ptr [0x373b00] */
    { ecx = (u32)(R32((u32)(0x373B00u))); }
    /* 0020B396: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B398: je 0x20b39f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B39F; } }
    /* 0020B39A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B39F:;
    /* 0020B39F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3A0(void) {
    REGS_IN;
L_0020B3A0:;
    /* 0020B3A0: mov ecx, dword ptr [0x373b10] */
    { ecx = (u32)(R32((u32)(0x373B10u))); }
    /* 0020B3A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3A8: je 0x20b3af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3AF; } }
    /* 0020B3AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3AF:;
    /* 0020B3AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3B0(void) {
    REGS_IN;
L_0020B3B0:;
    /* 0020B3B0: mov ecx, dword ptr [0x373b20] */
    { ecx = (u32)(R32((u32)(0x373B20u))); }
    /* 0020B3B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3B8: je 0x20b3bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3BF; } }
    /* 0020B3BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3BF:;
    /* 0020B3BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3C0(void) {
    REGS_IN;
L_0020B3C0:;
    /* 0020B3C0: mov ecx, dword ptr [0x373b30] */
    { ecx = (u32)(R32((u32)(0x373B30u))); }
    /* 0020B3C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3C8: je 0x20b3cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3CF; } }
    /* 0020B3CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3CF:;
    /* 0020B3CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3D0(void) {
    REGS_IN;
L_0020B3D0:;
    /* 0020B3D0: mov ecx, dword ptr [0x373b40] */
    { ecx = (u32)(R32((u32)(0x373B40u))); }
    /* 0020B3D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3D8: je 0x20b3df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3DF; } }
    /* 0020B3DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3DF:;
    /* 0020B3DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3E0(void) {
    REGS_IN;
L_0020B3E0:;
    /* 0020B3E0: mov ecx, dword ptr [0x373b50] */
    { ecx = (u32)(R32((u32)(0x373B50u))); }
    /* 0020B3E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3E8: je 0x20b3ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3EF; } }
    /* 0020B3EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3EF:;
    /* 0020B3EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B3F0(void) {
    REGS_IN;
L_0020B3F0:;
    /* 0020B3F0: mov ecx, dword ptr [0x373b60] */
    { ecx = (u32)(R32((u32)(0x373B60u))); }
    /* 0020B3F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B3F8: je 0x20b3ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B3FF; } }
    /* 0020B3FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B3FF:;
    /* 0020B3FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B400(void) {
    REGS_IN;
L_0020B400:;
    /* 0020B400: mov ecx, dword ptr [0x373b70] */
    { ecx = (u32)(R32((u32)(0x373B70u))); }
    /* 0020B406: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B408: je 0x20b40f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B40F; } }
    /* 0020B40A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B40F:;
    /* 0020B40F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B410(void) {
    REGS_IN;
L_0020B410:;
    /* 0020B410: mov ecx, dword ptr [0x373b80] */
    { ecx = (u32)(R32((u32)(0x373B80u))); }
    /* 0020B416: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B418: je 0x20b41f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B41F; } }
    /* 0020B41A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B41F:;
    /* 0020B41F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B420(void) {
    REGS_IN;
L_0020B420:;
    /* 0020B420: mov ecx, dword ptr [0x373b90] */
    { ecx = (u32)(R32((u32)(0x373B90u))); }
    /* 0020B426: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B428: je 0x20b42f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B42F; } }
    /* 0020B42A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B42F:;
    /* 0020B42F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B430(void) {
    REGS_IN;
L_0020B430:;
    /* 0020B430: mov ecx, dword ptr [0x373ba0] */
    { ecx = (u32)(R32((u32)(0x373BA0u))); }
    /* 0020B436: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B438: je 0x20b43f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B43F; } }
    /* 0020B43A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B43F:;
    /* 0020B43F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B440(void) {
    REGS_IN;
L_0020B440:;
    /* 0020B440: mov ecx, dword ptr [0x373bb0] */
    { ecx = (u32)(R32((u32)(0x373BB0u))); }
    /* 0020B446: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B448: je 0x20b44f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B44F; } }
    /* 0020B44A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B44F:;
    /* 0020B44F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B450(void) {
    REGS_IN;
L_0020B450:;
    /* 0020B450: mov ecx, dword ptr [0x373bc0] */
    { ecx = (u32)(R32((u32)(0x373BC0u))); }
    /* 0020B456: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B458: je 0x20b45f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B45F; } }
    /* 0020B45A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B45F:;
    /* 0020B45F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B460(void) {
    REGS_IN;
L_0020B460:;
    /* 0020B460: mov ecx, dword ptr [0x373bd0] */
    { ecx = (u32)(R32((u32)(0x373BD0u))); }
    /* 0020B466: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B468: je 0x20b46f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B46F; } }
    /* 0020B46A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B46F:;
    /* 0020B46F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B470(void) {
    REGS_IN;
L_0020B470:;
    /* 0020B470: mov ecx, dword ptr [0x373be0] */
    { ecx = (u32)(R32((u32)(0x373BE0u))); }
    /* 0020B476: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B478: je 0x20b47f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B47F; } }
    /* 0020B47A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B47F:;
    /* 0020B47F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B480(void) {
    REGS_IN;
L_0020B480:;
    /* 0020B480: mov ecx, dword ptr [0x373bf0] */
    { ecx = (u32)(R32((u32)(0x373BF0u))); }
    /* 0020B486: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B488: je 0x20b48f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B48F; } }
    /* 0020B48A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B48F:;
    /* 0020B48F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B490(void) {
    REGS_IN;
L_0020B490:;
    /* 0020B490: mov ecx, dword ptr [0x373c00] */
    { ecx = (u32)(R32((u32)(0x373C00u))); }
    /* 0020B496: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B498: je 0x20b49f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B49F; } }
    /* 0020B49A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B49F:;
    /* 0020B49F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4A0(void) {
    REGS_IN;
L_0020B4A0:;
    /* 0020B4A0: mov ecx, dword ptr [0x373c10] */
    { ecx = (u32)(R32((u32)(0x373C10u))); }
    /* 0020B4A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4A8: je 0x20b4af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4AF; } }
    /* 0020B4AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4AF:;
    /* 0020B4AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4B0(void) {
    REGS_IN;
L_0020B4B0:;
    /* 0020B4B0: mov ecx, dword ptr [0x373c20] */
    { ecx = (u32)(R32((u32)(0x373C20u))); }
    /* 0020B4B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4B8: je 0x20b4bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4BF; } }
    /* 0020B4BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4BF:;
    /* 0020B4BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4C0(void) {
    REGS_IN;
L_0020B4C0:;
    /* 0020B4C0: mov ecx, dword ptr [0x373c30] */
    { ecx = (u32)(R32((u32)(0x373C30u))); }
    /* 0020B4C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4C8: je 0x20b4cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4CF; } }
    /* 0020B4CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4CF:;
    /* 0020B4CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4D0(void) {
    REGS_IN;
L_0020B4D0:;
    /* 0020B4D0: mov ecx, dword ptr [0x373c40] */
    { ecx = (u32)(R32((u32)(0x373C40u))); }
    /* 0020B4D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4D8: je 0x20b4df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4DF; } }
    /* 0020B4DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4DF:;
    /* 0020B4DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4E0(void) {
    REGS_IN;
L_0020B4E0:;
    /* 0020B4E0: mov ecx, dword ptr [0x373c50] */
    { ecx = (u32)(R32((u32)(0x373C50u))); }
    /* 0020B4E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4E8: je 0x20b4ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4EF; } }
    /* 0020B4EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4EF:;
    /* 0020B4EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B4F0(void) {
    REGS_IN;
L_0020B4F0:;
    /* 0020B4F0: mov ecx, dword ptr [0x373c60] */
    { ecx = (u32)(R32((u32)(0x373C60u))); }
    /* 0020B4F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B4F8: je 0x20b4ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B4FF; } }
    /* 0020B4FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B4FF:;
    /* 0020B4FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B500(void) {
    REGS_IN;
L_0020B500:;
    /* 0020B500: mov ecx, dword ptr [0x373c70] */
    { ecx = (u32)(R32((u32)(0x373C70u))); }
    /* 0020B506: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B508: je 0x20b50f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B50F; } }
    /* 0020B50A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B50F:;
    /* 0020B50F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B510(void) {
    REGS_IN;
L_0020B510:;
    /* 0020B510: mov ecx, dword ptr [0x373c80] */
    { ecx = (u32)(R32((u32)(0x373C80u))); }
    /* 0020B516: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B518: je 0x20b51f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B51F; } }
    /* 0020B51A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B51F:;
    /* 0020B51F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B520(void) {
    REGS_IN;
L_0020B520:;
    /* 0020B520: mov ecx, dword ptr [0x373c90] */
    { ecx = (u32)(R32((u32)(0x373C90u))); }
    /* 0020B526: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B528: je 0x20b52f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B52F; } }
    /* 0020B52A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B52F:;
    /* 0020B52F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B530(void) {
    REGS_IN;
L_0020B530:;
    /* 0020B530: mov ecx, dword ptr [0x373ca0] */
    { ecx = (u32)(R32((u32)(0x373CA0u))); }
    /* 0020B536: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B538: je 0x20b53f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B53F; } }
    /* 0020B53A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B53F:;
    /* 0020B53F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B540(void) {
    REGS_IN;
L_0020B540:;
    /* 0020B540: mov ecx, dword ptr [0x373cb0] */
    { ecx = (u32)(R32((u32)(0x373CB0u))); }
    /* 0020B546: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B548: je 0x20b54f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B54F; } }
    /* 0020B54A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B54F:;
    /* 0020B54F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B550(void) {
    REGS_IN;
L_0020B550:;
    /* 0020B550: mov ecx, dword ptr [0x373cc0] */
    { ecx = (u32)(R32((u32)(0x373CC0u))); }
    /* 0020B556: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B558: je 0x20b55f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B55F; } }
    /* 0020B55A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B55F:;
    /* 0020B55F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B560(void) {
    REGS_IN;
L_0020B560:;
    /* 0020B560: mov ecx, dword ptr [0x373cd0] */
    { ecx = (u32)(R32((u32)(0x373CD0u))); }
    /* 0020B566: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B568: je 0x20b56f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B56F; } }
    /* 0020B56A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B56F:;
    /* 0020B56F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B570(void) {
    REGS_IN;
L_0020B570:;
    /* 0020B570: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B571: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B572: mov esi, 0x373d20 */
    { esi = (u32)(0x373D20u); }
    /* 0020B577: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020B57C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B580:;
    /* 0020B580: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B583: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B586: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B588: je 0x20b58f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B58F; } }
    /* 0020B58A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B58Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B58F:;
    /* 0020B58F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B590: jne 0x20b580 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B580; } }
    /* 0020B592: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B593: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B594: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B5A0(void) {
    REGS_IN;
L_0020B5A0:;
    /* 0020B5A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B5A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B5A2: mov esi, 0x373d70 */
    { esi = (u32)(0x373D70u); }
    /* 0020B5A7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020B5AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B5B0:;
    /* 0020B5B0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B5B3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B5B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B5B8: je 0x20b5bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B5BF; } }
    /* 0020B5BA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B5BFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B5BF:;
    /* 0020B5BF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B5C0: jne 0x20b5b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B5B0; } }
    /* 0020B5C2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B5C3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B5C4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B5D0(void) {
    REGS_IN;
L_0020B5D0:;
    /* 0020B5D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B5D1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B5D2: mov esi, 0x373e90 */
    { esi = (u32)(0x373E90u); }
    /* 0020B5D7: mov edi, 0x12 */
    { edi = (u32)(0x12u); }
    /* 0020B5DC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B5E0:;
    /* 0020B5E0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B5E3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B5E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B5E8: je 0x20b5ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B5EF; } }
    /* 0020B5EA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B5EFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B5EF:;
    /* 0020B5EF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B5F0: jne 0x20b5e0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B5E0; } }
    /* 0020B5F2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B5F3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B5F4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B600(void) {
    REGS_IN;
L_0020B600:;
    /* 0020B600: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B601: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B602: mov esi, 0x3741e0 */
    { esi = (u32)(0x3741E0u); }
    /* 0020B607: mov edi, 0x35 */
    { edi = (u32)(0x35u); }
    /* 0020B60C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B610:;
    /* 0020B610: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B613: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B616: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B618: je 0x20b61f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B61F; } }
    /* 0020B61A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B61Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B61F:;
    /* 0020B61F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B620: jne 0x20b610 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B610; } }
    /* 0020B622: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B623: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B624: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B630(void) {
    REGS_IN;
L_0020B630:;
    /* 0020B630: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B631: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B632: mov esi, 0x374230 */
    { esi = (u32)(0x374230u); }
    /* 0020B637: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020B63C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B640:;
    /* 0020B640: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B643: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B646: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B648: je 0x20b64f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B64F; } }
    /* 0020B64A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B64Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B64F:;
    /* 0020B64F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B650: jne 0x20b640 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B640; } }
    /* 0020B652: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B653: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B654: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B660(void) {
    REGS_IN;
L_0020B660:;
    /* 0020B660: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B661: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B662: mov esi, 0x374270 */
    { esi = (u32)(0x374270u); }
    /* 0020B667: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020B66C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B670:;
    /* 0020B670: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B673: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B676: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B678: je 0x20b67f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B67F; } }
    /* 0020B67A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B67Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B67F:;
    /* 0020B67F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B680: jne 0x20b670 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B670; } }
    /* 0020B682: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B683: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B684: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B690(void) {
    REGS_IN;
L_0020B690:;
    /* 0020B690: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B691: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B692: mov esi, 0x3742b0 */
    { esi = (u32)(0x3742B0u); }
    /* 0020B697: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020B69C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B6A0:;
    /* 0020B6A0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B6A3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B6A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B6A8: je 0x20b6af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B6AF; } }
    /* 0020B6AA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B6AFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B6AF:;
    /* 0020B6AF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B6B0: jne 0x20b6a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B6A0; } }
    /* 0020B6B2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B6B3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B6B4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B6C0(void) {
    REGS_IN;
L_0020B6C0:;
    /* 0020B6C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B6C1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B6C2: mov esi, 0x374350 */
    { esi = (u32)(0x374350u); }
    /* 0020B6C7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020B6CC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B6D0:;
    /* 0020B6D0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B6D3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B6D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B6D8: je 0x20b6df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B6DF; } }
    /* 0020B6DA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B6DFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B6DF:;
    /* 0020B6DF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B6E0: jne 0x20b6d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B6D0; } }
    /* 0020B6E2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B6E3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B6E4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B6F0(void) {
    REGS_IN;
L_0020B6F0:;
    /* 0020B6F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B6F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B6F2: mov esi, 0x3743f0 */
    { esi = (u32)(0x3743F0u); }
    /* 0020B6F7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020B6FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B700:;
    /* 0020B700: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B703: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B706: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B708: je 0x20b70f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B70F; } }
    /* 0020B70A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B70Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B70F:;
    /* 0020B70F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B710: jne 0x20b700 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B700; } }
    /* 0020B712: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B713: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B714: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B720(void) {
    REGS_IN;
L_0020B720:;
    /* 0020B720: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B721: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B722: mov esi, 0x374490 */
    { esi = (u32)(0x374490u); }
    /* 0020B727: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020B72C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B730:;
    /* 0020B730: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B733: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B736: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B738: je 0x20b73f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B73F; } }
    /* 0020B73A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B73Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B73F:;
    /* 0020B73F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B740: jne 0x20b730 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B730; } }
    /* 0020B742: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B743: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B744: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B750(void) {
    REGS_IN;
L_0020B750:;
    /* 0020B750: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B751: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B752: mov esi, 0x3744c0 */
    { esi = (u32)(0x3744C0u); }
    /* 0020B757: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020B75C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B760:;
    /* 0020B760: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B763: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B766: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B768: je 0x20b76f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B76F; } }
    /* 0020B76A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B76Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B76F:;
    /* 0020B76F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B770: jne 0x20b760 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B760; } }
    /* 0020B772: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B773: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B774: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B780(void) {
    REGS_IN;
L_0020B780:;
    /* 0020B780: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B781: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B782: mov esi, 0x3744f0 */
    { esi = (u32)(0x3744F0u); }
    /* 0020B787: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020B78C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B790:;
    /* 0020B790: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B793: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B796: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B798: je 0x20b79f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B79F; } }
    /* 0020B79A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B79Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B79F:;
    /* 0020B79F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B7A0: jne 0x20b790 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B790; } }
    /* 0020B7A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B7A3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B7A4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B7B0(void) {
    REGS_IN;
L_0020B7B0:;
    /* 0020B7B0: mov ecx, dword ptr [0x3744f0] */
    { ecx = (u32)(R32((u32)(0x3744F0u))); }
    /* 0020B7B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B7B8: je 0x20b7bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B7BF; } }
    /* 0020B7BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B7BF:;
    /* 0020B7BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B7C0(void) {
    REGS_IN;
L_0020B7C0:;
    /* 0020B7C0: mov ecx, dword ptr [0x374500] */
    { ecx = (u32)(R32((u32)(0x374500u))); }
    /* 0020B7C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B7C8: je 0x20b7cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B7CF; } }
    /* 0020B7CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B7CF:;
    /* 0020B7CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B7D0(void) {
    REGS_IN;
L_0020B7D0:;
    /* 0020B7D0: mov ecx, dword ptr [0x374510] */
    { ecx = (u32)(R32((u32)(0x374510u))); }
    /* 0020B7D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B7D8: je 0x20b7df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B7DF; } }
    /* 0020B7DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B7DF:;
    /* 0020B7DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B7E0(void) {
    REGS_IN;
L_0020B7E0:;
    /* 0020B7E0: mov ecx, dword ptr [0x374520] */
    { ecx = (u32)(R32((u32)(0x374520u))); }
    /* 0020B7E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B7E8: je 0x20b7ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B7EF; } }
    /* 0020B7EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B7EF:;
    /* 0020B7EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B7F0(void) {
    REGS_IN;
L_0020B7F0:;
    /* 0020B7F0: mov ecx, dword ptr [0x374530] */
    { ecx = (u32)(R32((u32)(0x374530u))); }
    /* 0020B7F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B7F8: je 0x20b7ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B7FF; } }
    /* 0020B7FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B7FF:;
    /* 0020B7FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B800(void) {
    REGS_IN;
L_0020B800:;
    /* 0020B800: mov ecx, dword ptr [0x374540] */
    { ecx = (u32)(R32((u32)(0x374540u))); }
    /* 0020B806: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B808: je 0x20b80f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B80F; } }
    /* 0020B80A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B80F:;
    /* 0020B80F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B810(void) {
    REGS_IN;
L_0020B810:;
    /* 0020B810: mov ecx, dword ptr [0x374550] */
    { ecx = (u32)(R32((u32)(0x374550u))); }
    /* 0020B816: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B818: je 0x20b81f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B81F; } }
    /* 0020B81A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B81F:;
    /* 0020B81F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B820(void) {
    REGS_IN;
L_0020B820:;
    /* 0020B820: mov ecx, dword ptr [0x374560] */
    { ecx = (u32)(R32((u32)(0x374560u))); }
    /* 0020B826: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B828: je 0x20b82f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B82F; } }
    /* 0020B82A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B82F:;
    /* 0020B82F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B830(void) {
    REGS_IN;
L_0020B830:;
    /* 0020B830: mov ecx, dword ptr [0x374570] */
    { ecx = (u32)(R32((u32)(0x374570u))); }
    /* 0020B836: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B838: je 0x20b83f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B83F; } }
    /* 0020B83A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B83F:;
    /* 0020B83F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B840(void) {
    REGS_IN;
L_0020B840:;
    /* 0020B840: mov ecx, dword ptr [0x374580] */
    { ecx = (u32)(R32((u32)(0x374580u))); }
    /* 0020B846: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B848: je 0x20b84f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B84F; } }
    /* 0020B84A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B84F:;
    /* 0020B84F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B850(void) {
    REGS_IN;
L_0020B850:;
    /* 0020B850: mov ecx, dword ptr [0x374590] */
    { ecx = (u32)(R32((u32)(0x374590u))); }
    /* 0020B856: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B858: je 0x20b85f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B85F; } }
    /* 0020B85A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B85F:;
    /* 0020B85F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B860(void) {
    REGS_IN;
L_0020B860:;
    /* 0020B860: mov ecx, dword ptr [0x3745a0] */
    { ecx = (u32)(R32((u32)(0x3745A0u))); }
    /* 0020B866: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B868: je 0x20b86f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B86F; } }
    /* 0020B86A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B86F:;
    /* 0020B86F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B870(void) {
    REGS_IN;
L_0020B870:;
    /* 0020B870: mov ecx, dword ptr [0x3745b0] */
    { ecx = (u32)(R32((u32)(0x3745B0u))); }
    /* 0020B876: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B878: je 0x20b87f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B87F; } }
    /* 0020B87A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B87F:;
    /* 0020B87F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B880(void) {
    REGS_IN;
L_0020B880:;
    /* 0020B880: mov ecx, dword ptr [0x3745c0] */
    { ecx = (u32)(R32((u32)(0x3745C0u))); }
    /* 0020B886: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B888: je 0x20b88f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B88F; } }
    /* 0020B88A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B88F:;
    /* 0020B88F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B890(void) {
    REGS_IN;
L_0020B890:;
    /* 0020B890: mov ecx, dword ptr [0x3745d0] */
    { ecx = (u32)(R32((u32)(0x3745D0u))); }
    /* 0020B896: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B898: je 0x20b89f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B89F; } }
    /* 0020B89A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B89F:;
    /* 0020B89F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8A0(void) {
    REGS_IN;
L_0020B8A0:;
    /* 0020B8A0: mov ecx, dword ptr [0x3745e0] */
    { ecx = (u32)(R32((u32)(0x3745E0u))); }
    /* 0020B8A6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8A8: je 0x20b8af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8AF; } }
    /* 0020B8AA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8AF:;
    /* 0020B8AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8B0(void) {
    REGS_IN;
L_0020B8B0:;
    /* 0020B8B0: mov ecx, dword ptr [0x3745f0] */
    { ecx = (u32)(R32((u32)(0x3745F0u))); }
    /* 0020B8B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8B8: je 0x20b8bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8BF; } }
    /* 0020B8BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8BF:;
    /* 0020B8BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8C0(void) {
    REGS_IN;
L_0020B8C0:;
    /* 0020B8C0: mov ecx, dword ptr [0x374600] */
    { ecx = (u32)(R32((u32)(0x374600u))); }
    /* 0020B8C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8C8: je 0x20b8cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8CF; } }
    /* 0020B8CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8CF:;
    /* 0020B8CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8D0(void) {
    REGS_IN;
L_0020B8D0:;
    /* 0020B8D0: mov ecx, dword ptr [0x374610] */
    { ecx = (u32)(R32((u32)(0x374610u))); }
    /* 0020B8D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8D8: je 0x20b8df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8DF; } }
    /* 0020B8DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8DF:;
    /* 0020B8DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8E0(void) {
    REGS_IN;
L_0020B8E0:;
    /* 0020B8E0: mov ecx, dword ptr [0x374620] */
    { ecx = (u32)(R32((u32)(0x374620u))); }
    /* 0020B8E6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8E8: je 0x20b8ef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8EF; } }
    /* 0020B8EA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8EF:;
    /* 0020B8EF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B8F0(void) {
    REGS_IN;
L_0020B8F0:;
    /* 0020B8F0: mov ecx, dword ptr [0x374630] */
    { ecx = (u32)(R32((u32)(0x374630u))); }
    /* 0020B8F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B8F8: je 0x20b8ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B8FF; } }
    /* 0020B8FA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B8FF:;
    /* 0020B8FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B900(void) {
    REGS_IN;
L_0020B900:;
    /* 0020B900: mov ecx, dword ptr [0x374640] */
    { ecx = (u32)(R32((u32)(0x374640u))); }
    /* 0020B906: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B908: je 0x20b90f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B90F; } }
    /* 0020B90A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B90F:;
    /* 0020B90F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B910(void) {
    REGS_IN;
L_0020B910:;
    /* 0020B910: mov ecx, dword ptr [0x374650] */
    { ecx = (u32)(R32((u32)(0x374650u))); }
    /* 0020B916: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B918: je 0x20b91f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B91F; } }
    /* 0020B91A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B91F:;
    /* 0020B91F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B920(void) {
    REGS_IN;
L_0020B920:;
    /* 0020B920: mov ecx, dword ptr [0x374660] */
    { ecx = (u32)(R32((u32)(0x374660u))); }
    /* 0020B926: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B928: je 0x20b92f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B92F; } }
    /* 0020B92A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B92F:;
    /* 0020B92F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B930(void) {
    REGS_IN;
L_0020B930:;
    /* 0020B930: mov ecx, dword ptr [0x374670] */
    { ecx = (u32)(R32((u32)(0x374670u))); }
    /* 0020B936: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B938: je 0x20b93f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B93F; } }
    /* 0020B93A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B93F:;
    /* 0020B93F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B940(void) {
    REGS_IN;
L_0020B940:;
    /* 0020B940: mov ecx, dword ptr [0x374680] */
    { ecx = (u32)(R32((u32)(0x374680u))); }
    /* 0020B946: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B948: je 0x20b94f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B94F; } }
    /* 0020B94A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B94F:;
    /* 0020B94F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B950(void) {
    REGS_IN;
L_0020B950:;
    /* 0020B950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B951: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B952: mov esi, 0x3747d0 */
    { esi = (u32)(0x3747D0u); }
    /* 0020B957: mov edi, 0x14 */
    { edi = (u32)(0x14u); }
    /* 0020B95C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B960:;
    /* 0020B960: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B963: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B966: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B968: je 0x20b96f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B96F; } }
    /* 0020B96A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B96Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B96F:;
    /* 0020B96F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B970: jne 0x20b960 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B960; } }
    /* 0020B972: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B973: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B974: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B980(void) {
    REGS_IN;
L_0020B980:;
    /* 0020B980: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B981: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B982: mov esi, 0x374870 */
    { esi = (u32)(0x374870u); }
    /* 0020B987: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020B98C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B990:;
    /* 0020B990: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B993: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B996: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B998: je 0x20b99f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B99F; } }
    /* 0020B99A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B99Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B99F:;
    /* 0020B99F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020B9A0: jne 0x20b990 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B990; } }
    /* 0020B9A2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020B9A3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020B9A4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B9B0(void) {
    REGS_IN;
L_0020B9B0:;
    /* 0020B9B0: mov ecx, dword ptr [0x374870] */
    { ecx = (u32)(R32((u32)(0x374870u))); }
    /* 0020B9B6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B9B8: je 0x20b9bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B9BF; } }
    /* 0020B9BA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B9BF:;
    /* 0020B9BF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B9C0(void) {
    REGS_IN;
L_0020B9C0:;
    /* 0020B9C0: mov ecx, dword ptr [0x374880] */
    { ecx = (u32)(R32((u32)(0x374880u))); }
    /* 0020B9C6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B9C8: je 0x20b9cf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B9CF; } }
    /* 0020B9CA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B9CF:;
    /* 0020B9CF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B9D0(void) {
    REGS_IN;
L_0020B9D0:;
    /* 0020B9D0: mov ecx, dword ptr [0x374890] */
    { ecx = (u32)(R32((u32)(0x374890u))); }
    /* 0020B9D6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B9D8: je 0x20b9df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B9DF; } }
    /* 0020B9DA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020B9DF:;
    /* 0020B9DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020B9E0(void) {
    REGS_IN;
L_0020B9E0:;
    /* 0020B9E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020B9E1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020B9E2: mov esi, 0x3748e0 */
    { esi = (u32)(0x3748E0u); }
    /* 0020B9E7: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020B9EC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020B9F0:;
    /* 0020B9F0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020B9F3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B9F6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020B9F8: je 0x20b9ff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020B9FF; } }
    /* 0020B9FA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20B9FFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020B9FF:;
    /* 0020B9FF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BA00: jne 0x20b9f0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020B9F0; } }
    /* 0020BA02: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BA03: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BA04: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BA10(void) {
    REGS_IN;
L_0020BA10:;
    /* 0020BA10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BA11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BA12: mov esi, 0x374940 */
    { esi = (u32)(0x374940u); }
    /* 0020BA17: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 0020BA1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BA20:;
    /* 0020BA20: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BA23: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA28: je 0x20ba2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BA2F; } }
    /* 0020BA2A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BA2Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BA2F:;
    /* 0020BA2F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BA30: jne 0x20ba20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BA20; } }
    /* 0020BA32: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BA33: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BA34: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BA40(void) {
    REGS_IN;
L_0020BA40:;
    /* 0020BA40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BA41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BA42: mov esi, 0x3749a0 */
    { esi = (u32)(0x3749A0u); }
    /* 0020BA47: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 0020BA4C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BA50:;
    /* 0020BA50: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BA53: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA58: je 0x20ba5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BA5F; } }
    /* 0020BA5A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BA5Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BA5F:;
    /* 0020BA5F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BA60: jne 0x20ba50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BA50; } }
    /* 0020BA62: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BA63: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BA64: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BA70(void) {
    REGS_IN;
L_0020BA70:;
    /* 0020BA70: mov ecx, dword ptr [0x3749a0] */
    { ecx = (u32)(R32((u32)(0x3749A0u))); }
    /* 0020BA76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA78: je 0x20ba7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BA7F; } }
    /* 0020BA7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BA7F:;
    /* 0020BA7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BA80(void) {
    REGS_IN;
L_0020BA80:;
    /* 0020BA80: mov ecx, dword ptr [0x3749b0] */
    { ecx = (u32)(R32((u32)(0x3749B0u))); }
    /* 0020BA86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA88: je 0x20ba8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BA8F; } }
    /* 0020BA8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BA8F:;
    /* 0020BA8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BA90(void) {
    REGS_IN;
L_0020BA90:;
    /* 0020BA90: mov ecx, dword ptr [0x3749c0] */
    { ecx = (u32)(R32((u32)(0x3749C0u))); }
    /* 0020BA96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BA98: je 0x20ba9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BA9F; } }
    /* 0020BA9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BA9F:;
    /* 0020BA9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAA0(void) {
    REGS_IN;
L_0020BAA0:;
    /* 0020BAA0: mov ecx, dword ptr [0x3749d0] */
    { ecx = (u32)(R32((u32)(0x3749D0u))); }
    /* 0020BAA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAA8: je 0x20baaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BAAF; } }
    /* 0020BAAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BAAF:;
    /* 0020BAAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAB0(void) {
    REGS_IN;
L_0020BAB0:;
    /* 0020BAB0: mov ecx, dword ptr [0x3749e0] */
    { ecx = (u32)(R32((u32)(0x3749E0u))); }
    /* 0020BAB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAB8: je 0x20babf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BABF; } }
    /* 0020BABA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BABF:;
    /* 0020BABF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAC0(void) {
    REGS_IN;
L_0020BAC0:;
    /* 0020BAC0: mov ecx, dword ptr [0x3749f0] */
    { ecx = (u32)(R32((u32)(0x3749F0u))); }
    /* 0020BAC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAC8: je 0x20bacf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BACF; } }
    /* 0020BACA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BACF:;
    /* 0020BACF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAD0(void) {
    REGS_IN;
L_0020BAD0:;
    /* 0020BAD0: mov ecx, dword ptr [0x374a00] */
    { ecx = (u32)(R32((u32)(0x374A00u))); }
    /* 0020BAD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAD8: je 0x20badf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BADF; } }
    /* 0020BADA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BADF:;
    /* 0020BADF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAE0(void) {
    REGS_IN;
L_0020BAE0:;
    /* 0020BAE0: mov ecx, dword ptr [0x374a10] */
    { ecx = (u32)(R32((u32)(0x374A10u))); }
    /* 0020BAE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAE8: je 0x20baef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BAEF; } }
    /* 0020BAEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BAEF:;
    /* 0020BAEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BAF0(void) {
    REGS_IN;
L_0020BAF0:;
    /* 0020BAF0: mov ecx, dword ptr [0x374a20] */
    { ecx = (u32)(R32((u32)(0x374A20u))); }
    /* 0020BAF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BAF8: je 0x20baff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BAFF; } }
    /* 0020BAFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BAFF:;
    /* 0020BAFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB00(void) {
    REGS_IN;
L_0020BB00:;
    /* 0020BB00: mov ecx, dword ptr [0x374a30] */
    { ecx = (u32)(R32((u32)(0x374A30u))); }
    /* 0020BB06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB08: je 0x20bb0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB0F; } }
    /* 0020BB0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB0F:;
    /* 0020BB0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB10(void) {
    REGS_IN;
L_0020BB10:;
    /* 0020BB10: mov ecx, dword ptr [0x374a40] */
    { ecx = (u32)(R32((u32)(0x374A40u))); }
    /* 0020BB16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB18: je 0x20bb1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB1F; } }
    /* 0020BB1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB1F:;
    /* 0020BB1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB20(void) {
    REGS_IN;
L_0020BB20:;
    /* 0020BB20: mov ecx, dword ptr [0x374a50] */
    { ecx = (u32)(R32((u32)(0x374A50u))); }
    /* 0020BB26: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB28: je 0x20bb2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB2F; } }
    /* 0020BB2A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB2F:;
    /* 0020BB2F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB30(void) {
    REGS_IN;
L_0020BB30:;
    /* 0020BB30: mov ecx, dword ptr [0x374a60] */
    { ecx = (u32)(R32((u32)(0x374A60u))); }
    /* 0020BB36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB38: je 0x20bb3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB3F; } }
    /* 0020BB3A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB3F:;
    /* 0020BB3F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB40(void) {
    REGS_IN;
L_0020BB40:;
    /* 0020BB40: mov ecx, dword ptr [0x374a70] */
    { ecx = (u32)(R32((u32)(0x374A70u))); }
    /* 0020BB46: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB48: je 0x20bb4f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB4F; } }
    /* 0020BB4A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB4F:;
    /* 0020BB4F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB50(void) {
    REGS_IN;
L_0020BB50:;
    /* 0020BB50: mov ecx, dword ptr [0x374a80] */
    { ecx = (u32)(R32((u32)(0x374A80u))); }
    /* 0020BB56: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB58: je 0x20bb5f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB5F; } }
    /* 0020BB5A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB5F:;
    /* 0020BB5F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB60(void) {
    REGS_IN;
L_0020BB60:;
    /* 0020BB60: mov ecx, dword ptr [0x374a90] */
    { ecx = (u32)(R32((u32)(0x374A90u))); }
    /* 0020BB66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB68: je 0x20bb6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB6F; } }
    /* 0020BB6A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB6F:;
    /* 0020BB6F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB70(void) {
    REGS_IN;
L_0020BB70:;
    /* 0020BB70: mov ecx, dword ptr [0x374aa0] */
    { ecx = (u32)(R32((u32)(0x374AA0u))); }
    /* 0020BB76: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB78: je 0x20bb7f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB7F; } }
    /* 0020BB7A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB7F:;
    /* 0020BB7F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB80(void) {
    REGS_IN;
L_0020BB80:;
    /* 0020BB80: mov ecx, dword ptr [0x374ab0] */
    { ecx = (u32)(R32((u32)(0x374AB0u))); }
    /* 0020BB86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB88: je 0x20bb8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB8F; } }
    /* 0020BB8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB8F:;
    /* 0020BB8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BB90(void) {
    REGS_IN;
L_0020BB90:;
    /* 0020BB90: mov ecx, dword ptr [0x374ac0] */
    { ecx = (u32)(R32((u32)(0x374AC0u))); }
    /* 0020BB96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BB98: je 0x20bb9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BB9F; } }
    /* 0020BB9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BB9F:;
    /* 0020BB9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BBA0(void) {
    REGS_IN;
L_0020BBA0:;
    /* 0020BBA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BBA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BBA2: mov esi, 0x374b50 */
    { esi = (u32)(0x374B50u); }
    /* 0020BBA7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020BBAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BBB0:;
    /* 0020BBB0: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BBB3: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BBB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BBB8: je 0x20bbbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BBBF; } }
    /* 0020BBBA: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BBBFu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BBBF:;
    /* 0020BBBF: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BBC0: jne 0x20bbb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BBB0; } }
    /* 0020BBC2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BBC3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BBC4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BBD0(void) {
    REGS_IN;
L_0020BBD0:;
    /* 0020BBD0: mov ecx, dword ptr [0x374b50] */
    { ecx = (u32)(R32((u32)(0x374B50u))); }
    /* 0020BBD6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BBD8: je 0x20bbdf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BBDF; } }
    /* 0020BBDA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BBDF:;
    /* 0020BBDF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BBE0(void) {
    REGS_IN;
L_0020BBE0:;
    /* 0020BBE0: mov ecx, dword ptr [0x374b60] */
    { ecx = (u32)(R32((u32)(0x374B60u))); }
    /* 0020BBE6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BBE8: je 0x20bbef */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BBEF; } }
    /* 0020BBEA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BBEF:;
    /* 0020BBEF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BBF0(void) {
    REGS_IN;
L_0020BBF0:;
    /* 0020BBF0: mov ecx, dword ptr [0x374b70] */
    { ecx = (u32)(R32((u32)(0x374B70u))); }
    /* 0020BBF6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BBF8: je 0x20bbff */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BBFF; } }
    /* 0020BBFA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BBFF:;
    /* 0020BBFF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC00(void) {
    REGS_IN;
L_0020BC00:;
    /* 0020BC00: mov ecx, dword ptr [0x374b80] */
    { ecx = (u32)(R32((u32)(0x374B80u))); }
    /* 0020BC06: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC08: je 0x20bc0f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC0F; } }
    /* 0020BC0A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BC0F:;
    /* 0020BC0F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC10(void) {
    REGS_IN;
L_0020BC10:;
    /* 0020BC10: mov ecx, dword ptr [0x374b90] */
    { ecx = (u32)(R32((u32)(0x374B90u))); }
    /* 0020BC16: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC18: je 0x20bc1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC1F; } }
    /* 0020BC1A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BC1F:;
    /* 0020BC1F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC20(void) {
    REGS_IN;
L_0020BC20:;
    /* 0020BC20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BC21: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BC22: mov esi, 0x374c40 */
    { esi = (u32)(0x374C40u); }
    /* 0020BC27: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020BC2C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BC30:;
    /* 0020BC30: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BC33: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC36: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC38: je 0x20bc3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC3F; } }
    /* 0020BC3A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BC3Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BC3F:;
    /* 0020BC3F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BC40: jne 0x20bc30 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BC30; } }
    /* 0020BC42: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BC43: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BC44: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC50(void) {
    REGS_IN;
L_0020BC50:;
    /* 0020BC50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 0020BC51: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 0020BC52: mov esi, 0x374cc0 */
    { esi = (u32)(0x374CC0u); }
    /* 0020BC57: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020BC5C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_0020BC60:;
    /* 0020BC60: mov ecx, dword ptr [esi - 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0xFFFFFFF0u))); }
    /* 0020BC63: sub esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC66: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC68: je 0x20bc6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC6F; } }
    /* 0020BC6A: call 0x180a30 */
    { esp -= 4; W32(esp, 0x20BC6Fu); SYNC_OUT; f_00180A30(); SYNC_IN; }
L_0020BC6F:;
    /* 0020BC6F: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020BC70: jne 0x20bc60 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_0020BC60; } }
    /* 0020BC72: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 0020BC73: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020BC74: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC80(void) {
    REGS_IN;
L_0020BC80:;
    /* 0020BC80: mov ecx, dword ptr [0x374cc0] */
    { ecx = (u32)(R32((u32)(0x374CC0u))); }
    /* 0020BC86: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC88: je 0x20bc8f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC8F; } }
    /* 0020BC8A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BC8F:;
    /* 0020BC8F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BC90(void) {
    REGS_IN;
L_0020BC90:;
    /* 0020BC90: mov ecx, dword ptr [0x374cd0] */
    { ecx = (u32)(R32((u32)(0x374CD0u))); }
    /* 0020BC96: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BC98: je 0x20bc9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BC9F; } }
    /* 0020BC9A: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BC9F:;
    /* 0020BC9F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BCA0(void) {
    REGS_IN;
L_0020BCA0:;
    /* 0020BCA0: mov ecx, dword ptr [0x374ce0] */
    { ecx = (u32)(R32((u32)(0x374CE0u))); }
    /* 0020BCA6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCA8: je 0x20bcaf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCAF; } }
    /* 0020BCAA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCAF:;
    /* 0020BCAF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BCB0(void) {
    REGS_IN;
L_0020BCB0:;
    /* 0020BCB0: mov ecx, dword ptr [0x374cf0] */
    { ecx = (u32)(R32((u32)(0x374CF0u))); }
    /* 0020BCB6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCB8: je 0x20bcbf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCBF; } }
    /* 0020BCBA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCBF:;
    /* 0020BCBF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020BCC0(void) {
    REGS_IN;
L_0020BCC0:;
    /* 0020BCC0: mov ecx, dword ptr [0x374d00] */
    { ecx = (u32)(R32((u32)(0x374D00u))); }
    /* 0020BCC6: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 0020BCC8: je 0x20bccf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_0020BCCF; } }
    /* 0020BCCA: jmp 0x180a30 */
    { SYNC_OUT; f_00180A30(); return; }
L_0020BCCF:;
    /* 0020BCCF: ret  */
    { esp += 4; SYNC_OUT; return; }
}
