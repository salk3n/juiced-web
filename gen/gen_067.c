#include "funcs.h"

void f_002C4E75(void) {
    REGS_IN;
L_002C4E75:;
    /* 002C4E75: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4E76: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C4E78: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4E79: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4E7A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4E7B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4E7C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4E7D: mov edi, dword ptr [ecx] */
    { edi = (u32)(R32((u32)(ecx))); }
    /* 002C4E7F: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C4E81: mov dword ptr [ebp - 8], ecx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ecx)); }
    /* 002C4E84: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C4E8Au); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C4E8A: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4E8C: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4E8E: mov byte ptr [ebp - 2], al */
    { W8((u32)(ebp + 0xFFFFFFFEu), (u8)((u32)(u8)eax)); }
    /* 002C4E91: je 0x2c4f8d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4F8D; } }
    /* 002C4E97: test byte ptr [edi + 4], 2 */
    { u32 ea = (u32)(edi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4E9B: jne 0x2c4f8d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4F8D; } }
    /* 002C4EA1: cmp byte ptr [edi + 0xd], bl */
    { u32 ea = (u32)(edi + 0xDu); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EA4: jne 0x2c4eb1 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4EB1; } }
    /* 002C4EA6: mov dword ptr [esi], 0x32 */
    { W32((u32)(esi), (u32)(0x32u)); }
    /* 002C4EAC: jmp 0x2c4f93 */
    { goto L_002C4F93; }
L_002C4EB1:;
    /* 002C4EB1: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C4EB4: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EB6: je 0x2c4ed0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4ED0; } }
    /* 002C4EB8: lea ecx, [esi + 0xc] */
    { ecx = (u32)((u32)(esi + 0xCu)); }
    /* 002C4EBB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4EBC: push dword ptr [0x2c6498] */
    { u32 v = R32((u32)(0x2C6498u)); esp -= 4; W32(esp, v); }
    /* 002C4EC2: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4EC3: call dword ptr [0x2c6500] */
    { esp -= 4; W32(esp, 0x2C4EC9u); SYNC_OUT; k_246(); SYNC_IN; }
    /* 002C4EC9: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4ECB: jge 0x2c4ed3 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4ED3; } }
    /* 002C4ECD: mov dword ptr [esi + 4], ebx */
    { W32((u32)(esi + 0x4u), (u32)(ebx)); }
L_002C4ED0:;
    /* 002C4ED0: mov dword ptr [esi + 0xc], ebx */
    { W32((u32)(esi + 0xCu), (u32)(ebx)); }
L_002C4ED3:;
    /* 002C4ED3: lea ecx, [esi + 0x40] */
    { ecx = (u32)((u32)(esi + 0x40u)); }
    /* 002C4ED6: mov al, byte ptr [ecx] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx))); }
    /* 002C4ED8: cmp al, bl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EDA: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C4EDD: jne 0x2c4eea */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4EEA; } }
    /* 002C4EDF: mov al, byte ptr [edi + 0xd] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0xDu))); }
    /* 002C4EE2: cmp al, byte ptr [esi + 0x41] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x41u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EE5: jae 0x2c4eea */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4EEA; } }
    /* 002C4EE7: mov byte ptr [esi + 0x41], al */
    { W8((u32)(esi + 0x41u), (u8)((u32)(u8)eax)); }
L_002C4EEA:;
    /* 002C4EEA: mov eax, dword ptr [edi + 0xe] */
    { eax = (u32)(R32((u32)(edi + 0xEu))); }
    /* 002C4EED: test byte ptr [eax + 0x28], 2 */
    { u32 ea = (u32)(eax + 0x28u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EF1: je 0x2c4ef6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4EF6; } }
    /* 002C4EF3: lea ecx, [esi + 0x42] */
    { ecx = (u32)((u32)(esi + 0x42u)); }
L_002C4EF6:;
    /* 002C4EF6: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C4EF9: cmp dword ptr [edx + 0x10], ebx */
    { u32 ea = (u32)(edx + 0x10u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4EFC: lea eax, [esi + 0x10] */
    { eax = (u32)((u32)(esi + 0x10u)); }
    /* 002C4EFF: mov dword ptr [esi + 0x1c], esi */
    { W32((u32)(esi + 0x1Cu), (u32)(esi)); }
    /* 002C4F02: mov dword ptr [esi + 0x18], 0x2c4c0c */
    { W32((u32)(esi + 0x18u), (u32)(0x2C4C0Cu)); }
    /* 002C4F09: je 0x2c4f2e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4F2E; } }
    /* 002C4F0B: mov byte ptr [eax], 0x28 */
    { W8((u32)(eax), (u8)(0x28u)); }
    /* 002C4F0E: mov byte ptr [esi + 0x11], 0x41 */
    { W8((u32)(esi + 0x11u), (u8)(0x41u)); }
    /* 002C4F12: mov edx, dword ptr [edx + 0x10] */
    { edx = (u32)(R32((u32)(edx + 0x10u))); }
    /* 002C4F15: mov dword ptr [esi + 0x28], ecx */
    { W32((u32)(esi + 0x28u), (u32)(ecx)); }
    /* 002C4F18: movzx ecx, byte ptr [esi + 0x41] */
    { ecx = (u32)((u32)R8((u32)(esi + 0x41u))); }
    /* 002C4F1C: mov dword ptr [esi + 0x20], edx */
    { W32((u32)(esi + 0x20u), (u32)(edx)); }
    /* 002C4F1F: mov dword ptr [esi + 0x24], ecx */
    { W32((u32)(esi + 0x24u), (u32)(ecx)); }
    /* 002C4F22: mov byte ptr [esi + 0x2c], 1 */
    { W8((u32)(esi + 0x2Cu), (u8)(0x1u)); }
    /* 002C4F26: mov byte ptr [esi + 0x2d], bl */
    { W8((u32)(esi + 0x2Du), (u8)((u32)(u8)ebx)); }
    /* 002C4F29: mov byte ptr [esi + 0x2e], bl */
    { W8((u32)(esi + 0x2Eu), (u8)((u32)(u8)ebx)); }
    /* 002C4F2C: jmp 0x2c4f75 */
    { goto L_002C4F75; }
L_002C4F2E:;
    /* 002C4F2E: mov dword ptr [esi + 0x28], ecx */
    { W32((u32)(esi + 0x28u), (u32)(ecx)); }
    /* 002C4F31: mov cl, byte ptr [esi + 0x41] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x41u))); }
    /* 002C4F34: movzx edx, cl */
    { edx = (u32)((u32)(u8)ecx); }
    /* 002C4F37: mov dword ptr [esi + 0x24], edx */
    { W32((u32)(esi + 0x24u), (u32)(edx)); }
    /* 002C4F3A: movzx dx, byte ptr [ebp - 1] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C4F3F: or dx, 0x200 */
    { u32 a = (u32)(u16)edx, b = 0x200u; u32 r = (a | b) & 0xFFFFu; edx = (edx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4F44: mov byte ptr [eax], 0x30 */
    { W8((u32)(eax), (u8)(0x30u)); }
    /* 002C4F47: mov byte ptr [esi + 0x11], 0x40 */
    { W8((u32)(esi + 0x11u), (u8)(0x40u)); }
    /* 002C4F4B: mov dword ptr [esi + 0x20], ebx */
    { W32((u32)(esi + 0x20u), (u32)(ebx)); }
    /* 002C4F4E: mov byte ptr [esi + 0x2c], 1 */
    { W8((u32)(esi + 0x2Cu), (u8)(0x1u)); }
    /* 002C4F52: mov byte ptr [esi + 0x2d], bl */
    { W8((u32)(esi + 0x2Du), (u8)((u32)(u8)ebx)); }
    /* 002C4F55: mov byte ptr [esi + 0x2e], bl */
    { W8((u32)(esi + 0x2Eu), (u8)((u32)(u8)ebx)); }
    /* 002C4F58: mov byte ptr [esi + 0x38], 0x21 */
    { W8((u32)(esi + 0x38u), (u8)(0x21u)); }
    /* 002C4F5C: mov byte ptr [esi + 0x39], 9 */
    { W8((u32)(esi + 0x39u), (u8)(0x9u)); }
    /* 002C4F60: mov word ptr [esi + 0x3a], dx */
    { W16((u32)(esi + 0x3Au), (u16)((u32)(u16)edx)); }
    /* 002C4F64: movzx dx, byte ptr [edi + 5] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R8((u32)(edi + 0x5u))); }
    /* 002C4F69: movzx cx, cl */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)(u8)ecx); }
    /* 002C4F6D: mov word ptr [esi + 0x3c], dx */
    { W16((u32)(esi + 0x3Cu), (u16)((u32)(u16)edx)); }
    /* 002C4F71: mov word ptr [esi + 0x3e], cx */
    { W16((u32)(esi + 0x3Eu), (u16)((u32)(u16)ecx)); }
L_002C4F75:;
    /* 002C4F75: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C4F78: mov dword ptr [esi + 8], ecx */
    { W32((u32)(esi + 0x8u), (u32)(ecx)); }
    /* 002C4F7B: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C4F7D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4F7E: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4F83u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4F83: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4F84: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C4F89u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C4F89: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C4F8B: jmp 0x2c4f93 */
    { goto L_002C4F93; }
L_002C4F8D:;
    /* 002C4F8D: mov dword ptr [esi], 0x48f */
    { W32((u32)(esi), (u32)(0x48Fu)); }
L_002C4F93:;
    /* 002C4F93: mov cl, byte ptr [ebp - 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFEu))); }
    /* 002C4F96: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C4F9Cu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C4F9C: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C4F9E: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4F9F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4FA0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4FA1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4FA2: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4FA3(void) {
    REGS_IN;
L_002C4FA3:;
    /* 002C4FA3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4FA4: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4FA8: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4FAA: call 0x2c0869 */
    { esp -= 4; W32(esp, 0x2C4FAFu); SYNC_OUT; f_002C0869(); SYNC_IN; }
    /* 002C4FAF: mov cl, byte ptr [eax + 5] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x5u))); }
    /* 002C4FB2: cmp cl, 3 */
    { u32 a = (u32)(u8)ecx, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4FB5: jne 0x2c5056 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5056; } }
    /* 002C4FBB: cmp byte ptr [eax + 7], 1 */
    { u32 ea = (u32)(eax + 0x7u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4FBF: jne 0x2c503a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C503A; } }
    /* 002C4FC1: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4FC3: mov byte ptr [0x3370a8], 0x30 */
    { W8((u32)(0x3370A8u), (u8)(0x30u)); }
    /* 002C4FCA: mov byte ptr [0x3370a9], 0x40 */
    { W8((u32)(0x3370A9u), (u8)(0x40u)); }
    /* 002C4FD1: mov dword ptr [0x3370b0], 0x2c4c90 */
    { W32((u32)(0x3370B0u), (u32)(0x2C4C90u)); }
    /* 002C4FDB: mov dword ptr [0x3370b4], esi */
    { W32((u32)(0x3370B4u), (u32)(esi)); }
    /* 002C4FE1: mov dword ptr [0x3370b8], eax */
    { W32((u32)(0x3370B8u), (u32)(eax)); }
    /* 002C4FE6: mov dword ptr [0x3370c0], eax */
    { W32((u32)(0x3370C0u), (u32)(eax)); }
    /* 002C4FEB: mov dword ptr [0x3370bc], eax */
    { W32((u32)(0x3370BCu), (u32)(eax)); }
    /* 002C4FF0: mov byte ptr [0x3370c4], al */
    { W8((u32)(0x3370C4u), (u8)((u32)(u8)eax)); }
    /* 002C4FF5: mov byte ptr [0x3370c5], 1 */
    { W8((u32)(0x3370C5u), (u8)(0x1u)); }
    /* 002C4FFC: mov byte ptr [0x3370c6], al */
    { W8((u32)(0x3370C6u), (u8)((u32)(u8)eax)); }
    /* 002C5001: mov byte ptr [0x3370d0], 0x21 */
    { W8((u32)(0x3370D0u), (u8)(0x21u)); }
    /* 002C5008: mov byte ptr [0x3370d1], 0xb */
    { W8((u32)(0x3370D1u), (u8)(0xBu)); }
    /* 002C500F: mov word ptr [0x3370d2], ax */
    { W16((u32)(0x3370D2u), (u16)((u32)(u16)eax)); }
    /* 002C5015: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C501A: mov word ptr [0x3370d4], cx */
    { W16((u32)(0x3370D4u), (u16)((u32)(u16)ecx)); }
    /* 002C5021: mov word ptr [0x3370d6], ax */
    { W16((u32)(0x3370D6u), (u16)((u32)(u16)eax)); }
    /* 002C5027: call 0x2c4605 */
    { esp -= 4; W32(esp, 0x2C502Cu); SYNC_OUT; f_002C4605(); SYNC_IN; }
    /* 002C502C: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C502E: push 0x3370a8 */
    { u32 v = 0x3370A8u; esp -= 4; W32(esp, v); }
    /* 002C5033: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5038u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5038: jmp 0x2c507d */
    { goto L_002C507D; }
L_002C503A:;
    /* 002C503A: cmp cl, 3 */
    { u32 a = (u32)(u8)ecx, b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C503D: jne 0x2c5056 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5056; } }
    /* 002C503F: cmp byte ptr [eax + 7], 2 */
    { u32 ea = (u32)(eax + 0x7u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5043: jne 0x2c5056 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5056; } }
    /* 002C5045: call 0x2c4605 */
    { esp -= 4; W32(esp, 0x2C504Au); SYNC_OUT; f_002C4605(); SYNC_IN; }
    /* 002C504A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C504B: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C504F: call 0x2c4d1b */
    { esp -= 4; W32(esp, 0x2C5054u); SYNC_OUT; f_002C4D1B(); SYNC_IN; }
    /* 002C5054: jmp 0x2c507d */
    { goto L_002C507D; }
L_002C5056:;
    /* 002C5056: and byte ptr [esi + 4], 0xfe */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C505A: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C505B: mov edi, dword ptr [esi] */
    { edi = (u32)(R32((u32)(esi))); }
    /* 002C505D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C505F: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C5061: dec word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5068: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5069: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C506B: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C5070u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C5070: push 0x80000400 */
    { u32 v = 0x80000400u; esp -= 4; W32(esp, v); }
    /* 002C5075: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C5077: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C507Cu); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C507C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C507D:;
    /* 002C507D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C507E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5081(void) {
    REGS_IN;
L_002C5081:;
    /* 002C5081: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5082: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5083: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5084: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C5089: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C508Fu); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C508F: mov eax, dword ptr [esp + 0x10] */
    { eax = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C5093: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5095: cmp dword ptr [eax + 4], ebx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5098: jl 0x2c5165 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5165; } }
    /* 002C509E: cmp dword ptr [eax + 0x14], 8 */
    { u32 ea = (u32)(eax + 0x14u); u32 a = R32(ea), b = 0x8u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C50A2: jb 0x2c5165 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5165; } }
    /* 002C50A8: cmp byte ptr [0x337094], 8 */
    { u32 ea = (u32)(0x337094u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C50AF: jb 0x2c5165 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5165; } }
    /* 002C50B5: cmp byte ptr [0x337095], 0x42 */
    { u32 ea = (u32)(0x337095u); u32 a = (u32)R8(ea), b = 0x42u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C50BC: jne 0x2c5165 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5165; } }
    /* 002C50C2: cmp word ptr [0x337096], bx */
    { u32 ea = (u32)(0x337096u); u32 a = (u32)R16(ea), b = (u32)(u16)ebx; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C50C9: je 0x2c5165 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5165; } }
    /* 002C50CF: mov esi, dword ptr [esp + 0x14] */
    { esi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C50D3: mov cl, byte ptr [0x337098] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x337098u))); }
    /* 002C50D9: lea edi, [esi + 0xa] */
    { edi = (u32)((u32)(esi + 0xAu)); }
    /* 002C50DC: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C50DE: call 0x2c45a3 */
    { esp -= 4; W32(esp, 0x2C50E3u); SYNC_OUT; f_002C45A3(); SYNC_IN; }
    /* 002C50E3: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C50E5: mov dword ptr [esi + 0xe], eax */
    { W32((u32)(esi + 0xEu), (u32)(eax)); }
    /* 002C50E8: mov cl, byte ptr [0x337099] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x337099u))); }
    /* 002C50EE: mov byte ptr [esi + 0xb], cl */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)ecx)); }
    /* 002C50F1: mov cl, byte ptr [0x33709a] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x33709Au))); }
    /* 002C50F7: mov byte ptr [esi + 0xc], cl */
    { W8((u32)(esi + 0xCu), (u8)((u32)(u8)ecx)); }
    /* 002C50FA: mov cl, byte ptr [0x33709b] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x33709Bu))); }
    /* 002C5100: mov byte ptr [esi + 0xd], cl */
    { W8((u32)(esi + 0xDu), (u8)((u32)(u8)ecx)); }
    /* 002C5103: je 0x2c5140 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5140; } }
    /* 002C5105: mov al, byte ptr [0x33709a] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x33709Au))); }
    /* 002C510A: cmp al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C510C: jb 0x2c5140 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5140; } }
    /* 002C510E: cmp al, 0x20 */
    { u32 a = (u32)(u8)eax, b = 0x20u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5110: ja 0x2c5140 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5140; } }
    /* 002C5112: mov al, byte ptr [esi + 0xc] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xCu))); }
    /* 002C5115: cmp al, byte ptr [esi + 6] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x6u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5118: ja 0x2c5140 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5140; } }
    /* 002C511A: cmp byte ptr [esi + 9], bl */
    { u32 ea = (u32)(esi + 0x9u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C511D: je 0x2c5126 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5126; } }
    /* 002C511F: mov al, cl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ecx); }
    /* 002C5121: cmp al, byte ptr [esi + 7] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x7u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5124: ja 0x2c5140 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5140; } }
L_002C5126:;
    /* 002C5126: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C5128: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C512A: mov al, byte ptr [edi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi))); }
    /* 002C512C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C512D: call 0x2c0785 */
    { esp -= 4; W32(esp, 0x2C5132u); SYNC_OUT; f_002C0785(); SYNC_IN; }
    /* 002C5132: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C5134: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5135: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C513Au); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C513A: or byte ptr [esi + 4], 8 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C513E: jmp 0x2c516f */
    { goto L_002C516F; }
L_002C5140:;
    /* 002C5140: mov edi, dword ptr [esi] */
    { edi = (u32)(R32((u32)(esi))); }
    /* 002C5142: and byte ptr [esi + 4], 0xfe */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5146: mov dword ptr [esi], ebx */
    { W32((u32)(esi), (u32)(ebx)); }
    /* 002C5148: dec word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C514F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5150: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C5152: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C5157u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C5157: push 0x80000400 */
    { u32 v = 0x80000400u; esp -= 4; W32(esp, v); }
    /* 002C515C: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C515E: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C5163u); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C5163: jmp 0x2c516f */
    { goto L_002C516F; }
L_002C5165:;
    /* 002C5165: push dword ptr [esp + 0x14] */
    { u32 v = R32((u32)(esp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C5169: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C516A: call 0x2c4fa3 */
    { esp -= 4; W32(esp, 0x2C516Fu); SYNC_OUT; f_002C4FA3(); SYNC_IN; }
L_002C516F:;
    /* 002C516F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5170: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5171: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5172: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5175(void) {
    REGS_IN;
L_002C5175:;
    /* 002C5175: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5176: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5178: sub esp, 0x28 */
    { u32 a = esp, b = 0x28u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C517B: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C517E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C517F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5180: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5182: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C5184: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5185: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C5187: mov dword ptr [ebp - 0x10], esi */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(esi)); }
    /* 002C518A: mov dword ptr [ebp - 8], ebx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ebx)); }
    /* 002C518D: mov dword ptr [ebp - 0xc], ebx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(ebx)); }
    /* 002C5190: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 002C5192: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C5198u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C5198: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C519A: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C519C: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C519F: call 0x2c4654 */
    { esp -= 4; W32(esp, 0x2C51A4u); SYNC_OUT; f_002C4654(); SYNC_IN; }
    /* 002C51A4: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C51A6: cmp edx, ebx */
    { u32 a = edx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C51A8: mov dword ptr [ebp - 0x14], edx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edx)); }
    /* 002C51AB: jne 0x2c51b9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C51B9; } }
L_002C51AD:;
    /* 002C51AD: mov dword ptr [ebp - 8], 0x48f */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x48Fu)); }
    /* 002C51B4: jmp 0x2c53a4 */
    { goto L_002C53A4; }
L_002C51B9:;
    /* 002C51B9: cmp dword ptr [edx + 0x12], ebx */
    { u32 ea = (u32)(edx + 0x12u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C51BC: je 0x2c51ca */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C51CA; } }
    /* 002C51BE: mov dword ptr [ebp - 8], 0x20 */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x20u)); }
    /* 002C51C5: jmp 0x2c53a4 */
    { goto L_002C53A4; }
L_002C51CA:;
    /* 002C51CA: mov al, byte ptr [esi + 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x1u))); }
    /* 002C51CD: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C51CF: jne 0x2c51dd */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C51DD; } }
    /* 002C51D1: mov dword ptr [ebp - 8], 0xe */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0xEu)); }
    /* 002C51D8: jmp 0x2c53a4 */
    { goto L_002C53A4; }
L_002C51DD:;
    /* 002C51DD: dec al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a - 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C51DF: mov byte ptr [esi + 1], al */
    { W8((u32)(esi + 0x1u), (u8)((u32)(u8)eax)); }
    /* 002C51E2: mov ebx, dword ptr [0x337090] */
    { ebx = (u32)(R32((u32)(0x337090u))); }
    /* 002C51E8: mov eax, dword ptr [ebx + 0xa7] */
    { eax = (u32)(R32((u32)(ebx + 0xA7u))); }
    /* 002C51EE: mov dword ptr [0x337090], eax */
    { W32((u32)(0x337090u), (u32)(eax)); }
    /* 002C51F3: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C51F5: push 0x2a */
    { u32 v = 0x2Au; esp -= 4; W32(esp, v); }
    /* 002C51F7: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C51F8: mov edi, ebx */
    { edi = (u32)(ebx); }
    /* 002C51FA: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C51FC: stosw word ptr es:[edi], ax */
    { W16(edi, (u16)((u16)eax)); edi += (cpu.df ? -2 : 2); }
    /* 002C51FE: stosb byte ptr es:[edi], al */
    { W8(edi, (u8)((u8)eax)); edi += (cpu.df ? -1 : 1); }
    /* 002C51FF: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C5202: mov cl, byte ptr [ebx + 0xa2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0xA2u))); }
    /* 002C5208: mov dword ptr [ebx], edx */
    { W32((u32)(ebx), (u32)(edx)); }
    /* 002C520A: mov dword ptr [ebx + 0xa3], esi */
    { W32((u32)(ebx + 0xA3u), (u32)(esi)); }
    /* 002C5210: mov al, byte ptr [edi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi))); }
    /* 002C5212: and al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5214: and cl, 0xe7 */
    { u32 a = (u32)(u8)ecx, b = 0xE7u; u32 r = (a & b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5217: shl al, 3 */
    { u32 n = 3u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C521A: or al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C521C: mov byte ptr [ebx + 0xa2], al */
    { W8((u32)(ebx + 0xA2u), (u8)((u32)(u8)eax)); }
    /* 002C5222: mov dword ptr [edx + 0x12], ebx */
    { W32((u32)(edx + 0x12u), (u32)(ebx)); }
    /* 002C5225: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C5227: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5229: mov dword ptr [ebp - 0x18], ebx */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(ebx)); }
    /* 002C522C: mov dword ptr [ebp - 0xc], 1 */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(0x1u)); }
    /* 002C5233: call 0x2c46be */
    { esp -= 4; W32(esp, 0x2C5238u); SYNC_OUT; f_002C46BE(); SYNC_IN; }
    /* 002C5238: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C523A: jl 0x2c539b */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C539B; } }
    /* 002C5240: mov edx, dword ptr [esi + 0x18] */
    { edx = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C5243: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5245: je 0x2c5259 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5259; } }
    /* 002C5247: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5249: call edx */
    { u32 t = edx; esp -= 4; W32(esp, 0x2C524Bu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C524B: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002C524D: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002C524F: and eax, 0x7fffff00 */
    { u32 a = eax, b = 0x7FFFFF00u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5254: add eax, 0x80000100 */
    { u32 a = eax, b = 0x80000100u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5259:;
    /* 002C5259: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C525B: jl 0x2c539b */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C539B; } }
    /* 002C5261: mov esi, dword ptr [esi + 8] */
    { esi = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C5264: movzx ecx, byte ptr [esi] */
    { ecx = (u32)((u32)R8((u32)(esi))); }
    /* 002C5267: mov esi, dword ptr [esi + 1] */
    { esi = (u32)(R32((u32)(esi + 0x1u))); }
    /* 002C526A: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C526C: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C526F: lea eax, [ebx + 0x34] */
    { eax = (u32)((u32)(ebx + 0x34u)); }
    /* 002C5272: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C5274: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5276: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C5278: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C527B: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C527D: push 7 */
    { u32 v = 0x7u; esp -= 4; W32(esp, v); }
    /* 002C527F: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C5281: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C5284: lea edi, [ebx + 0x14] */
    { edi = (u32)((u32)(ebx + 0x14u)); }
    /* 002C5287: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C5288: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C528A: movsw word ptr es:[edi], word ptr [esi] */
    { W16(edi, (u16)((u32)R16(esi))); esi += (cpu.df ? -2 : 2); edi += (cpu.df ? -2 : 2); }
    /* 002C528C: test byte ptr [eax + 0x28], 0x40 */
    { u32 ea = (u32)(eax + 0x28u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5290: mov esi, dword ptr [ebp - 0x14] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C5293: jne 0x2c5348 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5348; } }
    /* 002C5299: and dword ptr [ebp - 0x24], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFDCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C529D: lea eax, [ebp - 0x20] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 002C52A0: mov dword ptr [ebp - 0x1c], eax */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(eax)); }
    /* 002C52A3: mov dword ptr [ebp - 0x20], eax */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(eax)); }
    /* 002C52A6: movzx eax, byte ptr [esi + 0xc] */
    { eax = (u32)((u32)R8((u32)(esi + 0xCu))); }
    /* 002C52AA: and dword ptr [ebx + 0x62], 0 */
    { u32 ea = (u32)(ebx + 0x62u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C52AE: lea ecx, [ebp - 0x28] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFD8u)); }
    /* 002C52B1: mov dword ptr [ebx + 0x5e], ecx */
    { W32((u32)(ebx + 0x5Eu), (u32)(ecx)); }
    /* 002C52B4: lea ecx, [ebx + 0x32] */
    { ecx = (u32)((u32)(ebx + 0x32u)); }
    /* 002C52B7: lea edi, [ebx + 0x52] */
    { edi = (u32)((u32)(ebx + 0x52u)); }
    /* 002C52BA: mov byte ptr [edi], 0x30 */
    { W8((u32)(edi), (u8)(0x30u)); }
    /* 002C52BD: mov byte ptr [ebx + 0x53], 0x40 */
    { W8((u32)(ebx + 0x53u), (u8)(0x40u)); }
    /* 002C52C1: mov dword ptr [ebx + 0x5a], 0x2c4a69 */
    { W32((u32)(ebx + 0x5Au), (u32)(0x2C4A69u)); }
    /* 002C52C8: mov dword ptr [ebx + 0x6a], ecx */
    { W32((u32)(ebx + 0x6Au), (u32)(ecx)); }
    /* 002C52CB: mov dword ptr [ebx + 0x66], eax */
    { W32((u32)(ebx + 0x66u), (u32)(eax)); }
    /* 002C52CE: mov byte ptr [ebx + 0x6e], 2 */
    { W8((u32)(ebx + 0x6Eu), (u8)(0x2u)); }
    /* 002C52D2: mov byte ptr [ebx + 0x6f], 1 */
    { W8((u32)(ebx + 0x6Fu), (u8)(0x1u)); }
    /* 002C52D6: mov byte ptr [ebx + 0x70], 0 */
    { W8((u32)(ebx + 0x70u), (u8)(0x0u)); }
    /* 002C52DA: mov byte ptr [ebx + 0x7a], 0xa1 */
    { W8((u32)(ebx + 0x7Au), (u8)(0xA1u)); }
    /* 002C52DE: mov byte ptr [ebx + 0x7b], 1 */
    { W8((u32)(ebx + 0x7Bu), (u8)(0x1u)); }
    /* 002C52E2: mov word ptr [ebx + 0x7c], 0x100 */
    { W16((u32)(ebx + 0x7Cu), (u16)(0x100u)); }
    /* 002C52E8: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C52ED: mov word ptr [ebx + 0x7e], cx */
    { W16((u32)(ebx + 0x7Eu), (u16)((u32)(u16)ecx)); }
    /* 002C52F1: mov word ptr [ebx + 0x80], ax */
    { W16((u32)(ebx + 0x80u), (u16)((u32)(u16)eax)); }
    /* 002C52F8: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C52FA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C52FB: mov byte ptr [ebp - 0x28], 1 */
    { W8((u32)(ebp + 0xFFFFFFD8u), (u8)(0x1u)); }
    /* 002C52FF: mov byte ptr [ebp - 0x26], 4 */
    { W8((u32)(ebp + 0xFFFFFFDAu), (u8)(0x4u)); }
    /* 002C5303: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5308u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5308: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C530B: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C5311u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C5311: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C5313: lea eax, [ebp - 0x28] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD8u)); }
    /* 002C5316: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5317: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C5319: call 0x2c4a7a */
    { esp -= 4; W32(esp, 0x2C531Eu); SYNC_OUT; f_002C4A7A(); SYNC_IN; }
    /* 002C531E: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C5324u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C5324: cmp dword ptr [ebx], 0 */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5327: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C532A: je 0x2c51ad */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C51AD; } }
    /* 002C5330: test byte ptr [esi + 4], 2 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5334: jne 0x2c51ad */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C51AD; } }
    /* 002C533A: cmp dword ptr [ebx + 0x56], 0 */
    { u32 ea = (u32)(ebx + 0x56u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C533E: jl 0x2c5348 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5348; } }
    /* 002C5340: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C5343: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5345: call dword ptr [eax + 0x24] */
    { u32 t = R32((u32)(eax + 0x24u)); esp -= 4; W32(esp, 0x2C5348u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C5348:;
    /* 002C5348: mov ecx, dword ptr [ebx + 0xc] */
    { ecx = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C534B: mov dword ptr [ebx + 0x62], ecx */
    { W32((u32)(ebx + 0x62u), (u32)(ecx)); }
    /* 002C534E: lea ecx, [ebx + 0x32] */
    { ecx = (u32)((u32)(ebx + 0x32u)); }
    /* 002C5351: lea eax, [ebx + 0x52] */
    { eax = (u32)((u32)(ebx + 0x52u)); }
    /* 002C5354: mov byte ptr [eax], 0x28 */
    { W8((u32)(eax), (u8)(0x28u)); }
    /* 002C5357: mov byte ptr [ebx + 0x53], 0x41 */
    { W8((u32)(ebx + 0x53u), (u8)(0x41u)); }
    /* 002C535B: mov dword ptr [ebx + 0x5a], 0x2c481a */
    { W32((u32)(ebx + 0x5Au), (u32)(0x2C481Au)); }
    /* 002C5362: mov dword ptr [ebx + 0x5e], ebx */
    { W32((u32)(ebx + 0x5Eu), (u32)(ebx)); }
    /* 002C5365: mov dword ptr [ebx + 0x6a], ecx */
    { W32((u32)(ebx + 0x6Au), (u32)(ecx)); }
    /* 002C5368: movzx ecx, byte ptr [esi + 0xc] */
    { ecx = (u32)((u32)R8((u32)(esi + 0xCu))); }
    /* 002C536C: mov dword ptr [ebx + 0x66], ecx */
    { W32((u32)(ebx + 0x66u), (u32)(ecx)); }
    /* 002C536F: mov byte ptr [ebx + 0x6e], 2 */
    { W8((u32)(ebx + 0x6Eu), (u8)(0x2u)); }
    /* 002C5373: mov byte ptr [ebx + 0x6f], 1 */
    { W8((u32)(ebx + 0x6Fu), (u8)(0x1u)); }
    /* 002C5377: mov byte ptr [ebx + 0x70], 0 */
    { W8((u32)(ebx + 0x70u), (u8)(0x0u)); }
    /* 002C537B: and byte ptr [esi + 4], 0xf */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C537F: test byte ptr [ebx + 0xa2], 8 */
    { u32 ea = (u32)(ebx + 0xA2u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5386: je 0x2c5390 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5390; } }
    /* 002C5388: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C538A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C538B: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5390u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C5390:;
    /* 002C5390: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5393: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5397: mov dword ptr [eax], ebx */
    { W32((u32)(eax), (u32)(ebx)); }
    /* 002C5399: jmp 0x2c53a4 */
    { goto L_002C53A4; }
L_002C539B:;
    /* 002C539B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C539C: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C53A1u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C53A1: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
L_002C53A4:;
    /* 002C53A4: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C53A7: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C53ADu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C53AD: cmp dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C53B1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C53B2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C53B3: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C53B4: je 0x2c53be */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C53BE; } }
    /* 002C53B6: mov ecx, dword ptr [ebp - 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C53B9: call 0x2c4de1 */
    { esp -= 4; W32(esp, 0x2C53BEu); SYNC_OUT; f_002C4DE1(); SYNC_IN; }
L_002C53BE:;
    /* 002C53BE: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C53C1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C53C2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C53C5(void) {
    REGS_IN;
L_002C53C5:;
    /* 002C53C5: mov ax, word ptr [0x33708a] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(0x33708Au))); }
    /* 002C53CB: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C53CC: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C53CE: xor cl, cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C53D0: cmp ax, word ptr [0x337088] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(0x337088u)); u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C53D7: jae 0x2c5507 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5507; } }
    /* 002C53DD: mov eax, dword ptr [0x33708c] */
    { eax = (u32)(R32((u32)(0x33708Cu))); }
    /* 002C53E2: test byte ptr [eax + 4], 1 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C53E6: je 0x2c53f7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C53F7; } }
L_002C53E8:;
    /* 002C53E8: inc cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a + 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C53EA: movzx edx, cl */
    { edx = (u32)((u32)(u8)ecx); }
    /* 002C53ED: imul edx, edx, 0x16 */
    { s64 p = (s64)(s32)edx * (s64)(s32)0x16u; edx = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C53F0: test byte ptr [edx + eax + 4], 1 */
    { u32 ea = (u32)(edx + eax + 0x4u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C53F5: jne 0x2c53e8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C53E8; } }
L_002C53F7:;
    /* 002C53F7: inc word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C53FE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C53FF: movzx esi, cl */
    { esi = (u32)((u32)(u8)ecx); }
    /* 002C5402: imul esi, esi, 0x16 */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x16u; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C5405: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5406: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C540A: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C540C: mov byte ptr [0x3370d8], cl */
    { W8((u32)(0x3370D8u), (u8)((u32)(u8)ecx)); }
    /* 002C5412: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5413: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C5415: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C541Au); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C541A: mov al, byte ptr [esi + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x4u))); }
    /* 002C541D: and al, 0xf1 */
    { u32 a = (u32)(u8)eax, b = 0xF1u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C541F: or al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5421: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C5423: mov dword ptr [esi], edi */
    { W32((u32)(esi), (u32)(edi)); }
    /* 002C5425: mov byte ptr [esi + 4], al */
    { W8((u32)(esi + 0x4u), (u8)((u32)(u8)eax)); }
    /* 002C5428: call 0x2c0781 */
    { esp -= 4; W32(esp, 0x2C542Du); SYNC_OUT; f_002C0781(); SYNC_IN; }
    /* 002C542D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C542E: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C5430: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 002C5432: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C5434: mov byte ptr [esi + 5], al */
    { W8((u32)(esi + 0x5u), (u8)((u32)(u8)eax)); }
    /* 002C5437: mov dword ptr [esi + 0x12], ebx */
    { W32((u32)(esi + 0x12u), (u32)(ebx)); }
    /* 002C543A: call 0x2c086f */
    { esp -= 4; W32(esp, 0x2C543Fu); SYNC_OUT; f_002C086F(); SYNC_IN; }
    /* 002C543F: mov cl, byte ptr [eax + 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2u))); }
    /* 002C5442: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5443: mov byte ptr [esi + 8], cl */
    { W8((u32)(esi + 0x8u), (u8)((u32)(u8)ecx)); }
    /* 002C5446: mov al, byte ptr [eax + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C5449: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C544A: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 002C544C: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C544E: mov byte ptr [esi + 6], al */
    { W8((u32)(esi + 0x6u), (u8)((u32)(u8)eax)); }
    /* 002C5451: call 0x2c086f */
    { esp -= 4; W32(esp, 0x2C5456u); SYNC_OUT; f_002C086F(); SYNC_IN; }
    /* 002C5456: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5458: je 0x2c5468 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5468; } }
    /* 002C545A: mov cl, byte ptr [eax + 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2u))); }
    /* 002C545D: mov byte ptr [esi + 9], cl */
    { W8((u32)(esi + 0x9u), (u8)((u32)(u8)ecx)); }
    /* 002C5460: mov al, byte ptr [eax + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C5463: mov byte ptr [esi + 7], al */
    { W8((u32)(esi + 0x7u), (u8)((u32)(u8)eax)); }
    /* 002C5466: jmp 0x2c546e */
    { goto L_002C546E; }
L_002C5468:;
    /* 002C5468: mov byte ptr [esi + 9], bl */
    { W8((u32)(esi + 0x9u), (u8)((u32)(u8)ebx)); }
    /* 002C546B: mov byte ptr [esi + 7], bl */
    { W8((u32)(esi + 0x7u), (u8)((u32)(u8)ebx)); }
L_002C546E:;
    /* 002C546E: push 0x10 */
    { u32 v = 0x10u; esp -= 4; W32(esp, v); }
    /* 002C5470: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 002C5471: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5472: mov byte ptr [0x3370a8], 0x30 */
    { W8((u32)(0x3370A8u), (u8)(0x30u)); }
    /* 002C5479: mov byte ptr [0x3370a9], 0x40 */
    { W8((u32)(0x3370A9u), (u8)(0x40u)); }
    /* 002C5480: mov dword ptr [0x3370b0], 0x2c5081 */
    { W32((u32)(0x3370B0u), (u32)(0x2C5081u)); }
    /* 002C548A: mov dword ptr [0x3370b4], esi */
    { W32((u32)(0x3370B4u), (u32)(esi)); }
    /* 002C5490: mov dword ptr [0x3370b8], ebx */
    { W32((u32)(0x3370B8u), (u32)(ebx)); }
    /* 002C5496: mov dword ptr [0x3370c0], 0x337094 */
    { W32((u32)(0x3370C0u), (u32)(0x337094u)); }
    /* 002C54A0: mov dword ptr [0x3370bc], eax */
    { W32((u32)(0x3370BCu), (u32)(eax)); }
    /* 002C54A5: mov byte ptr [0x3370c4], 2 */
    { W8((u32)(0x3370C4u), (u8)(0x2u)); }
    /* 002C54AC: mov byte ptr [0x3370c5], 1 */
    { W8((u32)(0x3370C5u), (u8)(0x1u)); }
    /* 002C54B3: mov byte ptr [0x3370c6], bl */
    { W8((u32)(0x3370C6u), (u8)((u32)(u8)ebx)); }
    /* 002C54B9: mov byte ptr [0x3370d0], 0xc1 */
    { W8((u32)(0x3370D0u), (u8)(0xC1u)); }
    /* 002C54C0: mov byte ptr [0x3370d1], 6 */
    { W8((u32)(0x3370D1u), (u8)(0x6u)); }
    /* 002C54C7: mov word ptr [0x3370d2], 0x4200 */
    { W16((u32)(0x3370D2u), (u16)(0x4200u)); }
    /* 002C54D0: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C54D5: push 0x2c4620 */
    { u32 v = 0x2C4620u; esp -= 4; W32(esp, v); }
    /* 002C54DA: push 0x337108 */
    { u32 v = 0x337108u; esp -= 4; W32(esp, v); }
    /* 002C54DF: mov word ptr [0x3370d4], cx */
    { W16((u32)(0x3370D4u), (u16)((u32)(u16)ecx)); }
    /* 002C54E6: mov word ptr [0x3370d6], ax */
    { W16((u32)(0x3370D6u), (u16)((u32)(u16)eax)); }
    /* 002C54EC: call dword ptr [0x2c6450] */
    { esp -= 4; W32(esp, 0x2C54F2u); SYNC_OUT; k_107(); SYNC_IN; }
    /* 002C54F2: call 0x2c4605 */
    { esp -= 4; W32(esp, 0x2C54F7u); SYNC_OUT; f_002C4605(); SYNC_IN; }
    /* 002C54F7: push 0x3370a8 */
    { u32 v = 0x3370A8u; esp -= 4; W32(esp, v); }
    /* 002C54FC: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C54FE: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5503u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5503: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5504: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5505: jmp 0x2c5515 */
    { goto L_002C5515; }
L_002C5507:;
    /* 002C5507: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C550B: push 0x80000100 */
    { u32 v = 0x80000100u; esp -= 4; W32(esp, v); }
    /* 002C5510: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C5515u); SYNC_OUT; f_002C0023(); SYNC_IN; }
L_002C5515:;
    /* 002C5515: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5516: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C5519(void) {
    REGS_IN;
L_002C5519:;
    /* 002C5519: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C551A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C551C: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C551D: mov ebx, dword ptr [ebp + 8] */
    { ebx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5520: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5521: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5522: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5524: call 0x2c08e5 */
    { esp -= 4; W32(esp, 0x2C5529u); SYNC_OUT; f_002C08E5(); SYNC_IN; }
    /* 002C5529: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C552B: cmp esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C552E: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5530: jae 0x2c55ef */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C55EF; } }
    /* 002C5536: call 0x2c0869 */
    { esp -= 4; W32(esp, 0x2C553Bu); SYNC_OUT; f_002C0869(); SYNC_IN; }
    /* 002C553B: mov al, byte ptr [eax + 6] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x6u))); }
    /* 002C553E: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5540: jne 0x2c5548 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5548; } }
    /* 002C5542: and dword ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5546: jmp 0x2c5557 */
    { goto L_002C5557; }
L_002C5548:;
    /* 002C5548: cmp al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C554A: jne 0x2c55ed */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C55ED; } }
    /* 002C5550: mov dword ptr [ebp + 8], 1 */
    { W32((u32)(ebp + 0x8u), (u32)(0x1u)); }
L_002C5557:;
    /* 002C5557: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5559: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C555B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C555D: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C555F: call 0x2c086f */
    { esp -= 4; W32(esp, 0x2C5564u); SYNC_OUT; f_002C086F(); SYNC_IN; }
    /* 002C5564: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C5566: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5568: je 0x2c5587 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5587; } }
    /* 002C556A: mov cl, byte ptr [ebp + 8] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0x8u))); }
    /* 002C556D: imul esi, esi, 0x1c */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x1Cu; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C5570: add esi, 0x337190 */
    { u32 a = esi, b = 0x337190u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5576: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C5579: and al, 0x6f */
    { u32 a = (u32)(u8)eax, b = 0x6Fu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C557B: shl cl, 7 */
    { u32 n = 7u; u32 a = (u32)(u8)ecx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C557E: or al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5580: or al, 0x10 */
    { u32 a = (u32)(u8)eax, b = 0x10u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5582: mov byte ptr [esi + 0xb], al */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C5585: jmp 0x2c55ad */
    { goto L_002C55AD; }
L_002C5587:;
    /* 002C5587: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5589: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C558B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C558D: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C558F: call 0x2c086f */
    { esp -= 4; W32(esp, 0x2C5594u); SYNC_OUT; f_002C086F(); SYNC_IN; }
    /* 002C5594: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C5596: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5598: je 0x2c55ed */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C55ED; } }
    /* 002C559A: cmp dword ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C559E: jne 0x2c55ed */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C55ED; } }
    /* 002C55A0: imul esi, esi, 0x1c */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x1Cu; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C55A3: add esi, 0x337200 */
    { u32 a = esi, b = 0x337200u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C55A9: and byte ptr [esi + 0xb], 0xef */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xEFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C55AD:;
    /* 002C55AD: or byte ptr [esi + 0xb], 1 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C55B1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C55B2: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C55B4: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C55B9u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C55B9: test byte ptr [esi + 0xb], 0x10 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C55BD: mov dword ptr [esi + 4], ebx */
    { W32((u32)(esi + 0x4u), (u32)(ebx)); }
    /* 002C55C0: mov al, byte ptr [edi + 2] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x2u))); }
    /* 002C55C3: mov byte ptr [esi + 0xa], al */
    { W8((u32)(esi + 0xAu), (u8)((u32)(u8)eax)); }
    /* 002C55C6: mov ax, word ptr [edi + 4] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x4u))); }
    /* 002C55CA: mov word ptr [esi + 8], ax */
    { W16((u32)(esi + 0x8u), (u16)((u32)(u16)eax)); }
    /* 002C55CE: je 0x2c55dc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C55DC; } }
    /* 002C55D0: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C55D3: neg eax */
    { u32 b = eax; u32 r = (0u - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_NEG, 2); cc_a = 0; cc_b = b; cc_r = r; }
    /* 002C55D5: sbb eax, eax */
    { u32 a = eax, b = eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SBB, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002C55D7: and eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C55DA: jmp 0x2c55df */
    { goto L_002C55DF; }
L_002C55DC:;
    /* 002C55DC: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C55DE: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C55DF:;
    /* 002C55DF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C55E0: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C55E2: call 0x2c0785 */
    { esp -= 4; W32(esp, 0x2C55E7u); SYNC_OUT; f_002C0785(); SYNC_IN; }
    /* 002C55E7: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C55E9: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C55EB: jmp 0x2c55f4 */
    { goto L_002C55F4; }
L_002C55ED:;
    /* 002C55ED: mov ecx, ebx */
    { ecx = (u32)(ebx); }
L_002C55EF:;
    /* 002C55EF: push 0x80000400 */
    { u32 v = 0x80000400u; esp -= 4; W32(esp, v); }
L_002C55F4:;
    /* 002C55F4: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C55F9u); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C55F9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C55FA: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C55FB: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C55FC: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C55FD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C5600(void) {
    REGS_IN;
L_002C5600:;
    /* 002C5600: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5601: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5603: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5606: add eax, 0xc */
    { u32 a = eax, b = 0xCu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5609: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
    /* 002C560C: mov eax, 1 */
    { eax = (u32)(0x1u); }
    /* 002C5611: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5614: xadd dword ptr [ecx], eax */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(a); W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5617: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5618: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C5619: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C561C(void) {
    REGS_IN;
L_002C561C:;
    /* 002C561C: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C5620: test byte ptr [ecx + 0xb], 0x10 */
    { u32 ea = (u32)(ecx + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5624: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C5628: je 0x2c5645 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5645; } }
    /* 002C562A: mov dword ptr [eax], 9 */
    { W32((u32)(eax), (u32)(0x9u)); }
    /* 002C5630: mov ecx, dword ptr [ecx + 0x18] */
    { ecx = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C5633: movsx ecx, byte ptr [ecx + 0x14] */
    { ecx = (u32)((u32)(s32)(s8)((u32)R8((u32)(ecx + 0x14u)))); }
    /* 002C5637: lea ecx, [ecx + ecx*4] */
    { ecx = (u32)((u32)(ecx + ecx*4)); }
    /* 002C563A: shl ecx, 1 */
    { u32 n = 1u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C563C: and dword ptr [eax + 4], 0 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5640: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 002C5643: jmp 0x2c565e */
    { goto L_002C565E; }
L_002C5645:;
    /* 002C5645: mov dword ptr [eax], 5 */
    { W32((u32)(eax), (u32)(0x5u)); }
    /* 002C564B: mov ecx, dword ptr [ecx + 0x18] */
    { ecx = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C564E: movsx ecx, byte ptr [ecx + 0x14] */
    { ecx = (u32)((u32)(s32)(s8)((u32)R8((u32)(ecx + 0x14u)))); }
    /* 002C5652: lea ecx, [ecx + ecx*4] */
    { ecx = (u32)((u32)(ecx + ecx*4)); }
    /* 002C5655: shl ecx, 1 */
    { u32 n = 1u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5657: and dword ptr [eax + 8], 0 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C565B: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
L_002C565E:;
    /* 002C565E: and dword ptr [eax + 0xc], 0 */
    { u32 ea = (u32)(eax + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5662: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5664: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5667(void) {
    REGS_IN;
L_002C5667:;
    /* 002C5667: mov eax, 0x80004001 */
    { eax = (u32)(0x80004001u); }
    /* 002C566C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C566F(void) {
    REGS_IN;
L_002C566F:;
    /* 002C566F: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5671: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C5674(void) {
    REGS_IN;
L_002C5674:;
    /* 002C5674: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5675: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C567Bu); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C567B: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C567F: mov bl, byte ptr [edx + 0xb] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0xBu))); }
    /* 002C5682: test bl, 0x20 */
    { u32 a = (u32)(u8)ebx, b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5685: je 0x2c56a2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C56A2; } }
    /* 002C5687: mov ecx, dword ptr [edx + 0x18] */
    { ecx = (u32)(R32((u32)(edx + 0x18u))); }
    /* 002C568A: cmp dword ptr [ecx + 0xc], 0 */
    { u32 ea = (u32)(ecx + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C568E: je 0x2c56a2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C56A2; } }
    /* 002C5690: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C5694: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5696: test bl, 0x10 */
    { u32 a = (u32)(u8)ebx, b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5699: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C569A: setne cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C569D: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C569E: mov dword ptr [edx], ecx */
    { W32((u32)(edx), (u32)(ecx)); }
    /* 002C56A0: jmp 0x2c56a9 */
    { goto L_002C56A9; }
L_002C56A2:;
    /* 002C56A2: mov ecx, dword ptr [esp + 0xc] */
    { ecx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C56A6: and dword ptr [ecx], 0 */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C56A9:;
    /* 002C56A9: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C56AB: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C56B1u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C56B1: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C56B3: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C56B4: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C56B7(void) {
    REGS_IN;
L_002C56B7:;
    /* 002C56B7: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C56B8: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C56BA: sub esp, 0x30 */
    { u32 a = esp, b = 0x30u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C56BD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C56BE: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C56C0: test byte ptr [esi + 0xb], 1 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C56C4: jne 0x2c56d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C56D0; } }
    /* 002C56C6: mov eax, 0x8007048f */
    { eax = (u32)(0x8007048Fu); }
    /* 002C56CB: jmp 0x2c57c1 */
    { goto L_002C57C1; }
L_002C56D0:;
    /* 002C56D0: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C56D3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C56D4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C56D5: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C56D8: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C56DA: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C56DB: mov byte ptr [ebp - 0x30], 0x20 */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x20u)); }
    /* 002C56DF: mov byte ptr [ebp - 0x2f], 0x82 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0x82u)); }
    /* 002C56E3: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C56E6: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C56EBu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C56EB: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C56ED: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C56EF: jl 0x2c579e */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C579E; } }
    /* 002C56F5: mov cl, byte ptr [ebp + 0xc] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xCu))); }
    /* 002C56F8: or byte ptr [esi + 0xb], 4 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C56FC: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C5702u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C5702: movzx ax, byte ptr [ebp + 8] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(ebp + 0x8u))); }
    /* 002C5707: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C570A: or ax, 0x100 */
    { u32 a = (u32)(u16)eax, b = 0x100u; u32 r = (a | b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C570E: mov word ptr [ebp - 6], ax */
    { W16((u32)(ebp + 0xFFFFFFFAu), (u16)((u32)(u16)eax)); }
    /* 002C5712: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5715: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5716: mov byte ptr [ebp - 0x30], 0x30 */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x30u)); }
    /* 002C571A: mov byte ptr [ebp - 0x2f], 0x40 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0x40u)); }
    /* 002C571E: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C5721: mov dword ptr [ebp - 0x24], ebx */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(ebx)); }
    /* 002C5724: mov dword ptr [ebp - 0x20], ebx */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(ebx)); }
    /* 002C5727: mov dword ptr [ebp - 0x18], ebx */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(ebx)); }
    /* 002C572A: mov dword ptr [ebp - 0x1c], ebx */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(ebx)); }
    /* 002C572D: mov byte ptr [ebp - 0x14], bl */
    { W8((u32)(ebp + 0xFFFFFFECu), (u8)((u32)(u8)ebx)); }
    /* 002C5730: mov byte ptr [ebp - 0x13], bl */
    { W8((u32)(ebp + 0xFFFFFFEDu), (u8)((u32)(u8)ebx)); }
    /* 002C5733: mov byte ptr [ebp - 0x12], bl */
    { W8((u32)(ebp + 0xFFFFFFEEu), (u8)((u32)(u8)ebx)); }
    /* 002C5736: mov byte ptr [ebp - 8], 0x41 */
    { W8((u32)(ebp + 0xFFFFFFF8u), (u8)(0x41u)); }
    /* 002C573A: mov byte ptr [ebp - 7], 3 */
    { W8((u32)(ebp + 0xFFFFFFF9u), (u8)(0x3u)); }
    /* 002C573E: mov word ptr [ebp - 4], bx */
    { W16((u32)(ebp + 0xFFFFFFFCu), (u16)((u32)(u16)ebx)); }
    /* 002C5742: mov word ptr [ebp - 2], bx */
    { W16((u32)(ebp + 0xFFFFFFFEu), (u16)((u32)(u16)ebx)); }
    /* 002C5746: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C574Bu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C574B: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C574E: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C5750: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5753: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5754: mov byte ptr [ebp - 0x30], 0x1c */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x1Cu)); }
    /* 002C5758: mov byte ptr [ebp - 0x2f], 0xc3 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0xC3u)); }
    /* 002C575C: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C575F: mov dword ptr [ebp - 0x24], ebx */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(ebx)); }
    /* 002C5762: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5767u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5767: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C576Du); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C576D: and byte ptr [esi + 0xb], 0xf9 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF9u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5771: test byte ptr [esi + 0xb], 8 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5775: je 0x2c5796 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5796; } }
    /* 002C5777: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C577A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C577B: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C5780u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C5780: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C5783: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C5788u); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C5788: and byte ptr [esi + 0xb], 0xf7 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF7u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C578C: mov dword ptr [esi + 4], ebx */
    { W32((u32)(esi + 0x4u), (u32)(ebx)); }
    /* 002C578F: mov eax, 0x8007048f */
    { eax = (u32)(0x8007048Fu); }
    /* 002C5794: jmp 0x2c57bf */
    { goto L_002C57BF; }
L_002C5796:;
    /* 002C5796: cmp byte ptr [ebp + 8], 2 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C579A: jne 0x2c579e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C579E; } }
    /* 002C579C: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C579E:;
    /* 002C579E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C579F: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C57A4u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C57A4: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C57A6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C57A7: jg 0x2c57b0 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C57B0; } }
    /* 002C57A9: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C57AEu); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C57AE: jmp 0x2c57bf */
    { goto L_002C57BF; }
L_002C57B0:;
    /* 002C57B0: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C57B5u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C57B5: and eax, 0xffff */
    { u32 a = eax, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C57BA: or eax, 0x80070000 */
    { u32 a = eax, b = 0x80070000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C57BF:;
    /* 002C57BF: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C57C0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C57C1:;
    /* 002C57C1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C57C2: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C57C3: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C57C6(void) {
    REGS_IN;
L_002C57C6:;
    /* 002C57C6: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C57C7: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C57C9: sub esp, 0x30 */
    { u32 a = esp, b = 0x30u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C57CC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C57CD: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C57CF: test byte ptr [esi + 0xb], 1 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C57D3: jne 0x2c57df */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C57DF; } }
    /* 002C57D5: mov eax, 0x8007048f */
    { eax = (u32)(0x8007048Fu); }
    /* 002C57DA: jmp 0x2c58c6 */
    { goto L_002C58C6; }
L_002C57DF:;
    /* 002C57DF: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C57E2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C57E3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C57E4: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C57E7: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C57E9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C57EA: mov byte ptr [ebp - 0x30], 0x20 */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x20u)); }
    /* 002C57EE: mov byte ptr [ebp - 0x2f], 0x82 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0x82u)); }
    /* 002C57F2: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C57F5: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C57FAu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C57FA: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C57FC: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C57FE: jl 0x2c58a3 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58A3; } }
    /* 002C5804: mov cl, byte ptr [ebp + 0xc] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xCu))); }
    /* 002C5807: or byte ptr [esi + 0xb], 4 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C580B: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C5811u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C5811: movzx ax, byte ptr [ebp + 8] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(ebp + 0x8u))); }
    /* 002C5816: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C5819: mov word ptr [ebp - 6], ax */
    { W16((u32)(ebp + 0xFFFFFFFAu), (u16)((u32)(u16)eax)); }
    /* 002C581D: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5820: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5821: mov byte ptr [ebp - 0x30], 0x30 */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x30u)); }
    /* 002C5825: mov byte ptr [ebp - 0x2f], 0x40 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0x40u)); }
    /* 002C5829: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C582C: mov dword ptr [ebp - 0x24], ebx */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(ebx)); }
    /* 002C582F: mov dword ptr [ebp - 0x20], ebx */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(ebx)); }
    /* 002C5832: mov dword ptr [ebp - 0x18], ebx */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(ebx)); }
    /* 002C5835: mov dword ptr [ebp - 0x1c], ebx */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(ebx)); }
    /* 002C5838: mov byte ptr [ebp - 0x14], bl */
    { W8((u32)(ebp + 0xFFFFFFECu), (u8)((u32)(u8)ebx)); }
    /* 002C583B: mov byte ptr [ebp - 0x13], bl */
    { W8((u32)(ebp + 0xFFFFFFEDu), (u8)((u32)(u8)ebx)); }
    /* 002C583E: mov byte ptr [ebp - 0x12], bl */
    { W8((u32)(ebp + 0xFFFFFFEEu), (u8)((u32)(u8)ebx)); }
    /* 002C5841: mov byte ptr [ebp - 8], 0x41 */
    { W8((u32)(ebp + 0xFFFFFFF8u), (u8)(0x41u)); }
    /* 002C5845: mov byte ptr [ebp - 7], 3 */
    { W8((u32)(ebp + 0xFFFFFFF9u), (u8)(0x3u)); }
    /* 002C5849: mov word ptr [ebp - 4], 1 */
    { W16((u32)(ebp + 0xFFFFFFFCu), (u16)(0x1u)); }
    /* 002C584F: mov word ptr [ebp - 2], bx */
    { W16((u32)(ebp + 0xFFFFFFFEu), (u16)((u32)(u16)ebx)); }
    /* 002C5853: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5858u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5858: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C585B: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C585D: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5860: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5861: mov byte ptr [ebp - 0x30], 0x1c */
    { W8((u32)(ebp + 0xFFFFFFD0u), (u8)(0x1Cu)); }
    /* 002C5865: mov byte ptr [ebp - 0x2f], 0xc3 */
    { W8((u32)(ebp + 0xFFFFFFD1u), (u8)(0xC3u)); }
    /* 002C5869: mov dword ptr [ebp - 0x28], ebx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ebx)); }
    /* 002C586C: mov dword ptr [ebp - 0x24], ebx */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(ebx)); }
    /* 002C586F: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5874u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5874: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C587Au); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C587A: and byte ptr [esi + 0xb], 0xf9 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF9u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C587E: test byte ptr [esi + 0xb], 8 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5882: je 0x2c58a3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58A3; } }
    /* 002C5884: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C5887: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5888: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C588Du); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C588D: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C5890: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C5895u); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C5895: and byte ptr [esi + 0xb], 0xf7 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF7u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5899: mov dword ptr [esi + 4], ebx */
    { W32((u32)(esi + 0x4u), (u32)(ebx)); }
    /* 002C589C: mov eax, 0x8007048f */
    { eax = (u32)(0x8007048Fu); }
    /* 002C58A1: jmp 0x2c58c4 */
    { goto L_002C58C4; }
L_002C58A3:;
    /* 002C58A3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C58A4: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C58A9u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C58A9: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58AB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C58AC: jg 0x2c58b5 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58B5; } }
    /* 002C58AE: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C58B3u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C58B3: jmp 0x2c58c4 */
    { goto L_002C58C4; }
L_002C58B5:;
    /* 002C58B5: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C58BAu); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C58BA: and eax, 0xffff */
    { u32 a = eax, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58BF: or eax, 0x80070000 */
    { u32 a = eax, b = 0x80070000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C58C4:;
    /* 002C58C4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C58C5: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C58C6:;
    /* 002C58C6: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C58C7: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C58C8: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C58CB(void) {
    REGS_IN;
L_002C58CB:;
    /* 002C58CB: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C58CF: and dword ptr [eax + 0x18], 0 */
    { u32 ea = (u32)(eax + 0x18u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58D3: mov edx, dword ptr [ecx + 4] */
    { edx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 002C58D6: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58D8: je 0x2c58df */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58DF; } }
    /* 002C58DA: mov dword ptr [edx + 0x18], eax */
    { W32((u32)(edx + 0x18u), (u32)(eax)); }
    /* 002C58DD: jmp 0x2c58e1 */
    { goto L_002C58E1; }
L_002C58DF:;
    /* 002C58DF: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
L_002C58E1:;
    /* 002C58E1: mov dword ptr [ecx + 4], eax */
    { W32((u32)(ecx + 0x4u), (u32)(eax)); }
    /* 002C58E4: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C58E7(void) {
    REGS_IN;
L_002C58E7:;
    /* 002C58E7: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002C58E9: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58EB: je 0x2c58fa */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58FA; } }
    /* 002C58ED: mov edx, dword ptr [eax + 0x18] */
    { edx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C58F0: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58F2: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
    /* 002C58F4: jne 0x2c58fc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C58FC; } }
    /* 002C58F6: and dword ptr [ecx + 4], edx */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = R32(ea), b = edx; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C58F9: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C58FA:;
    /* 002C58FA: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C58FC:;
    /* 002C58FC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C58FD(void) {
    REGS_IN;
L_002C58FD:;
    /* 002C58FD: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C58FE: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5900: sub esp, 0x3c */
    { u32 a = esp, b = 0x3Cu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5903: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5904: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5905: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5908: imul esi, esi, 0x1c */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x1Cu; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C590B: push 0x6b776168 */
    { u32 v = 0x6B776168u; esp -= 4; W32(esp, v); }
    /* 002C5910: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5911: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5913: call dword ptr [0x2c6554] */
    { esp -= 4; W32(esp, 0x2C5919u); SYNC_OUT; k_15(); SYNC_IN; }
    /* 002C5919: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C591B: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C591D: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
    /* 002C5920: jne 0x2c592c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C592C; } }
    /* 002C5922: mov eax, 0x8007000e */
    { eax = (u32)(0x8007000Eu); }
    /* 002C5927: jmp 0x2c5a49 */
    { goto L_002C5A49; }
L_002C592C:;
    /* 002C592C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C592D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C592F: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C5931: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5934: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C5936: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5938: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C593A: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C593D: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C593F: mov esi, dword ptr [0x2bd790] */
    { esi = (u32)(R32((u32)(0x2BD790u))); }
    /* 002C5945: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C5947: mov dword ptr [0x2bd790], eax */
    { W32((u32)(0x2BD790u), (u32)(eax)); }
    /* 002C594C: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C594E: mov ecx, 0xe0 */
    { ecx = (u32)(0xE0u); }
    /* 002C5953: mov edi, esi */
    { edi = (u32)(esi); }
    /* 002C5955: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5957: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C595A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C595C: mov dword ptr [esi], edx */
    { W32((u32)(esi), (u32)(edx)); }
    /* 002C595E: jbe 0x2c5976 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5976; } }
    /* 002C5960: lea ecx, [esi + 0xc] */
    { ecx = (u32)((u32)(esi + 0xCu)); }
    /* 002C5963: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C5965: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
L_002C5968:;
    /* 002C5968: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5969: call 0x2c58cb */
    { esp -= 4; W32(esp, 0x2C596Eu); SYNC_OUT; f_002C58CB(); SYNC_IN; }
    /* 002C596E: add edi, 0x1c */
    { u32 a = edi, b = 0x1Cu; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5971: dec dword ptr [ebp + 8] */
    { u32 ea = (u32)(ebp + 0x8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5974: jne 0x2c5968 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5968; } }
L_002C5976:;
    /* 002C5976: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C5979: shl eax, 2 */
    { u32 n = 2u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C597C: mov cl, byte ptr [eax + 0x2bd796] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2BD796u))); }
    /* 002C5982: mov byte ptr [esi + 0x14], cl */
    { W8((u32)(esi + 0x14u), (u8)((u32)(u8)ecx)); }
    /* 002C5985: mov al, byte ptr [eax + 0x2bd797] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2BD797u))); }
    /* 002C598B: mov byte ptr [esi + 0x15], al */
    { W8((u32)(esi + 0x15u), (u8)((u32)(u8)eax)); }
    /* 002C598E: mov byte ptr [esi + 0x17], 3 */
    { W8((u32)(esi + 0x17u), (u8)(0x3u)); }
    /* 002C5992: mov dword ptr [esi + 0x2c], ebx */
    { W32((u32)(esi + 0x2Cu), (u32)(ebx)); }
    /* 002C5995: mov dword ptr [esi + 0x18], ebx */
    { W32((u32)(esi + 0x18u), (u32)(ebx)); }
    /* 002C5998: mov byte ptr [esi + 0x2a], 1 */
    { W8((u32)(esi + 0x2Au), (u8)(0x1u)); }
    /* 002C599C: mov byte ptr [esi + 0x3e], 2 */
    { W8((u32)(esi + 0x3Eu), (u8)(0x2u)); }
    /* 002C59A0: mov cl, byte ptr [ebx + 0xa] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0xAu))); }
    /* 002C59A3: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C59A5: mov byte ptr [ebp - 0xb], cl */
    { W8((u32)(ebp + 0xFFFFFFF5u), (u8)((u32)(u8)ecx)); }
    /* 002C59A8: mov cx, word ptr [ebx + 8] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebx + 0x8u))); }
    /* 002C59AC: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C59AF: mov dword ptr [ebp - 0x14], eax */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(eax)); }
    /* 002C59B2: mov word ptr [ebp - 8], ax */
    { W16((u32)(ebp + 0xFFFFFFF8u), (u16)((u32)(u16)eax)); }
    /* 002C59B6: lea eax, [ebp - 0x20] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE0u)); }
    /* 002C59B9: mov word ptr [ebp - 0xa], cx */
    { W16((u32)(ebp + 0xFFFFFFF6u), (u16)((u32)(u16)ecx)); }
    /* 002C59BD: mov ecx, dword ptr [ebx + 4] */
    { ecx = (u32)(R32((u32)(ebx + 0x4u))); }
    /* 002C59C0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C59C1: mov byte ptr [ebp - 0x20], 0x1c */
    { W8((u32)(ebp + 0xFFFFFFE0u), (u8)(0x1Cu)); }
    /* 002C59C5: mov byte ptr [ebp - 0x1f], 9 */
    { W8((u32)(ebp + 0xFFFFFFE1u), (u8)(0x9u)); }
    /* 002C59C9: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C59CEu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C59CE: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C59D0: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C59D2: cmp edi, ecx */
    { u32 a = edi, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C59D4: jge 0x2c5a0f */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5A0F; } }
    /* 002C59D6: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C59D9: call dword ptr [0x2c6548] */
    { esp -= 4; W32(esp, 0x2C59DFu); SYNC_OUT; k_17(); SYNC_IN; }
    /* 002C59DF: mov eax, dword ptr [0x2bd790] */
    { eax = (u32)(R32((u32)(0x2BD790u))); }
    /* 002C59E4: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C59E6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C59E7: mov dword ptr [0x2bd790], esi */
    { W32((u32)(0x2BD790u), (u32)(esi)); }
    /* 002C59ED: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C59F2u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C59F2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C59F4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C59F5: jg 0x2c59fe */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C59FE; } }
    /* 002C59F7: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C59FCu); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C59FC: jmp 0x2c5a48 */
    { goto L_002C5A48; }
L_002C59FE:;
    /* 002C59FE: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C5A03u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C5A03: and eax, 0xffff */
    { u32 a = eax, b = 0xFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A08: or eax, 0x80070000 */
    { u32 a = eax, b = 0x80070000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A0D: jmp 0x2c5a48 */
    { goto L_002C5A48; }
L_002C5A0F:;
    /* 002C5A0F: mov edx, dword ptr [ebp - 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C5A12: lea eax, [esi + 0x37c] */
    { eax = (u32)((u32)(esi + 0x37Cu)); }
    /* 002C5A18: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
    /* 002C5A1A: mov dword ptr [ebp - 0x34], ecx */
    { W32((u32)(ebp + 0xFFFFFFCCu), (u32)(ecx)); }
    /* 002C5A1D: mov dword ptr [ebp - 0x30], ecx */
    { W32((u32)(ebp + 0xFFFFFFD0u), (u32)(ecx)); }
    /* 002C5A20: mov byte ptr [ebp - 0x3c], 0x1c */
    { W8((u32)(ebp + 0xFFFFFFC4u), (u8)(0x1Cu)); }
    /* 002C5A24: mov byte ptr [ebp - 0x3b], 0xc */
    { W8((u32)(ebp + 0xFFFFFFC5u), (u8)(0xCu)); }
    /* 002C5A28: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C5A2A: mov dword ptr [ebp - 0x2c], eax */
    { W32((u32)(ebp + 0xFFFFFFD4u), (u32)(eax)); }
    /* 002C5A2D: lea eax, [ebp - 0x3c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFC4u)); }
    /* 002C5A30: mov dword ptr [ebp - 0x28], ecx */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(ecx)); }
    /* 002C5A33: mov ecx, dword ptr [ebx + 4] */
    { ecx = (u32)(R32((u32)(ebx + 0x4u))); }
    /* 002C5A36: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5A37: mov dword ptr [ebp - 0x24], 1 */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(0x1u)); }
    /* 002C5A3E: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5A43u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5A43: mov dword ptr [ebx + 0x18], esi */
    { W32((u32)(ebx + 0x18u), (u32)(esi)); }
    /* 002C5A46: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C5A48:;
    /* 002C5A48: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C5A49:;
    /* 002C5A49: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5A4A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5A4B: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5A4C: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5A4F(void) {
    REGS_IN;
L_002C5A4F:;
    /* 002C5A4F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5A50: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5A52: sub esp, 0x48 */
    { u32 a = esp, b = 0x48u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A55: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5A56: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5A57: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C5A59: mov dword ptr [ebp - 0xc], edi */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edi)); }
    /* 002C5A5C: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C5A62u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C5A62: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C5A65: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5A68: mov al, byte ptr [eax + 0x17] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x17u))); }
    /* 002C5A6B: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5A6D: test al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A6F: je 0x2c5a80 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5A80; } }
    /* 002C5A71: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5A74: and byte ptr [eax + 0x17], 0xfe */
    { u32 ea = (u32)(eax + 0x17u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A78: mov ebx, dword ptr [edi + 0x18] */
    { ebx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5A7B: add ebx, 0x18 */
    { u32 a = ebx, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A7E: jmp 0x2c5a91 */
    { goto L_002C5A91; }
L_002C5A80:;
    /* 002C5A80: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A82: je 0x2c5a91 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5A91; } }
    /* 002C5A84: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5A87: and byte ptr [eax + 0x17], 0xfd */
    { u32 ea = (u32)(eax + 0x17u); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A8B: mov ebx, dword ptr [edi + 0x18] */
    { ebx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5A8E: add ebx, 0x2c */
    { u32 a = ebx, b = 0x2Cu; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5A91:;
    /* 002C5A91: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5A93: mov dword ptr [ebp - 0x30], 0x2c5c81 */
    { W32((u32)(ebp + 0xFFFFFFD0u), (u32)(0x2C5C81u)); }
    /* 002C5A9A: je 0x2c5c74 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C74; } }
    /* 002C5AA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_002C5AA1:;
    /* 002C5AA1: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5AA4: mov eax, dword ptr [eax + 4] */
    { eax = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C5AA7: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5AA9: je 0x2c5c6a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C6A; } }
    /* 002C5AAF: mov dword ptr [ebx + 4], eax */
    { W32((u32)(ebx + 0x4u), (u32)(eax)); }
    /* 002C5AB2: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C5AB4: and dword ptr [ebx + 0xc], 0 */
    { u32 ea = (u32)(ebx + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5AB8: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5ABC: mov dword ptr [ebx + 8], ecx */
    { W32((u32)(ebx + 0x8u), (u32)(ecx)); }
    /* 002C5ABF: mov ecx, dword ptr [edi + 0x18] */
    { ecx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5AC2: mov cl, byte ptr [ecx + 0x16] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x16u))); }
    /* 002C5AC5: mov byte ptr [ebx + 0x11], cl */
    { W8((u32)(ebx + 0x11u), (u8)((u32)(u8)ecx)); }
    /* 002C5AC8: mov byte ptr [ebx + 0x10], 0 */
    { W8((u32)(ebx + 0x10u), (u8)(0x0u)); }
    /* 002C5ACC: mov byte ptr [ebx + 0x13], 0 */
    { W8((u32)(ebx + 0x13u), (u8)(0x0u)); }
L_002C5AD0:;
    /* 002C5AD0: mov ecx, dword ptr [edi + 0x18] */
    { ecx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5AD3: mov esi, dword ptr [ebp - 8] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C5AD6: movsx dx, byte ptr [ecx + 0x14] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)(s32)(s8)((u32)R8((u32)(ecx + 0x14u)))); }
    /* 002C5ADB: lea esi, [ebp + esi*2 - 0x40] */
    { esi = (u32)((u32)(ebp + esi*2 + 0xFFFFFFC0u)); }
    /* 002C5ADF: mov word ptr [esi], dx */
    { W16((u32)(esi), (u16)((u32)(u16)edx)); }
    /* 002C5AE2: cmp byte ptr [ecx + 0x15], 0 */
    { u32 ea = (u32)(ecx + 0x15u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5AE6: je 0x2c5afe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5AFE; } }
    /* 002C5AE8: inc byte ptr [ecx + 0x16] */
    { u32 ea = (u32)(ecx + 0x16u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5AEB: mov ecx, dword ptr [edi + 0x18] */
    { ecx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5AEE: mov dl, byte ptr [ecx + 0x16] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x16u))); }
    /* 002C5AF1: cmp dl, byte ptr [ecx + 0x15] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(ecx + 0x15u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5AF4: jne 0x2c5afe */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5AFE; } }
    /* 002C5AF6: add word ptr [esi], 2 */
    { u32 ea = (u32)(esi); u32 a = (u32)R16(ea), b = 0x2u; u32 r = (a + b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5AFA: mov byte ptr [ecx + 0x16], 0 */
    { W8((u32)(ecx + 0x16u), (u8)(0x0u)); }
L_002C5AFE:;
    /* 002C5AFE: movzx ecx, word ptr [esi] */
    { ecx = (u32)((u32)R16((u32)(esi))); }
    /* 002C5B01: mov edx, dword ptr [ebx + 0xc] */
    { edx = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5B04: add ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B06: mov dword ptr [ebx + 0xc], ecx */
    { W32((u32)(ebx + 0xCu), (u32)(ecx)); }
    /* 002C5B09: mov edx, dword ptr [eax + 4] */
    { edx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C5B0C: cmp ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B0E: jbe 0x2c5b41 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5B41; } }
    /* 002C5B10: sub ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B12: mov edx, dword ptr [edi + 0x18] */
    { edx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5B15: mov dword ptr [edx + 0x48], ecx */
    { W32((u32)(edx + 0x48u), (u32)(ecx)); }
    /* 002C5B18: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C5B1B: mov dword ptr [ebx + 0xc], ecx */
    { W32((u32)(ebx + 0xCu), (u32)(ecx)); }
    /* 002C5B1E: mov byte ptr [ebx + 0x10], 1 */
    { W8((u32)(ebx + 0x10u), (u8)(0x1u)); }
    /* 002C5B22: test byte ptr [edi + 0xb], 0x10 */
    { u32 ea = (u32)(edi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B26: jne 0x2c5b41 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5B41; } }
    /* 002C5B28: mov edi, dword ptr [edi + 0x18] */
    { edi = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5B2B: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 002C5B2D: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C5B2F: add edi, 0x4c */
    { u32 a = edi, b = 0x4Cu; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B32: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5B35: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5B37: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C5B39: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B3C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5B3E: mov edi, dword ptr [ebp - 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
L_002C5B41:;
    /* 002C5B41: mov ecx, dword ptr [ebx + 0xc] */
    { ecx = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5B44: inc dword ptr [ebp - 8] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5B47: cmp ecx, dword ptr [eax + 4] */
    { u32 a = ecx, b = R32((u32)(eax + 0x4u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B4A: je 0x2c5b58 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5B58; } }
    /* 002C5B4C: cmp dword ptr [ebp - 8], 8 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x8u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B50: jl 0x2c5ad0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5AD0; } }
    /* 002C5B56: jmp 0x2c5b5c */
    { goto L_002C5B5C; }
L_002C5B58:;
    /* 002C5B58: mov byte ptr [ebx + 0x13], 1 */
    { W8((u32)(ebx + 0x13u), (u8)(0x1u)); }
L_002C5B5C:;
    /* 002C5B5C: mov ecx, dword ptr [ebx + 0xc] */
    { ecx = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5B5F: sub dword ptr [eax + 4], ecx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B62: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C5B65: mov dword ptr [ebp - 0x2c], ebx */
    { W32((u32)(ebp + 0xFFFFFFD4u), (u32)(ebx)); }
    /* 002C5B68: mov dword ptr [ebp - 0x48], ecx */
    { W32((u32)(ebp + 0xFFFFFFB8u), (u32)(ecx)); }
    /* 002C5B6B: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C5B6D: mov dword ptr [ebp - 0x44], ecx */
    { W32((u32)(ebp + 0xFFFFFFBCu), (u32)(ecx)); }
    /* 002C5B70: mov ecx, dword ptr [ebx + 0xc] */
    { ecx = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5B73: add dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B75: cmp byte ptr [ebx + 0x13], 0 */
    { u32 ea = (u32)(ebx + 0x13u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B79: je 0x2c5b86 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5B86; } }
    /* 002C5B7B: mov ecx, dword ptr [edi + 0x18] */
    { ecx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5B7E: add ecx, 4 */
    { u32 a = ecx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B81: call 0x2c58e7 */
    { esp -= 4; W32(esp, 0x2C5B86u); SYNC_OUT; f_002C58E7(); SYNC_IN; }
L_002C5B86:;
    /* 002C5B86: cmp byte ptr [ebx + 0x10], 0 */
    { u32 ea = (u32)(ebx + 0x10u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B8A: je 0x2c5c00 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C00; } }
    /* 002C5B8C: mov edx, dword ptr [edi + 0x18] */
    { edx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5B8F: lea eax, [edx + 0x4c] */
    { eax = (u32)((u32)(edx + 0x4Cu)); }
    /* 002C5B92: mov dword ptr [ebp - 0x44], eax */
    { W32((u32)(ebp + 0xFFFFFFBCu), (u32)(eax)); }
    /* 002C5B95: mov eax, dword ptr [edx + 4] */
    { eax = (u32)(R32((u32)(edx + 0x4u))); }
    /* 002C5B98: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5B9A: je 0x2c5bd5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5BD5; } }
    /* 002C5B9C: mov dword ptr [edx + 0x40], eax */
    { W32((u32)(edx + 0x40u), (u32)(eax)); }
    /* 002C5B9F: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 002C5BA1: mov dword ptr [edx + 0x44], esi */
    { W32((u32)(edx + 0x44u), (u32)(esi)); }
    /* 002C5BA4: test byte ptr [edi + 0xb], 0x10 */
    { u32 ea = (u32)(edi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BA8: jne 0x2c5bc5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5BC5; } }
    /* 002C5BAA: mov ecx, dword ptr [edx + 0x48] */
    { ecx = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5BAD: mov edi, dword ptr [ebx + 0xc] */
    { edi = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5BB0: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5BB2: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5BB5: lea edi, [edi + edx + 0x4c] */
    { edi = (u32)((u32)(edi + edx + 0x4Cu)); }
    /* 002C5BB9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5BBB: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5BBD: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BC0: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5BC2: mov edi, dword ptr [ebp - 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
L_002C5BC5:;
    /* 002C5BC5: mov ecx, dword ptr [edx + 0x48] */
    { ecx = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5BC8: add ecx, dword ptr [edx + 0x44] */
    { u32 a = ecx, b = R32((u32)(edx + 0x44u)); u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BCB: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C5BCD: mov ecx, dword ptr [edx + 0x48] */
    { ecx = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5BD0: sub dword ptr [eax + 4], ecx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BD3: jmp 0x2c5c00 */
    { goto L_002C5C00; }
L_002C5BD5:;
    /* 002C5BD5: and dword ptr [edx + 0x40], 0 */
    { u32 ea = (u32)(edx + 0x40u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BD9: and dword ptr [edx + 0x44], 0 */
    { u32 ea = (u32)(edx + 0x44u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BDD: test byte ptr [edi + 0xb], 0x10 */
    { u32 ea = (u32)(edi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BE1: jne 0x2c5c00 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C00; } }
    /* 002C5BE3: mov esi, dword ptr [ebx + 0xc] */
    { esi = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C5BE6: mov ecx, dword ptr [edx + 0x48] */
    { ecx = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5BE9: lea edi, [esi + edx + 0x4c] */
    { edi = (u32)((u32)(esi + edx + 0x4Cu)); }
    /* 002C5BED: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C5BEF: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5BF2: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5BF4: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5BF6: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C5BF8: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5BFB: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5BFD: mov edi, dword ptr [ebp - 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
L_002C5C00:;
    /* 002C5C00: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C03: and dword ptr [ebp - 0x20], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFE0u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C07: and dword ptr [ebp - 0x1c], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFE4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C0B: mov ecx, dword ptr [edi + 4] */
    { ecx = (u32)(R32((u32)(edi + 0x4u))); }
    /* 002C5C0E: mov byte ptr [ebp - 0x28], 0x1c */
    { W8((u32)(ebp + 0xFFFFFFD8u), (u8)(0x1Cu)); }
    /* 002C5C12: mov byte ptr [ebp - 0x27], 0xb */
    { W8((u32)(ebp + 0xFFFFFFD9u), (u8)(0xBu)); }
    /* 002C5C16: mov eax, dword ptr [eax + 0x37c] */
    { eax = (u32)(R32((u32)(eax + 0x37Cu))); }
    /* 002C5C1C: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C5C1F: lea eax, [ebp - 0x48] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 002C5C22: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 002C5C25: lea eax, [ebp - 0x28] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD8u)); }
    /* 002C5C28: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5C29: mov byte ptr [ebp - 0x14], 0 */
    { W8((u32)(ebp + 0xFFFFFFECu), (u8)(0x0u)); }
    /* 002C5C2D: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C5C32u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C5C32: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C35: mov al, byte ptr [eax + 0x17] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x17u))); }
    /* 002C5C38: test al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C3A: je 0x2c5c4b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C4B; } }
    /* 002C5C3C: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C3F: and byte ptr [eax + 0x17], 0xfe */
    { u32 ea = (u32)(eax + 0x17u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C43: mov ebx, dword ptr [edi + 0x18] */
    { ebx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C46: add ebx, 0x18 */
    { u32 a = ebx, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C49: jmp 0x2c5c60 */
    { goto L_002C5C60; }
L_002C5C4B:;
    /* 002C5C4B: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C4D: je 0x2c5c5e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5C5E; } }
    /* 002C5C4F: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C52: and byte ptr [eax + 0x17], 0xfd */
    { u32 ea = (u32)(eax + 0x17u); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C56: mov ebx, dword ptr [edi + 0x18] */
    { ebx = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C59: add ebx, 0x2c */
    { u32 a = ebx, b = 0x2Cu; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C5C: jmp 0x2c5c60 */
    { goto L_002C5C60; }
L_002C5C5E:;
    /* 002C5C5E: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C5C60:;
    /* 002C5C60: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C62: jne 0x2c5aa1 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5AA1; } }
    /* 002C5C68: jmp 0x2c5c73 */
    { goto L_002C5C73; }
L_002C5C6A:;
    /* 002C5C6A: mov edi, dword ptr [edi + 0x18] */
    { edi = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C5C6D: mov al, byte ptr [ebx + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x12u))); }
    /* 002C5C70: or byte ptr [edi + 0x17], al */
    { u32 ea = (u32)(edi + 0x17u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C5C73:;
    /* 002C5C73: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C5C74:;
    /* 002C5C74: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C5C77: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C5C7Du); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C5C7D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5C7E: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5C7F: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5C80: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C5C81(void) {
    REGS_IN;
L_002C5C81:;
    /* 002C5C81: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5C82: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5C84: sub esp, 0x30 */
    { u32 a = esp, b = 0x30u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C87: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C5C8A: mov ecx, dword ptr [eax + 4] */
    { ecx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C5C8D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5C8E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5C8F: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 002C5C91: mov edx, dword ptr [esi + 0x18] */
    { edx = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C5C94: mov dword ptr [ebp - 0x14], ecx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(ecx)); }
    /* 002C5C97: mov cl, byte ptr [edx + 0x15] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0x15u))); }
    /* 002C5C9A: test cl, cl */
    { u32 a = (u32)(u8)ecx, b = (u32)(u8)ecx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5C9C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5C9D: mov dword ptr [ebp - 0x18], esi */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(esi)); }
    /* 002C5CA0: mov byte ptr [ebp - 1], cl */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)ecx)); }
    /* 002C5CA3: je 0x2c5ca8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5CA8; } }
    /* 002C5CA5: dec byte ptr [ebp - 1] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C5CA8:;
    /* 002C5CA8: test byte ptr [esi + 0xb], 0x10 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CAC: je 0x2c5de7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DE7; } }
    /* 002C5CB2: cmp byte ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CB6: lea esi, [edx + 0x4c] */
    { esi = (u32)((u32)(edx + 0x4Cu)); }
    /* 002C5CB9: jne 0x2c5cbe */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { SYNC_OUT; f_002C5CBE(); return; } }
    /* 002C5CBB: mov esi, dword ptr [eax + 8] */
    { esi = (u32)(R32((u32)(eax + 0x8u))); }
    SYNC_OUT; f_002C5CBE(); return;
L_002C5DE7:;
    /* 002C5DE7: mov esi, dword ptr [ebp - 0x14] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C5DEA: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5DEC: cmp dword ptr [esi + 8], ebx */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DEF: je 0x2c5df9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DF9; } }
    /* 002C5DF1: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C5DF4: mov edi, dword ptr [eax + 0xc] */
    { edi = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C5DF7: add dword ptr [ecx], edi */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = edi; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5DF9:;
    /* 002C5DF9: cmp byte ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DFD: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5DFF: mov ecx, dword ptr [edx + 0x40] */
    { ecx = (u32)(R32((u32)(edx + 0x40u))); }
    /* 002C5E02: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E04: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5E06: cmp dword ptr [ecx + 8], ebx */
    { u32 ea = (u32)(ecx + 0x8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E09: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5E0B: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C5E0E: mov edi, dword ptr [edx + 0x48] */
    { edi = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5E11: add dword ptr [ecx], edi */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = edi; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5E13:;
    /* 002C5E13: movzx ecx, byte ptr [eax + 0x13] */
    { ecx = (u32)((u32)R8((u32)(eax + 0x13u))); }
    /* 002C5E17: mov al, byte ptr [eax + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x12u))); }
    /* 002C5E1A: or byte ptr [edx + 0x17], al */
    { u32 ea = (u32)(edx + 0x17u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E1D: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E1F: je 0x2c5e52 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E52; } }
    /* 002C5E21: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 002C5E23: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C5E24: lea edi, [ebp - 0x30] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5E27: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5E29: mov eax, dword ptr [ebp - 0x28] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFD8u))); }
    /* 002C5E2C: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E2E: je 0x2c5e32 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E32; } }
    /* 002C5E30: mov ebx, dword ptr [eax] */
    { ebx = (u32)(R32((u32)(eax))); }
L_002C5E32:;
    /* 002C5E32: push dword ptr [ebp - 0x14] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFECu)); esp -= 4; W32(esp, v); }
    /* 002C5E35: lea ecx, [edx + 0xc] */
    { ecx = (u32)((u32)(edx + 0xCu)); }
    /* 002C5E38: call 0x2c58cb */
    { esp -= 4; W32(esp, 0x2C5E3Du); SYNC_OUT; f_002C58CB(); SYNC_IN; }
    /* 002C5E3D: mov eax, dword ptr [ebp - 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C5E40: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5E42: push dword ptr [eax + 0x14] */
    { u32 v = R32((u32)(eax + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C5E45: push dword ptr [eax + 0x10] */
    { u32 v = R32((u32)(eax + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C5E48: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5E4B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5E4C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5E4D: call 0x27b0fc */
    { esp -= 4; W32(esp, 0x2C5E52u); SYNC_OUT; f_0027B0FC(); SYNC_IN; }
L_002C5E52:;
    /* 002C5E52: mov ecx, dword ptr [ebp - 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C5E55: test byte ptr [ecx + 0xb], 0x20 */
    { u32 ea = (u32)(ecx + 0xBu); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E59: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5E5A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5E5B: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5E5C: je 0x2c5e63 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E63; } }
    /* 002C5E5E: call 0x2c5a4f */
    { esp -= 4; W32(esp, 0x2C5E63u); SYNC_OUT; f_002C5A4F(); SYNC_IN; }
L_002C5E63:;
    /* 002C5E63: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5E64: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5CBE(void) {
    REGS_IN;
L_002C5CBE:;
    /* 002C5CBE: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5CC1: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CC5: cmp dword ptr [ecx + 4], 0 */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CC9: jbe 0x2c5da9 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DA9; } }
    /* 002C5CCF: add ecx, 8 */
    { u32 a = ecx, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CD2: mov dword ptr [ebp - 8], ecx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ecx)); }
L_002C5CD5:;
    /* 002C5CD5: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CD9: movsx ecx, byte ptr [edx + 0x14] */
    { ecx = (u32)((u32)(s32)(s8)((u32)R8((u32)(edx + 0x14u)))); }
    /* 002C5CDD: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
    /* 002C5CE0: je 0x2c5cf6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5CF6; } }
    /* 002C5CE2: movsx edi, byte ptr [eax + 0x11] */
    { edi = (u32)((u32)(s32)(s8)((u32)R8((u32)(eax + 0x11u)))); }
    /* 002C5CE6: movsx ebx, byte ptr [ebp - 1] */
    { ebx = (u32)((u32)(s32)(s8)((u32)R8((u32)(ebp + 0xFFFFFFFFu)))); }
    /* 002C5CEA: add edi, dword ptr [ebp - 0xc] */
    { u32 a = edi, b = R32((u32)(ebp + 0xFFFFFFF4u)); u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CED: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5CEF: jne 0x2c5cf6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5CF6; } }
    /* 002C5CF1: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5CF2: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5CF3: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
L_002C5CF6:;
    /* 002C5CF6: mov edi, dword ptr [ebp - 8] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C5CF9: movzx edi, word ptr [edi] */
    { edi = (u32)((u32)R16((u32)(edi))); }
    /* 002C5CFC: mov ebx, edi */
    { ebx = (u32)(edi); }
    /* 002C5CFE: and bx, 0xf000 */
    { u32 a = (u32)(u16)ebx, b = 0xF000u; u32 r = (a & b) & 0xFFFFu; ebx = (ebx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D03: cmp bx, 0x9000 */
    { u32 a = (u32)(u16)ebx, b = 0x9000u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D08: jne 0x2c5d6d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5D6D; } }
    /* 002C5D0A: test di, 0xfff */
    { u32 a = (u32)(u16)edi, b = 0xFFFu; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D0F: je 0x2c5d56 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5D56; } }
    /* 002C5D11: mov edi, dword ptr [ebp - 8] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C5D14: movzx edi, word ptr [edi] */
    { edi = (u32)((u32)R16((u32)(edi))); }
    /* 002C5D17: and edi, 0xfff */
    { u32 a = edi, b = 0xFFFu; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D1D: sub ecx, edi */
    { u32 a = ecx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D1F: lea esi, [esi + edi - 2] */
    { esi = (u32)((u32)(esi + edi + 0xFFFFFFFEu)); }
    /* 002C5D23: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5D25: mov di, word ptr [esi] */
    { edi = (edi & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi))); }
    /* 002C5D28: shr ecx, 1 */
    { u32 n = 1u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5D2A: inc esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a + 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5D2B: inc esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a + 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5D2C: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D2E: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
    /* 002C5D31: je 0x2c5d6f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5D6F; } }
    /* 002C5D33: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002C5D35: mov bx, ax */
    { ebx = (ebx & 0xFFFF0000u) | (u16)((u32)(u16)eax); }
    /* 002C5D38: mov edi, esi */
    { edi = (u32)(esi); }
    /* 002C5D3A: shl ebx, 0x10 */
    { u32 n = 16u; u32 a = ebx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5D3D: mov bx, ax */
    { ebx = (ebx & 0xFFFF0000u) | (u16)((u32)(u16)eax); }
    /* 002C5D40: shr ecx, 1 */
    { u32 n = 1u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5D42: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 002C5D44: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5D46: adc ecx, ecx */
    { u32 a = ecx, b = ecx, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a + b + c) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADC, 2); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002C5D48: rep stosw word ptr es:[edi], ax */
    { u32 n = ecx; if (n) { rep_stos(edi, (u16)eax, n, 2); u32 adv = n * 2; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5D4B: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C5D4E: lea esi, [esi + eax*2] */
    { esi = (u32)((u32)(esi + eax*2)); }
L_002C5D51:;
    /* 002C5D51: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C5D54: jmp 0x2c5d6f */
    { goto L_002C5D6F; }
L_002C5D56:;
    /* 002C5D56: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5D58: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5D5B: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5D5D: mov edi, esi */
    { edi = (u32)(esi); }
    /* 002C5D5F: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5D61: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5D63: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D66: add esi, dword ptr [ebp - 0x10] */
    { u32 a = esi, b = R32((u32)(ebp + 0xFFFFFFF0u)); u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D69: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C5D6B: jmp 0x2c5d51 */
    { YIELD_CHECK; goto L_002C5D51; }
L_002C5D6D:;
    /* 002C5D6D: add esi, ecx */
    { u32 a = esi, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5D6F:;
    /* 002C5D6F: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D73: je 0x2c5d93 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5D93; } }
    /* 002C5D75: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C5D78: mov cx, word ptr [ecx] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(ecx))); }
    /* 002C5D7B: and cx, 0xf000 */
    { u32 a = (u32)(u16)ecx, b = 0xF000u; u32 r = (a & b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D80: cmp cx, 0x8000 */
    { u32 a = (u32)(u16)ecx, b = 0x8000u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D85: jne 0x2c5d93 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5D93; } }
    /* 002C5D87: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C5D8A: sub cl, byte ptr [eax + 0x11] */
    { u32 a = (u32)(u8)ecx, b = (u32)R8((u32)(eax + 0x11u)); u32 r = (a - b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D8D: sub cl, byte ptr [ebp - 0xc] */
    { u32 a = (u32)(u8)ecx, b = (u32)R8((u32)(ebp + 0xFFFFFFF4u)); u32 r = (a - b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5D90: add byte ptr [edx + 0x16], cl */
    { u32 ea = (u32)(edx + 0x16u); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a + b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C5D93:;
    /* 002C5D93: inc dword ptr [ebp - 0xc] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C5D96: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5D99: mov edi, dword ptr [ebp - 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C5D9C: add dword ptr [ebp - 8], 2 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x2u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DA0: cmp edi, dword ptr [ecx + 4] */
    { u32 a = edi, b = R32((u32)(ecx + 0x4u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DA3: jb 0x2c5cd5 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5CD5; } }
L_002C5DA9:;
    /* 002C5DA9: cmp byte ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DAD: je 0x2c5de7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DE7; } }
    /* 002C5DAF: mov ecx, dword ptr [eax + 0xc] */
    { ecx = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C5DB2: mov edi, dword ptr [eax + 8] */
    { edi = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002C5DB5: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5DB7: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5DBA: lea esi, [edx + 0x4c] */
    { esi = (u32)((u32)(edx + 0x4Cu)); }
    /* 002C5DBD: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5DBF: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5DC1: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DC4: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5DC6: cmp dword ptr [edx + 0x40], 0 */
    { u32 ea = (u32)(edx + 0x40u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DCA: je 0x2c5de7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DE7; } }
    /* 002C5DCC: mov ecx, dword ptr [edx + 0x48] */
    { ecx = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5DCF: mov esi, dword ptr [eax + 0xc] */
    { esi = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C5DD2: mov edi, dword ptr [edx + 0x44] */
    { edi = (u32)(R32((u32)(edx + 0x44u))); }
    /* 002C5DD5: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5DD7: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C5DDA: lea esi, [edx + esi + 0x4c] */
    { esi = (u32)((u32)(edx + esi + 0x4Cu)); }
    /* 002C5DDE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5DE0: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5DE2: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DE5: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
L_002C5DE7:;
    /* 002C5DE7: mov esi, dword ptr [ebp - 0x14] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C5DEA: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5DEC: cmp dword ptr [esi + 8], ebx */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DEF: je 0x2c5df9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5DF9; } }
    /* 002C5DF1: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C5DF4: mov edi, dword ptr [eax + 0xc] */
    { edi = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C5DF7: add dword ptr [ecx], edi */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = edi; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5DF9:;
    /* 002C5DF9: cmp byte ptr [eax + 0x10], 0 */
    { u32 ea = (u32)(eax + 0x10u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5DFD: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5DFF: mov ecx, dword ptr [edx + 0x40] */
    { ecx = (u32)(R32((u32)(edx + 0x40u))); }
    /* 002C5E02: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E04: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5E06: cmp dword ptr [ecx + 8], ebx */
    { u32 ea = (u32)(ecx + 0x8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E09: je 0x2c5e13 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E13; } }
    /* 002C5E0B: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C5E0E: mov edi, dword ptr [edx + 0x48] */
    { edi = (u32)(R32((u32)(edx + 0x48u))); }
    /* 002C5E11: add dword ptr [ecx], edi */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = edi; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C5E13:;
    /* 002C5E13: movzx ecx, byte ptr [eax + 0x13] */
    { ecx = (u32)((u32)R8((u32)(eax + 0x13u))); }
    /* 002C5E17: mov al, byte ptr [eax + 0x12] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x12u))); }
    /* 002C5E1A: or byte ptr [edx + 0x17], al */
    { u32 ea = (u32)(edx + 0x17u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E1D: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E1F: je 0x2c5e52 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E52; } }
    /* 002C5E21: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 002C5E23: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C5E24: lea edi, [ebp - 0x30] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5E27: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5E29: mov eax, dword ptr [ebp - 0x28] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFD8u))); }
    /* 002C5E2C: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E2E: je 0x2c5e32 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E32; } }
    /* 002C5E30: mov ebx, dword ptr [eax] */
    { ebx = (u32)(R32((u32)(eax))); }
L_002C5E32:;
    /* 002C5E32: push dword ptr [ebp - 0x14] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFECu)); esp -= 4; W32(esp, v); }
    /* 002C5E35: lea ecx, [edx + 0xc] */
    { ecx = (u32)((u32)(edx + 0xCu)); }
    /* 002C5E38: call 0x2c58cb */
    { esp -= 4; W32(esp, 0x2C5E3Du); SYNC_OUT; f_002C58CB(); SYNC_IN; }
    /* 002C5E3D: mov eax, dword ptr [ebp - 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C5E40: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5E42: push dword ptr [eax + 0x14] */
    { u32 v = R32((u32)(eax + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C5E45: push dword ptr [eax + 0x10] */
    { u32 v = R32((u32)(eax + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C5E48: lea eax, [ebp - 0x30] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD0u)); }
    /* 002C5E4B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5E4C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5E4D: call 0x27b0fc */
    { esp -= 4; W32(esp, 0x2C5E52u); SYNC_OUT; f_0027B0FC(); SYNC_IN; }
L_002C5E52:;
    /* 002C5E52: mov ecx, dword ptr [ebp - 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C5E55: test byte ptr [ecx + 0xb], 0x20 */
    { u32 ea = (u32)(ecx + 0xBu); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E59: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5E5A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5E5B: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5E5C: je 0x2c5e63 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E63; } }
    /* 002C5E5E: call 0x2c5a4f */
    { esp -= 4; W32(esp, 0x2C5E63u); SYNC_OUT; f_002C5A4F(); SYNC_IN; }
L_002C5E63:;
    /* 002C5E63: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5E64: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C5E67(void) {
    REGS_IN;
L_002C5E67:;
    /* 002C5E67: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5E68: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5E6A: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E6D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5E6E: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C5E70: mov ecx, dword ptr [ebx + 0x18] */
    { ecx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C5E73: mov dl, byte ptr [ecx + 0x17] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x17u))); }
    /* 002C5E76: test dl, 1 */
    { u32 a = (u32)(u8)edx, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E79: jne 0x2c5e88 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E88; } }
    /* 002C5E7B: cmp byte ptr [ecx + 0x2b], 0 */
    { u32 ea = (u32)(ecx + 0x2Bu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E7F: je 0x2c5e88 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E88; } }
    /* 002C5E81: mov eax, dword ptr [ecx + 0x1c] */
    { eax = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 002C5E84: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E86: jne 0x2c5ea6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5EA6; } }
L_002C5E88:;
    /* 002C5E88: test dl, 2 */
    { u32 a = (u32)(u8)edx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E8B: jne 0x2c5e9a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E9A; } }
    /* 002C5E8D: cmp byte ptr [ecx + 0x3f], 0 */
    { u32 ea = (u32)(ecx + 0x3Fu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E91: je 0x2c5e9a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5E9A; } }
    /* 002C5E93: mov eax, dword ptr [ecx + 0x30] */
    { eax = (u32)(R32((u32)(ecx + 0x30u))); }
    /* 002C5E96: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E98: jne 0x2c5ea6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5EA6; } }
L_002C5E9A:;
    /* 002C5E9A: add ecx, 4 */
    { u32 a = ecx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5E9D: call 0x2c58e7 */
    { esp -= 4; W32(esp, 0x2C5EA2u); SYNC_OUT; f_002C58E7(); SYNC_IN; }
    /* 002C5EA2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EA4: je 0x2c5ee5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5EE5; } }
L_002C5EA6:;
    /* 002C5EA6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5EA7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C5EA8:;
    /* 002C5EA8: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 002C5EAA: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C5EAB: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C5EAD: lea edi, [ebp - 0x18] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C5EB0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5EB2: mov ecx, dword ptr [ebx + 0x18] */
    { ecx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C5EB5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5EB6: add ecx, 0xc */
    { u32 a = ecx, b = 0xCu; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EB9: call 0x2c58cb */
    { esp -= 4; W32(esp, 0x2C5EBEu); SYNC_OUT; f_002C58CB(); SYNC_IN; }
    /* 002C5EBE: push 0x80004004 */
    { u32 v = 0x80004004u; esp -= 4; W32(esp, v); }
    /* 002C5EC3: push dword ptr [ebx + 0x14] */
    { u32 v = R32((u32)(ebx + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C5EC6: lea eax, [ebp - 0x18] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C5EC9: push dword ptr [ebx + 0x10] */
    { u32 v = R32((u32)(ebx + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C5ECC: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5ECE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C5ECF: call 0x27b0fc */
    { esp -= 4; W32(esp, 0x2C5ED4u); SYNC_OUT; f_0027B0FC(); SYNC_IN; }
    /* 002C5ED4: mov ecx, dword ptr [ebx + 0x18] */
    { ecx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C5ED7: add ecx, 4 */
    { u32 a = ecx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EDA: call 0x2c58e7 */
    { esp -= 4; W32(esp, 0x2C5EDFu); SYNC_OUT; f_002C58E7(); SYNC_IN; }
    /* 002C5EDF: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EE1: jne 0x2c5ea8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5EA8; } }
    /* 002C5EE3: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5EE4: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C5EE5:;
    /* 002C5EE5: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5EE6: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5EE7: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C5EE8(void) {
    REGS_IN;
L_002C5EE8:;
    /* 002C5EE8: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5EE9: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5EEB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C5EEC: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EF0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5EF1: mov ebx, dword ptr [ebp + 8] */
    { ebx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5EF4: test byte ptr [ebx + 0xb], 0x10 */
    { u32 ea = (u32)(ebx + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5EF8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5EF9: mov esi, dword ptr [ebp + 0x10] */
    { esi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002C5EFC: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5EFD: jne 0x2c5f02 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5F02; } }
    /* 002C5EFF: mov esi, dword ptr [ebp + 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xCu))); }
L_002C5F02:;
    /* 002C5F02: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C5F08u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C5F08: test byte ptr [ebx + 0xb], 0x20 */
    { u32 ea = (u32)(ebx + 0xBu); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5F0C: mov byte ptr [ebp + 0xb], al */
    { W8((u32)(ebp + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C5F0F: je 0x2c5f50 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5F50; } }
    /* 002C5F11: mov ecx, dword ptr [ebx + 0x18] */
    { ecx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C5F14: add ecx, 0xc */
    { u32 a = ecx, b = 0xCu; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5F17: call 0x2c58e7 */
    { esp -= 4; W32(esp, 0x2C5F1Cu); SYNC_OUT; f_002C58E7(); SYNC_IN; }
    /* 002C5F1C: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C5F1E: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5F20: mov dword ptr [ebp + 0x10], edi */
    { W32((u32)(ebp + 0x10u), (u32)(edi)); }
    /* 002C5F23: je 0x2c5f47 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5F47; } }
    /* 002C5F25: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5F26: call 0x27b0de */
    { esp -= 4; W32(esp, 0x2C5F2Bu); SYNC_OUT; f_0027B0DE(); SYNC_IN; }
    /* 002C5F2B: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 002C5F2D: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C5F2E: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C5F31: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C5F33: mov ecx, dword ptr [ebx + 0x18] */
    { ecx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C5F36: add ecx, 4 */
    { u32 a = ecx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5F39: call 0x2c58cb */
    { esp -= 4; W32(esp, 0x2C5F3Eu); SYNC_OUT; f_002C58CB(); SYNC_IN; }
    /* 002C5F3E: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C5F40: call 0x2c5a4f */
    { esp -= 4; W32(esp, 0x2C5F45u); SYNC_OUT; f_002C5A4F(); SYNC_IN; }
    /* 002C5F45: jmp 0x2c5f6a */
    { goto L_002C5F6A; }
L_002C5F47:;
    /* 002C5F47: mov dword ptr [ebp - 4], 0x800700aa */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x800700AAu)); }
    /* 002C5F4E: jmp 0x2c5f57 */
    { goto L_002C5F57; }
L_002C5F50:;
    /* 002C5F50: mov dword ptr [ebp - 4], 0x8007048f */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x8007048Fu)); }
L_002C5F57:;
    /* 002C5F57: push 0x80004005 */
    { u32 v = 0x80004005u; esp -= 4; W32(esp, v); }
    /* 002C5F5C: push dword ptr [ebx + 0x14] */
    { u32 v = R32((u32)(ebx + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C5F5F: push dword ptr [ebx + 0x10] */
    { u32 v = R32((u32)(ebx + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C5F62: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C5F64: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5F65: call 0x27b0fc */
    { esp -= 4; W32(esp, 0x2C5F6Au); SYNC_OUT; f_0027B0FC(); SYNC_IN; }
L_002C5F6A:;
    /* 002C5F6A: mov cl, byte ptr [ebp + 0xb] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xBu))); }
    /* 002C5F6D: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C5F73u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C5F73: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C5F76: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C5F77: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C5F78: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C5F79: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C5F7A: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002C5F7D(void) {
    REGS_IN;
L_002C5F7D:;
    /* 002C5F7D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C5F7E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C5F80: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C5F81: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C5F82: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C5F83: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C5F84: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C5F85: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C5F87: mov byte ptr [ebp - 4], 2 */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)(0x2u)); }
    /* 002C5F8B: mov bl, 0x1f */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0x1Fu); }
    /* 002C5F8D: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C5F93u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C5F93: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C5F96: cmp ecx, 0x2bd7b4 */
    { u32 a = ecx, b = 0x2BD7B4u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5F9C: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C5F9F: mov byte ptr [ebp - 8], al */
    { W8((u32)(ebp + 0xFFFFFFF8u), (u8)((u32)(u8)eax)); }
    /* 002C5FA2: mov eax, 0x2bd7cc */
    { eax = (u32)(0x2BD7CCu); }
    /* 002C5FA7: je 0x2c5fcb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5FCB; } }
    /* 002C5FA9: cmp ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FAB: je 0x2c5fcb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5FCB; } }
    /* 002C5FAD: cmp ecx, 0x2bd7c0 */
    { u32 a = ecx, b = 0x2BD7C0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FB3: jne 0x2c6008 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6008; } }
    /* 002C5FB5: cmp word ptr [0x2bd788], si */
    { u32 ea = (u32)(0x2BD788u); u32 a = (u32)R16(ea), b = (u32)(u16)esi; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FBC: je 0x2c5fd5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5FD5; } }
    /* 002C5FBE: mov esi, edi */
    { esi = (u32)(edi); }
    /* 002C5FC0: imul esi, esi, 0x1c */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x1Cu; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C5FC3: add esi, 0x337200 */
    { u32 a = esi, b = 0x337200u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FC9: jmp 0x2c6008 */
    { goto L_002C6008; }
L_002C5FCB:;
    /* 002C5FCB: cmp word ptr [0x2bd78c], 0 */
    { u32 ea = (u32)(0x2BD78Cu); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FD3: jne 0x2c5fdf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5FDF; } }
L_002C5FD5:;
    /* 002C5FD5: mov esi, 0x8007000e */
    { esi = (u32)(0x8007000Eu); }
    /* 002C5FDA: jmp 0x2c608f */
    { goto L_002C608F; }
L_002C5FDF:;
    /* 002C5FDF: mov esi, edi */
    { esi = (u32)(edi); }
    /* 002C5FE1: imul esi, esi, 0x1c */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x1Cu; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C5FE4: add esi, 0x337190 */
    { u32 a = esi, b = 0x337190u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FEA: cmp ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FEC: jne 0x2c6002 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6002; } }
    /* 002C5FEE: test byte ptr [esi + 0xb], 0x80 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x80u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C5FF2: jne 0x2c5ffe */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C5FFE; } }
L_002C5FF4:;
    /* 002C5FF4: mov esi, 0x8007048f */
    { esi = (u32)(0x8007048Fu); }
    /* 002C5FF9: jmp 0x2c608f */
    { goto L_002C608F; }
L_002C5FFE:;
    /* 002C5FFE: mov bl, 0xb5 */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0xB5u); }
    /* 002C6000: jmp 0x2c6008 */
    { goto L_002C6008; }
L_002C6002:;
    /* 002C6002: test byte ptr [esi + 0xb], 0x80 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x80u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6006: jne 0x2c5ff4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C5FF4; } }
L_002C6008:;
    /* 002C6008: mov eax, dword ptr [ebp + 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 002C600B: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C600D: je 0x2c603f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C603F; } }
    /* 002C600F: mov eax, dword ptr [eax + 4] */
    { eax = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C6012: xor cl, cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6014: mov byte ptr [ebp - 4], cl */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)((u32)(u8)ecx)); }
L_002C6017:;
    /* 002C6017: movzx edx, cl */
    { edx = (u32)((u32)(u8)ecx); }
    /* 002C601A: movzx edx, word ptr [edx*4 + 0x2bd794] */
    { edx = (u32)((u32)R16((u32)(edx*4 + 0x2BD794u))); }
    /* 002C6022: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6024: je 0x2c6032 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6032; } }
    /* 002C6026: inc cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a + 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C6028: cmp cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C602B: mov byte ptr [ebp - 4], cl */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)((u32)(u8)ecx)); }
    /* 002C602E: jb 0x2c6017 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C6017; } }
    /* 002C6030: jmp 0x2c603f */
    { goto L_002C603F; }
L_002C6032:;
    /* 002C6032: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6034: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C6035: shl eax, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C6037: test bl, al */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6039: jne 0x2c603f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C603F; } }
    /* 002C603B: mov byte ptr [ebp - 4], 8 */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)(0x8u)); }
L_002C603F:;
    /* 002C603F: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C6042: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6044: je 0x2c6052 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6052; } }
    /* 002C6046: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6048: mov ebx, 0x80070020 */
    { ebx = (u32)(0x80070020u); }
    /* 002C604D: jmp 0x2c6121 */
    { goto L_002C6121; }
L_002C6052:;
    /* 002C6052: test al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6054: je 0x2c6100 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6100; } }
    /* 002C605A: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C605C: jns 0x2c606d */
    { if (cc_cond(9, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C606D; } }
    /* 002C605E: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 002C6061: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C6063: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C6066: call 0x2c56b7 */
    { esp -= 4; W32(esp, 0x2C606Bu); SYNC_OUT; f_002C56B7(); SYNC_IN; }
    /* 002C606B: jmp 0x2c60ce */
    { goto L_002C60CE; }
L_002C606D:;
    /* 002C606D: mov al, byte ptr [edi + 0x33718c] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x33718Cu))); }
    /* 002C6073: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6075: je 0x2c609f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C609F; } }
    /* 002C6077: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C6079: mov byte ptr [edi + 0x33718c], al */
    { W8((u32)(edi + 0x33718Cu), (u8)((u32)(u8)eax)); }
    /* 002C607F: mov al, byte ptr [edi + 0x337188] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x337188u))); }
    /* 002C6085: cmp al, byte ptr [ebp - 4] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(ebp + 0xFFFFFFFCu)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6088: je 0x2c60d4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C60D4; } }
    /* 002C608A: mov esi, 0x80070057 */
    { esi = (u32)(0x80070057u); }
L_002C608F:;
    /* 002C608F: mov cl, byte ptr [ebp - 8] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C6092: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C6098u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C6098: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C609A: jmp 0x2c6131 */
    { goto L_002C6131; }
L_002C609F:;
    /* 002C609F: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 002C60A2: mov al, byte ptr [ebp - 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C60A5: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C60A8: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C60AA: mov byte ptr [edi + 0x33718c], 1 */
    { W8((u32)(edi + 0x33718Cu), (u8)(0x1u)); }
    /* 002C60B1: mov byte ptr [edi + 0x337188], al */
    { W8((u32)(edi + 0x337188u), (u8)((u32)(u8)eax)); }
    /* 002C60B7: call 0x2c56b7 */
    { esp -= 4; W32(esp, 0x2C60BCu); SYNC_OUT; f_002C56B7(); SYNC_IN; }
    /* 002C60BC: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C60BE: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C60C0: jl 0x2c60f6 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C60F6; } }
    /* 002C60C2: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 002C60C5: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C60C7: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C60C9: call 0x2c57c6 */
    { esp -= 4; W32(esp, 0x2C60CEu); SYNC_OUT; f_002C57C6(); SYNC_IN; }
L_002C60CE:;
    /* 002C60CE: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C60D0: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C60D2: jl 0x2c60f6 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C60F6; } }
L_002C60D4:;
    /* 002C60D4: movzx eax, byte ptr [ebp - 4] */
    { eax = (u32)((u32)R8((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C60D8: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C60D9: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C60DC: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C60DE: call 0x2c58fd */
    { esp -= 4; W32(esp, 0x2C60E3u); SYNC_OUT; f_002C58FD(); SYNC_IN; }
    /* 002C60E3: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C60E5: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C60E7: jl 0x2c60f6 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C60F6; } }
    /* 002C60E9: or byte ptr [esi + 0xb], 0x22 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x22u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C60ED: mov dword ptr [esi + 0xc], 1 */
    { W32((u32)(esi + 0xCu), (u32)(0x1u)); }
    /* 002C60F4: jmp 0x2c6107 */
    { goto L_002C6107; }
L_002C60F6:;
    /* 002C60F6: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C60F8: dec byte ptr [edi + 0x33718c] */
    { u32 ea = (u32)(edi + 0x33718Cu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C60FE: jmp 0x2c6107 */
    { goto L_002C6107; }
L_002C6100:;
    /* 002C6100: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6102: mov ebx, 0x8007048f */
    { ebx = (u32)(0x8007048Fu); }
L_002C6107:;
    /* 002C6107: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6109: je 0x2c6121 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6121; } }
    /* 002C610B: test byte ptr [esi + 0xb], 0x10 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C610F: je 0x2c611a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C611A; } }
    /* 002C6111: dec word ptr [0x2bd78c] */
    { u32 ea = (u32)(0x2BD78Cu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C6118: jmp 0x2c6121 */
    { goto L_002C6121; }
L_002C611A:;
    /* 002C611A: dec word ptr [0x2bd788] */
    { u32 ea = (u32)(0x2BD788u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C6121:;
    /* 002C6121: mov cl, byte ptr [ebp - 8] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C6124: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C612Au); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C612A: mov eax, dword ptr [ebp + 0x18] */
    { eax = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 002C612D: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 002C612F: mov eax, ebx */
    { eax = (u32)(ebx); }
L_002C6131:;
    /* 002C6131: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C6132: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C6133: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C6134: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C6135: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_002C6138(void) {
    REGS_IN;
L_002C6138:;
    /* 002C6138: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C6139: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C613D: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C6140: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C6141: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6143: mov dword ptr [eax + 0x37c], edi */
    { W32((u32)(eax + 0x37Cu), (u32)(edi)); }
    /* 002C6149: test byte ptr [esi + 0xb], 0x10 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C614D: push 0x1c */
    { u32 v = 0x1Cu; esp -= 4; W32(esp, v); }
    /* 002C614F: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C6151: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C6152: je 0x2c615b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C615B; } }
    /* 002C6154: sub eax, 0x337190 */
    { u32 a = eax, b = 0x337190u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6159: jmp 0x2c6160 */
    { goto L_002C6160; }
L_002C615B:;
    /* 002C615B: sub eax, 0x337200 */
    { u32 a = eax, b = 0x337200u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C6160:;
    /* 002C6160: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C6161: idiv ecx */
    { s32 d = (s32)ecx; if (!d) { SYNC_OUT; x86_int(0x2C6161u, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C6163: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C6165: dec byte ptr [eax + 0x33718c] */
    { u32 ea = (u32)(eax + 0x33718Cu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C616B: call 0x2c5e67 */
    { esp -= 4; W32(esp, 0x2C6170u); SYNC_OUT; f_002C5E67(); SYNC_IN; }
    /* 002C6170: test byte ptr [esi + 0xb], 8 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6174: je 0x2c618e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C618E; } }
    /* 002C6176: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C6179: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C617A: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C617Fu); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C617F: mov ecx, dword ptr [esi + 4] */
    { ecx = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C6182: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C6187u); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C6187: and byte ptr [esi + 0xb], 0xf7 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF7u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C618B: mov dword ptr [esi + 4], edi */
    { W32((u32)(esi + 0x4u), (u32)(edi)); }
L_002C618E:;
    /* 002C618E: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C6191: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6193: je 0x2c61ab */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C61AB; } }
    /* 002C6195: and al, 0xf9 */
    { u32 a = (u32)(u8)eax, b = 0xF9u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6197: mov byte ptr [esi + 0xb], al */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C619A: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C619D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C619E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C619F: add eax, 0x350 */
    { u32 a = eax, b = 0x350u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61A4: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C61A5: call dword ptr [0x2c6480] */
    { esp -= 4; W32(esp, 0x2C61ABu); SYNC_OUT; k_145(); SYNC_IN; }
L_002C61AB:;
    /* 002C61AB: and byte ptr [esi + 0xb], 0xbf */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61AF: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C61B0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C61B1: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C6183(void) {
    REGS_IN;
L_002C6183:;
    /* 002C6183: rcr byte ptr [edx + 0x6680ffff], 1 */
    { u32 ea = (u32)(edx + 0x6680FFFFu); u32 n = 1u % 9; if (n) { u32 v = (u32)R8(ea); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); for (u32 k = 0; k < n; k++) { u32 nc = v & 1; v = (v >> 1) | (c << 7); c = nc; } W8(ea, (u8)(v)); u32 f = (cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c) & ~F_CF) | c; cc_op = CCOP(CC_EFL, 2); cc_r = f; } }
    /* 002C6189: or esi, edi */
    { u32 a = esi, b = edi; u32 r = (a | b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C618B: mov dword ptr [esi + 4], edi */
    { W32((u32)(esi + 0x4u), (u32)(edi)); }
    /* 002C618E: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C6191: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6193: je 0x2c61ab */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C61AB; } }
    /* 002C6195: and al, 0xf9 */
    { u32 a = (u32)(u8)eax, b = 0xF9u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6197: mov byte ptr [esi + 0xb], al */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C619A: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C619D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C619E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C619F: add eax, 0x350 */
    { u32 a = eax, b = 0x350u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61A4: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C61A5: call dword ptr [0x2c6480] */
    { esp -= 4; W32(esp, 0x2C61ABu); SYNC_OUT; k_145(); SYNC_IN; }
L_002C61AB:;
    /* 002C61AB: and byte ptr [esi + 0xb], 0xbf */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61AF: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C61B0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C61B1: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C61B4(void) {
    REGS_IN;
L_002C61B4:;
    /* 002C61B4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C61B5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C61B7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C61B8: mov esi, dword ptr [ebp + 0x20] */
    { esi = (u32)(R32((u32)(ebp + 0x20u))); }
    /* 002C61BB: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C61BC: push dword ptr [ebp + 0x14] */
    { u32 v = R32((u32)(ebp + 0x14u)); esp -= 4; W32(esp, v); }
    /* 002C61BF: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C61C2: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C61C5: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C61C8: call 0x2c5f7d */
    { esp -= 4; W32(esp, 0x2C61CDu); SYNC_OUT; f_002C5F7D(); SYNC_IN; }
    /* 002C61CD: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61CF: jl 0x2c61df */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C61DF; } }
    /* 002C61D1: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C61D3: mov edx, dword ptr [ebp + 0x1c] */
    { edx = (u32)(R32((u32)(ebp + 0x1Cu))); }
    /* 002C61D6: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
    /* 002C61D9: mov edx, dword ptr [ebp + 0x18] */
    { edx = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 002C61DC: mov dword ptr [ecx + 0x10], edx */
    { W32((u32)(ecx + 0x10u), (u32)(edx)); }
L_002C61DF:;
    /* 002C61DF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C61E0: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C61E1: ret 0x1c */
    { esp += 32; SYNC_OUT; return; }
}

void f_002C61E4(void) {
    REGS_IN;
L_002C61E4:;
    /* 002C61E4: and byte ptr [ecx + 0xb], 0xdf */
    { u32 ea = (u32)(ecx + 0xBu); u32 a = (u32)R8(ea), b = 0xDFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61E8: mov al, byte ptr [ecx + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0xBu))); }
    /* 002C61EB: test al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61ED: jne 0x2c623e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C623E; } }
    /* 002C61EF: or al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C61F1: mov byte ptr [ecx + 0xb], al */
    { W8((u32)(ecx + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C61F4: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C61F7: mov byte ptr [eax + 0x360], 0x1c */
    { W8((u32)(eax + 0x360u), (u8)(0x1Cu)); }
    /* 002C61FE: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C6201: mov byte ptr [eax + 0x361], 0x4a */
    { W8((u32)(eax + 0x361u), (u8)(0x4Au)); }
    /* 002C6208: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C620B: mov dword ptr [eax + 0x368], 0x2c6138 */
    { W32((u32)(eax + 0x368u), (u32)(0x2C6138u)); }
    /* 002C6215: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C6218: mov dword ptr [eax + 0x36c], ecx */
    { W32((u32)(eax + 0x36Cu), (u32)(ecx)); }
    /* 002C621E: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C6221: mov edx, dword ptr [eax + 0x37c] */
    { edx = (u32)(R32((u32)(eax + 0x37Cu))); }
    /* 002C6227: mov dword ptr [eax + 0x370], edx */
    { W32((u32)(eax + 0x370u), (u32)(edx)); }
    /* 002C622D: mov eax, dword ptr [ecx + 0x18] */
    { eax = (u32)(R32((u32)(ecx + 0x18u))); }
    /* 002C6230: mov ecx, dword ptr [ecx + 4] */
    { ecx = (u32)(R32((u32)(ecx + 0x4u))); }
    /* 002C6233: add eax, 0x360 */
    { u32 a = eax, b = 0x360u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6238: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C6239: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C623Eu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C623E:;
    /* 002C623E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C623F(void) {
    REGS_IN;
L_002C623F:;
    /* 002C623F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C6240: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C6241: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C6242: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C6244: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C624Au); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C624A: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C624C: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C624F: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C6251: cmp dword ptr [eax + 0x37c], edi */
    { u32 ea = (u32)(eax + 0x37Cu); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6257: je 0x2c62bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C62BF; } }
    /* 002C6259: or byte ptr [esi + 0xb], 4 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C625D: mov byte ptr [eax + 0x350], 1 */
    { W8((u32)(eax + 0x350u), (u8)(0x1u)); }
    /* 002C6264: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C6267: mov byte ptr [eax + 0x352], 4 */
    { W8((u32)(eax + 0x352u), (u8)(0x4u)); }
    /* 002C626E: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C6271: mov dword ptr [eax + 0x354], edi */
    { W32((u32)(eax + 0x354u), (u32)(edi)); }
    /* 002C6277: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C627A: lea ecx, [eax + 0x358] */
    { ecx = (u32)((u32)(eax + 0x358u)); }
    /* 002C6280: mov dword ptr [eax + 0x35c], ecx */
    { W32((u32)(eax + 0x35Cu), (u32)(ecx)); }
    /* 002C6286: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C6289: mov ecx, dword ptr [eax + 0x35c] */
    { ecx = (u32)(R32((u32)(eax + 0x35Cu))); }
    /* 002C628F: mov dword ptr [eax + 0x358], ecx */
    { W32((u32)(eax + 0x358u), (u32)(ecx)); }
    /* 002C6295: test byte ptr [esi + 0xb], 8 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6299: jne 0x2c62a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C62A2; } }
    /* 002C629B: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C629D: call 0x2c61e4 */
    { esp -= 4; W32(esp, 0x2C62A2u); SYNC_OUT; f_002C61E4(); SYNC_IN; }
L_002C62A2:;
    /* 002C62A2: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C62A4: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C62AAu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C62AA: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C62AD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C62AE: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C62AF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C62B0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C62B1: add eax, 0x350 */
    { u32 a = eax, b = 0x350u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C62B6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C62B7: call dword ptr [0x2c6444] */
    { esp -= 4; W32(esp, 0x2C62BDu); SYNC_OUT; k_159(); SYNC_IN; }
    /* 002C62BD: jmp 0x2c62cb */
    { goto L_002C62CB; }
L_002C62BF:;
    /* 002C62BF: and byte ptr [esi + 0xb], 0xfd */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C62C3: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C62C5: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C62CBu); SYNC_OUT; k_161(); SYNC_IN; }
L_002C62CB:;
    /* 002C62CB: test byte ptr [esi + 0xb], 0x10 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C62CF: je 0x2c62da */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C62DA; } }
    /* 002C62D1: inc word ptr [0x2bd78c] */
    { u32 ea = (u32)(0x2BD78Cu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C62D8: jmp 0x2c62e1 */
    { goto L_002C62E1; }
L_002C62DA:;
    /* 002C62DA: inc word ptr [0x2bd788] */
    { u32 ea = (u32)(0x2BD788u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C62E1:;
    /* 002C62E1: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C62E4: push dword ptr [eax] */
    { u32 v = R32((u32)(eax)); esp -= 4; W32(esp, v); }
    /* 002C62E6: call dword ptr [0x2c6548] */
    { esp -= 4; W32(esp, 0x2C62ECu); SYNC_OUT; k_17(); SYNC_IN; }
    /* 002C62EC: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C62EF: mov ecx, dword ptr [0x2bd790] */
    { ecx = (u32)(R32((u32)(0x2BD790u))); }
    /* 002C62F5: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C62F7: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C62FA: mov dword ptr [0x2bd790], eax */
    { W32((u32)(0x2BD790u), (u32)(eax)); }
    /* 002C62FF: mov dword ptr [esi + 0x18], edi */
    { W32((u32)(esi + 0x18u), (u32)(edi)); }
    /* 002C6302: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C6303: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C6304: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C6305: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C6306(void) {
    REGS_IN;
L_002C6306:;
    /* 002C6306: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C6307: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C6308: mov edi, dword ptr [esp + 0xc] */
    { edi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C630C: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C630E: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C6313u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C6313: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C6315: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C6318: and al, 0xfe */
    { u32 a = (u32)(u8)eax, b = 0xFEu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C631A: or al, 8 */
    { u32 a = (u32)(u8)eax, b = 0x8u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C631C: test al, 0x20 */
    { u32 a = (u32)(u8)eax, b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C631E: mov byte ptr [esi + 0xb], al */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C6321: je 0x2c632c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C632C; } }
    /* 002C6323: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C6325: call 0x2c61e4 */
    { esp -= 4; W32(esp, 0x2C632Au); SYNC_OUT; f_002C61E4(); SYNC_IN; }
    /* 002C632A: jmp 0x2c6348 */
    { goto L_002C6348; }
L_002C632C:;
    /* 002C632C: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C632E: jne 0x2c6348 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6348; } }
    /* 002C6330: and dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6334: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C6336: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C6338: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C633Du); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C633D: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C633F: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C6344u); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C6344: and byte ptr [esi + 0xb], 0xf7 */
    { u32 ea = (u32)(esi + 0xBu); u32 a = (u32)R8(ea), b = 0xF7u; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C6348:;
    /* 002C6348: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C6349: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C634A: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C634D(void) {
    REGS_IN;
L_002C634D:;
    /* 002C634D: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C634E: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C6350: mov edx, dword ptr [ebp + 8] */
    { edx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C6353: lea eax, [edx + 0xc] */
    { eax = (u32)((u32)(edx + 0xCu)); }
    /* 002C6356: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C6357: mov dword ptr [ebp + 8], eax */
    { W32((u32)(ebp + 0x8u), (u32)(eax)); }
    /* 002C635A: mov eax, 0xffffffff */
    { eax = (u32)(0xFFFFFFFFu); }
    /* 002C635F: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C6362: xadd dword ptr [ecx], eax */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(a); W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C6365: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C6366: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C6368: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C636A: jge 0x2c6370 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6370; } }
    /* 002C636C: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C636E: jmp 0x2c637b */
    { goto L_002C637B; }
L_002C6370:;
    /* 002C6370: jne 0x2c6379 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C6379; } }
    /* 002C6372: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C6374: call 0x2c623f */
    { esp -= 4; W32(esp, 0x2C6379u); SYNC_OUT; f_002C623F(); SYNC_IN; }
L_002C6379:;
    /* 002C6379: mov eax, esi */
    { eax = (u32)(esi); }
L_002C637B:;
    /* 002C637B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C637C: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C637D: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C6380(void) {
    REGS_IN;
L_002C6380:;
    /* 002C6380: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C6382: mov eax, 0x337198 */
    { eax = (u32)(0x337198u); }
    /* 002C6387: pop edx */
    { u32 v = R32(esp); esp += 4; edx = (u32)(v); }
    /* 002C6388: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C638A:;
    /* 002C638A: mov dword ptr [eax - 8], 0x2cc91c */
    { W32((u32)(eax + 0xFFFFFFF8u), (u32)(0x2CC91Cu)); }
    /* 002C6391: mov dword ptr [eax - 4], ecx */
    { W32((u32)(eax + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C6394: mov word ptr [eax], cx */
    { W16((u32)(eax), (u16)((u32)(u16)ecx)); }
    /* 002C6397: mov byte ptr [eax + 2], cl */
    { W8((u32)(eax + 0x2u), (u8)((u32)(u8)ecx)); }
    /* 002C639A: mov byte ptr [eax + 3], cl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)ecx)); }
    /* 002C639D: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 002C63A0: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 002C63A3: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 002C63A6: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 002C63A9: add eax, 0x1c */
    { u32 a = eax, b = 0x1Cu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C63AC: dec edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a - 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C63AD: jne 0x2c638a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C638A; } }
    /* 002C63AF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C63B0(void) {
    REGS_IN;
L_002C63B0:;
    /* 002C63B0: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C63B2: mov eax, 0x337208 */
    { eax = (u32)(0x337208u); }
    /* 002C63B7: pop edx */
    { u32 v = R32(esp); esp += 4; edx = (u32)(v); }
    /* 002C63B8: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C63BA:;
    /* 002C63BA: mov dword ptr [eax - 8], 0x2cc91c */
    { W32((u32)(eax + 0xFFFFFFF8u), (u32)(0x2CC91Cu)); }
    /* 002C63C1: mov dword ptr [eax - 4], ecx */
    { W32((u32)(eax + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C63C4: mov word ptr [eax], cx */
    { W16((u32)(eax), (u16)((u32)(u16)ecx)); }
    /* 002C63C7: mov byte ptr [eax + 2], cl */
    { W8((u32)(eax + 0x2u), (u8)((u32)(u8)ecx)); }
    /* 002C63CA: mov byte ptr [eax + 3], cl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)ecx)); }
    /* 002C63CD: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 002C63D0: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
    /* 002C63D3: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 002C63D6: mov dword ptr [eax + 0x10], ecx */
    { W32((u32)(eax + 0x10u), (u32)(ecx)); }
    /* 002C63D9: add eax, 0x1c */
    { u32 a = eax, b = 0x1Cu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C63DC: dec edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a - 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C63DD: jne 0x2c63ba */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C63BA; } }
    /* 002C63DF: ret  */
    { esp += 4; SYNC_OUT; return; }
}
