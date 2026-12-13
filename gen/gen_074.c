#include "funcs.h"

void f_002C075D(void) {
    REGS_IN;
L_002C075D:;
    /* 002C075D: mov eax, dword ptr [ecx + 0xc] */
    { eax = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 002C0760: push dword ptr [esp + 4] */
    { u32 v = R32((u32)(esp + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C0764: add eax, 0x18 */
    { u32 a = eax, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0767: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0768: call 0x2c1751 */
    { esp -= 4; W32(esp, 0x2C076Du); SYNC_OUT; f_002C1751(); SYNC_IN; }
    /* 002C076D: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0770(void) {
    REGS_IN;
L_002C0770:;
    /* 002C0770: mov eax, dword ptr [ecx + 0x1c] */
    { eax = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 002C0773: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C0774(void) {
    REGS_IN;
L_002C0774:;
    /* 002C0774: mov edx, dword ptr [esp + 4] */
    { edx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C0778: mov eax, dword ptr [ecx + 0x1c] */
    { eax = (u32)(R32((u32)(ecx + 0x1Cu))); }
    /* 002C077B: mov dword ptr [ecx + 0x1c], edx */
    { W32((u32)(ecx + 0x1Cu), (u32)(edx)); }
    /* 002C077E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0781(void) {
    REGS_IN;
L_002C0781:;
    /* 002C0781: mov al, byte ptr [ecx + 2] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x2u))); }
    /* 002C0784: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C0785(void) {
    REGS_IN;
L_002C0785:;
    /* 002C0785: mov al, byte ptr [esp + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esp + 0x4u))); }
    /* 002C0789: mov byte ptr [ecx + 7], al */
    { W8((u32)(ecx + 0x7u), (u8)((u32)(u8)eax)); }
    /* 002C078C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C078F(void) {
    REGS_IN;
L_002C078F:;
    /* 002C078F: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C0793: mov ecx, 0xc000000f */
    { ecx = (u32)(0xC000000Fu); }
    /* 002C0798: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C079A: jg 0x2c07dc */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07DC; } }
    /* 002C079C: je 0x2c07d5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07D5; } }
    /* 002C079E: cmp eax, 0x80000000 */
    { u32 a = eax, b = 0x80000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07A3: je 0x2c07c1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07C1; } }
    /* 002C07A5: cmp eax, 0x80000100 */
    { u32 a = eax, b = 0x80000100u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07AA: je 0x2c07d0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07D0; } }
    /* 002C07AC: cmp eax, 0x80000800 */
    { u32 a = eax, b = 0x80000800u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07B1: je 0x2c07c9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07C9; } }
    /* 002C07B3: cmp eax, 0xbfffffff */
    { u32 a = eax, b = 0xBFFFFFFFu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07B8: jle 0x2c07ee */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07EE; } }
    /* 002C07BA: cmp eax, 0xc000000e */
    { u32 a = eax, b = 0xC000000Eu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07BF: jg 0x2c07ee */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07EE; } }
L_002C07C1:;
    /* 002C07C1: mov eax, 0x45d */
    { eax = (u32)(0x45Du); }
L_002C07C6:;
    /* 002C07C6: ret 4 */
    { esp += 8; SYNC_OUT; return; }
L_002C07C9:;
    /* 002C07C9: mov eax, 0x5aa */
    { eax = (u32)(0x5AAu); }
    /* 002C07CE: jmp 0x2c07c6 */
    { YIELD_CHECK; goto L_002C07C6; }
L_002C07D0:;
    /* 002C07D0: push 0xe */
    { u32 v = 0xEu; esp -= 4; W32(esp, v); }
L_002C07D2:;
    /* 002C07D2: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 002C07D3: jmp 0x2c07c6 */
    { YIELD_CHECK; goto L_002C07C6; }
L_002C07D5:;
    /* 002C07D5: mov eax, 0x4c7 */
    { eax = (u32)(0x4C7u); }
    /* 002C07DA: jmp 0x2c07c6 */
    { YIELD_CHECK; goto L_002C07C6; }
L_002C07DC:;
    /* 002C07DC: cmp eax, 0xc0000010 */
    { u32 a = eax, b = 0xC0000010u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07E1: je 0x2c07c1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C07C1; } }
    /* 002C07E3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07E5: je 0x2c07f9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07F9; } }
    /* 002C07E7: cmp eax, 0x40000000 */
    { u32 a = eax, b = 0x40000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C07EC: je 0x2c07f2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C07F2; } }
L_002C07EE:;
    /* 002C07EE: push 0x1f */
    { u32 v = 0x1Fu; esp -= 4; W32(esp, v); }
    /* 002C07F0: jmp 0x2c07d2 */
    { YIELD_CHECK; goto L_002C07D2; }
L_002C07F2:;
    /* 002C07F2: mov eax, 0x3e5 */
    { eax = (u32)(0x3E5u); }
    /* 002C07F7: jmp 0x2c07c6 */
    { YIELD_CHECK; goto L_002C07C6; }
L_002C07F9:;
    /* 002C07F9: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C07FB: jmp 0x2c07c6 */
    { YIELD_CHECK; goto L_002C07C6; }
}

void f_002C07FD(void) {
    REGS_IN;
L_002C07FD:;
    /* 002C07FD: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C0801: mov ecx, 0xc000000f */
    { ecx = (u32)(0xC000000Fu); }
    /* 002C0806: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0808: jg 0x2c0845 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0845; } }
    /* 002C080A: je 0x2c083e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C083E; } }
    /* 002C080C: cmp eax, 0x80000000 */
    { u32 a = eax, b = 0x80000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0811: je 0x2c082f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C082F; } }
    /* 002C0813: cmp eax, 0x80000100 */
    { u32 a = eax, b = 0x80000100u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0818: je 0x2c0837 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0837; } }
    /* 002C081A: cmp eax, 0x80000800 */
    { u32 a = eax, b = 0x80000800u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C081F: je 0x2c0837 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0837; } }
    /* 002C0821: cmp eax, 0xbfffffff */
    { u32 a = eax, b = 0xBFFFFFFFu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0826: jle 0x2c0857 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0857; } }
    /* 002C0828: cmp eax, 0xc000000e */
    { u32 a = eax, b = 0xC000000Eu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C082D: jg 0x2c0857 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0857; } }
L_002C082F:;
    /* 002C082F: mov eax, 0xc0000185 */
    { eax = (u32)(0xC0000185u); }
L_002C0834:;
    /* 002C0834: ret 4 */
    { esp += 8; SYNC_OUT; return; }
L_002C0837:;
    /* 002C0837: mov eax, 0xc000009a */
    { eax = (u32)(0xC000009Au); }
    /* 002C083C: jmp 0x2c0834 */
    { YIELD_CHECK; goto L_002C0834; }
L_002C083E:;
    /* 002C083E: mov eax, 0xc0000120 */
    { eax = (u32)(0xC0000120u); }
    /* 002C0843: jmp 0x2c0834 */
    { YIELD_CHECK; goto L_002C0834; }
L_002C0845:;
    /* 002C0845: cmp eax, 0xc0000010 */
    { u32 a = eax, b = 0xC0000010u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C084A: je 0x2c082f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C082F; } }
    /* 002C084C: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C084E: je 0x2c0865 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0865; } }
    /* 002C0850: cmp eax, 0x40000000 */
    { u32 a = eax, b = 0x40000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0855: je 0x2c085e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C085E; } }
L_002C0857:;
    /* 002C0857: mov eax, 0xc0000001 */
    { eax = (u32)(0xC0000001u); }
    /* 002C085C: jmp 0x2c0834 */
    { YIELD_CHECK; goto L_002C0834; }
L_002C085E:;
    /* 002C085E: mov eax, 0x103 */
    { eax = (u32)(0x103u); }
    /* 002C0863: jmp 0x2c0834 */
    { YIELD_CHECK; goto L_002C0834; }
L_002C0865:;
    /* 002C0865: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0867: jmp 0x2c0834 */
    { YIELD_CHECK; goto L_002C0834; }
}

void f_002C0869(void) {
    REGS_IN;
L_002C0869:;
    /* 002C0869: mov eax, dword ptr [0x334a3c] */
    { eax = (u32)(R32((u32)(0x334A3Cu))); }
    /* 002C086E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C086F(void) {
    REGS_IN;
L_002C086F:;
    /* 002C086F: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0870: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C0872: mov ecx, dword ptr [0x334a3c] */
    { ecx = (u32)(R32((u32)(0x334A3Cu))); }
    /* 002C0878: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0879: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C087A: movzx esi, word ptr [0x3349ee] */
    { esi = (u32)((u32)R16((u32)(0x3349EEu))); }
    /* 002C0881: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0882: add esi, 0x3349ec */
    { u32 a = esi, b = 0x3349ECu; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0888: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C088A:;
    /* 002C088A: mov dl, byte ptr [ecx] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx))); }
    /* 002C088C: test dl, dl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C088E: je 0x2c08dc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08DC; } }
    /* 002C0890: movzx eax, dl */
    { eax = (u32)((u32)(u8)edx); }
    /* 002C0893: add ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0895: cmp ecx, esi */
    { u32 a = ecx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0897: jae 0x2c08dc */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08DC; } }
    /* 002C0899: mov al, byte ptr [ecx + 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x1u))); }
    /* 002C089C: cmp al, 5 */
    { u32 a = (u32)(u8)eax, b = 0x5u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C089E: jne 0x2c08d4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08D4; } }
    /* 002C08A0: mov dl, byte ptr [ecx + 3] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x3u))); }
    /* 002C08A3: and dl, 3 */
    { u32 a = (u32)(u8)edx, b = 0x3u; u32 r = (a & b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08A6: cmp dl, byte ptr [ebp + 8] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(ebp + 0x8u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08A9: jne 0x2c08d4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08D4; } }
    /* 002C08AB: cmp byte ptr [ebp + 8], 0 */
    { u32 ea = (u32)(ebp + 0x8u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08AF: je 0x2c08d4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08D4; } }
    /* 002C08B1: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C08B3: mov dl, byte ptr [ecx + 2] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x2u))); }
    /* 002C08B6: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C08B8: shr edx, 7 */
    { u32 n = 7u; u32 a = edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C08BB: not edx */
    { edx = (u32)(~edx); }
    /* 002C08BD: and edx, 1 */
    { u32 a = edx, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08C0: cmp byte ptr [ebp + 0xc], bl */
    { u32 ea = (u32)(ebp + 0xCu); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08C3: sete bl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C08C6: cmp edx, ebx */
    { u32 a = edx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08C8: jne 0x2c08d4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08D4; } }
    /* 002C08CA: mov dl, byte ptr [ebp + 0x10] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0x10u))); }
    /* 002C08CD: dec byte ptr [ebp + 0x10] */
    { u32 ea = (u32)(ebp + 0x10u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C08D0: test dl, dl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08D2: je 0x2c08da */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C08DA; } }
L_002C08D4:;
    /* 002C08D4: cmp al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08D6: jne 0x2c088a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C088A; } }
    /* 002C08D8: jmp 0x2c08dc */
    { goto L_002C08DC; }
L_002C08DA:;
    /* 002C08DA: mov edi, ecx */
    { edi = (u32)(ecx); }
L_002C08DC:;
    /* 002C08DC: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002C08DE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C08DF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C08E0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C08E1: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C08E2: ret 0xc */
    { esp += 16; SYNC_OUT; return; }
}

void f_002C08E5(void) {
    REGS_IN;
L_002C08E5:;
    /* 002C08E5: mov eax, dword ptr [ecx + 0x14] */
    { eax = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 002C08E8: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C08E9(void) {
    REGS_IN;
L_002C08E9:;
    /* 002C08E9: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C08EA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C08EB: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C08ED: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C08EF: cmp byte ptr [edi], 5 */
    { u32 ea = (u32)(edi); u32 a = (u32)R8(ea), b = 0x5u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C08F2: jne 0x2c0917 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0917; } }
    /* 002C08F4: call 0x2bf9c1 */
    { esp -= 4; W32(esp, 0x2C08F9u); SYNC_OUT; f_002BF9C1(); SYNC_IN; }
    /* 002C08F9: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C08FB: mov eax, dword ptr [ebx + 8] */
    { eax = (u32)(R32((u32)(ebx + 0x8u))); }
    /* 002C08FE: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0900: je 0x2c0917 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0917; } }
    /* 002C0902: mov dword ptr [edi + 8], eax */
    { W32((u32)(edi + 0x8u), (u32)(eax)); }
    /* 002C0905: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0909: and dword ptr [eax + 4], 0 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C090D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C090E: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C0913u); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C0913: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0915: jmp 0x2c096a */
    { goto L_002C096A; }
L_002C0917:;
    /* 002C0917: mov al, byte ptr [edi + 5] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x5u))); }
    /* 002C091A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C091B: mov esi, dword ptr [esp + 0x10] */
    { esi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C091F: mov byte ptr [esi + 0x14], al */
    { W8((u32)(esi + 0x14u), (u8)((u32)(u8)eax)); }
    /* 002C0922: mov byte ptr [esi + 0x15], 0 */
    { W8((u32)(esi + 0x15u), (u8)(0x0u)); }
    /* 002C0926: mov byte ptr [esi + 0x16], 0 */
    { W8((u32)(esi + 0x16u), (u8)(0x0u)); }
    /* 002C092A: movzx ax, byte ptr [edi + 6] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(edi + 0x6u))); }
    /* 002C092F: mov word ptr [esi + 0x1c], ax */
    { W16((u32)(esi + 0x1Cu), (u16)((u32)(u16)eax)); }
    /* 002C0933: mov al, byte ptr [edi + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x4u))); }
    /* 002C0936: and dword ptr [esi + 0x18], 0 */
    { u32 ea = (u32)(esi + 0x18u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C093A: shr al, 7 */
    { u32 n = 7u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C093D: mov byte ptr [esi + 0x1e], al */
    { W8((u32)(esi + 0x1Eu), (u8)((u32)(u8)eax)); }
    /* 002C0940: mov byte ptr [esi + 1], 2 */
    { W8((u32)(esi + 0x1u), (u8)(0x2u)); }
    /* 002C0944: mov eax, dword ptr [edi + 0xc] */
    { eax = (u32)(R32((u32)(edi + 0xCu))); }
    /* 002C0947: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0948: add eax, 0x18 */
    { u32 a = eax, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C094B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C094C: call 0x2c18c2 */
    { esp -= 4; W32(esp, 0x2C0951u); SYNC_OUT; f_002C18C2(); SYNC_IN; }
    /* 002C0951: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0953: jl 0x2c0965 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0965; } }
    /* 002C0955: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0957: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C095A: mov dword ptr [edi + 8], ecx */
    { W32((u32)(edi + 0x8u), (u32)(ecx)); }
    /* 002C095D: je 0x2c0965 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0965; } }
    /* 002C095F: mov ecx, dword ptr [esi + 0x10] */
    { ecx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C0962: mov dword ptr [ebx + 8], ecx */
    { W32((u32)(ebx + 0x8u), (u32)(ecx)); }
L_002C0965:;
    /* 002C0965: and dword ptr [esi + 0x10], 0 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0969: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C096A:;
    /* 002C096A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C096B: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C096C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C096F(void) {
    REGS_IN;
L_002C096F:;
    /* 002C096F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0970: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C0972: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0973: mov edi, dword ptr [esi + 8] */
    { edi = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0976: and dword ptr [esi + 8], 0 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C097A: cmp byte ptr [esi], 5 */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0x5u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C097D: jne 0x2c09a8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C09A8; } }
    /* 002C097F: call 0x2bf9c1 */
    { esp -= 4; W32(esp, 0x2C0984u); SYNC_OUT; f_002BF9C1(); SYNC_IN; }
    /* 002C0984: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C0986: call 0x2bf9d8 */
    { esp -= 4; W32(esp, 0x2C098Bu); SYNC_OUT; f_002BF9D8(); SYNC_IN; }
    /* 002C098B: jmp 0x2c0999 */
    { goto L_002C0999; }
L_002C098D:;
    /* 002C098D: cmp dword ptr [eax + 8], edi */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0990: je 0x2c09c9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C09C9; } }
    /* 002C0992: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C0994: call 0x2bf9ef */
    { esp -= 4; W32(esp, 0x2C0999u); SYNC_OUT; f_002BF9EF(); SYNC_IN; }
L_002C0999:;
    /* 002C0999: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C099B: jne 0x2c098d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C098D; } }
    /* 002C099D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C099F: call 0x2bf9c1 */
    { esp -= 4; W32(esp, 0x2C09A4u); SYNC_OUT; f_002BF9C1(); SYNC_IN; }
    /* 002C09A4: and dword ptr [eax + 8], 0 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C09A8:;
    /* 002C09A8: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C09AC: and dword ptr [eax + 0x18], 0 */
    { u32 ea = (u32)(eax + 0x18u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09B0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C09B1: mov byte ptr [eax + 1], 0x43 */
    { W8((u32)(eax + 0x1u), (u8)(0x43u)); }
    /* 002C09B5: mov dword ptr [eax + 0x10], edi */
    { W32((u32)(eax + 0x10u), (u32)(edi)); }
    /* 002C09B8: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C09BB: add eax, 0x18 */
    { u32 a = eax, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09BE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C09BF: call 0x2c18c2 */
    { esp -= 4; W32(esp, 0x2C09C4u); SYNC_OUT; f_002C18C2(); SYNC_IN; }
L_002C09C4:;
    /* 002C09C4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C09C5: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C09C6: ret 4 */
    { esp += 8; SYNC_OUT; return; }
L_002C09C9:;
    /* 002C09C9: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C09CD: and dword ptr [eax + 4], 0 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09D1: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C09D2: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C09D7u); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C09D7: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C09D9: jmp 0x2c09c4 */
    { YIELD_CHECK; goto L_002C09C4; }
}

void f_002C09DB(void) {
    REGS_IN;
L_002C09DB:;
    /* 002C09DB: call 0x2bf9d8 */
    { esp -= 4; W32(esp, 0x2C09E0u); SYNC_OUT; f_002BF9D8(); SYNC_IN; }
    /* 002C09E0: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09E2: je 0x2c0a09 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A09; } }
    /* 002C09E4: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C09E5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C09E6: movzx edi, byte ptr [esp + 0xc] */
    { edi = (u32)((u32)R8((u32)(esp + 0xCu))); }
    /* 002C09EB: mov esi, 0xffffff7f */
    { esi = (u32)(0xFFFFFF7Fu); }
    /* 002C09F0: and edi, esi */
    { u32 a = edi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C09F2:;
    /* 002C09F2: movzx ecx, byte ptr [eax + 4] */
    { ecx = (u32)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C09F6: and ecx, esi */
    { u32 a = ecx, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09F8: cmp ecx, edi */
    { u32 a = ecx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C09FA: je 0x2c0a07 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A07; } }
    /* 002C09FC: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C09FE: call 0x2bf9ef */
    { esp -= 4; W32(esp, 0x2C0A03u); SYNC_OUT; f_002BF9EF(); SYNC_IN; }
    /* 002C0A03: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A05: jne 0x2c09f2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C09F2; } }
L_002C0A07:;
    /* 002C0A07: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0A08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C0A09:;
    /* 002C0A09: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0A0C(void) {
    REGS_IN;
L_002C0A0C:;
    /* 002C0A0C: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C0A10: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0A11: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C0A13: sub ebx, dword ptr [0x334a40] */
    { u32 a = ebx, b = R32((u32)(0x334A40u)); u32 r = (a - b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A19: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0A1A: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C0A1C: mov byte ptr [eax + 3], 0x80 */
    { W8((u32)(eax + 0x3u), (u8)(0x80u)); }
    /* 002C0A20: sub ecx, dword ptr [0x334a40] */
    { u32 a = ecx, b = R32((u32)(0x334A40u)); u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A26: sar ebx, 5 */
    { u32 n = 5u; u32 a = ebx; s32 sa = (s32)a; u32 r = (u32)(sa >> (n > 31 ? 31 : n)) & 0xFFFFFFFFu; u32 c = (u32)(sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SAR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C0A29: sar ecx, 5 */
    { u32 n = 5u; u32 a = ecx; s32 sa = (s32)a; u32 r = (u32)(sa >> (n > 31 ? 31 : n)) & 0xFFFFFFFFu; u32 c = (u32)(sa >> (n - 1 > 31 ? 31 : n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SAR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C0A2C: mov byte ptr [eax + 1], cl */
    { W8((u32)(eax + 0x1u), (u8)((u32)(u8)ecx)); }
    /* 002C0A2F: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C0A31: call 0x2bf9d8 */
    { esp -= 4; W32(esp, 0x2C0A36u); SYNC_OUT; f_002BF9D8(); SYNC_IN; }
    /* 002C0A36: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A38: jne 0x2c0a46 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A46; } }
    /* 002C0A3A: mov byte ptr [esi + 2], bl */
    { W8((u32)(esi + 0x2u), (u8)((u32)(u8)ebx)); }
    /* 002C0A3D: jmp 0x2c0a4f */
    { goto L_002C0A4F; }
L_002C0A3F:;
    /* 002C0A3F: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C0A41: call 0x2bf9ef */
    { esp -= 4; W32(esp, 0x2C0A46u); SYNC_OUT; f_002BF9EF(); SYNC_IN; }
L_002C0A46:;
    /* 002C0A46: cmp byte ptr [eax + 3], 0x80 */
    { u32 ea = (u32)(eax + 0x3u); u32 a = (u32)R8(ea), b = 0x80u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A4A: jne 0x2c0a3f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C0A3F; } }
    /* 002C0A4C: mov byte ptr [eax + 3], bl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)ebx)); }
L_002C0A4F:;
    /* 002C0A4F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0A50: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C0A51: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0A54(void) {
    REGS_IN;
L_002C0A54:;
    /* 002C0A54: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0A55: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0A56: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0A57: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0A58: mov ebp, ecx */
    { ebp = (u32)(ecx); }
    /* 002C0A5A: call 0x2bf9d8 */
    { esp -= 4; W32(esp, 0x2C0A5Fu); SYNC_OUT; f_002BF9D8(); SYNC_IN; }
    /* 002C0A5F: mov esi, dword ptr [esp + 0x14] */
    { esi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C0A63: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C0A65: cmp edi, esi */
    { u32 a = edi, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A67: mov bl, 1 */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C0A69: jne 0x2c0a79 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A79; } }
    /* 002C0A6B: mov al, byte ptr [esi + 3] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C0A6E: cmp al, 0x80 */
    { u32 a = (u32)(u8)eax, b = 0x80u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A70: mov byte ptr [ebp + 2], al */
    { W8((u32)(ebp + 0x2u), (u8)((u32)(u8)eax)); }
    /* 002C0A73: jne 0x2c0a9f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A9F; } }
    /* 002C0A75: xor bl, bl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0A77: jmp 0x2c0a9f */
    { goto L_002C0A9F; }
L_002C0A79:;
    /* 002C0A79: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A7B: je 0x2c0a9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A9F; } }
L_002C0A7D:;
    /* 002C0A7D: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C0A7F: call 0x2bf9ef */
    { esp -= 4; W32(esp, 0x2C0A84u); SYNC_OUT; f_002BF9EF(); SYNC_IN; }
    /* 002C0A84: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A86: je 0x2c0a95 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A95; } }
    /* 002C0A88: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C0A8A: call 0x2bf9ef */
    { esp -= 4; W32(esp, 0x2C0A8Fu); SYNC_OUT; f_002BF9EF(); SYNC_IN; }
    /* 002C0A8F: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C0A91: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A93: jne 0x2c0a7d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C0A7D; } }
L_002C0A95:;
    /* 002C0A95: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0A97: je 0x2c0a9f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0A9F; } }
    /* 002C0A99: mov al, byte ptr [esi + 3] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C0A9C: mov byte ptr [edi + 3], al */
    { W8((u32)(edi + 0x3u), (u8)((u32)(u8)eax)); }
L_002C0A9F:;
    /* 002C0A9F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0AA0: mov byte ptr [esi + 3], 0x80 */
    { W8((u32)(esi + 0x3u), (u8)(0x80u)); }
    /* 002C0AA4: mov byte ptr [esi + 1], 0x80 */
    { W8((u32)(esi + 0x1u), (u8)(0x80u)); }
    /* 002C0AA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0AA9: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C0AAA: mov al, bl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C0AAC: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C0AAD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0AB0(void) {
    REGS_IN;
L_002C0AB0:;
    /* 002C0AB0: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C0AB4: mov edx, dword ptr [eax + 4] */
    { edx = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C0AB7: movzx edx, byte ptr [edx + 4] */
    { edx = (u32)((u32)R8((u32)(edx + 0x4u))); }
    /* 002C0ABB: and edx, 0x7f */
    { u32 a = edx, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0ABE: dec edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a - 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0ABF: cmp edx, 4 */
    { u32 a = edx, b = 0x4u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AC2: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
    /* 002C0AC5: jl 0x2c0ad0 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0AD0; } }
    /* 002C0AC7: mov dword ptr [ecx + 0x14], 0x20 */
    { W32((u32)(ecx + 0x14u), (u32)(0x20u)); }
    /* 002C0ACE: jmp 0x2c0b22 */
    { goto L_002C0B22; }
L_002C0AD0:;
    /* 002C0AD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0AD1: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0AD5: xor edx, 2 */
    { u32 a = edx, b = 0x2u; u32 r = (a ^ b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AD8: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
    /* 002C0ADB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0ADC: mov edi, dword ptr [eax + esi*4] */
    { edi = (u32)(R32((u32)(eax + esi*4))); }
    /* 002C0ADF: cmp byte ptr [edi], 1 */
    { u32 ea = (u32)(edi); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AE2: jne 0x2c0b00 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B00; } }
    /* 002C0AE4: cmp esi, 1 */
    { u32 a = esi, b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AE7: je 0x2c0b20 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B20; } }
    /* 002C0AE9: cmp byte ptr [0x2bd5d0], 0 */
    { u32 ea = (u32)(0x2BD5D0u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AF0: je 0x2c0af7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0AF7; } }
    /* 002C0AF2: cmp esi, 2 */
    { u32 a = esi, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0AF5: je 0x2c0b20 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B20; } }
L_002C0AF7:;
    /* 002C0AF7: mov dword ptr [ecx + 0x14], 0x20 */
    { W32((u32)(ecx + 0x14u), (u32)(0x20u)); }
    /* 002C0AFE: jmp 0x2c0b20 */
    { goto L_002C0B20; }
L_002C0B00:;
    /* 002C0B00: cmp esi, 1 */
    { u32 a = esi, b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B03: jbe 0x2c0b20 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B20; } }
    /* 002C0B05: mov eax, dword ptr [eax + 8] */
    { eax = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002C0B08: movzx eax, byte ptr [eax + 4] */
    { eax = (u32)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C0B0C: and eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B0F: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0B10: cmp eax, 3 */
    { u32 a = eax, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B13: ja 0x2c0af7 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C0AF7; } }
    /* 002C0B15: cmp eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B18: jne 0x2c0b20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B20; } }
    /* 002C0B1A: add edx, 0x10 */
    { u32 a = edx, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B1D: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
L_002C0B20:;
    /* 002C0B20: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0B21: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C0B22:;
    /* 002C0B22: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C0B25(void) {
    REGS_IN;
L_002C0B25:;
    /* 002C0B25: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0B26: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C0B28: sub esp, 0x14 */
    { u32 a = esp, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B2B: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0B2C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0B2D: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C0B30: mov al, byte ptr [esi + 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x1u))); }
    /* 002C0B33: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0B35: test al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B37: mov byte ptr [ebp - 1], bl */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)ebx)); }
    /* 002C0B3A: je 0x2c0b65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B65; } }
    /* 002C0B3C: cmp dword ptr [esi + 8], ebx */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B3F: jne 0x2c0b65 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B65; } }
    /* 002C0B41: lea edx, [ebp - 0xc] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 002C0B44: mov dword ptr [ebp - 8], edx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(edx)); }
    /* 002C0B47: mov dword ptr [ebp - 0xc], edx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edx)); }
    /* 002C0B4A: lea edx, [ebp - 0x14] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 002C0B4D: mov byte ptr [ebp - 1], 1 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x1u)); }
    /* 002C0B51: mov byte ptr [ebp - 0x14], bl */
    { W8((u32)(ebp + 0xFFFFFFECu), (u8)((u32)(u8)ebx)); }
    /* 002C0B54: mov byte ptr [ebp - 0x12], 4 */
    { W8((u32)(ebp + 0xFFFFFFEEu), (u8)(0x4u)); }
    /* 002C0B58: mov dword ptr [ebp - 0x10], ebx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ebx)); }
    /* 002C0B5B: mov dword ptr [esi + 8], 0x2c4a69 */
    { W32((u32)(esi + 0x8u), (u32)(0x2C4A69u)); }
    /* 002C0B62: mov dword ptr [esi + 0xc], edx */
    { W32((u32)(esi + 0xCu), (u32)(edx)); }
L_002C0B65:;
    /* 002C0B65: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C0B68: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0B69: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0B6A: je 0x2c0bbb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0BBB; } }
    /* 002C0B6C: sub eax, 7 */
    { u32 a = eax, b = 0x7u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B6F: je 0x2c0bb3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0BB3; } }
    /* 002C0B71: sub eax, 0x37 */
    { u32 a = eax, b = 0x37u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B74: je 0x2c0b9d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B9D; } }
    /* 002C0B76: sub eax, 3 */
    { u32 a = eax, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B79: je 0x2c0b95 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B95; } }
    /* 002C0B7B: sub eax, 0x3f */
    { u32 a = eax, b = 0x3Fu; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B7E: je 0x2c0b8d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0B8D; } }
    /* 002C0B80: sub eax, 0x41 */
    { u32 a = eax, b = 0x41u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0B83: jne 0x2c0bd0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0BD0; } }
    /* 002C0B85: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0B86: call 0x2c096f */
    { esp -= 4; W32(esp, 0x2C0B8Bu); SYNC_OUT; f_002C096F(); SYNC_IN; }
    /* 002C0B8B: jmp 0x2c0bdd */
    { goto L_002C0BDD; }
L_002C0B8D:;
    /* 002C0B8D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0B8E: call 0x2c08e9 */
    { esp -= 4; W32(esp, 0x2C0B93u); SYNC_OUT; f_002C08E9(); SYNC_IN; }
    /* 002C0B93: jmp 0x2c0bdd */
    { goto L_002C0BDD; }
L_002C0B95:;
    /* 002C0B95: lea eax, [ecx + 0x18] */
    { eax = (u32)((u32)(ecx + 0x18u)); }
    /* 002C0B98: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C0B9B: jmp 0x2c0bd0 */
    { goto L_002C0BD0; }
L_002C0B9D:;
    /* 002C0B9D: cmp dword ptr [esi + 0x10], ebx */
    { u32 ea = (u32)(esi + 0x10u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BA0: jne 0x2c0ba8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0BA8; } }
    /* 002C0BA2: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C0BA5: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
L_002C0BA8:;
    /* 002C0BA8: cmp byte ptr [esi + 0x29], 9 */
    { u32 ea = (u32)(esi + 0x29u); u32 a = (u32)R8(ea), b = 0x9u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BAC: jne 0x2c0bd0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0BD0; } }
    /* 002C0BAE: mov dword ptr [ecx + 0x18], ebx */
    { W32((u32)(ecx + 0x18u), (u32)(ebx)); }
    /* 002C0BB1: jmp 0x2c0bd0 */
    { goto L_002C0BD0; }
L_002C0BB3:;
    /* 002C0BB3: mov al, byte ptr [ecx + 5] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x5u))); }
    /* 002C0BB6: mov byte ptr [esi + 0x14], al */
    { W8((u32)(esi + 0x14u), (u8)((u32)(u8)eax)); }
    /* 002C0BB9: jmp 0x2c0bd0 */
    { goto L_002C0BD0; }
L_002C0BBB:;
    /* 002C0BBB: mov al, byte ptr [ecx + 5] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x5u))); }
    /* 002C0BBE: mov byte ptr [esi + 0x14], al */
    { W8((u32)(esi + 0x14u), (u8)((u32)(u8)eax)); }
    /* 002C0BC1: lea eax, [ecx + 0x18] */
    { eax = (u32)((u32)(ecx + 0x18u)); }
    /* 002C0BC4: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C0BC7: mov al, byte ptr [ecx + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x4u))); }
    /* 002C0BCA: shr al, 7 */
    { u32 n = 7u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C0BCD: mov byte ptr [esi + 0x1e], al */
    { W8((u32)(esi + 0x1Eu), (u8)((u32)(u8)eax)); }
L_002C0BD0:;
    /* 002C0BD0: mov eax, dword ptr [ecx + 0xc] */
    { eax = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 002C0BD3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0BD4: add eax, 0x18 */
    { u32 a = eax, b = 0x18u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BD7: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0BD8: call 0x2c18c2 */
    { esp -= 4; W32(esp, 0x2C0BDDu); SYNC_OUT; f_002C18C2(); SYNC_IN; }
L_002C0BDD:;
    /* 002C0BDD: cmp byte ptr [ebp - 1], bl */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BE0: je 0x2c0c09 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C09; } }
    /* 002C0BE2: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C0BE4: and ecx, 0xc0000000 */
    { u32 a = ecx, b = 0xC0000000u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BEA: cmp ecx, 0x40000000 */
    { u32 a = ecx, b = 0x40000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0BF0: jne 0x2c0c03 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C03; } }
    /* 002C0BF2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0BF3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0BF4: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0BF5: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0BF6: lea eax, [ebp - 0x14] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 002C0BF9: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0BFA: call dword ptr [0x2c6444] */
    { esp -= 4; W32(esp, 0x2C0C00u); SYNC_OUT; k_159(); SYNC_IN; }
    /* 002C0C00: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
L_002C0C03:;
    /* 002C0C03: mov dword ptr [esi + 8], ebx */
    { W32((u32)(esi + 0x8u), (u32)(ebx)); }
    /* 002C0C06: mov dword ptr [esi + 0xc], ebx */
    { W32((u32)(esi + 0xCu), (u32)(ebx)); }
L_002C0C09:;
    /* 002C0C09: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0C0A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C0C0B: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C0C0C: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C0C0F(void) {
    REGS_IN;
L_002C0C0F:;
    /* 002C0C0F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0C10: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C0C14: lea eax, [esi + 4] */
    { eax = (u32)((u32)(esi + 0x4u)); }
    /* 002C0C17: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002C0C19: cmp byte ptr [edx], 1 */
    { u32 ea = (u32)(edx); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C1C: jne 0x2c0c29 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C29; } }
    /* 002C0C1E: mov dl, byte ptr [edx + 4] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0x4u))); }
    /* 002C0C21: and dl, 0x7f */
    { u32 a = (u32)(u8)edx, b = 0x7Fu; u32 r = (a & b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C24: cmp dl, 1 */
    { u32 a = (u32)(u8)edx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C27: je 0x2c0c32 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C32; } }
L_002C0C29:;
    /* 002C0C29: mov dword ptr [ecx + 0x14], 0x20 */
    { W32((u32)(ecx + 0x14u), (u32)(0x20u)); }
    /* 002C0C30: jmp 0x2c0c4d */
    { goto L_002C0C4D; }
L_002C0C32:;
    /* 002C0C32: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0C36: cmp edx, 1 */
    { u32 a = edx, b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C39: jne 0x2c0c41 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C41; } }
    /* 002C0C3B: and dword ptr [ecx + 0x14], 0 */
    { u32 ea = (u32)(ecx + 0x14u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C3F: jmp 0x2c0c4d */
    { goto L_002C0C4D; }
L_002C0C41:;
    /* 002C0C41: mov esi, dword ptr [esi] */
    { esi = (u32)(R32((u32)(esi))); }
    /* 002C0C43: dec edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a - 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0C44: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C0C45: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0C46: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 002C0C48: call 0x2c0ab0 */
    { esp -= 4; W32(esp, 0x2C0C4Du); SYNC_OUT; f_002C0AB0(); SYNC_IN; }
L_002C0C4D:;
    /* 002C0C4D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0C4E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C0C51(void) {
    REGS_IN;
L_002C0C51:;
    /* 002C0C51: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0C52: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C0C54: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C57: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0C58: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0C59: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C0C5B: push 5 */
    { u32 v = 0x5u; esp -= 4; W32(esp, v); }
    /* 002C0C5D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0C5E: mov dword ptr [ebp - 4], edi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edi)); }
L_002C0C61:;
    /* 002C0C61: mov ecx, dword ptr [ebp + esi*4 - 0x18] */
    { ecx = (u32)(R32((u32)(ebp + esi*4 + 0xFFFFFFE8u))); }
    /* 002C0C65: dec esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a - 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C0C66: call 0x2bf9c1 */
    { esp -= 4; W32(esp, 0x2C0C6Bu); SYNC_OUT; f_002BF9C1(); SYNC_IN; }
    /* 002C0C6B: cmp byte ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C6E: mov dword ptr [ebp + esi*4 - 0x18], eax */
    { W32((u32)(ebp + esi*4 + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C0C72: jne 0x2c0c61 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C0C61; } }
    /* 002C0C74: mov edx, dword ptr [0x2c6454] */
    { edx = (u32)(R32((u32)(0x2C6454u))); }
    /* 002C0C7A: push 5 */
    { u32 v = 0x5u; esp -= 4; W32(esp, v); }
    /* 002C0C7C: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 002C0C7D: sub eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C7F: test byte ptr [edx], 1 */
    { u32 ea = (u32)(edx); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0C82: lea ecx, [ebp + esi*4 - 0x18] */
    { ecx = (u32)((u32)(ebp + esi*4 + 0xFFFFFFE8u)); }
    /* 002C0C86: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0C87: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C0C88: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C0C8A: je 0x2c0c93 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0C93; } }
    /* 002C0C8C: call 0x2c0c0f */
    { esp -= 4; W32(esp, 0x2C0C91u); SYNC_OUT; f_002C0C0F(); SYNC_IN; }
    /* 002C0C91: jmp 0x2c0c98 */
    { goto L_002C0C98; }
L_002C0C93:;
    /* 002C0C93: call 0x2c0ab0 */
    { esp -= 4; W32(esp, 0x2C0C98u); SYNC_OUT; f_002C0AB0(); SYNC_IN; }
L_002C0C98:;
    /* 002C0C98: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0C99: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0C9A: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C0C9B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C0C9C(void) {
    REGS_IN;
L_002C0C9C:;
    /* 002C0C9C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0C9D: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0CA1: and byte ptr [esi + 0xd], 0xfe */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0CA5: test byte ptr [esi + 0xd], 2 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0CA9: je 0x2c0cbc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0CBC; } }
    /* 002C0CAB: lea eax, [esi + 0xb8] */
    { eax = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0CB1: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0CB2: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0CB5: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C0CB7: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C0CBCu); SYNC_OUT; f_002C075D(); SYNC_IN; }
L_002C0CBC:;
    /* 002C0CBC: test byte ptr [esi + 0xd], 4 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0CC0: je 0x2c0cd3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0CD3; } }
    /* 002C0CC2: lea eax, [esi + 0xe8] */
    { eax = (u32)((u32)(esi + 0xE8u)); }
    /* 002C0CC8: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0CC9: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0CCC: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C0CCE: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C0CD3u); SYNC_OUT; f_002C075D(); SYNC_IN; }
L_002C0CD3:;
    /* 002C0CD3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0CD4: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C0CD7(void) {
    REGS_IN;
L_002C0CD7:;
    /* 002C0CD7: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0CD8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0CD9: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C0CDB: test byte ptr [esi + 0xd], 1 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0CDF: mov ebp, dword ptr [esi + 8] */
    { ebp = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0CE2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0CE3: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C0CE5: je 0x2c0cf5 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0CF5; } }
    /* 002C0CE7: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C0CEA: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0CEB: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C0CF1u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C0CF1: and byte ptr [esi + 0xd], 0xfe */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C0CF5:;
    /* 002C0CF5: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C0CF8: test al, 6 */
    { u32 a = (u32)(u8)eax, b = 0x6u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0CFA: je 0x2c0d0a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0D0A; } }
    /* 002C0CFC: push 0xc000009d */
    { u32 v = 0xC000009Du; esp -= 4; W32(esp, v); }
    /* 002C0D01: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0D02: call dword ptr [esi + 0x30] */
    { u32 t = R32((u32)(esi + 0x30u)); esp -= 4; W32(esp, 0x2C0D05u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C0D05: jmp 0x2c0dd9 */
    { goto L_002C0DD9; }
L_002C0D0A:;
    /* 002C0D0A: or eax, 0x1000 */
    { u32 a = eax, b = 0x1000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0D0F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0D10: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0D13: mov eax, dword ptr [esi + 0x20] */
    { eax = (u32)(R32((u32)(esi + 0x20u))); }
    /* 002C0D16: mov dword ptr [esi + 0x6c], edi */
    { W32((u32)(esi + 0x6Cu), (u32)(edi)); }
    /* 002C0D19: lea edi, [esi + 0xb8] */
    { edi = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0D1F: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0D21: mov byte ptr [edi], 0x18 */
    { W8((u32)(edi), (u8)(0x18u)); }
    /* 002C0D24: mov byte ptr [esi + 0xb9], 5 */
    { W8((u32)(esi + 0xB9u), (u8)(0x5u)); }
    /* 002C0D2B: mov dword ptr [esi + 0xc0], ebx */
    { W32((u32)(esi + 0xC0u), (u32)(ebx)); }
    /* 002C0D31: mov dword ptr [esi + 0xc8], eax */
    { W32((u32)(esi + 0xC8u), (u32)(eax)); }
    /* 002C0D37: mov dword ptr [esi + 0xcc], 4 */
    { W32((u32)(esi + 0xCCu), (u32)(0x4u)); }
    /* 002C0D41: mov ecx, dword ptr [ebp] */
    { ecx = (u32)(R32((u32)(ebp))); }
    /* 002C0D44: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0D45: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C0D4Au); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C0D4A: or byte ptr [esi + 0xd], 3 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0D4E: lea edx, [esi + 0x98] */
    { edx = (u32)((u32)(esi + 0x98u)); }
    /* 002C0D54: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C0D55: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0D58: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C0D59: mov eax, 0xfff0bdc0 */
    { eax = (u32)(0xFFF0BDC0u); }
    /* 002C0D5E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0D5F: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C0D62: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0D63: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C0D69u); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C0D69: mov byte ptr [edi], 0x30 */
    { W8((u32)(edi), (u8)(0x30u)); }
    /* 002C0D6C: mov byte ptr [esi + 0xb9], 0x40 */
    { W8((u32)(esi + 0xB9u), (u8)(0x40u)); }
    /* 002C0D73: mov dword ptr [esi + 0xc0], 0x2c11be */
    { W32((u32)(esi + 0xC0u), (u32)(0x2C11BEu)); }
    /* 002C0D7D: mov dword ptr [esi + 0xc4], esi */
    { W32((u32)(esi + 0xC4u), (u32)(esi)); }
    /* 002C0D83: mov dword ptr [esi + 0xc8], ebx */
    { W32((u32)(esi + 0xC8u), (u32)(ebx)); }
    /* 002C0D89: mov dword ptr [esi + 0xd0], ebx */
    { W32((u32)(esi + 0xD0u), (u32)(ebx)); }
    /* 002C0D8F: mov dword ptr [esi + 0xcc], ebx */
    { W32((u32)(esi + 0xCCu), (u32)(ebx)); }
    /* 002C0D95: mov byte ptr [esi + 0xd4], bl */
    { W8((u32)(esi + 0xD4u), (u8)((u32)(u8)ebx)); }
    /* 002C0D9B: mov byte ptr [esi + 0xd5], bl */
    { W8((u32)(esi + 0xD5u), (u8)((u32)(u8)ebx)); }
    /* 002C0DA1: mov byte ptr [esi + 0xd6], bl */
    { W8((u32)(esi + 0xD6u), (u8)((u32)(u8)ebx)); }
    /* 002C0DA7: mov byte ptr [esi + 0xe0], 2 */
    { W8((u32)(esi + 0xE0u), (u8)(0x2u)); }
    /* 002C0DAE: mov byte ptr [esi + 0xe1], 1 */
    { W8((u32)(esi + 0xE1u), (u8)(0x1u)); }
    /* 002C0DB5: mov word ptr [esi + 0xe2], bx */
    { W16((u32)(esi + 0xE2u), (u16)((u32)(u16)ebx)); }
    /* 002C0DBC: movzx ax, byte ptr [ebp + 5] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(ebp + 0x5u))); }
    /* 002C0DC1: mov word ptr [esi + 0xe4], ax */
    { W16((u32)(esi + 0xE4u), (u16)((u32)(u16)eax)); }
    /* 002C0DC8: mov word ptr [esi + 0xe6], bx */
    { W16((u32)(esi + 0xE6u), (u16)((u32)(u16)ebx)); }
    /* 002C0DCF: mov ecx, dword ptr [ebp] */
    { ecx = (u32)(R32((u32)(ebp))); }
    /* 002C0DD2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0DD3: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C0DD8u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C0DD8: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C0DD9:;
    /* 002C0DD9: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0DDA: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0DDB: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C0DDC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C0DDD(void) {
    REGS_IN;
L_002C0DDD:;
    /* 002C0DDD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0DDE: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0DE2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0DE3: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C0DE5: test byte ptr [esi + 0xd], 1 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0DE9: je 0x2c0df9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0DF9; } }
    /* 002C0DEB: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C0DEE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0DEF: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C0DF5u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C0DF5: and byte ptr [esi + 0xd], 0xfe */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C0DF9:;
    /* 002C0DF9: and byte ptr [esi + 0xd], 0xfd */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0DFD: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0E01: mov eax, dword ptr [eax + 4] */
    { eax = (u32)(R32((u32)(eax + 0x4u))); }
    /* 002C0E04: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E06: jge 0x2c0e10 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E10; } }
    /* 002C0E08: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0E09: call 0x2c07fd */
    { esp -= 4; W32(esp, 0x2C0E0Eu); SYNC_OUT; f_002C07FD(); SYNC_IN; }
    /* 002C0E0E: mov edi, eax */
    { edi = (u32)(eax); }
L_002C0E10:;
    /* 002C0E10: cmp dword ptr [esi + 0x5f], 0x53425355 */
    { u32 ea = (u32)(esi + 0x5Fu); u32 a = R32(ea), b = 0x53425355u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E17: mov eax, 0xc0000001 */
    { eax = (u32)(0xC0000001u); }
    /* 002C0E1C: je 0x2c0e20 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E20; } }
    /* 002C0E1E: mov edi, eax */
    { edi = (u32)(eax); }
L_002C0E20:;
    /* 002C0E20: mov ecx, dword ptr [esi + 0x63] */
    { ecx = (u32)(R32((u32)(esi + 0x63u))); }
    /* 002C0E23: cmp ecx, dword ptr [esi + 0x44] */
    { u32 a = ecx, b = R32((u32)(esi + 0x44u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E26: je 0x2c0e2a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E2A; } }
    /* 002C0E28: mov edi, eax */
    { edi = (u32)(eax); }
L_002C0E2A:;
    /* 002C0E2A: mov cl, byte ptr [esi + 0x6b] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x6Bu))); }
    /* 002C0E2D: cmp cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E30: jne 0x2c0e34 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E34; } }
    /* 002C0E32: mov edi, eax */
    { edi = (u32)(eax); }
L_002C0E34:;
    /* 002C0E34: cmp cl, 1 */
    { u32 a = (u32)(u8)ecx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E37: jne 0x2c0e3e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E3E; } }
    /* 002C0E39: mov edi, 0xc000003e */
    { edi = (u32)(0xC000003Eu); }
L_002C0E3E:;
    /* 002C0E3E: mov eax, 0xc0000000 */
    { eax = (u32)(0xC0000000u); }
    /* 002C0E43: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C0E45: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E47: cmp ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0E49: jne 0x2c0e56 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0E56; } }
    /* 002C0E4B: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C0E4D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C0E4F: call 0x2c0cd7 */
    { esp -= 4; W32(esp, 0x2C0E54u); SYNC_OUT; f_002C0CD7(); SYNC_IN; }
    /* 002C0E54: jmp 0x2c0e5c */
    { goto L_002C0E5C; }
L_002C0E56:;
    /* 002C0E56: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C0E58: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0E59: call dword ptr [esi + 0x30] */
    { u32 t = R32((u32)(esi + 0x30u)); esp -= 4; W32(esp, 0x2C0E5Cu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C0E5C:;
    /* 002C0E5C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0E5D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0E5E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C0E61(void) {
    REGS_IN;
L_002C0E61:;
    /* 002C0E61: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0E62: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C0E64: mov eax, dword ptr [esi + 0x20] */
    { eax = (u32)(R32((u32)(esi + 0x20u))); }
    /* 002C0E67: mov dword ptr [esi + 0xc8], eax */
    { W32((u32)(esi + 0xC8u), (u32)(eax)); }
    /* 002C0E6D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0E6E: lea eax, [esi + 0x5f] */
    { eax = (u32)((u32)(esi + 0x5Fu)); }
    /* 002C0E71: mov dword ptr [esi + 0xd0], eax */
    { W32((u32)(esi + 0xD0u), (u32)(eax)); }
    /* 002C0E77: movzx eax, word ptr [esi + 0x34] */
    { eax = (u32)((u32)R16((u32)(esi + 0x34u))); }
    /* 002C0E7B: push -1 */
    { u32 v = 0xFFFFFFFFu; esp -= 4; W32(esp, v); }
    /* 002C0E7D: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C0E7E: push 0xfffe7960 */
    { u32 v = 0xFFFE7960u; esp -= 4; W32(esp, v); }
    /* 002C0E83: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C0E84: lea edi, [esi + 0xb8] */
    { edi = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0E8A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0E8B: mov byte ptr [edi], 0x28 */
    { W8((u32)(edi), (u8)(0x28u)); }
    /* 002C0E8E: mov byte ptr [esi + 0xb9], 0x41 */
    { W8((u32)(esi + 0xB9u), (u8)(0x41u)); }
    /* 002C0E95: mov dword ptr [esi + 0xc0], 0x2c0ddd */
    { W32((u32)(esi + 0xC0u), (u32)(0x2C0DDDu)); }
    /* 002C0E9F: mov dword ptr [esi + 0xc4], esi */
    { W32((u32)(esi + 0xC4u), (u32)(esi)); }
    /* 002C0EA5: mov dword ptr [esi + 0xcc], 0xd */
    { W32((u32)(esi + 0xCCu), (u32)(0xDu)); }
    /* 002C0EAF: mov byte ptr [esi + 0xd4], 2 */
    { W8((u32)(esi + 0xD4u), (u8)(0x2u)); }
    /* 002C0EB6: mov byte ptr [esi + 0xd5], 0 */
    { W8((u32)(esi + 0xD5u), (u8)(0x0u)); }
    /* 002C0EBD: mov byte ptr [esi + 0xd6], 0 */
    { W8((u32)(esi + 0xD6u), (u8)(0x0u)); }
    /* 002C0EC4: call 0x1b6bf0 */
    { esp -= 4; W32(esp, 0x2C0EC9u); SYNC_OUT; f_001B6BF0(); SYNC_IN; }
    /* 002C0EC9: lea ecx, [esi + 0x98] */
    { ecx = (u32)((u32)(esi + 0x98u)); }
    /* 002C0ECF: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C0ED0: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C0ED1: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0ED2: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C0ED5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C0ED6: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C0EDCu); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C0EDC: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0EDF: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C0EE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0EE2: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C0EE7u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C0EE7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C0EE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0EE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C0EEA(void) {
    REGS_IN;
L_002C0EEA:;
    /* 002C0EEA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0EEB: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C0EEF: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C0EF2: mov edx, 0x800 */
    { edx = (u32)(0x800u); }
    /* 002C0EF7: test edx, eax */
    { u32 a = edx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0EF9: je 0x2c0f39 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F39; } }
    /* 002C0EFB: and eax, 0xfffff7ff */
    { u32 a = eax, b = 0xFFFFF7FFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F00: lea ecx, [esi + 0xb8] */
    { ecx = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0F06: cmp dword ptr [esp + 8], ecx */
    { u32 ea = (u32)(esp + 0x8u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F0A: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0F0D: jne 0x2c0f17 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F17; } }
    /* 002C0F0F: mov ecx, dword ptr [esi + 0xec] */
    { ecx = (u32)(R32((u32)(esi + 0xECu))); }
    /* 002C0F15: jmp 0x2c0f1d */
    { goto L_002C0F1D; }
L_002C0F17:;
    /* 002C0F17: mov ecx, dword ptr [esi + 0xbc] */
    { ecx = (u32)(R32((u32)(esi + 0xBCu))); }
L_002C0F1D:;
    /* 002C0F1D: and eax, 0xfffff9ff */
    { u32 a = eax, b = 0xFFFFF9FFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F22: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C0F23: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0F26: call 0x2c07fd */
    { esp -= 4; W32(esp, 0x2C0F2Bu); SYNC_OUT; f_002C07FD(); SYNC_IN; }
    /* 002C0F2B: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C0F2D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C0F2F: call 0x2c0cd7 */
    { esp -= 4; W32(esp, 0x2C0F34u); SYNC_OUT; f_002C0CD7(); SYNC_IN; }
    /* 002C0F34: jmp 0x2c0fe3 */
    { goto L_002C0FE3; }
L_002C0F39:;
    /* 002C0F39: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C0F3D: cmp dword ptr [ecx + 4], 0 */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0F42: jl 0x2c0f8d */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F8D; } }
    /* 002C0F44: test al, 6 */
    { u32 a = (u32)(u8)eax, b = 0x6u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F46: jne 0x2c0f8d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F8D; } }
    /* 002C0F48: mov edx, dword ptr [esi + 0x6c] */
    { edx = (u32)(R32((u32)(esi + 0x6Cu))); }
    /* 002C0F4B: cmp edx, dword ptr [esi + 0x2c] */
    { u32 a = edx, b = R32((u32)(esi + 0x2Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F4E: jae 0x2c0f5c */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F5C; } }
    /* 002C0F50: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C0F52: call 0x2c0fe7 */
    { esp -= 4; W32(esp, 0x2C0F57u); SYNC_OUT; f_002C0FE7(); SYNC_IN; }
    /* 002C0F57: jmp 0x2c0fe2 */
    { goto L_002C0FE2; }
L_002C0F5C:;
    /* 002C0F5C: lea edi, [esi + 0xb8] */
    { edi = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0F62: cmp ecx, edi */
    { u32 a = ecx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F64: mov edx, 0x200 */
    { edx = (u32)(0x200u); }
    /* 002C0F69: jne 0x2c0f75 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0F75; } }
    /* 002C0F6B: and eax, 0xfffffdff */
    { u32 a = eax, b = 0xFFFFFDFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F70: test ah, 4 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F73: jmp 0x2c0f7c */
    { goto L_002C0F7C; }
L_002C0F75:;
    /* 002C0F75: and eax, 0xfffffbff */
    { u32 a = eax, b = 0xFFFFFBFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F7A: test edx, eax */
    { u32 a = edx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C0F7C:;
    /* 002C0F7C: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0F7F: jne 0x2c0fe2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0FE2; } }
    /* 002C0F81: or dword ptr [esi + 0xc], edx */
    { u32 ea = (u32)(esi + 0xCu); u32 a = R32(ea), b = edx; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F84: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C0F86: call 0x2c0e61 */
    { esp -= 4; W32(esp, 0x2C0F8Bu); SYNC_OUT; f_002C0E61(); SYNC_IN; }
    /* 002C0F8B: jmp 0x2c0fe2 */
    { goto L_002C0FE2; }
L_002C0F8D:;
    /* 002C0F8D: lea edi, [esi + 0xb8] */
    { edi = (u32)((u32)(esi + 0xB8u)); }
    /* 002C0F93: cmp ecx, edi */
    { u32 a = ecx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F95: jne 0x2c0fbc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0FBC; } }
    /* 002C0F97: and eax, 0xfffffdff */
    { u32 a = eax, b = 0xFFFFFDFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F9C: test ah, 4 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0F9F: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0FA2: je 0x2c0fd1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0FD1; } }
    /* 002C0FA4: or eax, edx */
    { u32 a = eax, b = edx; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FA6: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0FA9: lea eax, [esi + 0xe8] */
    { eax = (u32)((u32)(esi + 0xE8u)); }
    /* 002C0FAF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
L_002C0FB0:;
    /* 002C0FB0: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C0FB3: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C0FB5: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C0FBAu); SYNC_OUT; f_002C075D(); SYNC_IN; }
    /* 002C0FBA: jmp 0x2c0fe2 */
    { goto L_002C0FE2; }
L_002C0FBC:;
    /* 002C0FBC: and eax, 0xfffffbff */
    { u32 a = eax, b = 0xFFFFFBFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FC1: test ah, 2 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FC4: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0FC7: je 0x2c0fd1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C0FD1; } }
    /* 002C0FC9: or eax, edx */
    { u32 a = eax, b = edx; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FCB: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C0FCE: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0FCF: jmp 0x2c0fb0 */
    { YIELD_CHECK; goto L_002C0FB0; }
L_002C0FD1:;
    /* 002C0FD1: push dword ptr [ecx + 4] */
    { u32 v = R32((u32)(ecx + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C0FD4: call 0x2c07fd */
    { esp -= 4; W32(esp, 0x2C0FD9u); SYNC_OUT; f_002C07FD(); SYNC_IN; }
    /* 002C0FD9: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C0FDB: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C0FDD: call 0x2c0cd7 */
    { esp -= 4; W32(esp, 0x2C0FE2u); SYNC_OUT; f_002C0CD7(); SYNC_IN; }
L_002C0FE2:;
    /* 002C0FE2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C0FE3:;
    /* 002C0FE3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C0FE4: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C0FE7(void) {
    REGS_IN;
L_002C0FE7:;
    /* 002C0FE7: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C0FE8: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C0FEA: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C0FEB: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C0FEC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C0FED: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C0FEE: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C0FF0: mov al, byte ptr [edi + 0x37] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x37u))); }
    /* 002C0FF3: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C0FF5: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C0FF7: and cl, 3 */
    { u32 a = (u32)(u8)ecx, b = 0x3u; u32 r = (a & b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FFA: cmp cl, 1 */
    { u32 a = (u32)(u8)ecx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C0FFD: jne 0x2c1008 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1008; } }
    /* 002C0FFF: mov ebx, dword ptr [edi + 0x20] */
    { ebx = (u32)(R32((u32)(edi + 0x20u))); }
    /* 002C1002: mov byte ptr [ebp - 1], 2 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x2u)); }
    /* 002C1006: jmp 0x2c100f */
    { goto L_002C100F; }
L_002C1008:;
    /* 002C1008: mov ebx, dword ptr [edi + 0x24] */
    { ebx = (u32)(R32((u32)(edi + 0x24u))); }
    /* 002C100B: mov byte ptr [ebp - 1], 1 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x1u)); }
L_002C100F:;
    /* 002C100F: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1011: mov edx, dword ptr [edi + 0x6c] */
    { edx = (u32)(R32((u32)(edi + 0x6Cu))); }
    /* 002C1014: je 0x2c103e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C103E; } }
    /* 002C1016: mov ecx, dword ptr [edi + 0x38] */
    { ecx = (u32)(R32((u32)(edi + 0x38u))); }
    /* 002C1019: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C101B: jae 0x2c1025 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1025; } }
    /* 002C101D: lea eax, [edx + 0x33194c] */
    { eax = (u32)((u32)(edx + 0x33194Cu)); }
    /* 002C1023: jmp 0x2c1043 */
    { goto L_002C1043; }
L_002C1025:;
    /* 002C1025: mov eax, dword ptr [edi + 0x3c] */
    { eax = (u32)(R32((u32)(edi + 0x3Cu))); }
    /* 002C1028: cmp edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C102A: jae 0x2c1033 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1033; } }
    /* 002C102C: mov eax, dword ptr [edi + 0x28] */
    { eax = (u32)(R32((u32)(edi + 0x28u))); }
    /* 002C102F: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1031: jmp 0x2c1041 */
    { goto L_002C1041; }
L_002C1033:;
    /* 002C1033: sub ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1035: lea eax, [ecx + edx + 0x33194c] */
    { eax = (u32)((u32)(ecx + edx + 0x33194Cu)); }
    /* 002C103C: jmp 0x2c1043 */
    { goto L_002C1043; }
L_002C103E:;
    /* 002C103E: mov eax, dword ptr [edi + 0x28] */
    { eax = (u32)(R32((u32)(edi + 0x28u))); }
L_002C1041:;
    /* 002C1041: add eax, edx */
    { u32 a = eax, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C1043:;
    /* 002C1043: mov ecx, dword ptr [edi + 0x2c] */
    { ecx = (u32)(R32((u32)(edi + 0x2Cu))); }
    /* 002C1046: sub ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1048: cmp ecx, 0x400 */
    { u32 a = ecx, b = 0x400u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C104E: jbe 0x2c1055 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1055; } }
    /* 002C1050: mov ecx, 0x400 */
    { ecx = (u32)(0x400u); }
L_002C1055:;
    /* 002C1055: add edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1057: mov dword ptr [edi + 0x6c], edx */
    { W32((u32)(edi + 0x6Cu), (u32)(edx)); }
    /* 002C105A: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C105D: mov al, byte ptr [ebp - 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C1060: lea edx, [edi + 0x98] */
    { edx = (u32)((u32)(edi + 0x98u)); }
    /* 002C1066: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C1067: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C106A: mov byte ptr [esi + 0x1c], al */
    { W8((u32)(esi + 0x1Cu), (u8)((u32)(u8)eax)); }
    /* 002C106D: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1070: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1071: mov eax, 0xffe91ca0 */
    { eax = (u32)(0xFFE91CA0u); }
    /* 002C1076: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1077: lea eax, [edi + 0x70] */
    { eax = (u32)((u32)(edi + 0x70u)); }
    /* 002C107A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C107B: mov byte ptr [esi], 0x28 */
    { W8((u32)(esi), (u8)(0x28u)); }
    /* 002C107E: mov byte ptr [esi + 1], 0x41 */
    { W8((u32)(esi + 0x1u), (u8)(0x41u)); }
    /* 002C1082: mov dword ptr [esi + 8], 0x2c0eea */
    { W32((u32)(esi + 0x8u), (u32)(0x2C0EEAu)); }
    /* 002C1089: mov dword ptr [esi + 0xc], edi */
    { W32((u32)(esi + 0xCu), (u32)(edi)); }
    /* 002C108C: mov dword ptr [esi + 0x10], ebx */
    { W32((u32)(esi + 0x10u), (u32)(ebx)); }
    /* 002C108F: mov byte ptr [esi + 0x1d], 0 */
    { W8((u32)(esi + 0x1Du), (u8)(0x0u)); }
    /* 002C1093: mov byte ptr [esi + 0x1e], 0 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x0u)); }
    /* 002C1097: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C109Du); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C109D: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C10A0: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C10A2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C10A3: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C10A8u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C10A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C10A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C10AA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C10AB: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C10AC: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C10AD(void) {
    REGS_IN;
L_002C10AD:;
    /* 002C10AD: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C10B1: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C10B3: cmp dword ptr [eax + 4], ecx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C10B6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C10B7: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C10BB: jl 0x2c10fc */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C10FC; } }
    /* 002C10BD: test byte ptr [esi + 0xc], 6 */
    { u32 ea = (u32)(esi + 0xCu); u32 a = (u32)R8(ea), b = 0x6u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C10C1: jne 0x2c10fc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C10FC; } }
    /* 002C10C3: cmp dword ptr [esi + 0x28], ecx */
    { u32 ea = (u32)(esi + 0x28u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C10C6: je 0x2c10f3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C10F3; } }
    /* 002C10C8: mov dword ptr [esi + 0x6c], ecx */
    { W32((u32)(esi + 0x6Cu), (u32)(ecx)); }
    /* 002C10CB: lea ecx, [esi + 0xb8] */
    { ecx = (u32)((u32)(esi + 0xB8u)); }
    /* 002C10D1: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C10D3: call 0x2c0fe7 */
    { esp -= 4; W32(esp, 0x2C10D8u); SYNC_OUT; f_002C0FE7(); SYNC_IN; }
    /* 002C10D8: mov eax, dword ptr [esi + 0x6c] */
    { eax = (u32)(R32((u32)(esi + 0x6Cu))); }
    /* 002C10DB: cmp eax, dword ptr [esi + 0x2c] */
    { u32 a = eax, b = R32((u32)(esi + 0x2Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C10DE: jae 0x2c1111 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1111; } }
    /* 002C10E0: or byte ptr [esi + 0xd], 4 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C10E4: lea ecx, [esi + 0xe8] */
    { ecx = (u32)((u32)(esi + 0xE8u)); }
    /* 002C10EA: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C10EC: call 0x2c0fe7 */
    { esp -= 4; W32(esp, 0x2C10F1u); SYNC_OUT; f_002C0FE7(); SYNC_IN; }
    /* 002C10F1: jmp 0x2c1111 */
    { goto L_002C1111; }
L_002C10F3:;
    /* 002C10F3: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C10F5: call 0x2c0e61 */
    { esp -= 4; W32(esp, 0x2C10FAu); SYNC_OUT; f_002C0E61(); SYNC_IN; }
    /* 002C10FA: jmp 0x2c1111 */
    { goto L_002C1111; }
L_002C10FC:;
    /* 002C10FC: and byte ptr [esi + 0xd], 0xfd */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1100: push dword ptr [eax + 4] */
    { u32 v = R32((u32)(eax + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C1103: call 0x2c07fd */
    { esp -= 4; W32(esp, 0x2C1108u); SYNC_OUT; f_002C07FD(); SYNC_IN; }
    /* 002C1108: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C110A: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C110C: call 0x2c0cd7 */
    { esp -= 4; W32(esp, 0x2C1111u); SYNC_OUT; f_002C0CD7(); SYNC_IN; }
L_002C1111:;
    /* 002C1111: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1112: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1115(void) {
    REGS_IN;
L_002C1115:;
    /* 002C1115: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1116: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C1118: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1119: lea edi, [esi + 0x40] */
    { edi = (u32)((u32)(esi + 0x40u)); }
    /* 002C111C: mov dword ptr [edi], 0x43425355 */
    { W32((u32)(edi), (u32)(0x43425355u)); }
    /* 002C1122: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C1125: mov dword ptr [edi + 4], eax */
    { W32((u32)(edi + 0x4u), (u32)(eax)); }
    /* 002C1128: mov eax, dword ptr [esi + 0x2c] */
    { eax = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C112B: mov dword ptr [edi + 8], eax */
    { W32((u32)(edi + 0x8u), (u32)(eax)); }
    /* 002C112E: mov al, byte ptr [esi + 0x37] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x37u))); }
    /* 002C1131: shl al, 7 */
    { u32 n = 7u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C1134: lea edx, [esi + 0x98] */
    { edx = (u32)((u32)(esi + 0x98u)); }
    /* 002C113A: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C113B: mov byte ptr [edi + 0xc], al */
    { W8((u32)(edi + 0xCu), (u8)((u32)(u8)eax)); }
    /* 002C113E: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1141: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1142: mov eax, 0xfff3cb00 */
    { eax = (u32)(0xFFF3CB00u); }
    /* 002C1147: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1148: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C114B: mov byte ptr [edi + 0xd], 0 */
    { W8((u32)(edi + 0xDu), (u8)(0x0u)); }
    /* 002C114F: mov byte ptr [edi + 0xe], 0xa */
    { W8((u32)(edi + 0xEu), (u8)(0xAu)); }
    /* 002C1153: or byte ptr [esi + 0xd], 1 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1157: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1158: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C115Eu); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C115E: mov ecx, dword ptr [esi + 0x24] */
    { ecx = (u32)(R32((u32)(esi + 0x24u))); }
    /* 002C1161: or byte ptr [esi + 0xd], 2 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1165: lea eax, [esi + 0xb8] */
    { eax = (u32)((u32)(esi + 0xB8u)); }
    /* 002C116B: mov byte ptr [eax], 0x28 */
    { W8((u32)(eax), (u8)(0x28u)); }
    /* 002C116E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C116F: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C1172: mov byte ptr [esi + 0xb9], 0x41 */
    { W8((u32)(esi + 0xB9u), (u8)(0x41u)); }
    /* 002C1179: mov dword ptr [esi + 0xc0], 0x2c10ad */
    { W32((u32)(esi + 0xC0u), (u32)(0x2C10ADu)); }
    /* 002C1183: mov dword ptr [esi + 0xc4], esi */
    { W32((u32)(esi + 0xC4u), (u32)(esi)); }
    /* 002C1189: mov dword ptr [esi + 0xc8], ecx */
    { W32((u32)(esi + 0xC8u), (u32)(ecx)); }
    /* 002C118F: mov dword ptr [esi + 0xd0], edi */
    { W32((u32)(esi + 0xD0u), (u32)(edi)); }
    /* 002C1195: mov dword ptr [esi + 0xcc], 0x1f */
    { W32((u32)(esi + 0xCCu), (u32)(0x1Fu)); }
    /* 002C119F: mov byte ptr [esi + 0xd4], 1 */
    { W8((u32)(esi + 0xD4u), (u8)(0x1u)); }
    /* 002C11A6: mov byte ptr [esi + 0xd5], 0 */
    { W8((u32)(esi + 0xD5u), (u8)(0x0u)); }
    /* 002C11AD: mov byte ptr [esi + 0xd6], 0 */
    { W8((u32)(esi + 0xD6u), (u8)(0x0u)); }
    /* 002C11B4: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C11B6: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C11BBu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C11BB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C11BC: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C11BD: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C12FF(void) {
    REGS_IN;
L_002C12FF:;
    /* 002C12FF: sbb dh, al */
    { u32 a = (u32)(u8)(edx >> 8), b = (u32)(u8)eax, c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 r = (a - b - c) & 0xFFu; edx = (edx & 0xFFFF00FFu) | ((u32)(u8)(r) << 8); cc_op = CCOP(CC_SBB, 0); cc_a = a; cc_b = b; cc_r = r; cc_c = c; }
    /* 002C1301: xchg byte ptr [ecx + 0x5000000], bh */
    { u32 ea = (u32)(ecx + 0x5000000u); u32 t = (u32)R8(ea); W8(ea, (u8)((u32)(u8)(ebx >> 8))); ebx = (ebx & 0xFFFF00FFu) | ((u32)(u8)(t) << 8); }
    /* 002C1307: mov dword ptr [esi + 0xc0], ecx */
    { W32((u32)(esi + 0xC0u), (u32)(ecx)); }
    /* 002C130D: mov dword ptr [esi + 0xc8], eax */
    { W32((u32)(esi + 0xC8u), (u32)(eax)); }
    /* 002C1313: mov dword ptr [esi + 0xcc], 4 */
    { W32((u32)(esi + 0xCCu), (u32)(0x4u)); }
    /* 002C131D: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 002C131F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1320: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1325u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1325: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1327: mov byte ptr [edi], 0x30 */
    { W8((u32)(edi), (u8)(0x30u)); }
    /* 002C132A: mov byte ptr [esi + 0xb9], 0x40 */
    { W8((u32)(esi + 0xB9u), (u8)(0x40u)); }
    /* 002C1331: mov dword ptr [esi + 0xc0], 0x2c11be */
    { W32((u32)(esi + 0xC0u), (u32)(0x2C11BEu)); }
    /* 002C133B: mov dword ptr [esi + 0xc4], esi */
    { W32((u32)(esi + 0xC4u), (u32)(esi)); }
    /* 002C1341: mov dword ptr [esi + 0xc8], eax */
    { W32((u32)(esi + 0xC8u), (u32)(eax)); }
    /* 002C1347: mov dword ptr [esi + 0xd0], eax */
    { W32((u32)(esi + 0xD0u), (u32)(eax)); }
    /* 002C134D: mov dword ptr [esi + 0xcc], eax */
    { W32((u32)(esi + 0xCCu), (u32)(eax)); }
    /* 002C1353: mov byte ptr [esi + 0xd4], al */
    { W8((u32)(esi + 0xD4u), (u8)((u32)(u8)eax)); }
    /* 002C1359: mov byte ptr [esi + 0xd5], al */
    { W8((u32)(esi + 0xD5u), (u8)((u32)(u8)eax)); }
    /* 002C135F: mov byte ptr [esi + 0xd6], al */
    { W8((u32)(esi + 0xD6u), (u8)((u32)(u8)eax)); }
    /* 002C1365: mov byte ptr [esi + 0xe0], 2 */
    { W8((u32)(esi + 0xE0u), (u8)(0x2u)); }
    /* 002C136C: mov byte ptr [esi + 0xe1], 1 */
    { W8((u32)(esi + 0xE1u), (u8)(0x1u)); }
    /* 002C1373: mov word ptr [esi + 0xe2], ax */
    { W16((u32)(esi + 0xE2u), (u16)((u32)(u16)eax)); }
    /* 002C137A: movzx cx, byte ptr [ebx + 6] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(ebx + 0x6u))); }
    /* 002C137F: mov word ptr [esi + 0xe4], cx */
    { W16((u32)(esi + 0xE4u), (u16)((u32)(u16)ecx)); }
    /* 002C1386: mov word ptr [esi + 0xe6], ax */
    { W16((u32)(esi + 0xE6u), (u16)((u32)(u16)eax)); }
    /* 002C138D: or byte ptr [esi + 0xd], 3 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1391: lea edx, [esi + 0x98] */
    { edx = (u32)((u32)(esi + 0x98u)); }
    /* 002C1397: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C1398: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C139B: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C139C: mov eax, 0xfff0bdc0 */
    { eax = (u32)(0xFFF0BDC0u); }
    /* 002C13A1: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C13A2: lea eax, [esi + 0x70] */
    { eax = (u32)((u32)(esi + 0x70u)); }
    /* 002C13A5: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C13A6: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C13ACu); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C13AC: or byte ptr [esi + 0xd], 2 */
    { u32 ea = (u32)(esi + 0xDu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C13B0: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 002C13B2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C13B3: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C13B8u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C13B8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C13B9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C13BA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C13BB: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C13BE(void) {
    REGS_IN;
L_002C13BE:;
    /* 002C13BE: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C13BF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C13C0: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C13C2: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C13C8u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C13C8: test byte ptr [esi + 0xc], 6 */
    { u32 ea = (u32)(esi + 0xCu); u32 a = (u32)R8(ea), b = 0x6u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C13CC: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C13CE: je 0x2c13db */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C13DB; } }
    /* 002C13D0: push 0xc000009d */
    { u32 v = 0xC000009Du; esp -= 4; W32(esp, v); }
    /* 002C13D5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C13D6: call dword ptr [esi + 0x30] */
    { u32 t = R32((u32)(esi + 0x30u)); esp -= 4; W32(esp, 0x2C13D9u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C13D9: jmp 0x2c13e2 */
    { goto L_002C13E2; }
L_002C13DB:;
    /* 002C13DB: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C13DD: call 0x2c1115 */
    { esp -= 4; W32(esp, 0x2C13E2u); SYNC_OUT; f_002C1115(); SYNC_IN; }
L_002C13E2:;
    /* 002C13E2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C13E3: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C13E5: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C13E6: jmp dword ptr [0x2c6448] */
    { SYNC_OUT; k_161(); return; }
}

void f_002C13EC(void) {
    REGS_IN;
L_002C13EC:;
    /* 002C13EC: mov eax, dword ptr [0x390ee8] */
    { eax = (u32)(R32((u32)(0x390EE8u))); }
    /* 002C13F1: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C13F3: je 0x2c13fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C13FE; } }
    /* 002C13F5: mov ecx, dword ptr [eax + 0x18] */
    { ecx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C13F8: mov dword ptr [0x390ee8], ecx */
    { W32((u32)(0x390EE8u), (u32)(ecx)); }
L_002C13FE:;
    /* 002C13FE: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C13FF(void) {
    REGS_IN;
L_002C13FF:;
    /* 002C13FF: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1400: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C1402: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1405: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1409: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C140A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C140B: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C140D: mov dword ptr [ebp - 0xc], ecx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(ecx)); }
    /* 002C1410: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C1416u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C1416: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C1419: call 0x2c13ec */
    { esp -= 4; W32(esp, 0x2C141Eu); SYNC_OUT; f_002C13EC(); SYNC_IN; }
    /* 002C141E: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C1420: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1422: jne 0x2c1430 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1430; } }
    /* 002C1424: mov dword ptr [ebp - 8], 0x80000100 */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x80000100u)); }
    /* 002C142B: jmp 0x2c155e */
    { goto L_002C155E; }
L_002C1430:;
    /* 002C1430: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1431: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1433: push 0xc */
    { u32 v = 0xCu; esp -= 4; W32(esp, v); }
    /* 002C1435: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C1436: mov edi, esi */
    { edi = (u32)(esi); }
    /* 002C1438: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C143A: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C143C: sub eax, dword ptr [0x390ee0] */
    { u32 a = eax, b = R32((u32)(0x390EE0u)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1442: mov dword ptr [esi + 0x14], eax */
    { W32((u32)(esi + 0x14u), (u32)(eax)); }
    /* 002C1445: mov al, byte ptr [ebx + 0x16] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x16u))); }
    /* 002C1448: mov byte ptr [esi + 0x11], al */
    { W8((u32)(esi + 0x11u), (u8)((u32)(u8)eax)); }
    /* 002C144B: mov al, byte ptr [ebx + 0x17] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x17u))); }
    /* 002C144E: mov byte ptr [esi + 0x13], al */
    { W8((u32)(esi + 0x13u), (u8)((u32)(u8)eax)); }
    /* 002C1451: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1453: mov al, byte ptr [ebx + 0x1e] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x1Eu))); }
    /* 002C1456: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1457: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1459: mov al, byte ptr [esi + 0x11] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x11u))); }
    /* 002C145C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C145D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C145F: mov ax, word ptr [ebx + 0x1c] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebx + 0x1Cu))); }
    /* 002C1463: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1464: call 0x2bed04 */
    { esp -= 4; W32(esp, 0x2C1469u); SYNC_OUT; f_002BED04(); SYNC_IN; }
    /* 002C1469: mov word ptr [esi + 0x22], ax */
    { W16((u32)(esi + 0x22u), (u16)((u32)(u16)eax)); }
    /* 002C146D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C146F: mov al, byte ptr [ebx + 0x14] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x14u))); }
    /* 002C1472: xor eax, dword ptr [esi] */
    { u32 a = eax, b = R32((u32)(esi)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1474: and eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1477: xor dword ptr [esi], eax */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1479: movzx eax, byte ptr [ebx + 0x15] */
    { eax = (u32)((u32)R8((u32)(ebx + 0x15u))); }
    /* 002C147D: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C147F: shl eax, 7 */
    { u32 n = 7u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C1482: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1484: and eax, 0x780 */
    { u32 a = eax, b = 0x780u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1489: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C148B: cmp byte ptr [esi + 0x11], 0 */
    { u32 ea = (u32)(esi + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C148F: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C1491: jne 0x2c149c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C149C; } }
    /* 002C1493: and eax, 0xffffe7ff */
    { u32 a = eax, b = 0xFFFFE7FFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1498: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C149A: jmp 0x2c14b6 */
    { goto L_002C14B6; }
L_002C149C:;
    /* 002C149C: test byte ptr [ebx + 0x15], 0x80 */
    { u32 ea = (u32)(ebx + 0x15u); u32 a = (u32)R8(ea), b = 0x80u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14A0: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C14A2: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C14A3: setne cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C14A6: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C14A7: shl ecx, 0xb */
    { u32 n = 11u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C14AA: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14AC: and ecx, 0x1800 */
    { u32 a = ecx, b = 0x1800u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14B2: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14B4: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
L_002C14B6:;
    /* 002C14B6: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C14B8: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C14BA: mov al, byte ptr [ebx + 0x1e] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x1Eu))); }
    /* 002C14BD: and ecx, 0xffff5fff */
    { u32 a = ecx, b = 0xFFFF5FFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14C3: and eax, 1 */
    { u32 a = eax, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14C6: or eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14C9: shl eax, 0xd */
    { u32 n = 13u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C14CC: or eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14CE: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C14D0: movzx ecx, word ptr [ebx + 0x1c] */
    { ecx = (u32)((u32)R16((u32)(ebx + 0x1Cu))); }
    /* 002C14D4: shl ecx, 0x10 */
    { u32 n = 16u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C14D7: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14D9: and ecx, 0x7ff0000 */
    { u32 a = ecx, b = 0x7FF0000u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14DF: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14E1: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C14E3: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
    /* 002C14E5: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C14E8: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 002C14EB: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 002C14EE: mov edx, dword ptr [ebx + 0x18] */
    { edx = (u32)(R32((u32)(ebx + 0x18u))); }
    /* 002C14F1: cmp edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14F3: je 0x2c151c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C151C; } }
    /* 002C14F5: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C14F7: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C14F9: shr ecx, 7 */
    { u32 n = 7u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C14FC: and ecx, 0xf */
    { u32 a = ecx, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C14FF: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1500: and eax, 0x1800 */
    { u32 a = eax, b = 0x1800u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1505: shl edi, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C1507: cmp eax, 0x1000 */
    { u32 a = eax, b = 0x1000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C150C: jne 0x2c1511 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1511; } }
    /* 002C150E: shl edi, 0x10 */
    { u32 n = 16u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
L_002C1511:;
    /* 002C1511: test dword ptr [edx], edi */
    { u32 ea = (u32)(edx); u32 a = R32(ea), b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1513: je 0x2c151c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C151C; } }
    /* 002C1515: mov dword ptr [esi + 8], 2 */
    { W32((u32)(esi + 0x8u), (u32)(0x2u)); }
L_002C151C:;
    /* 002C151C: mov al, byte ptr [esi + 0x11] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x11u))); }
    /* 002C151F: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1521: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1522: je 0x2c1537 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1537; } }
    /* 002C1524: cmp al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1526: je 0x2c1537 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1537; } }
    /* 002C1528: mov ecx, dword ptr [ebp - 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C152B: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C152D: call 0x2c29d7 */
    { esp -= 4; W32(esp, 0x2C1532u); SYNC_OUT; f_002C29D7(); SYNC_IN; }
    /* 002C1532: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C1535: jmp 0x2c1541 */
    { goto L_002C1541; }
L_002C1537:;
    /* 002C1537: mov ecx, dword ptr [ebp - 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C153A: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C153C: call 0x2c28bd */
    { esp -= 4; W32(esp, 0x2C1541u); SYNC_OUT; f_002C28BD(); SYNC_IN; }
L_002C1541:;
    /* 002C1541: cmp dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1545: jl 0x2c154c */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C154C; } }
    /* 002C1547: mov dword ptr [ebx + 0x10], esi */
    { W32((u32)(ebx + 0x10u), (u32)(esi)); }
    /* 002C154A: jmp 0x2c155e */
    { goto L_002C155E; }
L_002C154C:;
    /* 002C154C: and dword ptr [ebx + 0x10], 0 */
    { u32 ea = (u32)(ebx + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1550: mov eax, dword ptr [0x390ee8] */
    { eax = (u32)(R32((u32)(0x390EE8u))); }
    /* 002C1555: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C1558: mov dword ptr [0x390ee8], esi */
    { W32((u32)(0x390EE8u), (u32)(esi)); }
L_002C155E:;
    /* 002C155E: mov esi, dword ptr [ebp - 8] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C1561: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C1564: mov dword ptr [ebx + 4], esi */
    { W32((u32)(ebx + 0x4u), (u32)(esi)); }
    /* 002C1567: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C156Du); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C156D: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C156F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1570: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C1571: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C1572: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C1573(void) {
    REGS_IN;
L_002C1573:;
    /* 002C1573: mov ecx, dword ptr [edx + 0x10] */
    { ecx = (u32)(R32((u32)(edx + 0x10u))); }
    /* 002C1576: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C1579: and eax, 1 */
    { u32 a = eax, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C157C: mov dword ptr [edx + 0x14], eax */
    { W32((u32)(edx + 0x14u), (u32)(eax)); }
    /* 002C157F: cmp byte ptr [ecx + 0x26], 0 */
    { u32 ea = (u32)(ecx + 0x26u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1583: jne 0x2c158b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C158B; } }
    /* 002C1585: cmp byte ptr [ecx + 0x27], 0 */
    { u32 ea = (u32)(ecx + 0x27u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1589: je 0x2c1591 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1591; } }
L_002C158B:;
    /* 002C158B: or eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C158E: mov dword ptr [edx + 0x14], eax */
    { W32((u32)(edx + 0x14u), (u32)(eax)); }
L_002C1591:;
    /* 002C1591: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1593: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C1594(void) {
    REGS_IN;
L_002C1594:;
    /* 002C1594: mov eax, dword ptr [edx + 0x10] */
    { eax = (u32)(R32((u32)(edx + 0x10u))); }
    /* 002C1597: mov edx, dword ptr [edx + 0x14] */
    { edx = (u32)(R32((u32)(edx + 0x14u))); }
    /* 002C159A: test dl, 4 */
    { u32 a = (u32)(u8)edx, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C159D: je 0x2c15a3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15A3; } }
    /* 002C159F: and dword ptr [eax + 8], 0xfffffffd */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C15A3:;
    /* 002C15A3: test dl, 8 */
    { u32 a = (u32)(u8)edx, b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15A6: je 0x2c15ac */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15AC; } }
    /* 002C15A8: or dword ptr [eax + 8], 2 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x2u; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C15AC:;
    /* 002C15AC: test dl, 1 */
    { u32 a = (u32)(u8)edx, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15AF: jne 0x2c15bf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15BF; } }
    /* 002C15B1: mov ecx, dword ptr [eax + 8] */
    { ecx = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002C15B4: test cl, 1 */
    { u32 a = (u32)(u8)ecx, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15B7: je 0x2c15bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15BF; } }
    /* 002C15B9: and ecx, 0xfffffffe */
    { u32 a = ecx, b = 0xFFFFFFFEu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15BC: mov dword ptr [eax + 8], ecx */
    { W32((u32)(eax + 0x8u), (u32)(ecx)); }
L_002C15BF:;
    /* 002C15BF: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C15C1: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C15C2(void) {
    REGS_IN;
L_002C15C2:;
    /* 002C15C2: mov eax, dword ptr [ecx + 0x41c] */
    { eax = (u32)(R32((u32)(ecx + 0x41Cu))); }
    /* 002C15C8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C15C9: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C15CB: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15CD: je 0x2c15dc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15DC; } }
L_002C15CF:;
    /* 002C15CF: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C15D1: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C15D4: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15D6: jne 0x2c15cf */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C15CF; } }
    /* 002C15D8: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15DA: jne 0x2c15e7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15E7; } }
L_002C15DC:;
    /* 002C15DC: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C15DF: mov dword ptr [ecx + 0x41c], eax */
    { W32((u32)(ecx + 0x41Cu), (u32)(eax)); }
    /* 002C15E5: jmp 0x2c15ed */
    { goto L_002C15ED; }
L_002C15E7:;
    /* 002C15E7: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C15EA: mov dword ptr [esi + 0x24], eax */
    { W32((u32)(esi + 0x24u), (u32)(eax)); }
L_002C15ED:;
    /* 002C15ED: lea eax, [ecx + 0x420] */
    { eax = (u32)((u32)(ecx + 0x420u)); }
    /* 002C15F3: cmp edx, dword ptr [eax] */
    { u32 a = edx, b = R32((u32)(eax)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C15F5: jne 0x2c15f9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C15F9; } }
    /* 002C15F7: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
L_002C15F9:;
    /* 002C15F9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C15FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C15FB(void) {
    REGS_IN;
L_002C15FB:;
    /* 002C15FB: mov eax, dword ptr [ecx + 0x424] */
    { eax = (u32)(R32((u32)(ecx + 0x424u))); }
    /* 002C1601: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1602: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1604: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1606: je 0x2c1615 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1615; } }
L_002C1608:;
    /* 002C1608: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C160A: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C160D: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C160F: jne 0x2c1608 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C1608; } }
    /* 002C1611: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1613: jne 0x2c1620 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1620; } }
L_002C1615:;
    /* 002C1615: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C1618: mov dword ptr [ecx + 0x424], eax */
    { W32((u32)(ecx + 0x424u), (u32)(eax)); }
    /* 002C161E: jmp 0x2c1626 */
    { goto L_002C1626; }
L_002C1620:;
    /* 002C1620: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C1623: mov dword ptr [esi + 0x24], eax */
    { W32((u32)(esi + 0x24u), (u32)(eax)); }
L_002C1626:;
    /* 002C1626: lea eax, [ecx + 0x428] */
    { eax = (u32)((u32)(ecx + 0x428u)); }
    /* 002C162C: cmp edx, dword ptr [eax] */
    { u32 a = edx, b = R32((u32)(eax)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C162E: jne 0x2c1632 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1632; } }
    /* 002C1630: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
L_002C1632:;
    /* 002C1632: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1633: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C1634(void) {
    REGS_IN;
L_002C1634:;
    /* 002C1634: mov eax, dword ptr [ecx + 0x28] */
    { eax = (u32)(R32((u32)(ecx + 0x28u))); }
    /* 002C1637: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1638: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C163A: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C163C: je 0x2c164b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C164B; } }
L_002C163E:;
    /* 002C163E: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C1640: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C1643: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1645: jne 0x2c163e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C163E; } }
    /* 002C1647: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1649: jne 0x2c1653 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1653; } }
L_002C164B:;
    /* 002C164B: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C164E: mov dword ptr [ecx + 0x28], eax */
    { W32((u32)(ecx + 0x28u), (u32)(eax)); }
    /* 002C1651: jmp 0x2c1659 */
    { goto L_002C1659; }
L_002C1653:;
    /* 002C1653: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C1656: mov dword ptr [esi + 0x24], eax */
    { W32((u32)(esi + 0x24u), (u32)(eax)); }
L_002C1659:;
    /* 002C1659: cmp edx, dword ptr [ecx + 0x2c] */
    { u32 a = edx, b = R32((u32)(ecx + 0x2Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C165C: jne 0x2c1661 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1661; } }
    /* 002C165E: mov dword ptr [ecx + 0x2c], esi */
    { W32((u32)(ecx + 0x2Cu), (u32)(esi)); }
L_002C1661:;
    /* 002C1661: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1662: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C1663(void) {
    REGS_IN;
L_002C1663:;
    /* 002C1663: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1664: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1665: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C1667: cmp byte ptr [edi + 0x26], 0 */
    { u32 ea = (u32)(edi + 0x26u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C166B: je 0x2c16d6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C16D6; } }
    /* 002C166D: movzx eax, byte ptr [edi + 0x11] */
    { eax = (u32)((u32)R8((u32)(edi + 0x11u))); }
    /* 002C1671: sub eax, 0 */
    { u32 a = eax, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1674: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1675: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1676: je 0x2c1695 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1695; } }
    /* 002C1678: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1679: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C167A: je 0x2c1687 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1687; } }
    /* 002C167C: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C167D: jne 0x2c16d4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C16D4; } }
    /* 002C167F: lea ebx, [edi + 0x28] */
    { ebx = (u32)((u32)(edi + 0x28u)); }
    /* 002C1682: lea ebp, [edi + 0x2c] */
    { ebp = (u32)((u32)(edi + 0x2Cu)); }
    /* 002C1685: jmp 0x2c16a1 */
    { goto L_002C16A1; }
L_002C1687:;
    /* 002C1687: lea ebx, [ecx + 0x424] */
    { ebx = (u32)((u32)(ecx + 0x424u)); }
    /* 002C168D: lea ebp, [ecx + 0x428] */
    { ebp = (u32)((u32)(ecx + 0x428u)); }
    /* 002C1693: jmp 0x2c16a1 */
    { goto L_002C16A1; }
L_002C1695:;
    /* 002C1695: lea ebx, [ecx + 0x41c] */
    { ebx = (u32)((u32)(ecx + 0x41Cu)); }
    /* 002C169B: lea ebp, [ecx + 0x420] */
    { ebp = (u32)((u32)(ecx + 0x420u)); }
L_002C16A1:;
    /* 002C16A1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_002C16A2:;
    /* 002C16A2: mov esi, dword ptr [ebx] */
    { esi = (u32)(R32((u32)(ebx))); }
    /* 002C16A4: cmp dword ptr [esi + 0x10], edi */
    { u32 ea = (u32)(esi + 0x10u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C16A7: jne 0x2c16c0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C16C0; } }
    /* 002C16A9: mov eax, dword ptr [esi + 0x24] */
    { eax = (u32)(R32((u32)(esi + 0x24u))); }
    /* 002C16AC: mov dword ptr [ebx], eax */
    { W32((u32)(ebx), (u32)(eax)); }
    /* 002C16AE: mov dword ptr [esi + 4], 0xc000000f */
    { W32((u32)(esi + 0x4u), (u32)(0xC000000Fu)); }
    /* 002C16B5: dec byte ptr [edi + 0x26] */
    { u32 ea = (u32)(edi + 0x26u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C16B8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C16B9: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C16BEu); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C16BE: jmp 0x2c16c7 */
    { goto L_002C16C7; }
L_002C16C0:;
    /* 002C16C0: mov dword ptr [esp + 0x10], esi */
    { W32((u32)(esp + 0x10u), (u32)(esi)); }
    /* 002C16C4: lea ebx, [esi + 0x24] */
    { ebx = (u32)((u32)(esi + 0x24u)); }
L_002C16C7:;
    /* 002C16C7: cmp dword ptr [ebp], esi */
    { u32 ea = (u32)(ebp); u32 a = R32(ea), b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C16CA: jne 0x2c16a2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C16A2; } }
    /* 002C16CC: mov eax, dword ptr [esp + 0x10] */
    { eax = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C16D0: mov dword ptr [ebp], eax */
    { W32((u32)(ebp), (u32)(eax)); }
    /* 002C16D3: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C16D4:;
    /* 002C16D4: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C16D5: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C16D6:;
    /* 002C16D6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C16D7: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C16D8: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C16D9(void) {
    REGS_IN;
L_002C16D9:;
    /* 002C16D9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C16DA: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C16DC: inc byte ptr [esi + 0x20] */
    { u32 ea = (u32)(esi + 0x20u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C16DF: test byte ptr [esi + 0x10], 0x20 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C16E3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C16E4: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C16E6: jne 0x2c1713 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1713; } }
    /* 002C16E8: or byte ptr [esi + 1], 0x40 */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C16EC: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C16F1u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C16F1: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C16F2: mov dword ptr [esi + 0x1c], eax */
    { W32((u32)(esi + 0x1Cu), (u32)(eax)); }
    /* 002C16F5: cmp dword ptr [edi + 0x438], 0 */
    { u32 ea = (u32)(edi + 0x438u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C16FC: je 0x2c1702 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1702; } }
    /* 002C16FE: or byte ptr [esi + 0x10], 0x40 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C1702:;
    /* 002C1702: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C1704: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C1706: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 002C1707: mov dword ptr [ecx + 0xc], eax */
    { W32((u32)(ecx + 0xCu), (u32)(eax)); }
    /* 002C170A: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C170C: mov dword ptr [ecx + 0x10], eax */
    { W32((u32)(ecx + 0x10u), (u32)(eax)); }
    /* 002C170F: or byte ptr [esi + 0x10], 0x20 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C1713:;
    /* 002C1713: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1714: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1715: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C1716(void) {
    REGS_IN;
L_002C1716:;
    /* 002C1716: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1717: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C171B: mov eax, dword ptr [esi - 0x64] */
    { eax = (u32)(R32((u32)(esi + 0xFFFFFF9Cu))); }
    /* 002C171E: add esi, 0xfffffb40 */
    { u32 a = esi, b = 0xFFFFFB40u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1724: imul eax, eax, 0x70 */
    { s64 p = (s64)(s32)eax * (s64)(s32)0x70u; eax = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C1727: mov cl, byte ptr [eax + 0x390f8c] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x390F8Cu))); }
    /* 002C172D: call dword ptr [0x2c6594] */
    { esp -= 4; W32(esp, 0x2C1733u); SYNC_OUT; k_160(); SYNC_IN; }
    /* 002C1733: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C1735: mov dword ptr [ecx + 0x14], 0x80000033 */
    { W32((u32)(ecx + 0x14u), (u32)(0x80000033u)); }
    /* 002C173C: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C173E: mov dword ptr [ecx + 4], 2 */
    { W32((u32)(ecx + 0x4u), (u32)(0x2u)); }
    /* 002C1745: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C1747: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C174Du); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C174D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C174E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C1751(void) {
    REGS_IN;
L_002C1751:;
    /* 002C1751: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1752: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C1756: test byte ptr [esi + 0x22], 1 */
    { u32 ea = (u32)(esi + 0x22u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C175A: je 0x2c1766 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1766; } }
    /* 002C175C: mov eax, 0x40020000 */
    { eax = (u32)(0x40020000u); }
    /* 002C1761: jmp 0x2c1804 */
    { goto L_002C1804; }
L_002C1766:;
    /* 002C1766: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1767: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1768: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C176Eu); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C176E: mov edi, dword ptr [esi + 0x10] */
    { edi = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C1771: test byte ptr [edi + 0x10], 0x10 */
    { u32 ea = (u32)(edi + 0x10u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1775: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C1777: jne 0x2c17f3 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C17F3; } }
    /* 002C1779: mov ax, word ptr [esi + 0x22] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x22u))); }
    /* 002C177D: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C177F: je 0x2c17d3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C17D3; } }
    /* 002C1781: movzx eax, byte ptr [edi + 0x11] */
    { eax = (u32)((u32)R8((u32)(edi + 0x11u))); }
    /* 002C1785: sub eax, 0 */
    { u32 a = eax, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1788: je 0x2c17b0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C17B0; } }
    /* 002C178A: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C178B: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C178C: je 0x2c17a3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C17A3; } }
    /* 002C178E: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C178F: je 0x2c1798 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1798; } }
    /* 002C1791: mov esi, 0x80000600 */
    { esi = (u32)(0x80000600u); }
    /* 002C1796: jmp 0x2c17f8 */
    { goto L_002C17F8; }
L_002C1798:;
    /* 002C1798: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C179A: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C179C: call 0x2c1634 */
    { esp -= 4; W32(esp, 0x2C17A1u); SYNC_OUT; f_002C1634(); SYNC_IN; }
    /* 002C17A1: jmp 0x2c17bb */
    { goto L_002C17BB; }
L_002C17A3:;
    /* 002C17A3: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C17A7: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C17A9: call 0x2c15fb */
    { esp -= 4; W32(esp, 0x2C17AEu); SYNC_OUT; f_002C15FB(); SYNC_IN; }
    /* 002C17AE: jmp 0x2c17bb */
    { goto L_002C17BB; }
L_002C17B0:;
    /* 002C17B0: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C17B4: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C17B6: call 0x2c15c2 */
    { esp -= 4; W32(esp, 0x2C17BBu); SYNC_OUT; f_002C15C2(); SYNC_IN; }
L_002C17BB:;
    /* 002C17BB: dec byte ptr [edi + 0x26] */
    { u32 ea = (u32)(edi + 0x26u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C17BE: or byte ptr [esi + 0x22], 1 */
    { u32 ea = (u32)(esi + 0x22u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C17C2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C17C3: mov dword ptr [esi + 4], 0xc000000f */
    { W32((u32)(esi + 0x4u), (u32)(0xC000000Fu)); }
    /* 002C17CA: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C17CFu); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C17CF: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C17D1: jmp 0x2c17f8 */
    { goto L_002C17F8; }
L_002C17D3:;
    /* 002C17D3: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C17D7: or ax, 1 */
    { u32 a = (u32)(u16)eax, b = 0x1u; u32 r = (a | b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C17DB: mov word ptr [esi + 0x22], ax */
    { W16((u32)(esi + 0x22u), (u16)((u32)(u16)eax)); }
    /* 002C17DF: lea eax, [ecx + 0x42c] */
    { eax = (u32)((u32)(ecx + 0x42Cu)); }
    /* 002C17E5: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002C17E7: mov dword ptr [esi + 0x24], edx */
    { W32((u32)(esi + 0x24u), (u32)(edx)); }
    /* 002C17EA: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C17EC: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 002C17EE: call 0x2c16d9 */
    { esp -= 4; W32(esp, 0x2C17F3u); SYNC_OUT; f_002C16D9(); SYNC_IN; }
L_002C17F3:;
    /* 002C17F3: mov esi, 0x40020000 */
    { esi = (u32)(0x40020000u); }
L_002C17F8:;
    /* 002C17F8: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C17FA: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C1800u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C1800: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1801: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C1803: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C1804:;
    /* 002C1804: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1805: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1808(void) {
    REGS_IN;
L_002C1808:;
    /* 002C1808: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1809: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C180A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C180B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C180C: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C180E: mov esi, dword ptr [edi + 0x10] */
    { esi = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C1811: mov ebp, ecx */
    { ebp = (u32)(ecx); }
    /* 002C1813: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C1819u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C1819: or byte ptr [esi + 0x10], 0x10 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C181D: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C181F: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C1821: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C1823: call 0x2c1663 */
    { esp -= 4; W32(esp, 0x2C1828u); SYNC_OUT; f_002C1663(); SYNC_IN; }
    /* 002C1828: mov al, byte ptr [esi + 0x11] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x11u))); }
    /* 002C182B: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C182D: je 0x2c183e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C183E; } }
    /* 002C182F: cmp al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1831: je 0x2c183e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C183E; } }
    /* 002C1833: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C1835: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C1837: call 0x2c2bb3 */
    { esp -= 4; W32(esp, 0x2C183Cu); SYNC_OUT; f_002C2BB3(); SYNC_IN; }
    /* 002C183C: jmp 0x2c1847 */
    { goto L_002C1847; }
L_002C183E:;
    /* 002C183E: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C1840: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C1842: call 0x2c28fa */
    { esp -= 4; W32(esp, 0x2C1847u); SYNC_OUT; f_002C28FA(); SYNC_IN; }
L_002C1847:;
    /* 002C1847: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C1849: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C184B: call 0x2c16d9 */
    { esp -= 4; W32(esp, 0x2C1850u); SYNC_OUT; f_002C16D9(); SYNC_IN; }
    /* 002C1850: lea eax, [ebp + 0x434] */
    { eax = (u32)((u32)(ebp + 0x434u)); }
    /* 002C1856: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C1858: mov dword ptr [edi + 0x14], ecx */
    { W32((u32)(edi + 0x14u), (u32)(ecx)); }
    /* 002C185B: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C185D: mov dword ptr [eax], edi */
    { W32((u32)(eax), (u32)(edi)); }
    /* 002C185F: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C1865u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C1865: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1866: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1867: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C1868: mov eax, 0x40000000 */
    { eax = (u32)(0x40000000u); }
    /* 002C186D: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C186E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C186F(void) {
    REGS_IN;
L_002C186F:;
    /* 002C186F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1870: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1871: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1872: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1873: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C1875: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1876: mov edi, dword ptr [esi + 0x10] */
    { edi = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C1879: mov ebp, ecx */
    { ebp = (u32)(ecx); }
    /* 002C187B: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C187D: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C1883u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C1883: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C1885: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C1887: mov byte ptr [esp + 0x13], al */
    { W8((u32)(esp + 0x13u), (u8)((u32)(u8)eax)); }
    /* 002C188B: call 0x2c1663 */
    { esp -= 4; W32(esp, 0x2C1890u); SYNC_OUT; f_002C1663(); SYNC_IN; }
    /* 002C1890: cmp byte ptr [edi + 0x27], bl */
    { u32 ea = (u32)(edi + 0x27u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1893: je 0x2c18b0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C18B0; } }
    /* 002C1895: lea eax, [ebp + 0x430] */
    { eax = (u32)((u32)(ebp + 0x430u)); }
    /* 002C189B: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C189D: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C18A0: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C18A2: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C18A4: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 002C18A6: call 0x2c16d9 */
    { esp -= 4; W32(esp, 0x2C18ABu); SYNC_OUT; f_002C16D9(); SYNC_IN; }
    /* 002C18AB: mov ebx, 0x40000000 */
    { ebx = (u32)(0x40000000u); }
L_002C18B0:;
    /* 002C18B0: mov cl, byte ptr [esp + 0x13] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esp + 0x13u))); }
    /* 002C18B4: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C18BAu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C18BA: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C18BB: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C18BC: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C18BD: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 002C18BF: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C18C0: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C18C1: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C18C2(void) {
    REGS_IN;
L_002C18C2:;
    /* 002C18C2: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C18C3: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C18C5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C18C6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C18C7: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C18CA: movzx eax, byte ptr [edi + 1] */
    { eax = (u32)((u32)R8((u32)(edi + 0x1u))); }
    /* 002C18CE: cmp eax, 0xc */
    { u32 a = eax, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18D1: jg 0x2c195a */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C195A; } }
    /* 002C18D7: je 0x2c194e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C194E; } }
    /* 002C18D9: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 002C18DB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C18DC: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18DE: je 0x2c1942 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1942; } }
    /* 002C18E0: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18E2: je 0x2c1936 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1936; } }
    /* 002C18E4: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C18E5: je 0x2c1927 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1927; } }
    /* 002C18E7: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18E9: je 0x2c1915 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1915; } }
    /* 002C18EB: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18ED: je 0x2c1906 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1906; } }
    /* 002C18EF: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C18F1: jne 0x2c19a8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C19A8; } }
    /* 002C18F7: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C18FA: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C18FC: call 0x2c37a2 */
    { esp -= 4; W32(esp, 0x2C1901u); SYNC_OUT; f_002C37A2(); SYNC_IN; }
    /* 002C1901: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1906:;
    /* 002C1906: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1909: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C190B: call 0x2c3528 */
    { esp -= 4; W32(esp, 0x2C1910u); SYNC_OUT; f_002C3528(); SYNC_IN; }
    /* 002C1910: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1915:;
    /* 002C1915: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1918: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C191Du); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C191D: mov dword ptr [edi + 0x14], eax */
    { W32((u32)(edi + 0x14u), (u32)(eax)); }
    /* 002C1920: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1922: jmp 0x2c19bb */
    { goto L_002C19BB; }
L_002C1927:;
    /* 002C1927: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C192A: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C192C: call 0x2c1594 */
    { esp -= 4; W32(esp, 0x2C1931u); SYNC_OUT; f_002C1594(); SYNC_IN; }
    /* 002C1931: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1936:;
    /* 002C1936: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1939: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C193B: call 0x2c1573 */
    { esp -= 4; W32(esp, 0x2C1940u); SYNC_OUT; f_002C1573(); SYNC_IN; }
    /* 002C1940: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1942:;
    /* 002C1942: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1945: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C1947: call 0x2c13ff */
    { esp -= 4; W32(esp, 0x2C194Cu); SYNC_OUT; f_002C13FF(); SYNC_IN; }
    /* 002C194C: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C194E:;
    /* 002C194E: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1951: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C1953: call 0x2c3909 */
    { esp -= 4; W32(esp, 0x2C1958u); SYNC_OUT; f_002C3909(); SYNC_IN; }
    /* 002C1958: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C195A:;
    /* 002C195A: cmp eax, 0xd */
    { u32 a = eax, b = 0xDu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C195D: je 0x2c19af */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C19AF; } }
    /* 002C195F: cmp eax, 0x3f */
    { u32 a = eax, b = 0x3Fu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1962: jle 0x2c19a8 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C19A8; } }
    /* 002C1964: cmp eax, 0x41 */
    { u32 a = eax, b = 0x41u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1967: jle 0x2c199c */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C199C; } }
    /* 002C1969: cmp eax, 0x43 */
    { u32 a = eax, b = 0x43u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C196C: je 0x2c1990 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1990; } }
    /* 002C196E: cmp eax, 0x46 */
    { u32 a = eax, b = 0x46u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1971: je 0x2c1984 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1984; } }
    /* 002C1973: cmp eax, 0x4a */
    { u32 a = eax, b = 0x4Au; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1976: jne 0x2c19a8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C19A8; } }
    /* 002C1978: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C197B: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C197D: call 0x2c36d5 */
    { esp -= 4; W32(esp, 0x2C1982u); SYNC_OUT; f_002C36D5(); SYNC_IN; }
    /* 002C1982: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1984:;
    /* 002C1984: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1987: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C1989: call 0x2c186f */
    { esp -= 4; W32(esp, 0x2C198Eu); SYNC_OUT; f_002C186F(); SYNC_IN; }
    /* 002C198E: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C1990:;
    /* 002C1990: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1993: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C1995: call 0x2c1808 */
    { esp -= 4; W32(esp, 0x2C199Au); SYNC_OUT; f_002C1808(); SYNC_IN; }
    /* 002C199A: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C199C:;
    /* 002C199C: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C199F: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C19A1: call 0x2c40d2 */
    { esp -= 4; W32(esp, 0x2C19A6u); SYNC_OUT; f_002C40D2(); SYNC_IN; }
    /* 002C19A6: jmp 0x2c19b9 */
    { goto L_002C19B9; }
L_002C19A8:;
    /* 002C19A8: mov esi, 0x80000200 */
    { esi = (u32)(0x80000200u); }
    /* 002C19AD: jmp 0x2c19bb */
    { goto L_002C19BB; }
L_002C19AF:;
    /* 002C19AF: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C19B2: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C19B4: call 0x2c3a28 */
    { esp -= 4; W32(esp, 0x2C19B9u); SYNC_OUT; f_002C3A28(); SYNC_IN; }
L_002C19B9:;
    /* 002C19B9: mov esi, eax */
    { esi = (u32)(eax); }
L_002C19BB:;
    /* 002C19BB: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C19BD: and eax, 0xc0000000 */
    { u32 a = eax, b = 0xC0000000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C19C2: cmp eax, 0x40000000 */
    { u32 a = eax, b = 0x40000000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C19C7: je 0x2c19d2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C19D2; } }
    /* 002C19C9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C19CA: mov dword ptr [edi + 4], esi */
    { W32((u32)(edi + 0x4u), (u32)(esi)); }
    /* 002C19CD: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C19D2u); SYNC_OUT; f_002BECF0(); SYNC_IN; }
L_002C19D2:;
    /* 002C19D2: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C19D3: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C19D5: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C19D6: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C19D7: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C19DA(void) {
    REGS_IN;
L_002C19DA:;
    /* 002C19DA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C19DB: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C19DF: cmp dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C19E3: jge 0x2c1a02 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1A02; } }
    /* 002C19E5: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C19EA: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C19F0u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C19F0: push dword ptr [0x334ab0] */
    { u32 v = R32((u32)(0x334AB0u)); esp -= 4; W32(esp, v); }
    /* 002C19F6: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C19FA: push dword ptr [esi + 4] */
    { u32 v = R32((u32)(esi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C19FD: call 0x2bfc52 */
    { esp -= 4; W32(esp, 0x2C1A02u); SYNC_OUT; f_002BFC52(); SYNC_IN; }
L_002C1A02:;
    /* 002C1A02: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1A03: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1A06(void) {
    REGS_IN;
L_002C1A06:;
    /* 002C1A06: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C1A0B: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C1A11u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C1A11: push dword ptr [0x334ab0] */
    { u32 v = R32((u32)(0x334AB0u)); esp -= 4; W32(esp, v); }
    /* 002C1A17: mov eax, dword ptr [esp + 8] */
    { eax = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1A1B: push dword ptr [eax + 4] */
    { u32 v = R32((u32)(eax + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C1A1E: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C1A22: call 0x2bff1e */
    { esp -= 4; W32(esp, 0x2C1A27u); SYNC_OUT; f_002BFF1E(); SYNC_IN; }
    /* 002C1A27: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1A2A(void) {
    REGS_IN;
L_002C1A2A:;
    /* 002C1A2A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1A2B: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1A2F: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1A30: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1A32: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1A37u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1A37: movzx di, byte ptr [eax + 3] */
    { edi = (edi & 0xFFFF0000u) | (u16)((u32)R8((u32)(eax + 0x3u))); }
    /* 002C1A3C: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1A3E: lea ecx, [eax + 8] */
    { ecx = (u32)((u32)(eax + 0x8u)); }
    /* 002C1A41: mov byte ptr [ecx], 0x30 */
    { W8((u32)(ecx), (u8)(0x30u)); }
    /* 002C1A44: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1A45: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1A47: mov byte ptr [eax + 9], 0x40 */
    { W8((u32)(eax + 0x9u), (u8)(0x40u)); }
    /* 002C1A4B: mov dword ptr [eax + 0x10], 0x2c230e */
    { W32((u32)(eax + 0x10u), (u32)(0x2C230Eu)); }
    /* 002C1A52: mov dword ptr [eax + 0x14], esi */
    { W32((u32)(eax + 0x14u), (u32)(esi)); }
    /* 002C1A55: mov dword ptr [eax + 0x18], edx */
    { W32((u32)(eax + 0x18u), (u32)(edx)); }
    /* 002C1A58: mov dword ptr [eax + 0x20], edx */
    { W32((u32)(eax + 0x20u), (u32)(edx)); }
    /* 002C1A5B: mov dword ptr [eax + 0x1c], edx */
    { W32((u32)(eax + 0x1Cu), (u32)(edx)); }
    /* 002C1A5E: mov byte ptr [eax + 0x24], dl */
    { W8((u32)(eax + 0x24u), (u8)((u32)(u8)edx)); }
    /* 002C1A61: mov byte ptr [eax + 0x25], dl */
    { W8((u32)(eax + 0x25u), (u8)((u32)(u8)edx)); }
    /* 002C1A64: mov byte ptr [eax + 0x26], dl */
    { W8((u32)(eax + 0x26u), (u8)((u32)(u8)edx)); }
    /* 002C1A67: mov byte ptr [eax + 0x30], 0x23 */
    { W8((u32)(eax + 0x30u), (u8)(0x23u)); }
    /* 002C1A6B: mov byte ptr [eax + 0x31], 1 */
    { W8((u32)(eax + 0x31u), (u8)(0x1u)); }
    /* 002C1A6F: mov word ptr [eax + 0x32], 1 */
    { W16((u32)(eax + 0x32u), (u16)(0x1u)); }
    /* 002C1A75: mov word ptr [eax + 0x34], di */
    { W16((u32)(eax + 0x34u), (u16)((u32)(u16)edi)); }
    /* 002C1A79: mov word ptr [eax + 0x36], dx */
    { W16((u32)(eax + 0x36u), (u16)((u32)(u16)edx)); }
    /* 002C1A7D: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1A82u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1A82: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1A83: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1A84: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C1A87(void) {
    REGS_IN;
L_002C1A87:;
    /* 002C1A87: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1A88: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1A8C: mov al, byte ptr [esi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi))); }
    /* 002C1A8E: shr al, 4 */
    { u32 n = 4u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C1A91: and al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1A93: je 0x2c1aa6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1AA6; } }
    /* 002C1A95: cmp dword ptr [esp + 0xc], 0 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1A9A: jne 0x2c1aa6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1AA6; } }
    /* 002C1A9C: call 0x2bfbd4 */
    { esp -= 4; W32(esp, 0x2C1AA1u); SYNC_OUT; f_002BFBD4(); SYNC_IN; }
    /* 002C1AA1: and byte ptr [esi], 0xef */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0xEFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AA4: jmp 0x2c1ab9 */
    { goto L_002C1AB9; }
L_002C1AA6:;
    /* 002C1AA6: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AA8: jne 0x2c1ab9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1AB9; } }
    /* 002C1AAA: cmp dword ptr [esp + 0xc], 0 */
    { u32 ea = (u32)(esp + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AAF: je 0x2c1ab9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1AB9; } }
    /* 002C1AB1: call 0x2bfbcd */
    { esp -= 4; W32(esp, 0x2C1AB6u); SYNC_OUT; f_002BFBCD(); SYNC_IN; }
    /* 002C1AB6: or byte ptr [esi], 0x10 */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C1AB9:;
    /* 002C1AB9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1ABA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1ABD(void) {
    REGS_IN;
L_002C1ABD:;
    /* 002C1ABD: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1ABE: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C1AC2: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1AC4: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1AC9u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1AC9: mov ecx, dword ptr [0x334afc] */
    { ecx = (u32)(R32((u32)(0x334AFCu))); }
    /* 002C1ACF: sub ecx, 0 */
    { u32 a = ecx, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AD2: je 0x2c1b1f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B1F; } }
    /* 002C1AD4: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1AD5: je 0x2c1b0b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B0B; } }
    /* 002C1AD7: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1AD8: je 0x2c1af7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1AF7; } }
    /* 002C1ADA: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1ADB: jne 0x2c1b2a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B2A; } }
    /* 002C1ADD: mov eax, dword ptr [0x334b00] */
    { eax = (u32)(R32((u32)(0x334B00u))); }
    /* 002C1AE2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AE4: je 0x2c1b2a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B2A; } }
    /* 002C1AE6: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C1AE8: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1AE9: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C1AEEu); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C1AEE: and dword ptr [0x334b00], 0 */
    { u32 ea = (u32)(0x334B00u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1AF5: jmp 0x2c1b2a */
    { goto L_002C1B2A; }
L_002C1AF7:;
    /* 002C1AF7: push dword ptr [0x334ab0] */
    { u32 v = R32((u32)(0x334AB0u)); esp -= 4; W32(esp, v); }
    /* 002C1AFD: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1AFF: push 0x80000600 */
    { u32 v = 0x80000600u; esp -= 4; W32(esp, v); }
    /* 002C1B04: call 0x2bff1e */
    { esp -= 4; W32(esp, 0x2C1B09u); SYNC_OUT; f_002BFF1E(); SYNC_IN; }
    /* 002C1B09: jmp 0x2c1b2a */
    { goto L_002C1B2A; }
L_002C1B0B:;
    /* 002C1B0B: push dword ptr [0x334ab0] */
    { u32 v = R32((u32)(0x334AB0u)); esp -= 4; W32(esp, v); }
    /* 002C1B11: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1B13: push 0x80000600 */
    { u32 v = 0x80000600u; esp -= 4; W32(esp, v); }
    /* 002C1B18: call 0x2bfc52 */
    { esp -= 4; W32(esp, 0x2C1B1Du); SYNC_OUT; f_002BFC52(); SYNC_IN; }
    /* 002C1B1D: jmp 0x2c1b2a */
    { goto L_002C1B2A; }
L_002C1B1F:;
    /* 002C1B1F: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1B22: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1B23: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1B25: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C1B2Au); SYNC_OUT; f_002C075D(); SYNC_IN; }
L_002C1B2A:;
    /* 002C1B2A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1B2B: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C1B2E(void) {
    REGS_IN;
L_002C1B2E:;
    /* 002C1B2E: cmp dword ptr [0x334b00], 0 */
    { u32 ea = (u32)(0x334B00u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1B35: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1B36: mov esi, 0x334ab8 */
    { esi = (u32)(0x334AB8u); }
    /* 002C1B3B: je 0x2c1b58 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B58; } }
    /* 002C1B3D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1B3E: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C1B44u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C1B44: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C1B46: push dword ptr [0x334b00] */
    { u32 v = R32((u32)(0x334B00u)); esp -= 4; W32(esp, v); }
    /* 002C1B4C: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C1B51u); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C1B51: and dword ptr [0x334b00], 0 */
    { u32 ea = (u32)(0x334B00u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C1B58:;
    /* 002C1B58: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1B5C: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1B5E: jne 0x2c1b67 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B67; } }
    /* 002C1B60: mov eax, 0xfa0a1f00 */
    { eax = (u32)(0xFA0A1F00u); }
    /* 002C1B65: jmp 0x2c1b76 */
    { goto L_002C1B76; }
L_002C1B67:;
    /* 002C1B67: cmp edx, 3 */
    { u32 a = edx, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1B6A: mov eax, 0xfff48e50 */
    { eax = (u32)(0xFFF48E50u); }
    /* 002C1B6F: je 0x2c1b76 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1B76; } }
    /* 002C1B71: mov eax, 0xffb3b4c0 */
    { eax = (u32)(0xFFB3B4C0u); }
L_002C1B76:;
    /* 002C1B76: push 0x334ae0 */
    { u32 v = 0x334AE0u; esp -= 4; W32(esp, v); }
    /* 002C1B7B: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1B7E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1B7F: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1B80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1B81: mov dword ptr [0x334afc], edx */
    { W32((u32)(0x334AFCu), (u32)(edx)); }
    /* 002C1B87: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C1B8Du); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C1B8D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1B8E: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C1B91(void) {
    REGS_IN;
L_002C1B91:;
    /* 002C1B91: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1B92: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C1B94: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1B95: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1B96: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1B97: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1B9A: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1B9C: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1BA1u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1BA1: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C1BA3: mov ax, word ptr [esi + 0x3a] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x3Au))); }
    /* 002C1BA7: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1BA9: test al, 0x10 */
    { u32 a = (u32)(u8)eax, b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BAB: je 0x2c1c08 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C08; } }
    /* 002C1BAD: cmp dword ptr [0x334afc], 1 */
    { u32 ea = (u32)(0x334AFCu); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BB4: jne 0x2c1c00 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C00; } }
    /* 002C1BB6: cmp dword ptr [0x334ab0], ebx */
    { u32 ea = (u32)(0x334AB0u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BBC: je 0x2c1c00 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C00; } }
    /* 002C1BBE: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C1BC3: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1BC5: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C1BCBu); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C1BCB: mov ax, word ptr [esi + 0x38] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x38u))); }
    /* 002C1BCF: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BD1: je 0x2c1be3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1BE3; } }
    /* 002C1BD3: test al, 0x10 */
    { u32 a = (u32)(u8)eax, b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BD5: jne 0x2c1be3 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1BE3; } }
    /* 002C1BD7: test ah, 2 */
    { u32 a = (u32)(u8)(eax >> 8), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1BDA: je 0x2c1be8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1BE8; } }
    /* 002C1BDC: mov edi, 0x1000000 */
    { edi = (u32)(0x1000000u); }
    /* 002C1BE1: jmp 0x2c1be8 */
    { goto L_002C1BE8; }
L_002C1BE3:;
    /* 002C1BE3: mov edi, 0x80000600 */
    { edi = (u32)(0x80000600u); }
L_002C1BE8:;
    /* 002C1BE8: mov eax, dword ptr [0x334ab0] */
    { eax = (u32)(R32((u32)(0x334AB0u))); }
    /* 002C1BED: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1BF0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1BF1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1BF2: mov dword ptr [0x334ab0], ebx */
    { W32((u32)(0x334AB0u), (u32)(ebx)); }
    /* 002C1BF8: call 0x2bfc52 */
    { esp -= 4; W32(esp, 0x2C1BFDu); SYNC_OUT; f_002BFC52(); SYNC_IN; }
    /* 002C1BFD: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
L_002C1C00:;
    /* 002C1C00: and byte ptr [esi + 0x3a], 0xef */
    { u32 ea = (u32)(esi + 0x3Au); u32 a = (u32)R8(ea), b = 0xEFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C04: push 0x14 */
    { u32 v = 0x14u; esp -= 4; W32(esp, v); }
    /* 002C1C06: jmp 0x2c1c7f */
    { goto L_002C1C7F; }
L_002C1C08:;
    /* 002C1C08: test al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C0A: je 0x2c1c59 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C59; } }
    /* 002C1C0C: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1C0E: mov cl, byte ptr [esi + 3] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C1C11: mov byte ptr [ebp + 8], cl */
    { W8((u32)(ebp + 0x8u), (u8)((u32)(u8)ecx)); }
    /* 002C1C14: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C1C16: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1C17: shl al, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C1C19: test byte ptr [esi + 0x38], 1 */
    { u32 ea = (u32)(esi + 0x38u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C1D: je 0x2c1c39 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C39; } }
    /* 002C1C1F: test byte ptr [esi + 5], al */
    { u32 ea = (u32)(esi + 0x5u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C22: je 0x2c1c2e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C2E; } }
    /* 002C1C24: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C1C27: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1C29: call 0x2bfdce */
    { esp -= 4; W32(esp, 0x2C1C2Eu); SYNC_OUT; f_002BFDCE(); SYNC_IN; }
L_002C1C2E:;
    /* 002C1C2E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1C2F: call 0x2c1a2a */
    { esp -= 4; W32(esp, 0x2C1C34u); SYNC_OUT; f_002C1A2A(); SYNC_IN; }
    /* 002C1C34: jmp 0x2c1cd8 */
    { goto L_002C1CD8; }
L_002C1C39:;
    /* 002C1C39: mov cl, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C1C3C: test al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C3E: je 0x2c1c51 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C51; } }
    /* 002C1C40: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C1C43: not al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(~(u32)(u8)eax); }
    /* 002C1C45: and al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C47: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1C49: mov byte ptr [esi + 5], al */
    { W8((u32)(esi + 0x5u), (u8)((u32)(u8)eax)); }
    /* 002C1C4C: call 0x2bfdce */
    { esp -= 4; W32(esp, 0x2C1C51u); SYNC_OUT; f_002BFDCE(); SYNC_IN; }
L_002C1C51:;
    /* 002C1C51: and byte ptr [esi + 0x3a], 0xfe */
    { u32 ea = (u32)(esi + 0x3Au); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C55: push 0x10 */
    { u32 v = 0x10u; esp -= 4; W32(esp, v); }
    /* 002C1C57: jmp 0x2c1c7f */
    { goto L_002C1C7F; }
L_002C1C59:;
    /* 002C1C59: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C5B: je 0x2c1c65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C65; } }
    /* 002C1C5D: and ax, 0xfffd */
    { u32 a = (u32)(u16)eax, b = 0xFFFDu; u32 r = (a & b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C61: push 0x11 */
    { u32 v = 0x11u; esp -= 4; W32(esp, v); }
    /* 002C1C63: jmp 0x2c1c7b */
    { goto L_002C1C7B; }
L_002C1C65:;
    /* 002C1C65: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C67: je 0x2c1c71 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1C71; } }
    /* 002C1C69: and ax, 0xfffb */
    { u32 a = (u32)(u16)eax, b = 0xFFFBu; u32 r = (a & b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C6D: push 0x12 */
    { u32 v = 0x12u; esp -= 4; W32(esp, v); }
    /* 002C1C6F: jmp 0x2c1c7b */
    { goto L_002C1C7B; }
L_002C1C71:;
    /* 002C1C71: test al, 8 */
    { u32 a = (u32)(u8)eax, b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C73: je 0x2c1cc9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1CC9; } }
    /* 002C1C75: and ax, 0xfff7 */
    { u32 a = (u32)(u16)eax, b = 0xFFF7u; u32 r = (a & b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1C79: push 0x13 */
    { u32 v = 0x13u; esp -= 4; W32(esp, v); }
L_002C1C7B:;
    /* 002C1C7B: mov word ptr [esi + 0x3a], ax */
    { W16((u32)(esi + 0x3Au), (u16)((u32)(u16)eax)); }
L_002C1C7F:;
    /* 002C1C7F: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C1C80: mov word ptr [esi + 0x32], cx */
    { W16((u32)(esi + 0x32u), (u16)((u32)(u16)ecx)); }
    /* 002C1C84: movzx cx, byte ptr [esi + 3] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C1C89: lea eax, [esi + 8] */
    { eax = (u32)((u32)(esi + 0x8u)); }
    /* 002C1C8C: mov word ptr [esi + 0x34], cx */
    { W16((u32)(esi + 0x34u), (u16)((u32)(u16)ecx)); }
    /* 002C1C90: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1C91: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1C93: mov byte ptr [eax], 0x30 */
    { W8((u32)(eax), (u8)(0x30u)); }
    /* 002C1C96: mov byte ptr [esi + 9], 0x40 */
    { W8((u32)(esi + 0x9u), (u8)(0x40u)); }
    /* 002C1C9A: mov dword ptr [esi + 0x10], 0x2c22de */
    { W32((u32)(esi + 0x10u), (u32)(0x2C22DEu)); }
    /* 002C1CA1: mov dword ptr [esi + 0x14], edi */
    { W32((u32)(esi + 0x14u), (u32)(edi)); }
    /* 002C1CA4: mov dword ptr [esi + 0x18], ebx */
    { W32((u32)(esi + 0x18u), (u32)(ebx)); }
    /* 002C1CA7: mov dword ptr [esi + 0x20], ebx */
    { W32((u32)(esi + 0x20u), (u32)(ebx)); }
    /* 002C1CAA: mov dword ptr [esi + 0x1c], ebx */
    { W32((u32)(esi + 0x1Cu), (u32)(ebx)); }
    /* 002C1CAD: mov byte ptr [esi + 0x24], bl */
    { W8((u32)(esi + 0x24u), (u8)((u32)(u8)ebx)); }
    /* 002C1CB0: mov byte ptr [esi + 0x25], bl */
    { W8((u32)(esi + 0x25u), (u8)((u32)(u8)ebx)); }
    /* 002C1CB3: mov byte ptr [esi + 0x26], bl */
    { W8((u32)(esi + 0x26u), (u8)((u32)(u8)ebx)); }
    /* 002C1CB6: mov byte ptr [esi + 0x30], 0x23 */
    { W8((u32)(esi + 0x30u), (u8)(0x23u)); }
    /* 002C1CBA: mov byte ptr [esi + 0x31], 1 */
    { W8((u32)(esi + 0x31u), (u8)(0x1u)); }
    /* 002C1CBE: mov word ptr [esi + 0x36], bx */
    { W16((u32)(esi + 0x36u), (u16)((u32)(u16)ebx)); }
    /* 002C1CC2: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1CC7u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1CC7: jmp 0x2c1cd8 */
    { goto L_002C1CD8; }
L_002C1CC9:;
    /* 002C1CC9: and word ptr [esi + 0x3a], 0 */
    { u32 ea = (u32)(esi + 0x3Au); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1CCE: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1CCF: add esi, 8 */
    { u32 a = esi, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1CD2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1CD3: call 0x2c22de */
    { esp -= 4; W32(esp, 0x2C1CD8u); SYNC_OUT; f_002C22DE(); SYNC_IN; }
L_002C1CD8:;
    /* 002C1CD8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1CD9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1CDA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C1CDB: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C1CDC: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C1CDF(void) {
    REGS_IN;
L_002C1CDF:;
    /* 002C1CDF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1CE0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1CE1: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C1CE5: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1CE7: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1CECu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1CEC: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C1CEE: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1CF0: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C1CF2: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C1CF7u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C1CF7: and byte ptr [esi], 0xfe */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1CFA: dec word ptr [0x334b0a] */
    { u32 ea = (u32)(0x334B0Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1D01: test byte ptr [esi], 2 */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1D04: je 0x2c1d31 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1D31; } }
    /* 002C1D06: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C1D08: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1D09: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C1D0Eu); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C1D0E: cmp esi, dword ptr [0x334b00] */
    { u32 a = esi, b = R32((u32)(0x334B00u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1D14: jne 0x2c1d28 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1D28; } }
    /* 002C1D16: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C1D1B: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C1D21u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C1D21: and dword ptr [0x334b00], 0 */
    { u32 ea = (u32)(0x334B00u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C1D28:;
    /* 002C1D28: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1D2A: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C1D2Fu); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C1D2F: jmp 0x2c1d3d */
    { goto L_002C1D3D; }
L_002C1D31:;
    /* 002C1D31: push 0x80000100 */
    { u32 v = 0x80000100u; esp -= 4; W32(esp, v); }
    /* 002C1D36: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1D38: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C1D3Du); SYNC_OUT; f_002C0023(); SYNC_IN; }
L_002C1D3D:;
    /* 002C1D3D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1D3E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1D3F: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1D42(void) {
    REGS_IN;
L_002C1D42:;
    /* 002C1D42: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1D43: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C1D45: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1D46: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1D49: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1D4A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1D4B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1D4C: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1D51u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1D51: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1D53: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1D55: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C1D57: mov dl, 3 */
    { edx = (edx & 0xFFFFFF00u) | (u8)(0x3u); }
    /* 002C1D59: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1D5A: mov dword ptr [ebp - 4], 1 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x1u)); }
    /* 002C1D61: mov edi, 0x2c19da */
    { edi = (u32)(0x2C19DAu); }
    /* 002C1D66: je 0x2c1e12 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1E12; } }
    /* 002C1D6C: mov bl, byte ptr [ebp + 0xc] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xCu))); }
    /* 002C1D6F: cmp byte ptr [eax + 2], bl */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1D72: jb 0x2c1e12 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1E12; } }
    /* 002C1D78: cmp byte ptr [ebp + 0x14], cl */
    { u32 ea = (u32)(ebp + 0x14u); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1D7B: mov eax, dword ptr [ebp + 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002C1D7E: mov dword ptr [0x334ab0], eax */
    { W32((u32)(0x334AB0u), (u32)(eax)); }
    /* 002C1D83: je 0x2c1d96 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1D96; } }
    /* 002C1D85: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1D87: inc edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a + 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1D88: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C1D8A: mov edi, 0x2c1a06 */
    { edi = (u32)(0x2C1A06u); }
    /* 002C1D8F: mov dword ptr [ebp - 4], 2 */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(0x2u)); }
L_002C1D96:;
    /* 002C1D96: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C1D99: movzx ax, bl */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)(u8)ebx); }
    /* 002C1D9D: mov dword ptr [0x334a88], edi */
    { W32((u32)(0x334A88u), (u32)(edi)); }
    /* 002C1DA3: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1DA6: mov byte ptr [0x334a80], 0x30 */
    { W8((u32)(0x334A80u), (u8)(0x30u)); }
    /* 002C1DAD: mov byte ptr [0x334a81], 0x40 */
    { W8((u32)(0x334A81u), (u8)(0x40u)); }
    /* 002C1DB4: mov dword ptr [0x334a8c], edi */
    { W32((u32)(0x334A8Cu), (u32)(edi)); }
    /* 002C1DBA: mov dword ptr [0x334a90], ecx */
    { W32((u32)(0x334A90u), (u32)(ecx)); }
    /* 002C1DC0: mov dword ptr [0x334a98], ecx */
    { W32((u32)(0x334A98u), (u32)(ecx)); }
    /* 002C1DC6: mov dword ptr [0x334a94], ecx */
    { W32((u32)(0x334A94u), (u32)(ecx)); }
    /* 002C1DCC: mov byte ptr [0x334a9c], cl */
    { W8((u32)(0x334A9Cu), (u8)((u32)(u8)ecx)); }
    /* 002C1DD2: mov byte ptr [0x334a9d], cl */
    { W8((u32)(0x334A9Du), (u8)((u32)(u8)ecx)); }
    /* 002C1DD8: mov byte ptr [0x334a9e], cl */
    { W8((u32)(0x334A9Eu), (u8)((u32)(u8)ecx)); }
    /* 002C1DDE: mov byte ptr [0x334aa8], 0x23 */
    { W8((u32)(0x334AA8u), (u8)(0x23u)); }
    /* 002C1DE5: mov byte ptr [0x334aa9], dl */
    { W8((u32)(0x334AA9u), (u8)((u32)(u8)edx)); }
    /* 002C1DEB: mov word ptr [0x334aaa], si */
    { W16((u32)(0x334AAAu), (u16)((u32)(u16)esi)); }
    /* 002C1DF2: mov word ptr [0x334aac], ax */
    { W16((u32)(0x334AACu), (u16)((u32)(u16)eax)); }
    /* 002C1DF8: mov word ptr [0x334aae], cx */
    { W16((u32)(0x334AAEu), (u16)((u32)(u16)ecx)); }
    /* 002C1DFF: call 0x2c1b2e */
    { esp -= 4; W32(esp, 0x2C1E04u); SYNC_OUT; f_002C1B2E(); SYNC_IN; }
    /* 002C1E04: push 0x334a80 */
    { u32 v = 0x334A80u; esp -= 4; W32(esp, v); }
    /* 002C1E09: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C1E0B: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1E10u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1E10: jmp 0x2c1e22 */
    { goto L_002C1E22; }
L_002C1E12:;
    /* 002C1E12: push dword ptr [ebp + 0x10] */
    { u32 v = R32((u32)(ebp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C1E15: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1E18: push 0x80000300 */
    { u32 v = 0x80000300u; esp -= 4; W32(esp, v); }
    /* 002C1E1D: call 0x2bfc52 */
    { esp -= 4; W32(esp, 0x2C1E22u); SYNC_OUT; f_002BFC52(); SYNC_IN; }
L_002C1E22:;
    /* 002C1E22: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1E23: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1E24: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C1E25: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C1E26: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C1E29(void) {
    REGS_IN;
L_002C1E29:;
    /* 002C1E29: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C1E2D: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1E31: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C1E32: mov byte ptr [eax], 0x1c */
    { W8((u32)(eax), (u8)(0x1Cu)); }
    /* 002C1E35: mov byte ptr [eax + 1], 0xc3 */
    { W8((u32)(eax + 0x1u), (u8)(0xC3u)); }
    /* 002C1E39: mov dword ptr [eax + 8], 0x2c1cdf */
    { W32((u32)(eax + 0x8u), (u32)(0x2C1CDFu)); }
    /* 002C1E40: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 002C1E43: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1E48u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1E48: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1E4B(void) {
    REGS_IN;
L_002C1E4B:;
    /* 002C1E4B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1E4C: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1E50: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1E52: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1E57u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1E57: mov edx, dword ptr [eax + 0x3c] */
    { edx = (u32)(R32((u32)(eax + 0x3Cu))); }
    /* 002C1E5A: lea ecx, [eax + 8] */
    { ecx = (u32)((u32)(eax + 0x8u)); }
    /* 002C1E5D: mov byte ptr [ecx], 0x1c */
    { W8((u32)(ecx), (u8)(0x1Cu)); }
    /* 002C1E60: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1E61: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1E63: mov byte ptr [eax + 9], 0x43 */
    { W8((u32)(eax + 0x9u), (u8)(0x43u)); }
    /* 002C1E67: mov dword ptr [eax + 0x10], 0x2c1e29 */
    { W32((u32)(eax + 0x10u), (u32)(0x2C1E29u)); }
    /* 002C1E6E: mov dword ptr [eax + 0x14], esi */
    { W32((u32)(eax + 0x14u), (u32)(esi)); }
    /* 002C1E71: mov dword ptr [eax + 0x18], edx */
    { W32((u32)(eax + 0x18u), (u32)(edx)); }
    /* 002C1E74: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1E79u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1E79: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1E7A: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C1E7D(void) {
    REGS_IN;
L_002C1E7D:;
    /* 002C1E7D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1E7E: mov ebx, dword ptr [esp + 0xc] */
    { ebx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C1E82: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C1E83: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C1E85: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1E8Au); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1E8A: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C1E8C: mov al, byte ptr [edi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi))); }
    /* 002C1E8E: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1E90: je 0x2c1e9a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1E9A; } }
    /* 002C1E92: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1E93: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C1E98u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C1E98: jmp 0x2c1f09 */
    { goto L_002C1F09; }
L_002C1E9A:;
    /* 002C1E9A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1E9B: mov esi, dword ptr [esp + 0x10] */
    { esi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C1E9F: cmp dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1EA3: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C1EA5: jge 0x2c1eb2 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1EB2; } }
    /* 002C1EA7: or al, 8 */
    { u32 a = (u32)(u8)eax, b = 0x8u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1EA9: mov byte ptr [edi], al */
    { W8((u32)(edi), (u8)((u32)(u8)eax)); }
    /* 002C1EAB: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C1EB0u); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C1EB0: jmp 0x2c1f08 */
    { goto L_002C1F08; }
L_002C1EB2:;
    /* 002C1EB2: and dword ptr [esi + 8], 0 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1EB6: mov byte ptr [esi], 0x18 */
    { W8((u32)(esi), (u8)(0x18u)); }
    /* 002C1EB9: mov byte ptr [esi + 1], 5 */
    { W8((u32)(esi + 0x1u), (u8)(0x5u)); }
    /* 002C1EBD: mov eax, dword ptr [edi + 0x3c] */
    { eax = (u32)(R32((u32)(edi + 0x3Cu))); }
    /* 002C1EC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1EC1: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
    /* 002C1EC4: mov dword ptr [esi + 0x14], 4 */
    { W32((u32)(esi + 0x14u), (u32)(0x4u)); }
    /* 002C1ECB: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1ED0u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1ED0: mov byte ptr [esi], 0x28 */
    { W8((u32)(esi), (u8)(0x28u)); }
    /* 002C1ED3: mov byte ptr [esi + 1], 0x41 */
    { W8((u32)(esi + 0x1u), (u8)(0x41u)); }
    /* 002C1ED7: mov dword ptr [esi + 8], 0x2c2014 */
    { W32((u32)(esi + 0x8u), (u32)(0x2C2014u)); }
    /* 002C1EDE: mov dword ptr [esi + 0xc], ebx */
    { W32((u32)(esi + 0xCu), (u32)(ebx)); }
    /* 002C1EE1: mov eax, dword ptr [edi + 0x3c] */
    { eax = (u32)(R32((u32)(edi + 0x3Cu))); }
    /* 002C1EE4: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
    /* 002C1EE7: lea eax, [edi + 0x38] */
    { eax = (u32)((u32)(edi + 0x38u)); }
    /* 002C1EEA: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C1EED: movzx eax, byte ptr [edi + 7] */
    { eax = (u32)((u32)R8((u32)(edi + 0x7u))); }
    /* 002C1EF1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1EF2: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C1EF4: mov dword ptr [esi + 0x14], eax */
    { W32((u32)(esi + 0x14u), (u32)(eax)); }
    /* 002C1EF7: mov byte ptr [esi + 0x1c], 2 */
    { W8((u32)(esi + 0x1Cu), (u8)(0x2u)); }
    /* 002C1EFB: mov byte ptr [esi + 0x1d], 1 */
    { W8((u32)(esi + 0x1Du), (u8)(0x1u)); }
    /* 002C1EFF: mov byte ptr [esi + 0x1e], 0 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x0u)); }
    /* 002C1F03: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1F08u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C1F08:;
    /* 002C1F08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C1F09:;
    /* 002C1F09: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C1F0A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C1F0B: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1F0E(void) {
    REGS_IN;
L_002C1F0E:;
    /* 002C1F0E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1F0F: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C1F13: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1F15: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1F1Au); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1F1A: mov cl, byte ptr [eax] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax))); }
    /* 002C1F1C: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F1F: je 0x2c1f29 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1F29; } }
    /* 002C1F21: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1F22: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C1F27u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C1F27: jmp 0x2c1f65 */
    { goto L_002C1F65; }
L_002C1F29:;
    /* 002C1F29: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1F2D: cmp dword ptr [edx + 4], 0 */
    { u32 ea = (u32)(edx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F31: jl 0x2c1f3f */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1F3F; } }
    /* 002C1F33: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1F34: mov byte ptr [eax + 6], 0 */
    { W8((u32)(eax + 0x6u), (u8)(0x0u)); }
    /* 002C1F38: call 0x2c1b91 */
    { esp -= 4; W32(esp, 0x2C1F3Du); SYNC_OUT; f_002C1B91(); SYNC_IN; }
    /* 002C1F3D: jmp 0x2c1f65 */
    { goto L_002C1F65; }
L_002C1F3F:;
    /* 002C1F3F: inc byte ptr [eax + 6] */
    { u32 ea = (u32)(eax + 0x6u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1F42: cmp byte ptr [eax + 6], 3 */
    { u32 ea = (u32)(eax + 0x6u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F46: jbe 0x2c1f56 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1F56; } }
    /* 002C1F48: or cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a | b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F4B: mov byte ptr [eax], cl */
    { W8((u32)(eax), (u8)((u32)(u8)ecx)); }
    /* 002C1F4D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1F4F: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C1F54u); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C1F54: jmp 0x2c1f65 */
    { goto L_002C1F65; }
L_002C1F56:;
    /* 002C1F56: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C1F57: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1F59: mov dword ptr [edx + 0x14], 4 */
    { W32((u32)(edx + 0x14u), (u32)(0x4u)); }
    /* 002C1F60: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1F65u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C1F65:;
    /* 002C1F65: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1F66: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1F69(void) {
    REGS_IN;
L_002C1F69:;
    /* 002C1F69: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1F6A: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C1F6E: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1F70: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1F75u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1F75: mov cl, byte ptr [eax] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax))); }
    /* 002C1F77: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F7A: je 0x2c1f84 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1F84; } }
    /* 002C1F7C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1F7D: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C1F82u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C1F82: jmp 0x2c1fc0 */
    { goto L_002C1FC0; }
L_002C1F84:;
    /* 002C1F84: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C1F88: cmp dword ptr [edx + 4], 0 */
    { u32 ea = (u32)(edx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F8C: jge 0x2c1fb6 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1FB6; } }
    /* 002C1F8E: inc byte ptr [eax + 6] */
    { u32 ea = (u32)(eax + 0x6u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1F91: cmp byte ptr [eax + 6], 3 */
    { u32 ea = (u32)(eax + 0x6u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F95: jbe 0x2c1fa5 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1FA5; } }
    /* 002C1F97: or cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a | b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1F9A: mov byte ptr [eax], cl */
    { W8((u32)(eax), (u8)((u32)(u8)ecx)); }
    /* 002C1F9C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1F9E: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C1FA3u); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C1FA3: jmp 0x2c1fc0 */
    { goto L_002C1FC0; }
L_002C1FA5:;
    /* 002C1FA5: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C1FA6: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C1FA8: mov dword ptr [edx + 0x14], 4 */
    { W32((u32)(edx + 0x14u), (u32)(0x4u)); }
    /* 002C1FAF: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C1FB4u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C1FB4: jmp 0x2c1fc0 */
    { goto L_002C1FC0; }
L_002C1FB6:;
    /* 002C1FB6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1FB7: mov byte ptr [eax + 6], 0 */
    { W8((u32)(eax + 0x6u), (u8)(0x0u)); }
    /* 002C1FBB: call 0x2c220b */
    { esp -= 4; W32(esp, 0x2C1FC0u); SYNC_OUT; f_002C220B(); SYNC_IN; }
L_002C1FC0:;
    /* 002C1FC0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C1FC1: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C1FC4(void) {
    REGS_IN;
L_002C1FC4:;
    /* 002C1FC4: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C1FC5: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C1FC7: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C1FC8: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1FCB: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C1FCC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C1FCD: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C1FD2u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C1FD2: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C1FD4: or byte ptr [esi], 2 */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1FD7: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C1FD9: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1FDA: mov byte ptr [ebp - 4], bl */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)((u32)(u8)ebx)); }
L_002C1FDD:;
    /* 002C1FDD: test byte ptr [esi + 5], bl */
    { u32 ea = (u32)(esi + 0x5u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1FE0: je 0x2c1ff4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C1FF4; } }
    /* 002C1FE2: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C1FE5: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C1FE8: call 0x2bfdce */
    { esp -= 4; W32(esp, 0x2C1FEDu); SYNC_OUT; f_002BFDCE(); SYNC_IN; }
    /* 002C1FED: mov al, bl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C1FEF: not al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(~(u32)(u8)eax); }
    /* 002C1FF1: and byte ptr [esi + 5], al */
    { u32 ea = (u32)(esi + 0x5u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C1FF4:;
    /* 002C1FF4: shl ebx, 1 */
    { u32 n = 1u; u32 a = ebx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C1FF6: inc byte ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C1FF9: mov al, byte ptr [ebp - 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C1FFC: cmp al, byte ptr [esi + 2] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x2u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C1FFF: jbe 0x2c1fdd */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C1FDD; } }
    /* 002C2001: test byte ptr [esi], 8 */
    { u32 ea = (u32)(esi); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2004: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2005: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2006: je 0x2c2010 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2010; } }
    /* 002C2008: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C200B: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C2010u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
L_002C2010:;
    /* 002C2010: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C2011: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C2014(void) {
    REGS_IN;
L_002C2014:;
    /* 002C2014: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2015: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2016: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C201A: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C201C: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C2021u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C2021: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C2023: mov cl, byte ptr [esi] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi))); }
    /* 002C2025: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2028: je 0x2c2035 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2035; } }
    /* 002C202A: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C202B: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C2030u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C2030: jmp 0x2c20db */
    { goto L_002C20DB; }
L_002C2035:;
    /* 002C2035: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C2039: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C203A: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C203C: cmp dword ptr [eax + 4], ebx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C203F: jl 0x2c207f */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C207F; } }
    /* 002C2041: cmp esi, dword ptr [0x334b00] */
    { u32 a = esi, b = R32((u32)(0x334B00u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2047: jne 0x2c205a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C205A; } }
    /* 002C2049: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C204E: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C2054u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C2054: mov dword ptr [0x334b00], ebx */
    { W32((u32)(0x334B00u), (u32)(ebx)); }
L_002C205A:;
    /* 002C205A: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C205C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C205D: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C2062u); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C2062: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2064: mov cl, byte ptr [esi + 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x2u))); }
    /* 002C2067: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C2069: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C206A: mov byte ptr [esi + 6], bl */
    { W8((u32)(esi + 0x6u), (u8)((u32)(u8)ebx)); }
    /* 002C206D: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C206E: shl al, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C2070: dec al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a - 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2072: and al, byte ptr [esi + 0x38] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x38u)); u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2075: mov byte ptr [esi + 4], al */
    { W8((u32)(esi + 0x4u), (u8)((u32)(u8)eax)); }
    /* 002C2078: call 0x2c220b */
    { esp -= 4; W32(esp, 0x2C207Du); SYNC_OUT; f_002C220B(); SYNC_IN; }
    /* 002C207D: jmp 0x2c20da */
    { goto L_002C20DA; }
L_002C207F:;
    /* 002C207F: inc byte ptr [esi + 6] */
    { u32 ea = (u32)(esi + 0x6u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2082: cmp byte ptr [esi + 6], 3 */
    { u32 ea = (u32)(esi + 0x6u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2086: jbe 0x2c2096 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2096; } }
    /* 002C2088: or cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a | b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C208B: mov byte ptr [esi], cl */
    { W8((u32)(esi), (u8)((u32)(u8)ecx)); }
    /* 002C208D: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C208F: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C2094u); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C2094: jmp 0x2c20da */
    { goto L_002C20DA; }
L_002C2096:;
    /* 002C2096: mov byte ptr [eax], 0x30 */
    { W8((u32)(eax), (u8)(0x30u)); }
    /* 002C2099: mov byte ptr [eax + 1], 0x40 */
    { W8((u32)(eax + 0x1u), (u8)(0x40u)); }
    /* 002C209D: mov dword ptr [eax + 8], 0x2c1e7d */
    { W32((u32)(eax + 0x8u), (u32)(0x2C1E7Du)); }
    /* 002C20A4: mov dword ptr [eax + 0xc], edi */
    { W32((u32)(eax + 0xCu), (u32)(edi)); }
    /* 002C20A7: mov dword ptr [eax + 0x10], ebx */
    { W32((u32)(eax + 0x10u), (u32)(ebx)); }
    /* 002C20AA: mov dword ptr [eax + 0x18], ebx */
    { W32((u32)(eax + 0x18u), (u32)(ebx)); }
    /* 002C20AD: mov dword ptr [eax + 0x14], ebx */
    { W32((u32)(eax + 0x14u), (u32)(ebx)); }
    /* 002C20B0: mov byte ptr [eax + 0x1c], bl */
    { W8((u32)(eax + 0x1Cu), (u8)((u32)(u8)ebx)); }
    /* 002C20B3: mov byte ptr [eax + 0x1d], bl */
    { W8((u32)(eax + 0x1Du), (u8)((u32)(u8)ebx)); }
    /* 002C20B6: mov byte ptr [eax + 0x1e], bl */
    { W8((u32)(eax + 0x1Eu), (u8)((u32)(u8)ebx)); }
    /* 002C20B9: mov byte ptr [eax + 0x28], 2 */
    { W8((u32)(eax + 0x28u), (u8)(0x2u)); }
    /* 002C20BD: mov byte ptr [eax + 0x29], 1 */
    { W8((u32)(eax + 0x29u), (u8)(0x1u)); }
    /* 002C20C1: mov word ptr [eax + 0x2a], bx */
    { W16((u32)(eax + 0x2Au), (u16)((u32)(u16)ebx)); }
    /* 002C20C5: movzx cx, byte ptr [esi + 1] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x1u))); }
    /* 002C20CA: mov word ptr [eax + 0x2c], cx */
    { W16((u32)(eax + 0x2Cu), (u16)((u32)(u16)ecx)); }
    /* 002C20CE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C20CF: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C20D1: mov word ptr [eax + 0x2e], bx */
    { W16((u32)(eax + 0x2Eu), (u16)((u32)(u16)ebx)); }
    /* 002C20D5: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C20DAu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C20DA:;
    /* 002C20DA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C20DB:;
    /* 002C20DB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C20DC: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C20DD: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C20E0(void) {
    REGS_IN;
L_002C20E0:;
    /* 002C20E0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C20E1: mov edi, dword ptr [esp + 0xc] */
    { edi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C20E5: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C20E7: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C20ECu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C20EC: mov cl, byte ptr [eax] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax))); }
    /* 002C20EE: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C20F1: je 0x2c20fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C20FE; } }
    /* 002C20F3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C20F4: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C20F9u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C20F9: jmp 0x2c219c */
    { goto L_002C219C; }
L_002C20FE:;
    /* 002C20FE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C20FF: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C2103: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2105: cmp dword ptr [esi + 4], edx */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2108: jge 0x2c2132 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2132; } }
    /* 002C210A: inc byte ptr [eax + 6] */
    { u32 ea = (u32)(eax + 0x6u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C210D: cmp byte ptr [eax + 6], 3 */
    { u32 ea = (u32)(eax + 0x6u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2111: jbe 0x2c2121 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2121; } }
    /* 002C2113: or cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a | b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2116: mov byte ptr [eax], cl */
    { W8((u32)(eax), (u8)((u32)(u8)ecx)); }
    /* 002C2118: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C211A: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C211Fu); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C211F: jmp 0x2c219b */
    { goto L_002C219B; }
L_002C2121:;
    /* 002C2121: mov dword ptr [esi + 0x14], 4 */
    { W32((u32)(esi + 0x14u), (u32)(0x4u)); }
    /* 002C2128: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_002C2129:;
    /* 002C2129: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C212B: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2130u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C2130: jmp 0x2c219b */
    { goto L_002C219B; }
L_002C2132:;
    /* 002C2132: mov cx, word ptr [eax + 0x3a] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(eax + 0x3Au))); }
    /* 002C2136: test cl, 1 */
    { u32 a = (u32)(u8)ecx, b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2139: mov byte ptr [eax + 6], dl */
    { W8((u32)(eax + 0x6u), (u8)((u32)(u8)edx)); }
    /* 002C213C: je 0x2c2147 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2147; } }
    /* 002C213E: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2140: and cx, 0xfffe */
    { u32 a = (u32)(u16)ecx, b = 0xFFFEu; u32 r = (a & b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2145: jmp 0x2c2154 */
    { goto L_002C2154; }
L_002C2147:;
    /* 002C2147: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C214A: je 0x2c2195 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2195; } }
    /* 002C214C: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C214E: inc esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a + 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C214F: and cx, 0xfffd */
    { u32 a = (u32)(u16)ecx, b = 0xFFFDu; u32 r = (a & b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
L_002C2154:;
    /* 002C2154: mov word ptr [eax + 0x3a], cx */
    { W16((u32)(eax + 0x3Au), (u16)((u32)(u16)ecx)); }
    /* 002C2158: lea ecx, [eax + 8] */
    { ecx = (u32)((u32)(eax + 0x8u)); }
    /* 002C215B: mov byte ptr [ecx], 0x30 */
    { W8((u32)(ecx), (u8)(0x30u)); }
    /* 002C215E: mov byte ptr [eax + 9], 0x40 */
    { W8((u32)(eax + 0x9u), (u8)(0x40u)); }
    /* 002C2162: mov dword ptr [eax + 0x10], 0x2c1f69 */
    { W32((u32)(eax + 0x10u), (u32)(0x2C1F69u)); }
    /* 002C2169: mov dword ptr [eax + 0x14], edi */
    { W32((u32)(eax + 0x14u), (u32)(edi)); }
    /* 002C216C: mov dword ptr [eax + 0x18], edx */
    { W32((u32)(eax + 0x18u), (u32)(edx)); }
    /* 002C216F: mov dword ptr [eax + 0x20], edx */
    { W32((u32)(eax + 0x20u), (u32)(edx)); }
    /* 002C2172: mov dword ptr [eax + 0x1c], edx */
    { W32((u32)(eax + 0x1Cu), (u32)(edx)); }
    /* 002C2175: mov byte ptr [eax + 0x24], dl */
    { W8((u32)(eax + 0x24u), (u8)((u32)(u8)edx)); }
    /* 002C2178: mov byte ptr [eax + 0x25], dl */
    { W8((u32)(eax + 0x25u), (u8)((u32)(u8)edx)); }
    /* 002C217B: mov byte ptr [eax + 0x26], dl */
    { W8((u32)(eax + 0x26u), (u8)((u32)(u8)edx)); }
    /* 002C217E: mov byte ptr [eax + 0x30], 0x20 */
    { W8((u32)(eax + 0x30u), (u8)(0x20u)); }
    /* 002C2182: mov byte ptr [eax + 0x31], 1 */
    { W8((u32)(eax + 0x31u), (u8)(0x1u)); }
    /* 002C2186: mov word ptr [eax + 0x32], si */
    { W16((u32)(eax + 0x32u), (u16)((u32)(u16)esi)); }
    /* 002C218A: mov word ptr [eax + 0x34], dx */
    { W16((u32)(eax + 0x34u), (u16)((u32)(u16)edx)); }
    /* 002C218E: mov word ptr [eax + 0x36], dx */
    { W16((u32)(eax + 0x36u), (u16)((u32)(u16)edx)); }
    /* 002C2192: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C2193: jmp 0x2c2129 */
    { YIELD_CHECK; goto L_002C2129; }
L_002C2195:;
    /* 002C2195: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2196: call 0x2c220b */
    { esp -= 4; W32(esp, 0x2C219Bu); SYNC_OUT; f_002C220B(); SYNC_IN; }
L_002C219B:;
    /* 002C219B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C219C:;
    /* 002C219C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C219D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C21A0(void) {
    REGS_IN;
L_002C21A0:;
    /* 002C21A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C21A1: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C21A5: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C21A7: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C21ACu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C21AC: mov cl, byte ptr [eax + 3] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x3u))); }
    /* 002C21AF: cmp cl, byte ptr [eax + 2] */
    { u32 a = (u32)(u8)ecx, b = (u32)R8((u32)(eax + 0x2u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C21B2: jne 0x2c21eb */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C21EB; } }
    /* 002C21B4: mov ecx, dword ptr [eax + 0x3c] */
    { ecx = (u32)(R32((u32)(eax + 0x3Cu))); }
    /* 002C21B7: mov dword ptr [eax + 0x18], ecx */
    { W32((u32)(eax + 0x18u), (u32)(ecx)); }
    /* 002C21BA: lea ecx, [eax + 0x38] */
    { ecx = (u32)((u32)(eax + 0x38u)); }
    /* 002C21BD: mov dword ptr [eax + 0x20], ecx */
    { W32((u32)(eax + 0x20u), (u32)(ecx)); }
    /* 002C21C0: movzx ecx, byte ptr [eax + 7] */
    { ecx = (u32)((u32)R8((u32)(eax + 0x7u))); }
    /* 002C21C4: mov byte ptr [eax + 3], 0 */
    { W8((u32)(eax + 0x3u), (u8)(0x0u)); }
    /* 002C21C8: mov byte ptr [eax + 8], 0x28 */
    { W8((u32)(eax + 0x8u), (u8)(0x28u)); }
    /* 002C21CC: mov byte ptr [eax + 9], 0x41 */
    { W8((u32)(eax + 0x9u), (u8)(0x41u)); }
    /* 002C21D0: mov dword ptr [eax + 0x10], 0x2c2014 */
    { W32((u32)(eax + 0x10u), (u32)(0x2C2014u)); }
    /* 002C21D7: mov dword ptr [eax + 0x14], esi */
    { W32((u32)(eax + 0x14u), (u32)(esi)); }
    /* 002C21DA: mov dword ptr [eax + 0x1c], ecx */
    { W32((u32)(eax + 0x1Cu), (u32)(ecx)); }
    /* 002C21DD: mov byte ptr [eax + 0x24], 2 */
    { W8((u32)(eax + 0x24u), (u8)(0x2u)); }
    /* 002C21E1: mov byte ptr [eax + 0x25], 1 */
    { W8((u32)(eax + 0x25u), (u8)(0x1u)); }
    /* 002C21E5: mov byte ptr [eax + 0x26], 0 */
    { W8((u32)(eax + 0x26u), (u8)(0x0u)); }
    /* 002C21E9: jmp 0x2c21fc */
    { goto L_002C21FC; }
L_002C21EB:;
    /* 002C21EB: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C21EF: inc cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a + 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C21F1: mov byte ptr [eax + 3], cl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)ecx)); }
    /* 002C21F4: movzx cx, cl */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)(u8)ecx); }
    /* 002C21F8: mov word ptr [edx + 0x2c], cx */
    { W16((u32)(edx + 0x2Cu), (u16)((u32)(u16)ecx)); }
L_002C21FC:;
    /* 002C21FC: add eax, 8 */
    { u32 a = eax, b = 0x8u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C21FF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C2200: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C2202: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2207u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C2207: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2208: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C220B(void) {
    REGS_IN;
L_002C220B:;
    /* 002C220B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C220C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C220E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C220F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2210: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2211: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C2214: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C2216: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C221Bu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C221B: mov bl, byte ptr [eax + 4] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C221E: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2220: mov dl, 1 */
    { edx = (edx & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C2222: mov byte ptr [eax + 3], cl */
    { W8((u32)(eax + 0x3u), (u8)((u32)(u8)ecx)); }
    /* 002C2225: mov byte ptr [ebp + 0xb], bl */
    { W8((u32)(ebp + 0xBu), (u8)((u32)(u8)ebx)); }
L_002C2228:;
    /* 002C2228: test byte ptr [ebp + 0xb], dl */
    { u32 ea = (u32)(ebp + 0xBu); u32 a = (u32)R8(ea), b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C222B: jne 0x2c223c */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C223C; } }
    /* 002C222D: inc byte ptr [eax + 3] */
    { u32 ea = (u32)(eax + 0x3u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2230: mov bl, byte ptr [eax + 3] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x3u))); }
    /* 002C2233: shl dl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)edx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2235: cmp bl, byte ptr [eax + 2] */
    { u32 a = (u32)(u8)ebx, b = (u32)R8((u32)(eax + 0x2u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2238: jbe 0x2c2228 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2228; } }
    /* 002C223A: jmp 0x2c2244 */
    { goto L_002C2244; }
L_002C223C:;
    /* 002C223C: not dl */
    { edx = (edx & 0xFFFFFF00u) | (u8)(~(u32)(u8)edx); }
    /* 002C223E: and dl, byte ptr [eax + 4] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(eax + 0x4u)); u32 r = (a & b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2241: mov byte ptr [eax + 4], dl */
    { W8((u32)(eax + 0x4u), (u8)((u32)(u8)edx)); }
L_002C2244:;
    /* 002C2244: mov bl, byte ptr [eax + 3] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x3u))); }
    /* 002C2247: cmp bl, byte ptr [eax + 2] */
    { u32 a = (u32)(u8)ebx, b = (u32)R8((u32)(eax + 0x2u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C224A: mov byte ptr [eax + 0x26], cl */
    { W8((u32)(eax + 0x26u), (u8)((u32)(u8)ecx)); }
    /* 002C224D: mov byte ptr [eax + 0x24], 2 */
    { W8((u32)(eax + 0x24u), (u8)(0x2u)); }
    /* 002C2251: mov dword ptr [eax + 0x14], edi */
    { W32((u32)(eax + 0x14u), (u32)(edi)); }
    /* 002C2254: lea esi, [eax + 8] */
    { esi = (u32)((u32)(eax + 0x8u)); }
    /* 002C2257: jbe 0x2c2287 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2287; } }
    /* 002C2259: mov edx, dword ptr [eax + 0x3c] */
    { edx = (u32)(R32((u32)(eax + 0x3Cu))); }
    /* 002C225C: mov dword ptr [eax + 0x18], edx */
    { W32((u32)(eax + 0x18u), (u32)(edx)); }
    /* 002C225F: lea edx, [eax + 0x38] */
    { edx = (u32)((u32)(eax + 0x38u)); }
    /* 002C2262: mov dword ptr [eax + 0x20], edx */
    { W32((u32)(eax + 0x20u), (u32)(edx)); }
    /* 002C2265: movzx edx, byte ptr [eax + 7] */
    { edx = (u32)((u32)R8((u32)(eax + 0x7u))); }
    /* 002C2269: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C226A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C226B: mov byte ptr [esi], 0x28 */
    { W8((u32)(esi), (u8)(0x28u)); }
    /* 002C226E: mov byte ptr [eax + 9], 0x41 */
    { W8((u32)(eax + 0x9u), (u8)(0x41u)); }
    /* 002C2272: mov dword ptr [eax + 0x10], 0x2c2014 */
    { W32((u32)(eax + 0x10u), (u32)(0x2C2014u)); }
    /* 002C2279: mov dword ptr [eax + 0x1c], edx */
    { W32((u32)(eax + 0x1Cu), (u32)(edx)); }
    /* 002C227C: mov byte ptr [eax + 0x25], 1 */
    { W8((u32)(eax + 0x25u), (u8)(0x1u)); }
    /* 002C2280: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C2285u); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C2285: jmp 0x2c22cf */
    { goto L_002C22CF; }
L_002C2287:;
    /* 002C2287: cmp bl, cl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ecx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2289: lea edx, [eax + 0x38] */
    { edx = (u32)((u32)(eax + 0x38u)); }
    /* 002C228C: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C228E: mov dword ptr [eax + 0x20], edx */
    { W32((u32)(eax + 0x20u), (u32)(edx)); }
    /* 002C2291: pop edx */
    { u32 v = R32(esp); esp += 4; edx = (u32)(v); }
    /* 002C2292: mov word ptr [eax + 0x32], cx */
    { W16((u32)(eax + 0x32u), (u16)((u32)(u16)ecx)); }
    /* 002C2296: mov byte ptr [eax + 0x31], cl */
    { W8((u32)(eax + 0x31u), (u8)((u32)(u8)ecx)); }
    /* 002C2299: mov byte ptr [eax + 0x25], cl */
    { W8((u32)(eax + 0x25u), (u8)((u32)(u8)ecx)); }
    /* 002C229C: mov dword ptr [eax + 0x18], ecx */
    { W32((u32)(eax + 0x18u), (u32)(ecx)); }
    /* 002C229F: mov byte ptr [eax + 9], 0x40 */
    { W8((u32)(eax + 0x9u), (u8)(0x40u)); }
    /* 002C22A3: mov byte ptr [esi], 0x30 */
    { W8((u32)(esi), (u8)(0x30u)); }
    /* 002C22A6: mov word ptr [eax + 0x36], dx */
    { W16((u32)(eax + 0x36u), (u16)((u32)(u16)edx)); }
    /* 002C22AA: mov dword ptr [eax + 0x1c], edx */
    { W32((u32)(eax + 0x1Cu), (u32)(edx)); }
    /* 002C22AD: jne 0x2c22bc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C22BC; } }
    /* 002C22AF: mov dword ptr [eax + 0x10], 0x2c20e0 */
    { W32((u32)(eax + 0x10u), (u32)(0x2C20E0u)); }
    /* 002C22B6: mov byte ptr [eax + 0x30], 0xa0 */
    { W8((u32)(eax + 0x30u), (u8)(0xA0u)); }
    /* 002C22BA: jmp 0x2c22cb */
    { goto L_002C22CB; }
L_002C22BC:;
    /* 002C22BC: mov dword ptr [eax + 0x10], 0x2c1f0e */
    { W32((u32)(eax + 0x10u), (u32)(0x2C1F0Eu)); }
    /* 002C22C3: mov byte ptr [eax + 0x30], 0xa3 */
    { W8((u32)(eax + 0x30u), (u8)(0xA3u)); }
    /* 002C22C7: movzx cx, bl */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)(u8)ebx); }
L_002C22CB:;
    /* 002C22CB: mov word ptr [eax + 0x34], cx */
    { W16((u32)(eax + 0x34u), (u16)((u32)(u16)ecx)); }
L_002C22CF:;
    /* 002C22CF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C22D0: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C22D2: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C22D7u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C22D7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C22D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C22D9: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C22DA: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C22DB: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C22DE(void) {
    REGS_IN;
L_002C22DE:;
    /* 002C22DE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C22DF: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C22E3: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C22E5: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C22EAu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C22EA: test byte ptr [eax], 2 */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C22ED: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C22EE: je 0x2c22f7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C22F7; } }
    /* 002C22F0: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C22F5u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C22F5: jmp 0x2c230a */
    { goto L_002C230A; }
L_002C22F7:;
    /* 002C22F7: cmp word ptr [eax + 0x3a], 0 */
    { u32 ea = (u32)(eax + 0x3Au); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C22FC: je 0x2c2305 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2305; } }
    /* 002C22FE: call 0x2c1b91 */
    { esp -= 4; W32(esp, 0x2C2303u); SYNC_OUT; f_002C1B91(); SYNC_IN; }
    /* 002C2303: jmp 0x2c230a */
    { goto L_002C230A; }
L_002C2305:;
    /* 002C2305: call 0x2c220b */
    { esp -= 4; W32(esp, 0x2C230Au); SYNC_OUT; f_002C220B(); SYNC_IN; }
L_002C230A:;
    /* 002C230A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C230B: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C230E(void) {
    REGS_IN;
L_002C230E:;
    /* 002C230E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C230F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2310: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2311: mov edi, dword ptr [esp + 0x14] */
    { edi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C2315: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C2317: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C231Cu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C231C: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C231E: and byte ptr [esi + 0x3a], 0xfe */
    { u32 ea = (u32)(esi + 0x3Au); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2322: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2324: mov al, byte ptr [esi + 3] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C2327: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2329: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C232B: mov bl, 1 */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C232D: push 5 */
    { u32 v = 0x5u; esp -= 4; W32(esp, v); }
    /* 002C232F: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C2330: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2331: shl bl, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = (u32)(u8)ebx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C2333: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C2335: call 0x2bfa06 */
    { esp -= 4; W32(esp, 0x2C233Au); SYNC_OUT; f_002BFA06(); SYNC_IN; }
    /* 002C233A: movzx dx, byte ptr [esi + 3] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x3u))); }
    /* 002C233F: or byte ptr [esi + 5], bl */
    { u32 ea = (u32)(esi + 0x5u); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2342: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2344: lea eax, [esi + 8] */
    { eax = (u32)((u32)(esi + 0x8u)); }
    /* 002C2347: mov dword ptr [esi + 0x18], ecx */
    { W32((u32)(esi + 0x18u), (u32)(ecx)); }
    /* 002C234A: mov dword ptr [esi + 0x20], ecx */
    { W32((u32)(esi + 0x20u), (u32)(ecx)); }
    /* 002C234D: mov dword ptr [esi + 0x1c], ecx */
    { W32((u32)(esi + 0x1Cu), (u32)(ecx)); }
    /* 002C2350: mov byte ptr [esi + 0x24], cl */
    { W8((u32)(esi + 0x24u), (u8)((u32)(u8)ecx)); }
    /* 002C2353: mov byte ptr [esi + 0x25], cl */
    { W8((u32)(esi + 0x25u), (u8)((u32)(u8)ecx)); }
    /* 002C2356: mov byte ptr [esi + 0x26], cl */
    { W8((u32)(esi + 0x26u), (u8)((u32)(u8)ecx)); }
    /* 002C2359: mov word ptr [esi + 0x36], cx */
    { W16((u32)(esi + 0x36u), (u16)((u32)(u16)ecx)); }
    SYNC_OUT; f_002C235D(); return;
}

void f_002C235D(void) {
    REGS_IN;
L_002C235D:;
    /* 002C235D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C235E: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C2360: mov byte ptr [eax], 0x30 */
    { W8((u32)(eax), (u8)(0x30u)); }
    /* 002C2363: mov byte ptr [esi + 9], 0x40 */
    { W8((u32)(esi + 0x9u), (u8)(0x40u)); }
    /* 002C2367: mov dword ptr [esi + 0x10], 0x2c22de */
    { W32((u32)(esi + 0x10u), (u32)(0x2C22DEu)); }
    /* 002C236E: mov dword ptr [esi + 0x14], edi */
    { W32((u32)(esi + 0x14u), (u32)(edi)); }
    /* 002C2371: mov byte ptr [esi + 0x30], 0x23 */
    { W8((u32)(esi + 0x30u), (u8)(0x23u)); }
    /* 002C2375: mov byte ptr [esi + 0x31], 1 */
    { W8((u32)(esi + 0x31u), (u8)(0x1u)); }
    /* 002C2379: mov word ptr [esi + 0x32], 0x10 */
    { W16((u32)(esi + 0x32u), (u16)(0x10u)); }
    /* 002C237F: mov word ptr [esi + 0x34], dx */
    { W16((u32)(esi + 0x34u), (u16)((u32)(u16)edx)); }
    /* 002C2383: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2388u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C2388: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2389: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C238A: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C238B: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C238E(void) {
    REGS_IN;
L_002C238E:;
    /* 002C238E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C238F: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2390: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2391: mov edi, dword ptr [esp + 0x14] */
    { edi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C2395: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C2397: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C239Cu); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C239C: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C23A1: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C23A3: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C23A9u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C23A9: mov eax, dword ptr [esp + 0x10] */
    { eax = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C23AD: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C23AF: cmp dword ptr [eax + 4], ebx */
    { u32 ea = (u32)(eax + 0x4u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C23B2: jge 0x2c23bc */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C23BC; } }
    /* 002C23B4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C23B5: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C23BAu); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C23BA: jmp 0x2c2433 */
    { goto L_002C2433; }
L_002C23BC:;
    /* 002C23BC: mov al, byte ptr [0x334a52] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(0x334A52u))); }
    /* 002C23C1: cmp al, 7 */
    { u32 a = (u32)(u8)eax, b = 0x7u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C23C3: mov byte ptr [esi + 2], al */
    { W8((u32)(esi + 0x2u), (u8)((u32)(u8)eax)); }
    /* 002C23C6: jbe 0x2c23cc */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C23CC; } }
    /* 002C23C8: mov byte ptr [esi + 2], 7 */
    { W8((u32)(esi + 0x2u), (u8)(0x7u)); }
L_002C23CC:;
    /* 002C23CC: push 3 */
    { u32 v = 0x3u; esp -= 4; W32(esp, v); }
    /* 002C23CE: call 0x2c1b2e */
    { esp -= 4; W32(esp, 0x2C23D3u); SYNC_OUT; f_002C1B2E(); SYNC_IN; }
    /* 002C23D3: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C23D5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C23D6: mov dword ptr [0x334b00], esi */
    { W32((u32)(0x334B00u), (u32)(esi)); }
    /* 002C23DC: call 0x2c1a87 */
    { esp -= 4; W32(esp, 0x2C23E1u); SYNC_OUT; f_002C1A87(); SYNC_IN; }
    /* 002C23E1: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C23E2: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C23E4: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C23E9u); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C23E9: lea eax, [esi + 8] */
    { eax = (u32)((u32)(esi + 0x8u)); }
    /* 002C23EC: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C23ED: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C23EF: mov byte ptr [esi + 3], 1 */
    { W8((u32)(esi + 0x3u), (u8)(0x1u)); }
    /* 002C23F3: mov byte ptr [eax], 0x30 */
    { W8((u32)(eax), (u8)(0x30u)); }
    /* 002C23F6: mov byte ptr [esi + 9], 0x40 */
    { W8((u32)(esi + 0x9u), (u8)(0x40u)); }
    /* 002C23FA: mov dword ptr [esi + 0x10], 0x2c21a0 */
    { W32((u32)(esi + 0x10u), (u32)(0x2C21A0u)); }
    /* 002C2401: mov dword ptr [esi + 0x14], edi */
    { W32((u32)(esi + 0x14u), (u32)(edi)); }
    /* 002C2404: mov dword ptr [esi + 0x18], ebx */
    { W32((u32)(esi + 0x18u), (u32)(ebx)); }
    /* 002C2407: mov dword ptr [esi + 0x20], ebx */
    { W32((u32)(esi + 0x20u), (u32)(ebx)); }
    /* 002C240A: mov dword ptr [esi + 0x1c], ebx */
    { W32((u32)(esi + 0x1Cu), (u32)(ebx)); }
    /* 002C240D: mov byte ptr [esi + 0x24], bl */
    { W8((u32)(esi + 0x24u), (u8)((u32)(u8)ebx)); }
    /* 002C2410: mov byte ptr [esi + 0x25], bl */
    { W8((u32)(esi + 0x25u), (u8)((u32)(u8)ebx)); }
    /* 002C2413: mov byte ptr [esi + 0x26], bl */
    { W8((u32)(esi + 0x26u), (u8)((u32)(u8)ebx)); }
    /* 002C2416: mov byte ptr [esi + 0x30], 0x23 */
    { W8((u32)(esi + 0x30u), (u8)(0x23u)); }
    /* 002C241A: mov byte ptr [esi + 0x31], 3 */
    { W8((u32)(esi + 0x31u), (u8)(0x3u)); }
    /* 002C241E: mov word ptr [esi + 0x32], 8 */
    { W16((u32)(esi + 0x32u), (u16)(0x8u)); }
    /* 002C2424: mov word ptr [esi + 0x34], 1 */
    { W16((u32)(esi + 0x34u), (u16)(0x1u)); }
    /* 002C242A: mov word ptr [esi + 0x36], bx */
    { W16((u32)(esi + 0x36u), (u16)((u32)(u16)ebx)); }
    /* 002C242E: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2433u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C2433:;
    /* 002C2433: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2434: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2435: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2436: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C2439(void) {
    REGS_IN;
L_002C2439:;
    /* 002C2439: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C243A: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C243F: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C2445u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C2445: mov esi, dword ptr [esp + 8] */
    { esi = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C2449: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C244B: cmp dword ptr [esi + 4], eax */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C244E: jge 0x2c245b */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C245B; } }
    /* 002C2450: push dword ptr [esp + 0xc] */
    { u32 v = R32((u32)(esp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C2454: call 0x2c1e4b */
    { esp -= 4; W32(esp, 0x2C2459u); SYNC_OUT; f_002C1E4B(); SYNC_IN; }
    /* 002C2459: jmp 0x2c24b1 */
    { goto L_002C24B1; }
L_002C245B:;
    /* 002C245B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C245C: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C2460: push 8 */
    { u32 v = 0x8u; esp -= 4; W32(esp, v); }
    /* 002C2462: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C2463: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C2464: mov byte ptr [esi], 0x30 */
    { W8((u32)(esi), (u8)(0x30u)); }
    /* 002C2467: mov byte ptr [esi + 1], 0x40 */
    { W8((u32)(esi + 0x1u), (u8)(0x40u)); }
    /* 002C246B: mov dword ptr [esi + 8], 0x2c238e */
    { W32((u32)(esi + 0x8u), (u32)(0x2C238Eu)); }
    /* 002C2472: mov dword ptr [esi + 0xc], edi */
    { W32((u32)(esi + 0xCu), (u32)(edi)); }
    /* 002C2475: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
    /* 002C2478: mov dword ptr [esi + 0x18], 0x334a50 */
    { W32((u32)(esi + 0x18u), (u32)(0x334A50u)); }
    /* 002C247F: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C2482: mov byte ptr [esi + 0x1c], 2 */
    { W8((u32)(esi + 0x1Cu), (u8)(0x2u)); }
    /* 002C2486: mov byte ptr [esi + 0x1d], 1 */
    { W8((u32)(esi + 0x1Du), (u8)(0x1u)); }
    /* 002C248A: mov byte ptr [esi + 0x1e], al */
    { W8((u32)(esi + 0x1Eu), (u8)((u32)(u8)eax)); }
    /* 002C248D: mov byte ptr [esi + 0x28], 0xa0 */
    { W8((u32)(esi + 0x28u), (u8)(0xA0u)); }
    /* 002C2491: mov byte ptr [esi + 0x29], 6 */
    { W8((u32)(esi + 0x29u), (u8)(0x6u)); }
    /* 002C2495: mov word ptr [esi + 0x2a], 0x2900 */
    { W16((u32)(esi + 0x2Au), (u16)(0x2900u)); }
    /* 002C249B: mov word ptr [esi + 0x2c], ax */
    { W16((u32)(esi + 0x2Cu), (u16)((u32)(u16)eax)); }
    /* 002C249F: mov word ptr [esi + 0x2e], cx */
    { W16((u32)(esi + 0x2Eu), (u16)((u32)(u16)ecx)); }
    /* 002C24A3: call 0x2c1b2e */
    { esp -= 4; W32(esp, 0x2C24A8u); SYNC_OUT; f_002C1B2E(); SYNC_IN; }
    /* 002C24A8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C24A9: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C24AB: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C24B0u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C24B0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C24B1:;
    /* 002C24B1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C24B2: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C24B5(void) {
    REGS_IN;
L_002C24B5:;
    /* 002C24B5: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C24B6: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C24B8: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C24BB: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C24BC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C24BD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C24BE: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C24C3u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C24C3: push 0x334ab8 */
    { u32 v = 0x334AB8u; esp -= 4; W32(esp, v); }
    /* 002C24C8: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C24CA: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C24D0u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C24D0: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C24D3: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C24D5: cmp dword ptr [esi + 4], ebx */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C24D8: jl 0x2c25cb */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
    /* 002C24DE: mov cx, word ptr [0x334a52] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(0x334A52u))); }
    /* 002C24E5: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C24E7: cmp cx, 0x30 */
    { u32 a = (u32)(u16)ecx, b = 0x30u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C24EB: mov eax, 0x334a50 */
    { eax = (u32)(0x334A50u); }
    /* 002C24F0: ja 0x2c25cb */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
    /* 002C24F6: movzx ecx, cx */
    { ecx = (u32)((u32)(u16)ecx); }
    /* 002C24F9: cmp dword ptr [esi + 0x14], ecx */
    { u32 ea = (u32)(esi + 0x14u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C24FC: mov dword ptr [ebp + 8], ecx */
    { W32((u32)(ebp + 0x8u), (u32)(ecx)); }
    /* 002C24FF: jb 0x2c25cb */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
L_002C2505:;
    /* 002C2505: mov al, byte ptr [eax] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax))); }
    /* 002C2507: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 002C250A: add edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C250C: cmp al, bl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C250E: je 0x2c25cb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
    /* 002C2514: cmp edx, dword ptr [ebp + 8] */
    { u32 a = edx, b = R32((u32)(ebp + 0x8u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2517: jae 0x2c25cb */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
    /* 002C251D: lea eax, [edx + 0x334a50] */
    { eax = (u32)((u32)(edx + 0x334A50u)); }
    /* 002C2523: cmp byte ptr [eax + 1], 5 */
    { u32 ea = (u32)(eax + 0x1u); u32 a = (u32)R8(ea), b = 0x5u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2527: jne 0x2c2505 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2505; } }
    /* 002C2529: cmp word ptr [eax + 4], 4 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = (u32)R16(ea), b = 0x4u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C252E: ja 0x2c2538 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2538; } }
    /* 002C2530: mov cl, byte ptr [eax + 4] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C2533: mov byte ptr [edi + 7], cl */
    { W8((u32)(edi + 0x7u), (u8)((u32)(u8)ecx)); }
    /* 002C2536: jmp 0x2c253c */
    { goto L_002C253C; }
L_002C2538:;
    /* 002C2538: mov byte ptr [edi + 7], 4 */
    { W8((u32)(edi + 0x7u), (u8)(0x4u)); }
L_002C253C:;
    /* 002C253C: mov cl, byte ptr [eax + 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2u))); }
    /* 002C253F: mov byte ptr [edi + 1], cl */
    { W8((u32)(edi + 0x1u), (u8)((u32)(u8)ecx)); }
    /* 002C2542: mov byte ptr [esi], 0x20 */
    { W8((u32)(esi), (u8)(0x20u)); }
    /* 002C2545: mov byte ptr [esi + 1], 2 */
    { W8((u32)(esi + 0x1u), (u8)(0x2u)); }
    /* 002C2549: mov dword ptr [esi + 8], ebx */
    { W32((u32)(esi + 0x8u), (u32)(ebx)); }
    /* 002C254C: mov cl, byte ptr [eax + 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x2u))); }
    /* 002C254F: mov byte ptr [esi + 0x15], cl */
    { W8((u32)(esi + 0x15u), (u8)((u32)(u8)ecx)); }
    /* 002C2552: mov al, byte ptr [eax + 3] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x3u))); }
    /* 002C2555: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C2558: and al, 3 */
    { u32 a = (u32)(u8)eax, b = 0x3u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C255A: mov byte ptr [esi + 0x16], al */
    { W8((u32)(esi + 0x16u), (u8)((u32)(u8)eax)); }
    /* 002C255D: mov byte ptr [esi + 0x17], 0x10 */
    { W8((u32)(esi + 0x17u), (u8)(0x10u)); }
    /* 002C2561: movzx ax, byte ptr [edi + 7] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(edi + 0x7u))); }
    /* 002C2566: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2567: mov word ptr [esi + 0x1c], ax */
    { W16((u32)(esi + 0x1Cu), (u16)((u32)(u16)eax)); }
    /* 002C256B: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2570u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C2570: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2572: jl 0x2c25cb */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C25CB; } }
    /* 002C2574: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C2577: mov dword ptr [edi + 0x3c], eax */
    { W32((u32)(edi + 0x3Cu), (u32)(eax)); }
    /* 002C257A: mov edi, dword ptr [ebp + 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C257D: mov byte ptr [esi], 0x30 */
    { W8((u32)(esi), (u8)(0x30u)); }
    /* 002C2580: mov byte ptr [esi + 1], 0x40 */
    { W8((u32)(esi + 0x1u), (u8)(0x40u)); }
    /* 002C2584: mov dword ptr [esi + 8], 0x2c2439 */
    { W32((u32)(esi + 0x8u), (u32)(0x2C2439u)); }
    /* 002C258B: mov dword ptr [esi + 0xc], edi */
    { W32((u32)(esi + 0xCu), (u32)(edi)); }
    /* 002C258E: mov dword ptr [esi + 0x10], ebx */
    { W32((u32)(esi + 0x10u), (u32)(ebx)); }
    /* 002C2591: mov dword ptr [esi + 0x18], ebx */
    { W32((u32)(esi + 0x18u), (u32)(ebx)); }
    /* 002C2594: mov dword ptr [esi + 0x14], ebx */
    { W32((u32)(esi + 0x14u), (u32)(ebx)); }
    /* 002C2597: mov byte ptr [esi + 0x1c], bl */
    { W8((u32)(esi + 0x1Cu), (u8)((u32)(u8)ebx)); }
    /* 002C259A: mov byte ptr [esi + 0x1d], bl */
    { W8((u32)(esi + 0x1Du), (u8)((u32)(u8)ebx)); }
    /* 002C259D: mov byte ptr [esi + 0x1e], bl */
    { W8((u32)(esi + 0x1Eu), (u8)((u32)(u8)ebx)); }
    /* 002C25A0: mov byte ptr [esi + 0x28], bl */
    { W8((u32)(esi + 0x28u), (u8)((u32)(u8)ebx)); }
    /* 002C25A3: mov byte ptr [esi + 0x29], 9 */
    { W8((u32)(esi + 0x29u), (u8)(0x9u)); }
    /* 002C25A7: movzx ax, byte ptr [0x334a55] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(0x334A55u))); }
    /* 002C25AF: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C25B0: mov word ptr [esi + 0x2a], ax */
    { W16((u32)(esi + 0x2Au), (u16)((u32)(u16)eax)); }
    /* 002C25B4: mov word ptr [esi + 0x2c], bx */
    { W16((u32)(esi + 0x2Cu), (u16)((u32)(u16)ebx)); }
    /* 002C25B8: mov word ptr [esi + 0x2e], bx */
    { W16((u32)(esi + 0x2Eu), (u16)((u32)(u16)ebx)); }
    /* 002C25BC: call 0x2c1b2e */
    { esp -= 4; W32(esp, 0x2C25C1u); SYNC_OUT; f_002C1B2E(); SYNC_IN; }
    /* 002C25C1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C25C2: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C25C4: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C25C9u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C25C9: jmp 0x2c25d4 */
    { goto L_002C25D4; }
L_002C25CB:;
    /* 002C25CB: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C25CE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C25CF: call 0x2c1e29 */
    { esp -= 4; W32(esp, 0x2C25D4u); SYNC_OUT; f_002C1E29(); SYNC_IN; }
L_002C25D4:;
    /* 002C25D4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C25D5: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C25D6: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C25D7: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C25D8: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C25DB(void) {
    REGS_IN;
L_002C25DB:;
    /* 002C25DB: mov ax, word ptr [0x334b0a] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(0x334B0Au))); }
    /* 002C25E1: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C25E2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C25E3: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C25E5: xor esi, esi */
    { esi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C25E7: cmp ax, word ptr [0x334b08] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(0x334B08u)); u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C25EE: jae 0x2c26aa */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C26AA; } }
    /* 002C25F4: mov eax, dword ptr [0x334b0c] */
    { eax = (u32)(R32((u32)(0x334B0Cu))); }
    /* 002C25F9: test byte ptr [eax], 1 */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C25FC: je 0x2c2609 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2609; } }
    /* 002C25FE: mov ecx, eax */
    { ecx = (u32)(eax); }
L_002C2600:;
    /* 002C2600: add ecx, 0x40 */
    { u32 a = ecx, b = 0x40u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2603: inc esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a + 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2604: test byte ptr [ecx], 1 */
    { u32 ea = (u32)(ecx); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2607: jne 0x2c2600 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2600; } }
L_002C2609:;
    /* 002C2609: inc word ptr [0x334b0a] */
    { u32 ea = (u32)(0x334B0Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2610: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C2611: mov ebp, dword ptr [esp + 0x10] */
    { ebp = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C2615: shl esi, 6 */
    { u32 n = 6u; u32 a = esi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; esi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2618: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2619: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C261B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C261C: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C261E: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C2623u); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C2623: mov al, byte ptr [esi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi))); }
    /* 002C2625: and al, 0xf5 */
    { u32 a = (u32)(u8)eax, b = 0xF5u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2627: lea edi, [esi + 8] */
    { edi = (u32)((u32)(esi + 0x8u)); }
    /* 002C262A: or al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C262C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C262D: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C262F: mov byte ptr [esi], al */
    { W8((u32)(esi), (u8)((u32)(u8)eax)); }
    /* 002C2631: mov byte ptr [esi + 5], bl */
    { W8((u32)(esi + 0x5u), (u8)((u32)(u8)ebx)); }
    /* 002C2634: mov byte ptr [esi + 6], bl */
    { W8((u32)(esi + 0x6u), (u8)((u32)(u8)ebx)); }
    /* 002C2637: mov byte ptr [edi], 0x20 */
    { W8((u32)(edi), (u8)(0x20u)); }
    /* 002C263A: mov byte ptr [esi + 9], 0x82 */
    { W8((u32)(esi + 0x9u), (u8)(0x82u)); }
    /* 002C263E: mov dword ptr [esi + 0x10], ebx */
    { W32((u32)(esi + 0x10u), (u32)(ebx)); }
    /* 002C2641: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C2646u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C2646: push 0x30 */
    { u32 v = 0x30u; esp -= 4; W32(esp, v); }
    /* 002C2648: pop eax */
    { u32 v = R32(esp); esp += 4; eax = (u32)(v); }
    /* 002C2649: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C264A: push 0x2c1abd */
    { u32 v = 0x2C1ABDu; esp -= 4; W32(esp, v); }
    /* 002C264F: push 0x334ae0 */
    { u32 v = 0x334AE0u; esp -= 4; W32(esp, v); }
    /* 002C2654: mov byte ptr [edi], al */
    { W8((u32)(edi), (u8)((u32)(u8)eax)); }
    /* 002C2656: mov byte ptr [esi + 9], 0x40 */
    { W8((u32)(esi + 0x9u), (u8)(0x40u)); }
    /* 002C265A: mov dword ptr [esi + 0x10], 0x2c24b5 */
    { W32((u32)(esi + 0x10u), (u32)(0x2C24B5u)); }
    /* 002C2661: mov dword ptr [esi + 0x14], ebp */
    { W32((u32)(esi + 0x14u), (u32)(ebp)); }
    /* 002C2664: mov dword ptr [esi + 0x18], ebx */
    { W32((u32)(esi + 0x18u), (u32)(ebx)); }
    /* 002C2667: mov dword ptr [esi + 0x20], 0x334a50 */
    { W32((u32)(esi + 0x20u), (u32)(0x334A50u)); }
    /* 002C266E: mov dword ptr [esi + 0x1c], eax */
    { W32((u32)(esi + 0x1Cu), (u32)(eax)); }
    /* 002C2671: mov byte ptr [esi + 0x24], 2 */
    { W8((u32)(esi + 0x24u), (u8)(0x2u)); }
    /* 002C2675: mov byte ptr [esi + 0x25], 1 */
    { W8((u32)(esi + 0x25u), (u8)(0x1u)); }
    /* 002C2679: mov byte ptr [esi + 0x26], bl */
    { W8((u32)(esi + 0x26u), (u8)((u32)(u8)ebx)); }
    /* 002C267C: mov byte ptr [esi + 0x30], 0x80 */
    { W8((u32)(esi + 0x30u), (u8)(0x80u)); }
    /* 002C2680: mov byte ptr [esi + 0x31], 6 */
    { W8((u32)(esi + 0x31u), (u8)(0x6u)); }
    /* 002C2684: mov word ptr [esi + 0x32], 0x200 */
    { W16((u32)(esi + 0x32u), (u16)(0x200u)); }
    /* 002C268A: mov word ptr [esi + 0x34], bx */
    { W16((u32)(esi + 0x34u), (u16)((u32)(u16)ebx)); }
    /* 002C268E: mov word ptr [esi + 0x36], ax */
    { W16((u32)(esi + 0x36u), (u16)((u32)(u16)eax)); }
    /* 002C2692: call dword ptr [0x2c6450] */
    { esp -= 4; W32(esp, 0x2C2698u); SYNC_OUT; k_107(); SYNC_IN; }
    /* 002C2698: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2699: call 0x2c1b2e */
    { esp -= 4; W32(esp, 0x2C269Eu); SYNC_OUT; f_002C1B2E(); SYNC_IN; }
    /* 002C269E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C269F: mov ecx, ebp */
    { ecx = (u32)(ebp); }
    /* 002C26A1: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C26A6u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C26A6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C26A7: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C26A8: jmp 0x2c26b8 */
    { goto L_002C26B8; }
L_002C26AA:;
    /* 002C26AA: mov ecx, dword ptr [esp + 0xc] */
    { ecx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C26AE: push 0x80000100 */
    { u32 v = 0x80000100u; esp -= 4; W32(esp, v); }
    /* 002C26B3: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C26B8u); SYNC_OUT; f_002C0023(); SYNC_IN; }
L_002C26B8:;
    /* 002C26B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C26B9: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C26BA: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C26BD(void) {
    REGS_IN;
L_002C26BD:;
    /* 002C26BD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C26BE: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C26BF: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C26C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C26C1: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C26C3: cmp byte ptr [esi + 0x460], 0 */
    { u32 ea = (u32)(esi + 0x460u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C26CA: mov ebp, edx */
    { ebp = (u32)(edx); }
    /* 002C26CC: mov bl, 1 */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C26CE: jbe 0x2c2747 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2747; } }
    /* 002C26D0: mov byte ptr [esp + 0xc], bl */
    { W8((u32)(esp + 0xCu), (u8)((u32)(u8)ebx)); }
    /* 002C26D4: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C26D5:;
    /* 002C26D5: movzx ax, bl */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)(u8)ebx); }
    /* 002C26D9: test word ptr [ebp], ax */
    { u32 ea = (u32)(ebp); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C26DD: je 0x2c2732 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2732; } }
    /* 002C26DF: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C26E1: mov cx, word ptr [ebp + 2] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebp + 0x2u))); }
    /* 002C26E5: and ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C26E7: test cx, cx */
    { u32 a = (u32)(u16)ecx, b = (u32)(u16)ecx; u32 r = (a & b) & 0xFFFFu; cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C26EA: je 0x2c2714 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2714; } }
    /* 002C26EC: lea ecx, [esi + 0x461] */
    { ecx = (u32)((u32)(esi + 0x461u)); }
    /* 002C26F2: mov al, byte ptr [ecx] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx))); }
    /* 002C26F4: test bl, al */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C26F6: je 0x2c2704 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2704; } }
    /* 002C26F8: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C26FC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C26FD: call 0x2bff0b */
    { esp -= 4; W32(esp, 0x2C2702u); SYNC_OUT; f_002BFF0B(); SYNC_IN; }
    /* 002C2702: jmp 0x2c2708 */
    { goto L_002C2708; }
L_002C2704:;
    /* 002C2704: or al, bl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ebx; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2706: mov byte ptr [ecx], al */
    { W8((u32)(ecx), (u8)((u32)(u8)eax)); }
L_002C2708:;
    /* 002C2708: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C270C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C270D: call 0x2bfbdb */
    { esp -= 4; W32(esp, 0x2C2712u); SYNC_OUT; f_002BFBDB(); SYNC_IN; }
    /* 002C2712: jmp 0x2c2732 */
    { goto L_002C2732; }
L_002C2714:;
    /* 002C2714: lea edi, [esi + 0x461] */
    { edi = (u32)((u32)(esi + 0x461u)); }
    /* 002C271A: mov al, byte ptr [edi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi))); }
    /* 002C271C: test bl, al */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C271E: je 0x2c2732 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2732; } }
    /* 002C2720: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C2724: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2726: not cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(~(u32)(u8)ecx); }
    /* 002C2728: and cl, al */
    { u32 a = (u32)(u8)ecx, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C272A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C272B: mov byte ptr [edi], cl */
    { W8((u32)(edi), (u8)((u32)(u8)ecx)); }
    /* 002C272D: call 0x2bff0b */
    { esp -= 4; W32(esp, 0x2C2732u); SYNC_OUT; f_002BFF0B(); SYNC_IN; }
L_002C2732:;
    /* 002C2732: inc byte ptr [esp + 0x10] */
    { u32 ea = (u32)(esp + 0x10u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2736: mov al, byte ptr [esp + 0x10] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esp + 0x10u))); }
    /* 002C273A: shl bl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)ebx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C273C: dec al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a - 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C273E: cmp al, byte ptr [esi + 0x460] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x460u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2744: jb 0x2c26d5 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C26D5; } }
    /* 002C2746: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C2747:;
    /* 002C2747: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2748: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C2749: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C274A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C274B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C274C(void) {
    REGS_IN;
L_002C274C:;
    /* 002C274C: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C274D: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C274F: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C2752: mov ecx, dword ptr [ebp + 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002C2755: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C2758: mov dword ptr [eax + 0x470], ecx */
    { W32((u32)(eax + 0x470u), (u32)(ecx)); }
    /* 002C275E: mov ecx, dword ptr [ebp + 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 002C2761: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2762: mov dword ptr [eax + 0x474], ecx */
    { W32((u32)(eax + 0x474u), (u32)(ecx)); }
    /* 002C2768: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C276A: mov word ptr [ebp + 8], 0x10 */
    { W16((u32)(ebp + 0x8u), (u16)(0x10u)); }
    /* 002C2770: mov esi, dword ptr [ebp + 8] */
    { esi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C2773: mov dword ptr [ecx + edx*4 + 0x50], esi */
    { W32((u32)(ecx + edx*4 + 0x50u), (u32)(esi)); }
    /* 002C2777: lea esi, [eax + 0x4a0] */
    { esi = (u32)((u32)(eax + 0x4A0u)); }
    /* 002C277D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C277E: or edx, 0xffffffff */
    { u32 a = edx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2781: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C2782: mov ecx, 0xfff0bdc0 */
    { ecx = (u32)(0xFFF0BDC0u); }
    /* 002C2787: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C2788: add eax, 0x478 */
    { u32 a = eax, b = 0x478u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C278D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C278E: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C2794u); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C2794: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2795: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C2796: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C2799(void) {
    REGS_IN;
L_002C2799:;
    /* 002C2799: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C279A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C279C: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C279D: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C27A0: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C27A2: mov ecx, dword ptr [ebp + 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C27A5: mov word ptr [ebp - 4], 1 */
    { W16((u32)(ebp + 0xFFFFFFFCu), (u16)(0x1u)); }
    /* 002C27AB: mov edx, dword ptr [ebp - 4] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C27AE: mov dword ptr [eax + ecx*4 + 0x50], edx */
    { W32((u32)(eax + ecx*4 + 0x50u), (u32)(edx)); }
    /* 002C27B2: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C27B3: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C27B6(void) {
    REGS_IN;
L_002C27B6:;
    /* 002C27B6: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C27BA: lea eax, [ecx + 0x470] */
    { eax = (u32)((u32)(ecx + 0x470u)); }
    /* 002C27C0: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002C27C2: add ecx, 0x474 */
    { u32 a = ecx, b = 0x474u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27C8: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27CA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C27CB: mov esi, dword ptr [ecx] */
    { esi = (u32)(R32((u32)(ecx))); }
    /* 002C27CD: je 0x2c27dd */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C27DD; } }
    /* 002C27CF: and dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27D2: and dword ptr [ecx], 0 */
    { u32 ea = (u32)(ecx); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27D5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C27D6: push 0x80000600 */
    { u32 v = 0x80000600u; esp -= 4; W32(esp, v); }
    /* 002C27DB: call edx */
    { u32 t = edx; esp -= 4; W32(esp, 0x2C27DDu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C27DD:;
    /* 002C27DD: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C27DE: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C27E1(void) {
    REGS_IN;
L_002C27E1:;
    /* 002C27E1: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C27E2: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C27E4: sub esp, 0x1c */
    { u32 a = esp, b = 0x1Cu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27E7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C27E8: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C27EA: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C27EC: movzx edx, byte ptr [esi + 0x460] */
    { edx = (u32)((u32)R8((u32)(esi + 0x460u))); }
    /* 002C27F3: lea ecx, [eax + 0x54] */
    { ecx = (u32)((u32)(eax + 0x54u)); }
    /* 002C27F6: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002C27F8: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C27F9: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C27FB: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C27FD: lea edi, [ebp - 8] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 002C2800: stosd dword ptr es:[edi], eax */
    { W32(edi, (u32)(eax)); edi += (cpu.df ? -4 : 4); }
    /* 002C2801: mov dword ptr [ebp - 0xc], 1 */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(0x1u)); }
    /* 002C2808: jbe 0x2c2892 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2892; } }
    /* 002C280E: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
    /* 002C2811: mov dword ptr [ebp - 0x14], edx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edx)); }
    /* 002C2814: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
L_002C2815:;
    /* 002C2815: mov edi, dword ptr [ecx] */
    { edi = (u32)(R32((u32)(ecx))); }
    /* 002C2817: mov dword ptr [ebp - 4], edi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edi)); }
    /* 002C281A: test byte ptr [ebp - 2], 0x10 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFEu); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C281E: je 0x2c285f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C285F; } }
    /* 002C2820: mov ecx, dword ptr [esi + 0x474] */
    { ecx = (u32)(R32((u32)(esi + 0x474u))); }
    /* 002C2826: lea ebx, [esi + 0x470] */
    { ebx = (u32)((u32)(esi + 0x470u)); }
    /* 002C282C: mov eax, dword ptr [ebx] */
    { eax = (u32)(R32((u32)(ebx))); }
    /* 002C282E: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2830: mov dword ptr [ebp - 0x1c], eax */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(eax)); }
    /* 002C2833: mov dword ptr [ebp - 0x18], ecx */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(ecx)); }
    /* 002C2836: je 0x2c285f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C285F; } }
    /* 002C2838: lea eax, [esi + 0x478] */
    { eax = (u32)((u32)(esi + 0x478u)); }
    /* 002C283E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C283F: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C2845u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C2845: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 002C2848: and dword ptr [ebx], 0 */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C284B: and dword ptr [esi + 0x474], 0 */
    { u32 ea = (u32)(esi + 0x474u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2852: and edi, 0x200 */
    { u32 a = edi, b = 0x200u; u32 r = (a & b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2858: shl edi, 0xf */
    { u32 n = 15u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C285B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C285C: call dword ptr [ebp - 0x1c] */
    { u32 t = R32((u32)(ebp + 0xFFFFFFE4u)); esp -= 4; W32(esp, 0x2C285Fu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C285F:;
    /* 002C285F: test byte ptr [ebp - 2], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFEu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2863: je 0x2c2876 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2876; } }
    /* 002C2865: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C2868: or word ptr [ebp - 8], ax */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a | b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C286C: test byte ptr [ebp - 4], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2870: je 0x2c2876 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2876; } }
    /* 002C2872: or word ptr [ebp - 6], ax */
    { u32 ea = (u32)(ebp + 0xFFFFFFFAu); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a | b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
L_002C2876:;
    /* 002C2876: and word ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C287B: mov ecx, dword ptr [ebp - 0x10] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C287E: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C2881: shl dword ptr [ebp - 0xc], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 n = 1u; u32 a = R32(ea); u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; W32(ea, (u32)(r)); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2884: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
    /* 002C2886: add ecx, 4 */
    { u32 a = ecx, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2889: dec dword ptr [ebp - 0x14] */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C288C: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
    /* 002C288F: jne 0x2c2815 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2815; } }
    /* 002C2891: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C2892:;
    /* 002C2892: lea edx, [ebp - 8] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFF8u)); }
    /* 002C2895: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C2897: call 0x2c26bd */
    { esp -= 4; W32(esp, 0x2C289Cu); SYNC_OUT; f_002C26BD(); SYNC_IN; }
    /* 002C289C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C289D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C289E: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C289F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C28A0(void) {
    REGS_IN;
L_002C28A0:;
    /* 002C28A0: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C28A4: or dword ptr [eax + 8], 0xffffffff */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28A8: mov byte ptr [eax + 0x1f], 0xff */
    { W8((u32)(eax + 0x1Fu), (u8)(0xFFu)); }
    /* 002C28AC: mov ecx, dword ptr [0x390eec] */
    { ecx = (u32)(R32((u32)(0x390EECu))); }
    /* 002C28B2: mov dword ptr [eax + 0x14], ecx */
    { W32((u32)(eax + 0x14u), (u32)(ecx)); }
    /* 002C28B5: mov dword ptr [0x390eec], eax */
    { W32((u32)(0x390EECu), (u32)(eax)); }
    /* 002C28BA: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C28BD(void) {
    REGS_IN;
L_002C28BD:;
    /* 002C28BD: cmp byte ptr [edx + 0x11], 0 */
    { u32 ea = (u32)(edx + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28C1: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002C28C3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C28C4: jne 0x2c28d1 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C28D1; } }
    /* 002C28C6: lea esi, [ecx + 0x40c] */
    { esi = (u32)((u32)(ecx + 0x40Cu)); }
    /* 002C28CC: add eax, 0x20 */
    { u32 a = eax, b = 0x20u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28CF: jmp 0x2c28da */
    { goto L_002C28DA; }
L_002C28D1:;
    /* 002C28D1: lea esi, [ecx + 0x410] */
    { esi = (u32)((u32)(ecx + 0x410u)); }
    /* 002C28D7: add eax, 0x28 */
    { u32 a = eax, b = 0x28u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C28DA:;
    /* 002C28DA: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C28DC: mov dword ptr [edx + 0x18], ecx */
    { W32((u32)(edx + 0x18u), (u32)(ecx)); }
    /* 002C28DF: mov dword ptr [esi], edx */
    { W32((u32)(esi), (u32)(edx)); }
    /* 002C28E1: mov ecx, dword ptr [edx + 0x18] */
    { ecx = (u32)(R32((u32)(edx + 0x18u))); }
    /* 002C28E4: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28E6: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C28E7: jne 0x2c28ee */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C28EE; } }
    /* 002C28E9: and dword ptr [edx + 0xc], ecx */
    { u32 ea = (u32)(edx + 0xCu); u32 a = R32(ea), b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28EC: jmp 0x2c28f4 */
    { goto L_002C28F4; }
L_002C28EE:;
    /* 002C28EE: mov ecx, dword ptr [ecx + 0x14] */
    { ecx = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 002C28F1: mov dword ptr [edx + 0xc], ecx */
    { W32((u32)(edx + 0xCu), (u32)(ecx)); }
L_002C28F4:;
    /* 002C28F4: mov ecx, dword ptr [edx + 0x14] */
    { ecx = (u32)(R32((u32)(edx + 0x14u))); }
    /* 002C28F7: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C28F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C28FA(void) {
    REGS_IN;
L_002C28FA:;
    /* 002C28FA: cmp byte ptr [edx + 0x11], 0 */
    { u32 ea = (u32)(edx + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C28FE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C28FF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2900: jne 0x2c290f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C290F; } }
    /* 002C2902: lea esi, [ecx + 0x40c] */
    { esi = (u32)((u32)(ecx + 0x40Cu)); }
    /* 002C2908: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 002C290A: add ecx, 0x20 */
    { u32 a = ecx, b = 0x20u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C290D: jmp 0x2c291a */
    { goto L_002C291A; }
L_002C290F:;
    /* 002C290F: lea esi, [ecx + 0x410] */
    { esi = (u32)((u32)(ecx + 0x410u)); }
    /* 002C2915: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 002C2917: add ecx, 0x28 */
    { u32 a = ecx, b = 0x28u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C291A:;
    /* 002C291A: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C291C: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C291E:;
    /* 002C291E: cmp edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2920: je 0x2c292b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C292B; } }
    /* 002C2922: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C2924: mov eax, dword ptr [eax + 0x18] */
    { eax = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2927: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2929: jne 0x2c291e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C291E; } }
L_002C292B:;
    /* 002C292B: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C292D: je 0x2c293d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C293D; } }
    /* 002C292F: mov ecx, dword ptr [eax + 0x18] */
    { ecx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2932: mov dword ptr [edi + 0x18], ecx */
    { W32((u32)(edi + 0x18u), (u32)(ecx)); }
    /* 002C2935: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C2938: mov dword ptr [edi + 0xc], eax */
    { W32((u32)(edi + 0xCu), (u32)(eax)); }
    /* 002C293B: jmp 0x2c2947 */
    { goto L_002C2947; }
L_002C293D:;
    /* 002C293D: mov edx, dword ptr [eax + 0x18] */
    { edx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2940: mov dword ptr [esi], edx */
    { W32((u32)(esi), (u32)(edx)); }
    /* 002C2942: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C2945: mov dword ptr [ecx], eax */
    { W32((u32)(ecx), (u32)(eax)); }
L_002C2947:;
    /* 002C2947: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2948: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2949: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C294A(void) {
    REGS_IN;
L_002C294A:;
    /* 002C294A: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C294C: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C294E: jbe 0x2c295f */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C295F; } }
    /* 002C2950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_002C2951:;
    /* 002C2951: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C2953: and esi, 1 */
    { u32 a = esi, b = 0x1u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2956: shr edx, 1 */
    { u32 n = 1u; u32 a = edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2958: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2959: lea eax, [esi + eax*2] */
    { eax = (u32)((u32)(esi + eax*2)); }
    /* 002C295C: jne 0x2c2951 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2951; } }
    /* 002C295E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C295F:;
    /* 002C295F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2960(void) {
    REGS_IN;
L_002C2960:;
    /* 002C2960: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C2961: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C2963: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C2964: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2965: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C2967: mov cl, byte ptr [ebp + 8] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0x8u))); }
    /* 002C296A: cmp cl, 0x20 */
    { u32 a = (u32)(u8)ecx, b = 0x20u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C296D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C296E: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C2970: jb 0x2c2988 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2988; } }
    /* 002C2972: movzx edx, cl */
    { edx = (u32)((u32)(u8)ecx); }
    /* 002C2975: push 5 */
    { u32 v = 0x5u; esp -= 4; W32(esp, v); }
    /* 002C2977: sub edx, 0x20 */
    { u32 a = edx, b = 0x20u; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C297A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C297B: call 0x2c294a */
    { esp -= 4; W32(esp, 0x2C2980u); SYNC_OUT; f_002C294A(); SYNC_IN; }
    /* 002C2980: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C2983: mov dword ptr [ecx + eax*4], edi */
    { W32((u32)(ecx + eax*4), (u32)(edi)); }
    /* 002C2986: jmp 0x2c29d1 */
    { goto L_002C29D1; }
L_002C2988:;
    /* 002C2988: mov al, cl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ecx); }
    /* 002C298A: shl al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C298C: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C298D: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C298F: mov bl, cl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)ecx); }
    /* 002C2991: mov byte ptr [ebp - 4], al */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)((u32)(u8)eax)); }
    /* 002C2994: mov byte ptr [ebp + 0xb], 0 */
    { W8((u32)(ebp + 0xBu), (u8)(0x0u)); }
    /* 002C2998: shl bl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)ebx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
L_002C299A:;
    /* 002C299A: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C299D: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C29A0: lea eax, [eax + esi + 0xc] */
    { eax = (u32)((u32)(eax + esi + 0xCu)); }
    /* 002C29A4: cmp dword ptr [eax + 8], 0 */
    { u32 ea = (u32)(eax + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29A8: jne 0x2c29b8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C29B8; } }
    /* 002C29AA: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C29AD: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C29AF: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C29B1: call 0x2c2960 */
    { esp -= 4; W32(esp, 0x2C29B6u); SYNC_OUT; f_002C2960(); SYNC_IN; }
    /* 002C29B6: jmp 0x2c29be */
    { goto L_002C29BE; }
L_002C29B8:;
    /* 002C29B8: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C29BB: mov dword ptr [eax + 0xc], edi */
    { W32((u32)(eax + 0xCu), (u32)(edi)); }
L_002C29BE:;
    /* 002C29BE: mov al, bl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C29C0: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29C2: mov byte ptr [ebp - 4], al */
    { W8((u32)(ebp + 0xFFFFFFFCu), (u8)((u32)(u8)eax)); }
    /* 002C29C5: je 0x2c29d0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C29D0; } }
    /* 002C29C7: inc byte ptr [ebp + 0xb] */
    { u32 ea = (u32)(ebp + 0xBu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C29CA: cmp byte ptr [ebp + 0xb], 2 */
    { u32 ea = (u32)(ebp + 0xBu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29CE: jb 0x2c299a */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C299A; } }
L_002C29D0:;
    /* 002C29D0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C29D1:;
    /* 002C29D1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C29D2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C29D3: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C29D4: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C29D7(void) {
    REGS_IN;
L_002C29D7:;
    /* 002C29D7: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C29D8: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C29DA: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29DD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C29DE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C29DF: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C29E1: cmp byte ptr [esi + 0x11], 3 */
    { u32 ea = (u32)(esi + 0x11u); u32 a = (u32)R8(ea), b = 0x3u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29E5: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C29E6: jne 0x2c2a3b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2A3B; } }
    /* 002C29E8: mov al, 0x20 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x20u); }
    /* 002C29EA: cmp byte ptr [esi + 0x13], al */
    { u32 ea = (u32)(esi + 0x13u); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29ED: jae 0x2c29f8 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C29F8; } }
    /* 002C29EF: mov dl, byte ptr [esi + 0x13] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x13u))); }
L_002C29F2:;
    /* 002C29F2: shr al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C29F4: cmp al, dl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)edx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C29F6: ja 0x2c29f2 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C29F2; } }
L_002C29F8:;
    /* 002C29F8: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C29FA: shl bl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)ebx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C29FC: dec bl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ebx; u32 r = (a - 1) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C29FE: cmp al, bl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A00: mov edi, 0x2ee0 */
    { edi = (u32)(0x2EE0u); }
    /* 002C2A05: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C2A08: ja 0x2c2a47 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2A47; } }
    /* 002C2A0A: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C2A0D: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2A10: lea edx, [eax + ecx + 0x10] */
    { edx = (u32)((u32)(eax + ecx + 0x10u)); }
L_002C2A14:;
    /* 002C2A14: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2A16: mov ax, word ptr [edx - 2] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0xFFFFFFFEu))); }
    /* 002C2A1A: add ax, word ptr [edx + 2] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(edx + 0x2u)); u32 r = (a + b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A1E: add ax, word ptr [edx] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(edx)); u32 r = (a + b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A21: cmp ax, di */
    { u32 a = (u32)(u16)eax, b = (u32)(u16)edi; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A24: jae 0x2c2a2e */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2A2E; } }
    /* 002C2A26: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C2A28: mov al, byte ptr [ebp - 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C2A2B: mov byte ptr [ebp - 5], al */
    { W8((u32)(ebp + 0xFFFFFFFBu), (u8)((u32)(u8)eax)); }
L_002C2A2E:;
    /* 002C2A2E: inc byte ptr [ebp - 1] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2A31: add edx, 0x10 */
    { u32 a = edx, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A34: cmp byte ptr [ebp - 1], bl */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = (u32)(u8)ebx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A37: jbe 0x2c2a14 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2A14; } }
    /* 002C2A39: jmp 0x2c2a47 */
    { goto L_002C2A47; }
L_002C2A3B:;
    /* 002C2A3B: mov di, word ptr [ecx + 0x10] */
    { edi = (edi & 0xFFFF0000u) | (u16)((u32)R16((u32)(ecx + 0x10u))); }
    /* 002C2A3F: add di, word ptr [ecx + 0xe] */
    { u32 a = (u32)(u16)edi, b = (u32)R16((u32)(ecx + 0xEu)); u32 r = (a + b) & 0xFFFFu; edi = (edi & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A43: mov byte ptr [ebp - 5], 0 */
    { W8((u32)(ebp + 0xFFFFFFFBu), (u8)(0x0u)); }
L_002C2A47:;
    /* 002C2A47: mov ax, word ptr [esi + 0x22] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x22u))); }
    /* 002C2A4B: movzx edi, di */
    { edi = (u32)((u32)(u16)edi); }
    /* 002C2A4E: movzx edx, ax */
    { edx = (u32)((u32)(u16)eax); }
    /* 002C2A51: add edx, edi */
    { u32 a = edx, b = edi; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A53: movzx edi, word ptr [ecx + 0x414] */
    { edi = (u32)((u32)R16((u32)(ecx + 0x414u))); }
    /* 002C2A5A: cmp edx, edi */
    { u32 a = edx, b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A5C: jle 0x2c2a68 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2A68; } }
    /* 002C2A5E: mov eax, 0x80000800 */
    { eax = (u32)(0x80000800u); }
    /* 002C2A63: jmp 0x2c2bae */
    { goto L_002C2BAE; }
L_002C2A68:;
    /* 002C2A68: mov dl, byte ptr [ebp - 5] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFBu))); }
    /* 002C2A6B: movzx edi, dl */
    { edi = (u32)((u32)(u8)edx); }
    /* 002C2A6E: shl edi, 4 */
    { u32 n = 4u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2A71: lea edi, [edi + ecx + 0xc] */
    { edi = (u32)((u32)(edi + ecx + 0xCu)); }
    /* 002C2A75: mov byte ptr [esi + 0x12], dl */
    { W8((u32)(esi + 0x12u), (u8)((u32)(u8)edx)); }
    /* 002C2A78: add word ptr [edi + 2], ax */
    { u32 ea = (u32)(edi + 0x2u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a + b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A7C: test dl, dl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A7E: jne 0x2c2a87 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2A87; } }
    /* 002C2A80: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C2A82: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C2A85: jmp 0x2c2a98 */
    { goto L_002C2A98; }
L_002C2A87:;
    /* 002C2A87: mov al, dl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)edx); }
    /* 002C2A89: shl al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2A8B: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C2A8E: mov al, dl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)edx); }
    /* 002C2A90: shl al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2A92: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2A94: cmp al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A96: ja 0x2c2ad8 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2AD8; } }
L_002C2A98:;
    /* 002C2A98: cmp byte ptr [ebp - 1], al */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2A9B: ja 0x2c2aca */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2ACA; } }
    /* 002C2A9D: movzx edx, byte ptr [ebp - 1] */
    { edx = (u32)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C2AA1: shl edx, 4 */
    { u32 n = 4u; u32 a = edx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2AA4: lea edx, [edx + ecx + 0x12] */
    { edx = (u32)((u32)(edx + ecx + 0x12u)); }
    /* 002C2AA8: mov dword ptr [ebp - 0x10], edx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(edx)); }
    /* 002C2AAB: mov dl, al */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C2AAD: sub dl, byte ptr [ebp - 1] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(ebp + 0xFFFFFFFFu)); u32 r = (a - b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2AB0: inc dl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)edx; u32 r = (a + 1) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2AB2: movzx edx, dl */
    { edx = (u32)((u32)(u8)edx); }
    /* 002C2AB5: mov dword ptr [ebp - 0xc], edx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edx)); }
    /* 002C2AB8: mov edx, dword ptr [ebp - 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
L_002C2ABB:;
    /* 002C2ABB: mov bx, word ptr [esi + 0x22] */
    { ebx = (ebx & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x22u))); }
    /* 002C2ABF: add word ptr [edx], bx */
    { u32 ea = (u32)(edx); u32 a = (u32)R16(ea), b = (u32)(u16)ebx; u32 r = (a + b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2AC2: add edx, 0x10 */
    { u32 a = edx, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2AC5: dec dword ptr [ebp - 0xc] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2AC8: jne 0x2c2abb */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2ABB; } }
L_002C2ACA:;
    /* 002C2ACA: shl byte ptr [ebp - 1], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 n = 1u; u32 a = (u32)R8(ea); u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; W8(ea, (u8)(r)); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2ACD: shl al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2ACF: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2AD1: cmp al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2AD3: jbe 0x2c2a98 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2A98; } }
    /* 002C2AD5: mov dl, byte ptr [ebp - 5] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFBu))); }
L_002C2AD8:;
    /* 002C2AD8: cmp dl, 1 */
    { u32 a = (u32)(u8)edx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2ADB: mov byte ptr [ebp - 1], dl */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)edx)); }
    /* 002C2ADE: jbe 0x2c2b41 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B41; } }
L_002C2AE0:;
    /* 002C2AE0: mov al, byte ptr [ebp - 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C2AE3: movzx edx, byte ptr [ebp - 1] */
    { edx = (u32)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C2AE7: xor al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a ^ b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2AE9: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C2AEC: shl edx, 4 */
    { u32 n = 4u; u32 a = edx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2AEF: lea edx, [edx + ecx + 0xc] */
    { edx = (u32)((u32)(edx + ecx + 0xCu)); }
    /* 002C2AF3: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2AF6: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2AF8: mov bx, word ptr [edx + 4] */
    { ebx = (ebx & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x4u))); }
    /* 002C2AFC: mov dx, word ptr [edx + 2] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x2u))); }
    /* 002C2B00: lea eax, [eax + ecx + 0xc] */
    { eax = (u32)((u32)(eax + ecx + 0xCu)); }
    /* 002C2B04: mov word ptr [ebp - 0xc], dx */
    { W16((u32)(ebp + 0xFFFFFFF4u), (u16)((u32)(u16)edx)); }
    /* 002C2B08: movzx edx, word ptr [eax + 4] */
    { edx = (u32)((u32)R16((u32)(eax + 0x4u))); }
    /* 002C2B0C: movzx eax, word ptr [eax + 2] */
    { eax = (u32)((u32)R16((u32)(eax + 0x2u))); }
    /* 002C2B10: add edx, eax */
    { u32 a = edx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B12: movzx eax, word ptr [ebp - 0xc] */
    { eax = (u32)((u32)R16((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C2B16: mov dword ptr [ebp - 0x10], ebx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ebx)); }
    /* 002C2B19: movzx ebx, bx */
    { ebx = (u32)((u32)(u16)ebx); }
    /* 002C2B1C: add eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B1E: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B20: jle 0x2c2b41 */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B41; } }
    /* 002C2B22: mov al, byte ptr [ebp - 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C2B25: mov ebx, dword ptr [ebp - 0x10] */
    { ebx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C2B28: mov edx, dword ptr [ebp - 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C2B2B: shr al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2B2D: add edx, ebx */
    { u32 a = edx, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B2F: movzx ebx, al */
    { ebx = (u32)((u32)(u8)eax); }
    /* 002C2B32: shl ebx, 4 */
    { u32 n = 4u; u32 a = ebx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2B35: cmp al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B37: mov word ptr [ebx + ecx + 0x10], dx */
    { W16((u32)(ebx + ecx + 0x10u), (u16)((u32)(u16)edx)); }
    /* 002C2B3C: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C2B3F: ja 0x2c2ae0 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2AE0; } }
L_002C2B41:;
    /* 002C2B41: cmp byte ptr [ebp - 1], 1 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B45: jne 0x2c2b53 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B53; } }
    /* 002C2B47: mov ax, word ptr [ecx + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(ecx + 0x20u))); }
    /* 002C2B4B: add ax, word ptr [ecx + 0x1e] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(ecx + 0x1Eu)); u32 r = (a + b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B4F: mov word ptr [ecx + 0x10], ax */
    { W16((u32)(ecx + 0x10u), (u16)((u32)(u16)eax)); }
L_002C2B53:;
    /* 002C2B53: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C2B56: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2B58: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B5A: jne 0x2c2b92 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B92; } }
    /* 002C2B5C: mov al, byte ptr [ebp - 5] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFBu))); }
    /* 002C2B5F: jmp 0x2c2b65 */
    { goto L_002C2B65; }
L_002C2B61:;
    /* 002C2B61: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B63: je 0x2c2b73 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B73; } }
L_002C2B65:;
    /* 002C2B65: shr al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2B67: movzx ebx, al */
    { ebx = (u32)((u32)(u8)eax); }
    /* 002C2B6A: shl ebx, 4 */
    { u32 n = 4u; u32 a = ebx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2B6D: cmp dword ptr [ebx + ecx + 0x14], edx */
    { u32 ea = (u32)(ebx + ecx + 0x14u); u32 a = R32(ea), b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B71: je 0x2c2b61 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2B61; } }
L_002C2B73:;
    /* 002C2B73: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C2B76: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2B79: mov eax, dword ptr [eax + ecx + 0x14] */
    { eax = (u32)(R32((u32)(eax + ecx + 0x14u))); }
    /* 002C2B7D: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2B7F: je 0x2c2b87 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2B87; } }
    /* 002C2B81: mov eax, dword ptr [eax + 0x14] */
    { eax = (u32)(R32((u32)(eax + 0x14u))); }
    /* 002C2B84: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
L_002C2B87:;
    /* 002C2B87: mov dword ptr [edi + 8], esi */
    { W32((u32)(edi + 0x8u), (u32)(esi)); }
    /* 002C2B8A: mov dword ptr [edi + 0xc], esi */
    { W32((u32)(edi + 0xCu), (u32)(esi)); }
    /* 002C2B8D: mov dword ptr [esi + 0x18], edx */
    { W32((u32)(esi + 0x18u), (u32)(edx)); }
    /* 002C2B90: jmp 0x2c2ba1 */
    { goto L_002C2BA1; }
L_002C2B92:;
    /* 002C2B92: mov dword ptr [esi + 0x18], eax */
    { W32((u32)(esi + 0x18u), (u32)(eax)); }
    /* 002C2B95: mov dword ptr [edi + 8], esi */
    { W32((u32)(edi + 0x8u), (u32)(esi)); }
    /* 002C2B98: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C2B9B: mov eax, dword ptr [eax + 0x14] */
    { eax = (u32)(R32((u32)(eax + 0x14u))); }
    /* 002C2B9E: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
L_002C2BA1:;
    /* 002C2BA1: push dword ptr [ebp - 5] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFBu)); esp -= 4; W32(esp, v); }
    /* 002C2BA4: mov edx, dword ptr [esi + 0x14] */
    { edx = (u32)(R32((u32)(esi + 0x14u))); }
    /* 002C2BA7: call 0x2c2960 */
    { esp -= 4; W32(esp, 0x2C2BACu); SYNC_OUT; f_002C2960(); SYNC_IN; }
    /* 002C2BAC: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C2BAE:;
    /* 002C2BAE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2BAF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2BB0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2BB1: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C2BB2: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2BB3(void) {
    REGS_IN;
L_002C2BB3:;
    /* 002C2BB3: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C2BB4: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C2BB6: sub esp, 0x14 */
    { u32 a = esp, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BB9: mov ax, word ptr [edx + 0x22] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x22u))); }
    /* 002C2BBD: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BC1: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2BC2: mov bl, byte ptr [edx + 0x12] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0x12u))); }
    /* 002C2BC5: mov word ptr [ebp - 0x10], ax */
    { W16((u32)(ebp + 0xFFFFFFF0u), (u16)((u32)(u16)eax)); }
    /* 002C2BC9: movzx eax, bl */
    { eax = (u32)((u32)(u8)ebx); }
    /* 002C2BCC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2BCD: shl eax, 4 */
    { u32 n = 4u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2BD0: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C2BD2: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2BD3: lea edi, [eax + esi + 0xc] */
    { edi = (u32)((u32)(eax + esi + 0xCu)); }
    /* 002C2BD7: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C2BDA: mov dword ptr [ebp - 0x14], edx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edx)); }
    /* 002C2BDD: mov byte ptr [ebp - 0xc], bl */
    { W8((u32)(ebp + 0xFFFFFFF4u), (u8)((u32)(u8)ebx)); }
L_002C2BE0:;
    /* 002C2BE0: cmp eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BE2: je 0x2c2bee */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2BEE; } }
    /* 002C2BE4: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 002C2BE7: mov eax, dword ptr [eax + 0x18] */
    { eax = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2BEA: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BEC: jne 0x2c2be0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2BE0; } }
L_002C2BEE:;
    /* 002C2BEE: mov ecx, dword ptr [eax + 0x18] */
    { ecx = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2BF1: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BF3: jne 0x2c2c29 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C29; } }
    /* 002C2BF5: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C2BF8: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2BFA: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2BFC: mov dword ptr [edi + 0xc], ecx */
    { W32((u32)(edi + 0xCu), (u32)(ecx)); }
    /* 002C2BFF: mov dword ptr [ebp - 8], edx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(edx)); }
    /* 002C2C02: je 0x2c2c31 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C31; } }
    /* 002C2C04: mov dl, bl */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2C06: jmp 0x2c2c0c */
    { goto L_002C2C0C; }
L_002C2C08:;
    /* 002C2C08: test dl, dl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C0A: je 0x2c2c1b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C1B; } }
L_002C2C0C:;
    /* 002C2C0C: shr dl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)edx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C0E: movzx ecx, dl */
    { ecx = (u32)((u32)(u8)edx); }
    /* 002C2C11: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C14: cmp dword ptr [ecx + esi + 0x14], 0 */
    { u32 ea = (u32)(ecx + esi + 0x14u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C19: je 0x2c2c08 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2C08; } }
L_002C2C1B:;
    /* 002C2C1B: movzx ecx, dl */
    { ecx = (u32)((u32)(u8)edx); }
    /* 002C2C1E: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C21: mov ecx, dword ptr [ecx + esi + 0x14] */
    { ecx = (u32)(R32((u32)(ecx + esi + 0x14u))); }
    /* 002C2C25: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C27: je 0x2c2c2e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C2E; } }
L_002C2C29:;
    /* 002C2C29: mov edx, dword ptr [ecx + 0x14] */
    { edx = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 002C2C2C: jmp 0x2c2c31 */
    { goto L_002C2C31; }
L_002C2C2E:;
    /* 002C2C2E: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
L_002C2C31:;
    /* 002C2C31: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C2C34: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C36: mov eax, dword ptr [eax + 0x18] */
    { eax = (u32)(R32((u32)(eax + 0x18u))); }
    /* 002C2C39: jne 0x2c2c4a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C4A; } }
    /* 002C2C3B: push dword ptr [ebp - 0xc] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF4u)); esp -= 4; W32(esp, v); }
    /* 002C2C3E: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C2C40: mov dword ptr [edi + 8], eax */
    { W32((u32)(edi + 0x8u), (u32)(eax)); }
    /* 002C2C43: call 0x2c2960 */
    { esp -= 4; W32(esp, 0x2C2C48u); SYNC_OUT; f_002C2960(); SYNC_IN; }
    /* 002C2C48: jmp 0x2c2c50 */
    { goto L_002C2C50; }
L_002C2C4A:;
    /* 002C2C4A: mov dword ptr [ecx + 0x18], eax */
    { W32((u32)(ecx + 0x18u), (u32)(eax)); }
    /* 002C2C4D: mov dword ptr [ecx + 0xc], edx */
    { W32((u32)(ecx + 0xCu), (u32)(edx)); }
L_002C2C50:;
    /* 002C2C50: mov ax, word ptr [ebp - 0x10] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C2C54: sub word ptr [edi + 2], ax */
    { u32 ea = (u32)(edi + 0x2u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C58: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C5A: jne 0x2c2d23 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D23; } }
    /* 002C2C60: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C2C62: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
L_002C2C64:;
    /* 002C2C64: cmp cl, al */
    { u32 a = (u32)(u8)ecx, b = (u32)(u8)eax; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C66: ja 0x2c2c90 */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2C90; } }
    /* 002C2C68: movzx edx, cl */
    { edx = (u32)((u32)(u8)ecx); }
    /* 002C2C6B: shl edx, 4 */
    { u32 n = 4u; u32 a = edx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C6E: lea edi, [edx + esi + 0x12] */
    { edi = (u32)((u32)(edx + esi + 0x12u)); }
    /* 002C2C72: mov dl, al */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C2C74: sub dl, cl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)ecx; u32 r = (a - b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C76: inc dl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)edx; u32 r = (a + 1) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2C78: movzx edx, dl */
    { edx = (u32)((u32)(u8)edx); }
    /* 002C2C7B: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
L_002C2C7E:;
    /* 002C2C7E: mov edx, dword ptr [ebp - 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C2C81: mov dx, word ptr [edx + 0x22] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x22u))); }
    /* 002C2C85: sub word ptr [edi], dx */
    { u32 ea = (u32)(edi); u32 a = (u32)R16(ea), b = (u32)(u16)edx; u32 r = (a - b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C88: add edi, 0x10 */
    { u32 a = edi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C8B: dec dword ptr [ebp - 4] */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a - 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2C8E: jne 0x2c2c7e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2C7E; } }
L_002C2C90:;
    /* 002C2C90: shl al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C92: shl cl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)ecx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2C94: inc al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a + 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2C96: cmp al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C98: jbe 0x2c2c64 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2C64; } }
    /* 002C2C9A: cmp bl, 1 */
    { u32 a = (u32)(u8)ebx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2C9D: jbe 0x2c2d10 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D10; } }
L_002C2C9F:;
    /* 002C2C9F: mov dl, bl */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2CA1: xor dl, 1 */
    { u32 a = (u32)(u8)edx, b = 0x1u; u32 r = (a ^ b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CA4: movzx ecx, dl */
    { ecx = (u32)((u32)(u8)edx); }
    /* 002C2CA7: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2CAA: lea ecx, [ecx + esi + 0xc] */
    { ecx = (u32)((u32)(ecx + esi + 0xCu)); }
    /* 002C2CAE: movzx edi, word ptr [ecx + 4] */
    { edi = (u32)((u32)R16((u32)(ecx + 0x4u))); }
    /* 002C2CB2: movzx ecx, word ptr [ecx + 2] */
    { ecx = (u32)((u32)R16((u32)(ecx + 0x2u))); }
    /* 002C2CB6: add edi, ecx */
    { u32 a = edi, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CB8: movzx ecx, bl */
    { ecx = (u32)((u32)(u8)ebx); }
    /* 002C2CBB: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2CBE: mov dword ptr [ebp - 4], edi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edi)); }
    /* 002C2CC1: lea ecx, [ecx + esi + 0xc] */
    { ecx = (u32)((u32)(ecx + esi + 0xCu)); }
    /* 002C2CC5: movzx edi, word ptr [ecx + 4] */
    { edi = (u32)((u32)R16((u32)(ecx + 0x4u))); }
    /* 002C2CC9: movzx ecx, word ptr [ecx + 2] */
    { ecx = (u32)((u32)R16((u32)(ecx + 0x2u))); }
    /* 002C2CCD: mov al, bl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2CCF: add edi, ecx */
    { u32 a = edi, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CD1: shr al, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHR, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2CD3: cmp edi, dword ptr [ebp - 4] */
    { u32 a = edi, b = R32((u32)(ebp + 0xFFFFFFFCu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CD6: jg 0x2c2cea */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2CEA; } }
    /* 002C2CD8: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 002C2CDB: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2CDE: movzx ecx, word ptr [ecx + esi + 0x10] */
    { ecx = (u32)((u32)R16((u32)(ecx + esi + 0x10u))); }
    /* 002C2CE3: cmp dword ptr [ebp - 4], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CE6: je 0x2c2d0d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D0D; } }
    /* 002C2CE8: mov bl, dl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)edx); }
L_002C2CEA:;
    /* 002C2CEA: movzx ecx, bl */
    { ecx = (u32)((u32)(u8)ebx); }
    /* 002C2CED: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2CF0: lea ecx, [ecx + esi + 0xc] */
    { ecx = (u32)((u32)(ecx + esi + 0xCu)); }
    /* 002C2CF4: mov dx, word ptr [ecx + 4] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R16((u32)(ecx + 0x4u))); }
    /* 002C2CF8: add dx, word ptr [ecx + 2] */
    { u32 a = (u32)(u16)edx, b = (u32)R16((u32)(ecx + 0x2u)); u32 r = (a + b) & 0xFFFFu; edx = (edx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2CFC: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 002C2CFF: shl ecx, 4 */
    { u32 n = 4u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2D02: cmp al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D04: mov word ptr [ecx + esi + 0x10], dx */
    { W16((u32)(ecx + esi + 0x10u), (u16)((u32)(u16)edx)); }
    /* 002C2D09: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C2D0B: ja 0x2c2c9f */
    { if (cc_cond(7, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2C9F; } }
L_002C2D0D:;
    /* 002C2D0D: cmp bl, 1 */
    { u32 a = (u32)(u8)ebx, b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C2D10:;
    /* 002C2D10: jne 0x2c2d1e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D1E; } }
    /* 002C2D12: mov ax, word ptr [esi + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x20u))); }
    /* 002C2D16: add ax, word ptr [esi + 0x1e] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(esi + 0x1Eu)); u32 r = (a + b) & 0xFFFFu; eax = (eax & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D1A: mov word ptr [esi + 0x10], ax */
    { W16((u32)(esi + 0x10u), (u16)((u32)(u16)eax)); }
L_002C2D1E:;
    /* 002C2D1E: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2D1F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2D20: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2D21: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C2D22: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C2D23:;
    /* 002C2D23: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2D25: mov al, bl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C2D27: jmp 0x2c2c90 */
    { YIELD_CHECK; goto L_002C2C90; }
}

void f_002C2D2C(void) {
    REGS_IN;
L_002C2D2C:;
    /* 002C2D2C: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2D2D: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C2D31: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C2D33: inc dword ptr [0x334b20] */
    { u32 ea = (u32)(0x334B20u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2D39: mov eax, dword ptr [ecx + 0x10] */
    { eax = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002C2D3C: mov edx, dword ptr [ecx + 0xc] */
    { edx = (u32)(R32((u32)(ecx + 0xCu))); }
    /* 002C2D3F: and edx, eax */
    { u32 a = edx, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D41: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2D42: je 0x2c2dbb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2DBB; } }
    /* 002C2D44: mov edi, 0x80000000 */
    { edi = (u32)(0x80000000u); }
    /* 002C2D49: test edi, eax */
    { u32 a = edi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D4B: je 0x2c2dbb */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2DBB; } }
    /* 002C2D4D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2D4F: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2D50: test al, dl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D52: mov dword ptr [ecx + 0x14], edi */
    { W32((u32)(ecx + 0x14u), (u32)(edi)); }
    /* 002C2D55: je 0x2c2d5d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D5D; } }
    /* 002C2D57: mov dword ptr [ecx + 0xc], eax */
    { W32((u32)(ecx + 0xCu), (u32)(eax)); }
    /* 002C2D5A: and edx, 0xfffffffe */
    { u32 a = edx, b = 0xFFFFFFFEu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C2D5D:;
    /* 002C2D5D: test dl, 0x20 */
    { u32 a = (u32)(u8)edx, b = 0x20u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D60: je 0x2c2d91 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2D91; } }
    /* 002C2D62: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2D63: mov ebx, dword ptr [esi + 8] */
    { ebx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C2D66: movzx ebx, word ptr [ebx + 0x80] */
    { ebx = (u32)((u32)R16((u32)(ebx + 0x80u))); }
    /* 002C2D6D: lea edi, [esi + 0x418] */
    { edi = (u32)((u32)(esi + 0x418u)); }
    /* 002C2D73: mov eax, dword ptr [edi] */
    { eax = (u32)(R32((u32)(edi))); }
    /* 002C2D75: xor ebx, eax */
    { u32 a = ebx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D77: and ebx, 0x8000 */
    { u32 a = ebx, b = 0x8000u; u32 r = (a & b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D7D: sub eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D7F: add eax, 0x10000 */
    { u32 a = eax, b = 0x10000u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D84: mov dword ptr [edi], eax */
    { W32((u32)(edi), (u32)(eax)); }
    /* 002C2D86: mov dword ptr [ecx + 0xc], 0x20 */
    { W32((u32)(ecx + 0xCu), (u32)(0x20u)); }
    /* 002C2D8D: and edx, 0xffffffdf */
    { u32 a = edx, b = 0xFFFFFFDFu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D90: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C2D91:;
    /* 002C2D91: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2D93: je 0x2c2dae */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2DAE; } }
    /* 002C2D95: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C2D97: mov dword ptr [esi + 0x438], edx */
    { W32((u32)(esi + 0x438u), (u32)(edx)); }
    /* 002C2D9D: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C2D9F: add esi, 0x440 */
    { u32 a = esi, b = 0x440u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DA5: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2DA6: call dword ptr [0x2c6484] */
    { esp -= 4; W32(esp, 0x2C2DACu); SYNC_OUT; k_119(); SYNC_IN; }
    /* 002C2DAC: jmp 0x2c2db7 */
    { goto L_002C2DB7; }
L_002C2DAE:;
    /* 002C2DAE: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C2DB0: mov dword ptr [eax + 0x10], 0x80000000 */
    { W32((u32)(eax + 0x10u), (u32)(0x80000000u)); }
L_002C2DB7:;
    /* 002C2DB7: mov al, 1 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x1u); }
    /* 002C2DB9: jmp 0x2c2dbd */
    { goto L_002C2DBD; }
L_002C2DBB:;
    /* 002C2DBB: xor al, al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C2DBD:;
    /* 002C2DBD: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2DBE: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2DBF: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C2DC2(void) {
    REGS_IN;
L_002C2DC2:;
    /* 002C2DC2: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C2DC5: mov edx, dword ptr [ecx + 0x418] */
    { edx = (u32)(R32((u32)(ecx + 0x418u))); }
    /* 002C2DCB: movzx ecx, word ptr [eax + 0x80] */
    { ecx = (u32)((u32)R16((u32)(eax + 0x80u))); }
    /* 002C2DD2: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C2DD4: xor eax, edx */
    { u32 a = eax, b = edx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DD6: and ecx, 0x7fff */
    { u32 a = ecx, b = 0x7FFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DDC: and eax, 0x8000 */
    { u32 a = eax, b = 0x8000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DE1: or ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DE3: add eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2DE5: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2DE6(void) {
    REGS_IN;
L_002C2DE6:;
    /* 002C2DE6: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C2DE7: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C2DE9: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C2DEA: mov edx, dword ptr [ecx + 0x418] */
    { edx = (u32)(R32((u32)(ecx + 0x418u))); }
    /* 002C2DF0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2DF1: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2DF2: cli  */
    { guest_cli(); }
    /* 002C2DF3: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C2DF6: movzx eax, word ptr [eax + 0x80] */
    { eax = (u32)((u32)R16((u32)(eax + 0x80u))); }
    /* 002C2DFD: mov ebx, dword ptr [0xfe80200c] */
    { ebx = (u32)(R32((u32)(0xFE80200Cu))); }
    /* 002C2E03: sti  */
    { guest_sti(); }
    /* 002C2E04: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C2E06: and eax, 0x7fff */
    { u32 a = eax, b = 0x7FFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E0B: xor esi, edx */
    { u32 a = esi, b = edx; u32 r = (a ^ b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E0D: or eax, edx */
    { u32 a = eax, b = edx; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E0F: and esi, 0x8000 */
    { u32 a = esi, b = 0x8000u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E15: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E17: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C2E19: sub eax, dword ptr [ecx + 0x4d8] */
    { u32 a = eax, b = R32((u32)(ecx + 0x4D8u)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E1F: cmp eax, 0x14 */
    { u32 a = eax, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E22: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 002C2E25: jb 0x2c2ef5 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF5; } }
    /* 002C2E2B: mov edx, dword ptr [ecx + 0x4d0] */
    { edx = (u32)(R32((u32)(ecx + 0x4D0u))); }
    /* 002C2E31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2E32: lea edi, [esi + esi*2] */
    { edi = (u32)((u32)(esi + esi*2)); }
    /* 002C2E35: shl edi, 4 */
    { u32 n = 4u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2E38: sub edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E3A: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E3C: jne 0x2c2e56 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2E56; } }
L_002C2E3E:;
    /* 002C2E3E: and dword ptr [ecx + 0x4d4], 0 */
    { u32 ea = (u32)(ecx + 0x4D4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E45: mov dword ptr [ecx + 0x4d0], edi */
    { W32((u32)(ecx + 0x4D0u), (u32)(edi)); }
    /* 002C2E4B: mov dword ptr [ecx + 0x4d8], esi */
    { W32((u32)(ecx + 0x4D8u), (u32)(esi)); }
    /* 002C2E51: jmp 0x2c2ef4 */
    { goto L_002C2EF4; }
L_002C2E56:;
    /* 002C2E56: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002C2E58: sub eax, edx */
    { u32 a = eax, b = edx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E5A: jns 0x2c2e5f */
    { if (cc_cond(9, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2E5F; } }
    /* 002C2E5C: add eax, 0x2f */
    { u32 a = eax, b = 0x2Fu; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C2E5F:;
    /* 002C2E5F: push 0x30 */
    { u32 v = 0x30u; esp -= 4; W32(esp, v); }
    /* 002C2E61: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C2E62: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2E63: idiv ebx */
    { s32 d = (s32)ebx; if (!d) { SYNC_OUT; x86_int(0x2C2E63u, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C2E65: mov ebx, dword ptr [ecx + 0x4d4] */
    { ebx = (u32)(R32((u32)(ecx + 0x4D4u))); }
    /* 002C2E6B: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C2E6D: sub edx, ebx */
    { u32 a = edx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E6F: jne 0x2c2e86 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2E86; } }
    /* 002C2E71: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E73: je 0x2c2ef4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF4; } }
    /* 002C2E75: cmp dword ptr [ebp - 4], 0x61a8 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x61A8u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E7C: jbe 0x2c2ef4 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF4; } }
    /* 002C2E7E: mov dword ptr [ecx + 0x4d8], esi */
    { W32((u32)(ecx + 0x4D8u), (u32)(esi)); }
    /* 002C2E84: jmp 0x2c2eb0 */
    { goto L_002C2EB0; }
L_002C2E86:;
    /* 002C2E86: cmp edx, 3 */
    { u32 a = edx, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E89: mov dword ptr [ecx + 0x4d4], eax */
    { W32((u32)(ecx + 0x4D4u), (u32)(eax)); }
    /* 002C2E8F: mov dword ptr [ecx + 0x4d8], esi */
    { W32((u32)(ecx + 0x4D8u), (u32)(esi)); }
    /* 002C2E95: jg 0x2c2e3e */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2E3E; } }
    /* 002C2E97: cmp edx, -3 */
    { u32 a = edx, b = 0xFFFFFFFDu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E9A: jl 0x2c2e3e */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2E3E; } }
    /* 002C2E9C: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2E9E: je 0x2c2ef4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF4; } }
    /* 002C2EA0: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EA2: jle 0x2c2eaa */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EAA; } }
    /* 002C2EA4: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EA6: jge 0x2c2eb0 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EB0; } }
    /* 002C2EA8: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C2EAA:;
    /* 002C2EAA: jge 0x2c2ef4 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF4; } }
    /* 002C2EAC: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EAE: jg 0x2c2ef4 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EF4; } }
L_002C2EB0:;
    /* 002C2EB0: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 002C2EB2: mov edx, dword ptr [ecx + 0x34] */
    { edx = (u32)(R32((u32)(ecx + 0x34u))); }
    /* 002C2EB5: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EB7: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C2EB9: mov eax, 0x3fff */
    { eax = (u32)(0x3FFFu); }
    /* 002C2EBE: jle 0x2c2ecf */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2ECF; } }
    /* 002C2EC0: and esi, eax */
    { u32 a = esi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EC2: cmp esi, 0x2ee1 */
    { u32 a = esi, b = 0x2EE1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EC8: jae 0x2c2ee2 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EE2; } }
    /* 002C2ECA: lea esi, [edx + 1] */
    { esi = (u32)((u32)(edx + 0x1u)); }
    /* 002C2ECD: jmp 0x2c2edc */
    { goto L_002C2EDC; }
L_002C2ECF:;
    /* 002C2ECF: and esi, eax */
    { u32 a = esi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2ED1: cmp esi, 0x2ed1 */
    { u32 a = esi, b = 0x2ED1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2ED7: jbe 0x2c2ee2 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2EE2; } }
    /* 002C2ED9: lea esi, [edx - 1] */
    { esi = (u32)((u32)(edx + 0xFFFFFFFFu)); }
L_002C2EDC:;
    /* 002C2EDC: xor esi, edx */
    { u32 a = esi, b = edx; u32 r = (a ^ b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EDE: and esi, eax */
    { u32 a = esi, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EE0: xor edx, esi */
    { u32 a = edx, b = esi; u32 r = (a ^ b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C2EE2:;
    /* 002C2EE2: mov eax, edx */
    { eax = (u32)(edx); }
    /* 002C2EE4: not eax */
    { eax = (u32)(~eax); }
    /* 002C2EE6: xor eax, edx */
    { u32 a = eax, b = edx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EE8: and eax, 0x7fffffff */
    { u32 a = eax, b = 0x7FFFFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EED: not edx */
    { edx = (u32)(~edx); }
    /* 002C2EEF: xor eax, edx */
    { u32 a = eax, b = edx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2EF1: mov dword ptr [ecx + 0x34], eax */
    { W32((u32)(ecx + 0x34u), (u32)(eax)); }
L_002C2EF4:;
    /* 002C2EF4: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C2EF5:;
    /* 002C2EF5: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2EF6: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2EF7: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C2EF8: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2EF9(void) {
    REGS_IN;
L_002C2EF9:;
    /* 002C2EF9: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2EFA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2EFB: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2EFC: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C2F00: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C2F02: dec byte ptr [esi + 0x27] */
    { u32 ea = (u32)(esi + 0x27u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F05: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C2F08: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F0A: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C2F0C: je 0x2c2f1c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F1C; } }
    /* 002C2F0E: movzx ecx, word ptr [edi + 0x20] */
    { ecx = (u32)((u32)R16((u32)(edi + 0x20u))); }
    /* 002C2F12: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C2F14: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C2F15: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C2F16: call dword ptr [0x2c65d0] */
    { esp -= 4; W32(esp, 0x2C2F1Cu); SYNC_OUT; k_175(); SYNC_IN; }
L_002C2F1C:;
    /* 002C2F1C: test byte ptr [edi + 0x22], 1 */
    { u32 ea = (u32)(edi + 0x22u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F20: je 0x2c2f65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F65; } }
    /* 002C2F22: mov eax, dword ptr [ebx + 0x42c] */
    { eax = (u32)(R32((u32)(ebx + 0x42Cu))); }
    /* 002C2F28: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C2F2A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F2C: je 0x2c2f65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F65; } }
L_002C2F2E:;
    /* 002C2F2E: cmp edi, eax */
    { u32 a = edi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F30: je 0x2c2f3b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F3B; } }
    /* 002C2F32: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C2F34: mov eax, dword ptr [eax + 0x24] */
    { eax = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C2F37: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F39: jne 0x2c2f2e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C2F2E; } }
L_002C2F3B:;
    /* 002C2F3B: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F3D: je 0x2c2f65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F65; } }
    /* 002C2F3F: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F41: jne 0x2c2f4e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F4E; } }
    /* 002C2F43: mov ecx, dword ptr [eax + 0x24] */
    { ecx = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C2F46: mov dword ptr [ebx + 0x42c], ecx */
    { W32((u32)(ebx + 0x42Cu), (u32)(ecx)); }
    /* 002C2F4C: jmp 0x2c2f54 */
    { goto L_002C2F54; }
L_002C2F4E:;
    /* 002C2F4E: mov edx, dword ptr [eax + 0x24] */
    { edx = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C2F51: mov dword ptr [ecx + 0x24], edx */
    { W32((u32)(ecx + 0x24u), (u32)(edx)); }
L_002C2F54:;
    /* 002C2F54: and dword ptr [eax + 0x24], 0 */
    { u32 ea = (u32)(eax + 0x24u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F58: dec byte ptr [esi + 0x20] */
    { u32 ea = (u32)(esi + 0x20u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F5B: jne 0x2c2f65 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F65; } }
    /* 002C2F5D: and byte ptr [esi + 0x10], 0xdf */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0xDFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F61: and byte ptr [esi + 1], 0xbf */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C2F65:;
    /* 002C2F65: or byte ptr [edi + 0x22], 8 */
    { u32 ea = (u32)(edi + 0x22u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F69: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2F6A: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C2F6Fu); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C2F6F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C2F70: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C2F71: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C2F72: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C2F75(void) {
    REGS_IN;
L_002C2F75:;
    /* 002C2F75: movzx eax, byte ptr [edx + 0x11] */
    { eax = (u32)((u32)R8((u32)(edx + 0x11u))); }
    /* 002C2F79: sub eax, 0 */
    { u32 a = eax, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2F7C: je 0x2c2f9a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F9A; } }
    /* 002C2F7E: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F7F: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F80: je 0x2c2f8e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2F8E; } }
    /* 002C2F82: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F83: jne 0x2c2fa6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2FA6; } }
    /* 002C2F85: dec word ptr [edx + 0x24] */
    { u32 ea = (u32)(edx + 0x24u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F89: jmp 0x2c3f3a */
    { SYNC_OUT; f_002C3F3A(); return; }
L_002C2F8E:;
    /* 002C2F8E: inc word ptr [0x390f06] */
    { u32 ea = (u32)(0x390F06u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2F95: jmp 0x2c3f8d */
    { SYNC_OUT; f_002C3F8D(); return; }
L_002C2F9A:;
    /* 002C2F9A: inc word ptr [0x390f02] */
    { u32 ea = (u32)(0x390F02u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C2FA1: jmp 0x2c3fda */
    { SYNC_OUT; f_002C3FDA(); return; }
L_002C2FA6:;
    /* 002C2FA6: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2FA7(void) {
    REGS_IN;
L_002C2FA7:;
    /* 002C2FA7: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C2FA8: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C2FAA: sub esp, 0x10 */
    { u32 a = esp, b = 0x10u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FAD: mov eax, dword ptr [edx] */
    { eax = (u32)(R32((u32)(edx))); }
    /* 002C2FAF: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C2FB0: mov ebx, dword ptr [edx + 0x18] */
    { ebx = (u32)(R32((u32)(edx + 0x18u))); }
    /* 002C2FB3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C2FB4: shr eax, 0x1c */
    { u32 n = 28u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C2FB7: cmp eax, 9 */
    { u32 a = eax, b = 0x9u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FBA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C2FBB: mov edi, dword ptr [edx + 0x14] */
    { edi = (u32)(R32((u32)(edx + 0x14u))); }
    /* 002C2FBE: mov dword ptr [ebp - 8], ecx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ecx)); }
    /* 002C2FC1: mov dword ptr [ebp - 0x10], ebx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ebx)); }
    /* 002C2FC4: mov byte ptr [ebp - 1], 1 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x1u)); }
    /* 002C2FC8: jne 0x2c3016 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3016; } }
    /* 002C2FCA: cmp byte ptr [ebx + 0x1d], 0 */
    { u32 ea = (u32)(ebx + 0x1Du); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FCE: je 0x2c3016 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3016; } }
    /* 002C2FD0: mov eax, dword ptr [edx + 4] */
    { eax = (u32)(R32((u32)(edx + 0x4u))); }
    /* 002C2FD3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FD5: je 0x2c3005 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3005; } }
    /* 002C2FD7: mov ecx, dword ptr [edx + 0xc] */
    { ecx = (u32)(R32((u32)(edx + 0xCu))); }
    /* 002C2FDA: mov esi, 0xfff */
    { esi = (u32)(0xFFFu); }
    /* 002C2FDF: and eax, esi */
    { u32 a = eax, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FE1: and ecx, esi */
    { u32 a = ecx, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FE3: cmp ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FE5: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    SYNC_OUT; f_002C2FE8(); return;
L_002C3005:;
    /* 002C3005: movzx eax, byte ptr [edx + 0x1d] */
    { eax = (u32)((u32)R8((u32)(edx + 0x1Du))); }
    /* 002C3009: add dword ptr [ebx + 0x14], eax */
    { u32 ea = (u32)(ebx + 0x14u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C300C: and dword ptr [ebx + 4], 0 */
    { u32 ea = (u32)(ebx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3010: mov byte ptr [ebp - 1], 0 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x0u)); }
    /* 002C3014: jmp 0x2c302f */
    { goto L_002C302F; }
L_002C3016:;
    /* 002C3016: cmp eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3019: jne 0x2c3022 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3022; } }
    /* 002C301B: mov dword ptr [ebx + 4], 0xc000000f */
    { W32((u32)(ebx + 0x4u), (u32)(0xC000000Fu)); }
L_002C3022:;
    /* 002C3022: mov eax, dword ptr [edx] */
    { eax = (u32)(R32((u32)(edx))); }
    /* 002C3024: shr eax, 0x1c */
    { u32 n = 28u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3027: or eax, 0xc0000000 */
    { u32 a = eax, b = 0xC0000000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C302C: mov dword ptr [ebx + 4], eax */
    { W32((u32)(ebx + 0x4u), (u32)(eax)); }
L_002C302F:;
    /* 002C302F: mov esi, dword ptr [edi + 8] */
    { esi = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C3032: and esi, 0xfffffff0 */
    { u32 a = esi, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3035:;
    /* 002C3035: mov bl, byte ptr [edx + 0x1c] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0x1Cu))); }
    /* 002C3038: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C3039: and bl, 2 */
    { u32 a = (u32)(u8)ebx, b = 0x2u; u32 r = (a & b) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C303C: call 0x2c28a0 */
    { esp -= 4; W32(esp, 0x2C3041u); SYNC_OUT; f_002C28A0(); SYNC_IN; }
    /* 002C3041: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3044: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3046: call 0x2c2f75 */
    { esp -= 4; W32(esp, 0x2C304Bu); SYNC_OUT; f_002C2F75(); SYNC_IN; }
    /* 002C304B: mov eax, dword ptr [0x390ee0] */
    { eax = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3050: lea edx, [eax + esi] */
    { edx = (u32)((u32)(eax + esi)); }
    /* 002C3053: cmp byte ptr [edx + 0x1e], 2 */
    { u32 ea = (u32)(edx + 0x1Eu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3057: mov esi, dword ptr [edx + 8] */
    { esi = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C305A: jne 0x2c3062 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3062; } }
    /* 002C305C: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3060: je 0x2c3066 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3066; } }
L_002C3062:;
    /* 002C3062: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3064: je 0x2c3035 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3035; } }
L_002C3066:;
    /* 002C3066: mov eax, dword ptr [edx + 0x10] */
    { eax = (u32)(R32((u32)(edx + 0x10u))); }
    /* 002C3069: xor eax, dword ptr [edi + 8] */
    { u32 a = eax, b = R32((u32)(edi + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C306C: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C306F: xor eax, dword ptr [edx + 0x10] */
    { u32 a = eax, b = R32((u32)(edx + 0x10u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3072: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3074: mov dword ptr [edi + 8], eax */
    { W32((u32)(edi + 0x8u), (u32)(eax)); }
    /* 002C3077: je 0x2c3086 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3086; } }
    /* 002C3079: push dword ptr [ebp - 0x10] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF0u)); esp -= 4; W32(esp, v); }
    /* 002C307C: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C307F: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3081: call 0x2c2ef9 */
    { esp -= 4; W32(esp, 0x2C3086u); SYNC_OUT; f_002C2EF9(); SYNC_IN; }
L_002C3086:;
    /* 002C3086: cmp byte ptr [edi + 0x11], 0 */
    { u32 ea = (u32)(edi + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C308A: je 0x2c3092 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3092; } }
    /* 002C308C: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3090: jne 0x2c3096 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3096; } }
L_002C3092:;
    /* 002C3092: and dword ptr [edi + 8], 0xfffffffe */
    { u32 ea = (u32)(edi + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFEu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3096:;
    /* 002C3096: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3097: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3098: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3099: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C309A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C2FE8(void) {
    REGS_IN;
L_002C2FE8:;
    /* 002C2FE8: jl 0x2c2ff5 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C2FF5; } }
    /* 002C2FEA: movzx eax, byte ptr [edx + 0x1d] */
    { eax = (u32)((u32)R8((u32)(edx + 0x1Du))); }
    /* 002C2FEE: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FF0: add eax, dword ptr [ebp - 0xc] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF4u)); u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FF3: jmp 0x2c3002 */
    { goto L_002C3002; }
L_002C2FF5:;
    /* 002C2FF5: movzx esi, byte ptr [edx + 0x1d] */
    { esi = (u32)((u32)R8((u32)(edx + 0x1Du))); }
    /* 002C2FF9: sub esi, ecx */
    { u32 a = esi, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C2FFB: lea eax, [esi + eax - 0x1000] */
    { eax = (u32)((u32)(esi + eax + 0xFFFFF000u)); }
L_002C3002:;
    /* 002C3002: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3003: jmp 0x2c3009 */
    { goto L_002C3009; }
L_002C3009:;
    /* 002C3009: add dword ptr [ebx + 0x14], eax */
    { u32 ea = (u32)(ebx + 0x14u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C300C: and dword ptr [ebx + 4], 0 */
    { u32 ea = (u32)(ebx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3010: mov byte ptr [ebp - 1], 0 */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)(0x0u)); }
    /* 002C3014: jmp 0x2c302f */
    { goto L_002C302F; }
L_002C302F:;
    /* 002C302F: mov esi, dword ptr [edi + 8] */
    { esi = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C3032: and esi, 0xfffffff0 */
    { u32 a = esi, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3035:;
    /* 002C3035: mov bl, byte ptr [edx + 0x1c] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx + 0x1Cu))); }
    /* 002C3038: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C3039: and bl, 2 */
    { u32 a = (u32)(u8)ebx, b = 0x2u; u32 r = (a & b) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C303C: call 0x2c28a0 */
    { esp -= 4; W32(esp, 0x2C3041u); SYNC_OUT; f_002C28A0(); SYNC_IN; }
    /* 002C3041: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3044: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3046: call 0x2c2f75 */
    { esp -= 4; W32(esp, 0x2C304Bu); SYNC_OUT; f_002C2F75(); SYNC_IN; }
    /* 002C304B: mov eax, dword ptr [0x390ee0] */
    { eax = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3050: lea edx, [eax + esi] */
    { edx = (u32)((u32)(eax + esi)); }
    /* 002C3053: cmp byte ptr [edx + 0x1e], 2 */
    { u32 ea = (u32)(edx + 0x1Eu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3057: mov esi, dword ptr [edx + 8] */
    { esi = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C305A: jne 0x2c3062 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3062; } }
    /* 002C305C: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3060: je 0x2c3066 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3066; } }
L_002C3062:;
    /* 002C3062: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3064: je 0x2c3035 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3035; } }
L_002C3066:;
    /* 002C3066: mov eax, dword ptr [edx + 0x10] */
    { eax = (u32)(R32((u32)(edx + 0x10u))); }
    /* 002C3069: xor eax, dword ptr [edi + 8] */
    { u32 a = eax, b = R32((u32)(edi + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C306C: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C306F: xor eax, dword ptr [edx + 0x10] */
    { u32 a = eax, b = R32((u32)(edx + 0x10u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3072: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3074: mov dword ptr [edi + 8], eax */
    { W32((u32)(edi + 0x8u), (u32)(eax)); }
    /* 002C3077: je 0x2c3086 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3086; } }
    /* 002C3079: push dword ptr [ebp - 0x10] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF0u)); esp -= 4; W32(esp, v); }
    /* 002C307C: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C307F: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3081: call 0x2c2ef9 */
    { esp -= 4; W32(esp, 0x2C3086u); SYNC_OUT; f_002C2EF9(); SYNC_IN; }
L_002C3086:;
    /* 002C3086: cmp byte ptr [edi + 0x11], 0 */
    { u32 ea = (u32)(edi + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C308A: je 0x2c3092 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3092; } }
    /* 002C308C: cmp byte ptr [ebp - 1], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3090: jne 0x2c3096 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3096; } }
L_002C3092:;
    /* 002C3092: and dword ptr [edi + 8], 0xfffffffe */
    { u32 ea = (u32)(edi + 0x8u); u32 a = R32(ea), b = 0xFFFFFFFEu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3096:;
    /* 002C3096: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3097: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3098: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3099: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C309A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C309B(void) {
    REGS_IN;
L_002C309B:;
    /* 002C309B: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C309C: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C309E: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C309F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C30A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C30A1: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C30A3: cmp byte ptr [esi + 0x1e], 1 */
    { u32 ea = (u32)(esi + 0x1Eu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30A7: mov eax, dword ptr [esi + 0x14] */
    { eax = (u32)(R32((u32)(esi + 0x14u))); }
    /* 002C30AA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C30AB: mov edi, dword ptr [esi + 0x18] */
    { edi = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C30AE: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C30B1: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C30B4: jne 0x2c30d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C30D0; } }
    /* 002C30B6: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C30B9: mov ecx, dword ptr [0x390ee0] */
    { ecx = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C30BF: lea eax, [eax + ecx - 7] */
    { eax = (u32)((u32)(eax + ecx + 0xFFFFFFF9u)); }
    /* 002C30C3: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C30C4: call 0x2c28a0 */
    { esp -= 4; W32(esp, 0x2C30C9u); SYNC_OUT; f_002C28A0(); SYNC_IN; }
    /* 002C30C9: inc word ptr [0x390f02] */
    { u32 ea = (u32)(0x390F02u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a + 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_INC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C30D0:;
    /* 002C30D0: test byte ptr [esi + 3], 0xf0 */
    { u32 ea = (u32)(esi + 0x3u); u32 a = (u32)R8(ea), b = 0xF0u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30D4: je 0x2c30e2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C30E2; } }
    /* 002C30D6: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C30D9: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C30DB: call 0x2c2fa7 */
    { esp -= 4; W32(esp, 0x2C30E0u); SYNC_OUT; f_002C2FA7(); SYNC_IN; }
    /* 002C30E0: jmp 0x2c3143 */
    { goto L_002C3143; }
L_002C30E2:;
    /* 002C30E2: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C30E5: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30E7: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C30E8: je 0x2c3110 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3110; } }
    /* 002C30EA: mov ecx, dword ptr [esi + 0xc] */
    { ecx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C30ED: mov edx, 0xfff */
    { edx = (u32)(0xFFFu); }
    /* 002C30F2: and eax, edx */
    { u32 a = eax, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30F4: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C30F6: movzx eax, byte ptr [esi + 0x1d] */
    { eax = (u32)((u32)R8((u32)(esi + 0x1Du))); }
    /* 002C30FA: and ecx, edx */
    { u32 a = ecx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30FC: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C30FE: cmp ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3100: jl 0x2c3106 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3106; } }
    /* 002C3102: add eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3104: jmp 0x2c310d */
    { goto L_002C310D; }
L_002C3106:;
    /* 002C3106: lea eax, [eax + ebx - 0x1000] */
    { eax = (u32)((u32)(eax + ebx + 0xFFFFF000u)); }
L_002C310D:;
    /* 002C310D: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C310E: jmp 0x2c3114 */
    { goto L_002C3114; }
L_002C3110:;
    /* 002C3110: movzx eax, byte ptr [esi + 0x1d] */
    { eax = (u32)((u32)R8((u32)(esi + 0x1Du))); }
L_002C3114:;
    /* 002C3114: add dword ptr [edi + 0x14], eax */
    { u32 ea = (u32)(edi + 0x14u); u32 a = R32(ea), b = eax; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3117: mov bl, byte ptr [esi + 0x1c] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x1Cu))); }
    /* 002C311A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C311B: and bl, 2 */
    { u32 a = (u32)(u8)ebx, b = 0x2u; u32 r = (a & b) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C311E: call 0x2c28a0 */
    { esp -= 4; W32(esp, 0x2C3123u); SYNC_OUT; f_002C28A0(); SYNC_IN; }
    /* 002C3123: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3126: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3129: call 0x2c2f75 */
    { esp -= 4; W32(esp, 0x2C312Eu); SYNC_OUT; f_002C2F75(); SYNC_IN; }
    /* 002C312E: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3130: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3131: je 0x2c3143 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3143; } }
    /* 002C3133: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3136: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3139: and dword ptr [edi + 4], 0 */
    { u32 ea = (u32)(edi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C313D: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C313E: call 0x2c2ef9 */
    { esp -= 4; W32(esp, 0x2C3143u); SYNC_OUT; f_002C2EF9(); SYNC_IN; }
L_002C3143:;
    /* 002C3143: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3144: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3145: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3146: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3147(void) {
    REGS_IN;
L_002C3147:;
    /* 002C3147: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3148: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C314A: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C314D: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C314E: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C314F: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C3151: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C3153: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3155: cmp dword ptr [ebx + 0x42c], edx */
    { u32 ea = (u32)(ebx + 0x42Cu); u32 a = R32(ea), b = edx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C315B: mov dword ptr [ebp - 0x14], edi */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edi)); }
    /* 002C315E: mov dword ptr [ebp - 8], ebx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ebx)); }
    /* 002C3161: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
    /* 002C3164: je 0x2c3238 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3238; } }
    /* 002C316A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C316B: jmp 0x2c3170 */
    { goto L_002C3170; }
L_002C316D:;
    /* 002C316D: mov edi, dword ptr [ebp - 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
L_002C3170:;
    /* 002C3170: mov ecx, dword ptr [ebx + 0x42c] */
    { ecx = (u32)(R32((u32)(ebx + 0x42Cu))); }
    /* 002C3176: mov eax, dword ptr [ecx + 0x24] */
    { eax = (u32)(R32((u32)(ecx + 0x24u))); }
    /* 002C3179: mov dword ptr [ebx + 0x42c], eax */
    { W32((u32)(ebx + 0x42Cu), (u32)(eax)); }
    /* 002C317F: mov esi, dword ptr [ecx + 0x10] */
    { esi = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002C3182: cmp edi, dword ptr [esi + 0x1c] */
    { u32 a = edi, b = R32((u32)(esi + 0x1Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3185: jae 0x2c3192 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3192; } }
L_002C3187:;
    /* 002C3187: mov dword ptr [ecx + 0x24], edx */
    { W32((u32)(ecx + 0x24u), (u32)(edx)); }
    /* 002C318A: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C318D: jmp 0x2c3227 */
    { goto L_002C3227; }
L_002C3192:;
    /* 002C3192: mov al, byte ptr [esi + 0x10] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x10u))); }
    /* 002C3195: test al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3197: je 0x2c31a4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C31A4; } }
    /* 002C3199: inc edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a + 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C319A: and al, 0xbf */
    { u32 a = (u32)(u8)eax, b = 0xBFu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C319C: mov dword ptr [esi + 0x1c], edi */
    { W32((u32)(esi + 0x1Cu), (u32)(edi)); }
    /* 002C319F: mov byte ptr [esi + 0x10], al */
    { W8((u32)(esi + 0x10u), (u8)((u32)(u8)eax)); }
    /* 002C31A2: jmp 0x2c3187 */
    { YIELD_CHECK; goto L_002C3187; }
L_002C31A4:;
    /* 002C31A4: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C31A7: mov edi, dword ptr [0x390ee0] */
    { edi = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C31AD: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31B1: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C31B4: and eax, 0xfffffff0 */
    { u32 a = eax, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31B7: lea edx, [edi + eax] */
    { edx = (u32)((u32)(edi + eax)); }
    /* 002C31BA: cmp ecx, dword ptr [edx + 0x18] */
    { u32 a = ecx, b = R32((u32)(edx + 0x18u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31BD: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 002C31C0: je 0x2c31da */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C31DA; } }
    /* 002C31C2: mov ebx, dword ptr [esi + 4] */
    { ebx = (u32)(R32((u32)(esi + 0x4u))); }
L_002C31C5:;
    /* 002C31C5: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31C7: je 0x2c31d7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C31D7; } }
    /* 002C31C9: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 002C31CC: mov eax, dword ptr [edx + 8] */
    { eax = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C31CF: lea edx, [edi + eax] */
    { edx = (u32)((u32)(edi + eax)); }
    /* 002C31D2: cmp ecx, dword ptr [edx + 0x18] */
    { u32 a = ecx, b = R32((u32)(edx + 0x18u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31D5: jne 0x2c31c5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C31C5; } }
L_002C31D7:;
    /* 002C31D7: mov ebx, dword ptr [ebp - 8] */
    { ebx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
L_002C31DA:;
    /* 002C31DA: mov eax, dword ptr [edx + 8] */
    { eax = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C31DD: xor eax, dword ptr [ebp - 0x18] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFE8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31E0: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C31E2: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31E5: xor eax, dword ptr [edx + 8] */
    { u32 a = eax, b = R32((u32)(edx + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31E8: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 002C31EB: or byte ptr [edx + 3], 0xf0 */
    { u32 ea = (u32)(edx + 0x3u); u32 a = (u32)R8(ea), b = 0xF0u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31EF: call 0x2c309b */
    { esp -= 4; W32(esp, 0x2C31F4u); SYNC_OUT; f_002C309B(); SYNC_IN; }
    /* 002C31F4: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C31F7: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C31F9: je 0x2c321a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C321A; } }
    /* 002C31FB: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C31FE: mov edx, dword ptr [0x390ee0] */
    { edx = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3204: and ecx, 0xfffffff0 */
    { u32 a = ecx, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3207: mov dword ptr [edx + eax + 8], ecx */
    { W32((u32)(edx + eax + 0x8u), (u32)(ecx)); }
    /* 002C320B: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C320E: xor eax, dword ptr [ebp - 0x10] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF0u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3211: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3214: xor eax, dword ptr [ebp - 0x10] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF0u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3217: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
L_002C321A:;
    /* 002C321A: dec byte ptr [esi + 0x20] */
    { u32 ea = (u32)(esi + 0x20u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C321D: jne 0x2c3227 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3227; } }
    /* 002C321F: and byte ptr [esi + 0x10], 0xdf */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0xDFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3223: and byte ptr [esi + 1], 0xbf */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C3227:;
    /* 002C3227: cmp dword ptr [ebx + 0x42c], 0 */
    { u32 ea = (u32)(ebx + 0x42Cu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C322E: mov edx, dword ptr [ebp - 4] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3231: jne 0x2c316d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C316D; } }
    /* 002C3237: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C3238:;
    /* 002C3238: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C323A: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C323C: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C323D: mov dword ptr [ebx + 0x42c], edx */
    { W32((u32)(ebx + 0x42Cu), (u32)(edx)); }
    /* 002C3243: setne al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C3246: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3247: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3248: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3249(void) {
    REGS_IN;
L_002C3249:;
    /* 002C3249: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C324A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C324B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C324C: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C324E: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C3250: xor bl, bl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C3252:;
    /* 002C3252: mov eax, dword ptr [esi + 8] */
    { eax = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C3255: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C3257: and ecx, 0xfffffff0 */
    { u32 a = ecx, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C325A: je 0x2c329b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C329B; } }
    /* 002C325C: mov edx, dword ptr [0x390ee0] */
    { edx = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3262: add edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3264: cmp ecx, dword ptr [esi + 4] */
    { u32 a = ecx, b = R32((u32)(esi + 0x4u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3267: je 0x2c3285 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3285; } }
    /* 002C3269: mov eax, dword ptr [edx + 8] */
    { eax = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C326C: or byte ptr [edx + 3], 0xf0 */
    { u32 ea = (u32)(edx + 0x3u); u32 a = (u32)R8(ea), b = 0xF0u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3270: xor eax, dword ptr [esi + 8] */
    { u32 a = eax, b = R32((u32)(esi + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3273: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C3275: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3278: xor eax, dword ptr [edx + 8] */
    { u32 a = eax, b = R32((u32)(edx + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C327B: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 002C327E: call 0x2c309b */
    { esp -= 4; W32(esp, 0x2C3283u); SYNC_OUT; f_002C309B(); SYNC_IN; }
    /* 002C3283: jmp 0x2c3297 */
    { goto L_002C3297; }
L_002C3285:;
    /* 002C3285: and dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3289: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C328C: push edx */
    { u32 v = edx; esp -= 4; W32(esp, v); }
    /* 002C328D: mov dword ptr [esi + 8], eax */
    { W32((u32)(esi + 0x8u), (u32)(eax)); }
    /* 002C3290: call 0x2c28a0 */
    { esp -= 4; W32(esp, 0x2C3295u); SYNC_OUT; f_002C28A0(); SYNC_IN; }
    /* 002C3295: mov bl, 1 */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0x1u); }
L_002C3297:;
    /* 002C3297: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3299: je 0x2c3252 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3252; } }
L_002C329B:;
    /* 002C329B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C329C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C329D: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C329E: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C329F(void) {
    REGS_IN;
L_002C329F:;
    /* 002C329F: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C32A0: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C32A1: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C32A2: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C32A4: xor ebp, ebp */
    { ebp = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C32A6: cmp dword ptr [ebx + 0x430], ebp */
    { u32 ea = (u32)(ebx + 0x430u); u32 a = R32(ea), b = ebp; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C32AC: mov dword ptr [esp + 8], edx */
    { W32((u32)(esp + 0x8u), (u32)(edx)); }
    /* 002C32B0: je 0x2c3315 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3315; } }
    /* 002C32B2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C32B3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C32B4:;
    /* 002C32B4: mov edi, dword ptr [ebx + 0x430] */
    { edi = (u32)(R32((u32)(ebx + 0x430u))); }
    /* 002C32BA: mov eax, dword ptr [edi + 0x24] */
    { eax = (u32)(R32((u32)(edi + 0x24u))); }
    /* 002C32BD: mov dword ptr [ebx + 0x430], eax */
    { W32((u32)(ebx + 0x430u), (u32)(eax)); }
    /* 002C32C3: mov esi, dword ptr [edi + 0x10] */
    { esi = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C32C6: cmp edx, dword ptr [esi + 0x1c] */
    { u32 a = edx, b = R32((u32)(esi + 0x1Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C32C9: jae 0x2c32d2 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C32D2; } }
L_002C32CB:;
    /* 002C32CB: mov dword ptr [edi + 0x14], ebp */
    { W32((u32)(edi + 0x14u), (u32)(ebp)); }
    /* 002C32CE: mov ebp, edi */
    { ebp = (u32)(edi); }
    /* 002C32D0: jmp 0x2c330a */
    { goto L_002C330A; }
L_002C32D2:;
    /* 002C32D2: mov al, byte ptr [esi + 0x10] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x10u))); }
    /* 002C32D5: test al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C32D7: je 0x2c32e6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C32E6; } }
    /* 002C32D9: lea ecx, [edx + 1] */
    { ecx = (u32)((u32)(edx + 0x1u)); }
    /* 002C32DC: and al, 0xbf */
    { u32 a = (u32)(u8)eax, b = 0xBFu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C32DE: mov dword ptr [esi + 0x1c], ecx */
    { W32((u32)(esi + 0x1Cu), (u32)(ecx)); }
    /* 002C32E1: mov byte ptr [esi + 0x10], al */
    { W8((u32)(esi + 0x10u), (u8)((u32)(u8)eax)); }
    /* 002C32E4: jmp 0x2c32cb */
    { YIELD_CHECK; goto L_002C32CB; }
L_002C32E6:;
    /* 002C32E6: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C32E8: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C32EA: call 0x2c3249 */
    { esp -= 4; W32(esp, 0x2C32EFu); SYNC_OUT; f_002C3249(); SYNC_IN; }
    /* 002C32EF: dec byte ptr [esi + 0x20] */
    { u32 ea = (u32)(esi + 0x20u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C32F2: jne 0x2c32fc */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C32FC; } }
    /* 002C32F4: and byte ptr [esi + 0x10], 0xdf */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0xDFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C32F8: and byte ptr [esi + 1], 0xbf */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C32FC:;
    /* 002C32FC: and dword ptr [edi + 4], 0 */
    { u32 ea = (u32)(edi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3300: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3301: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C3306u); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C3306: mov edx, dword ptr [esp + 0x10] */
    { edx = (u32)(R32((u32)(esp + 0x10u))); }
L_002C330A:;
    /* 002C330A: cmp dword ptr [ebx + 0x430], 0 */
    { u32 ea = (u32)(ebx + 0x430u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3311: jne 0x2c32b4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C32B4; } }
    /* 002C3313: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3314: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C3315:;
    /* 002C3315: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3317: mov dword ptr [ebx + 0x430], ebp */
    { W32((u32)(ebx + 0x430u), (u32)(ebp)); }
    /* 002C331D: test ebp, ebp */
    { u32 a = ebp, b = ebp; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C331F: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C3320: setne al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C3323: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3324: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C3325: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3326(void) {
    REGS_IN;
L_002C3326:;
    /* 002C3326: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3327: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C3329: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C332C: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C332D: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C332F: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3331: cmp dword ptr [ebx + 0x434], ecx */
    { u32 ea = (u32)(ebx + 0x434u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3337: mov dword ptr [ebp - 8], edx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(edx)); }
    /* 002C333A: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C333D: je 0x2c33f0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C33F0; } }
    /* 002C3343: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3344: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C3345:;
    /* 002C3345: mov esi, dword ptr [ebx + 0x434] */
    { esi = (u32)(R32((u32)(ebx + 0x434u))); }
    /* 002C334B: mov eax, dword ptr [esi + 0x14] */
    { eax = (u32)(R32((u32)(esi + 0x14u))); }
    /* 002C334E: mov dword ptr [ebx + 0x434], eax */
    { W32((u32)(ebx + 0x434u), (u32)(eax)); }
    /* 002C3354: mov edi, dword ptr [esi + 0x10] */
    { edi = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3357: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C335A: cmp eax, dword ptr [edi + 0x1c] */
    { u32 a = eax, b = R32((u32)(edi + 0x1Cu)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C335D: jae 0x2c3367 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3367; } }
L_002C335F:;
    /* 002C335F: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C3362: mov dword ptr [ebp - 4], esi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(esi)); }
    /* 002C3365: jmp 0x2c33de */
    { goto L_002C33DE; }
L_002C3367:;
    /* 002C3367: mov al, byte ptr [edi + 0x10] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x10u))); }
    /* 002C336A: test al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C336C: je 0x2c3375 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3375; } }
    /* 002C336E: and al, 0xbf */
    { u32 a = (u32)(u8)eax, b = 0xBFu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3370: mov byte ptr [edi + 0x10], al */
    { W8((u32)(edi + 0x10u), (u8)((u32)(u8)eax)); }
    /* 002C3373: jmp 0x2c335f */
    { YIELD_CHECK; goto L_002C335F; }
L_002C3375:;
    /* 002C3375: cmp byte ptr [esi + 1], 0x4a */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0x4Au; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3379: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C337B: jne 0x2c3386 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3386; } }
    /* 002C337D: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C337F: call 0x2c3719 */
    { esp -= 4; W32(esp, 0x2C3384u); SYNC_OUT; f_002C3719(); SYNC_IN; }
    /* 002C3384: jmp 0x2c33de */
    { goto L_002C33DE; }
L_002C3386:;
    /* 002C3386: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3388: call 0x2c3249 */
    { esp -= 4; W32(esp, 0x2C338Du); SYNC_OUT; f_002C3249(); SYNC_IN; }
    /* 002C338D: mov edx, dword ptr [esi + 0x18] */
    { edx = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C3390: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3392: je 0x2c33c6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C33C6; } }
    /* 002C3394: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C3396: mov dword ptr [ebp - 0xc], ecx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(ecx)); }
    /* 002C3399: shr ecx, 7 */
    { u32 n = 7u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C339C: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C339E: and ecx, 0xf */
    { u32 a = ecx, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33A1: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C33A2: shl eax, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C33A4: mov ecx, dword ptr [ebp - 0xc] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C33A7: and ecx, 0x1800 */
    { u32 a = ecx, b = 0x1800u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33AD: cmp ecx, 0x1000 */
    { u32 a = ecx, b = 0x1000u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33B3: jne 0x2c33b8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C33B8; } }
    /* 002C33B5: shl eax, 0x10 */
    { u32 n = 16u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
L_002C33B8:;
    /* 002C33B8: test byte ptr [edi + 8], 2 */
    { u32 ea = (u32)(edi + 0x8u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33BC: je 0x2c33c2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C33C2; } }
    /* 002C33BE: or dword ptr [edx], eax */
    { u32 ea = (u32)(edx); u32 a = R32(ea), b = eax; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33C0: jmp 0x2c33c6 */
    { goto L_002C33C6; }
L_002C33C2:;
    /* 002C33C2: not eax */
    { eax = (u32)(~eax); }
    /* 002C33C4: and dword ptr [edx], eax */
    { u32 ea = (u32)(edx); u32 a = R32(ea), b = eax; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C33C6:;
    /* 002C33C6: mov eax, dword ptr [0x390ee8] */
    { eax = (u32)(R32((u32)(0x390EE8u))); }
    /* 002C33CB: mov dword ptr [edi + 0x18], eax */
    { W32((u32)(edi + 0x18u), (u32)(eax)); }
    /* 002C33CE: mov dword ptr [0x390ee8], edi */
    { W32((u32)(0x390EE8u), (u32)(edi)); }
    /* 002C33D4: and dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33D8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C33D9: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C33DEu); SYNC_OUT; f_002BECF0(); SYNC_IN; }
L_002C33DE:;
    /* 002C33DE: cmp dword ptr [ebx + 0x434], 0 */
    { u32 ea = (u32)(ebx + 0x434u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33E5: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C33E8: jne 0x2c3345 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3345; } }
    /* 002C33EE: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C33EF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C33F0:;
    /* 002C33F0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C33F2: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C33F4: mov dword ptr [ebx + 0x434], ecx */
    { W32((u32)(ebx + 0x434u), (u32)(ecx)); }
    /* 002C33FA: setne al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C33FD: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C33FE: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C33FF: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3400(void) {
    REGS_IN;
L_002C3400:;
    /* 002C3400: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3401: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C3403: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C3404: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C3405: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3406: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3407: mov esi, dword ptr [ebp + 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C340A: mov ebx, dword ptr [esi] */
    { ebx = (u32)(R32((u32)(esi))); }
    /* 002C340C: lea eax, [esi + 0x438] */
    { eax = (u32)((u32)(esi + 0x438u)); }
    /* 002C3412: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C3414: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3415: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C3418: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C341A: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C341C: mov byte ptr [ebp + 0xf], 0 */
    { W8((u32)(ebp + 0xFu), (u8)(0x0u)); }
    /* 002C3420: mov dword ptr [eax], edi */
    { W32((u32)(eax), (u32)(edi)); }
    /* 002C3422: call 0x2c2de6 */
    { esp -= 4; W32(esp, 0x2C3427u); SYNC_OUT; f_002C2DE6(); SYNC_IN; }
    /* 002C3427: test byte ptr [ebp - 4], 2 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C342B: je 0x2c3484 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3484; } }
    /* 002C342D: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C3430: add ecx, 0x84 */
    { u32 a = ecx, b = 0x84u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3436: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002C3438: and eax, 0xfffffff0 */
    { u32 a = eax, b = 0xFFFFFFF0u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C343B: mov dword ptr [ecx], edi */
    { W32((u32)(ecx), (u32)(edi)); }
    /* 002C343D: je 0x2c3470 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3470; } }
L_002C343F:;
    /* 002C343F: mov ecx, dword ptr [0x390ee0] */
    { ecx = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3445: add ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3447: mov eax, dword ptr [ecx + 8] */
    { eax = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C344A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C344C: mov dword ptr [ecx + 8], edi */
    { W32((u32)(ecx + 0x8u), (u32)(edi)); }
    /* 002C344F: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C3451: jne 0x2c343f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C343F; } }
L_002C3453:;
    /* 002C3453: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C3455: test byte ptr [edx + 2], 1 */
    { u32 ea = (u32)(edx + 0x2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3459: mov edi, dword ptr [edi + 8] */
    { edi = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C345C: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C345E: je 0x2c3467 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3467; } }
    /* 002C3460: call 0x2c3a82 */
    { esp -= 4; W32(esp, 0x2C3465u); SYNC_OUT; f_002C3A82(); SYNC_IN; }
    /* 002C3465: jmp 0x2c346c */
    { goto L_002C346C; }
L_002C3467:;
    /* 002C3467: call 0x2c309b */
    { esp -= 4; W32(esp, 0x2C346Cu); SYNC_OUT; f_002C309B(); SYNC_IN; }
L_002C346C:;
    /* 002C346C: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C346E: jne 0x2c3453 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3453; } }
L_002C3470:;
    /* 002C3470: and dword ptr [ebp - 4], 0xfffffffd */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0xFFFFFFFDu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3474: mov dword ptr [ebx + 0xc], 2 */
    { W32((u32)(ebx + 0xCu), (u32)(0x2u)); }
    /* 002C347B: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C347D: mov dword ptr [eax + 8], 6 */
    { W32((u32)(eax + 0x8u), (u32)(0x6u)); }
L_002C3484:;
    /* 002C3484: test byte ptr [ebp - 4], 4 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3488: push 4 */
    { u32 v = 0x4u; esp -= 4; W32(esp, v); }
    /* 002C348A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C348B: je 0x2c3497 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3497; } }
    /* 002C348D: and dword ptr [ebp - 4], 0xfffffffb */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0xFFFFFFFBu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3491: mov dword ptr [ebx + 0xc], edi */
    { W32((u32)(ebx + 0xCu), (u32)(edi)); }
    /* 002C3494: mov dword ptr [ebx + 0x14], edi */
    { W32((u32)(ebx + 0x14u), (u32)(edi)); }
L_002C3497:;
    /* 002C3497: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C3499: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C349Eu); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C349E: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C34A0: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C34A2: mov dword ptr [ebp - 8], edx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(edx)); }
    /* 002C34A5: call 0x2c3147 */
    { esp -= 4; W32(esp, 0x2C34AAu); SYNC_OUT; f_002C3147(); SYNC_IN; }
    /* 002C34AA: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34AC: je 0x2c34b2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C34B2; } }
    /* 002C34AE: mov byte ptr [ebp + 0xf], 1 */
    { W8((u32)(ebp + 0xFu), (u8)(0x1u)); }
L_002C34B2:;
    /* 002C34B2: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C34B5: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C34B7: call 0x2c329f */
    { esp -= 4; W32(esp, 0x2C34BCu); SYNC_OUT; f_002C329F(); SYNC_IN; }
    /* 002C34BC: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34BE: je 0x2c34c4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C34C4; } }
    /* 002C34C0: mov byte ptr [ebp + 0xf], 1 */
    { W8((u32)(ebp + 0xFu), (u8)(0x1u)); }
L_002C34C4:;
    /* 002C34C4: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C34C7: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C34C9: call 0x2c3326 */
    { esp -= 4; W32(esp, 0x2C34CEu); SYNC_OUT; f_002C3326(); SYNC_IN; }
    /* 002C34CE: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34D0: je 0x2c34d6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C34D6; } }
    /* 002C34D2: mov byte ptr [ebp + 0xf], 1 */
    { W8((u32)(ebp + 0xFu), (u8)(0x1u)); }
L_002C34D6:;
    /* 002C34D6: cmp byte ptr [ebp + 0xf], 0 */
    { u32 ea = (u32)(ebp + 0xFu); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34DA: je 0x2c34e6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C34E6; } }
    /* 002C34DC: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C34DE: mov dword ptr [eax + 0xc], edi */
    { W32((u32)(eax + 0xCu), (u32)(edi)); }
    /* 002C34E1: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C34E3: mov dword ptr [eax + 0x10], edi */
    { W32((u32)(eax + 0x10u), (u32)(edi)); }
L_002C34E6:;
    /* 002C34E6: test byte ptr [ebp - 4], 0x40 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34EA: je 0x2c34fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C34FE; } }
    /* 002C34EC: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C34EE: call 0x2c27e1 */
    { esp -= 4; W32(esp, 0x2C34F3u); SYNC_OUT; f_002C27E1(); SYNC_IN; }
    /* 002C34F3: and dword ptr [ebp - 4], 0xffffffbf */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0xFFFFFFBFu; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C34F7: mov dword ptr [ebx + 0xc], 0x40 */
    { W32((u32)(ebx + 0xCu), (u32)(0x40u)); }
L_002C34FE:;
    /* 002C34FE: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3501: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3503: je 0x2c3508 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3508; } }
    /* 002C3505: mov dword ptr [ebx + 0xc], eax */
    { W32((u32)(ebx + 0xCu), (u32)(eax)); }
L_002C3508:;
    /* 002C3508: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3509: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C350A: mov dword ptr [ebx + 0x10], 0x80000000 */
    { W32((u32)(ebx + 0x10u), (u32)(0x80000000u)); }
    /* 002C3511: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3512: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3513: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C3516(void) {
    REGS_IN;
L_002C3516:;
    /* 002C3516: mov eax, dword ptr [0x390f08] */
    { eax = (u32)(R32((u32)(0x390F08u))); }
    /* 002C351B: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C351D: je 0x2c3527 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3527; } }
    /* 002C351F: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C3521: mov dword ptr [0x390f08], ecx */
    { W32((u32)(0x390F08u), (u32)(ecx)); }
L_002C3527:;
    /* 002C3527: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3528(void) {
    REGS_IN;
L_002C3528:;
    /* 002C3528: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3529: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C352B: sub esp, 0x14 */
    { u32 a = esp, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C352E: mov eax, dword ptr [0x390f0c] */
    { eax = (u32)(R32((u32)(0x390F0Cu))); }
    /* 002C3533: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3534: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3535: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C3537: mov dword ptr [ebp - 0x14], ecx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(ecx)); }
    /* 002C353A: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C353D: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C3543u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C3543: mov byte ptr [ebp - 2], al */
    { W8((u32)(ebp + 0xFFFFFFFEu), (u8)((u32)(u8)eax)); }
    /* 002C3546: call 0x2c3516 */
    { esp -= 4; W32(esp, 0x2C354Bu); SYNC_OUT; f_002C3516(); SYNC_IN; }
    /* 002C354B: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C354D: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C354F: mov dword ptr [ebp - 0xc], edi */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edi)); }
    /* 002C3552: jne 0x2c355e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C355E; } }
    /* 002C3554: mov edi, 0x80000100 */
    { edi = (u32)(0x80000100u); }
    /* 002C3559: jmp 0x2c36c3 */
    { goto L_002C36C3; }
L_002C355E:;
    /* 002C355E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C355F: mov esi, dword ptr [ebp - 8] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3562: shl esi, 6 */
    { u32 n = 6u; u32 a = esi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; esi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3565: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3567: lea ecx, [esi + 0x30] */
    { ecx = (u32)((u32)(esi + 0x30u)); }
    /* 002C356A: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C356C: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C356F: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C3571: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C3573: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3576: rep stosb byte ptr es:[edi], al */
    { u32 n = ecx; if (n) { rep_stos(edi, (u8)eax, n, 1); u32 adv = n * 1; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C3578: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C357B: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C357D: mov dword ptr [esi + 0x2c], eax */
    { W32((u32)(esi + 0x2Cu), (u32)(eax)); }
    /* 002C3580: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C3582: sub eax, dword ptr [0x390ee0] */
    { u32 a = eax, b = R32((u32)(0x390EE0u)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3588: mov byte ptr [esi + 0x11], 1 */
    { W8((u32)(esi + 0x11u), (u8)(0x1u)); }
    /* 002C358C: mov dword ptr [esi + 0x14], eax */
    { W32((u32)(esi + 0x14u), (u32)(eax)); }
    /* 002C358F: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3591: mov byte ptr [esi + 0x13], 1 */
    { W8((u32)(esi + 0x13u), (u8)(0x1u)); }
    /* 002C3595: mov ax, word ptr [ebx + 0x16] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebx + 0x16u))); }
    /* 002C3599: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C359B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C359D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C359E: call 0x2bed04 */
    { esp -= 4; W32(esp, 0x2C35A3u); SYNC_OUT; f_002BED04(); SYNC_IN; }
    /* 002C35A3: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C35A6: mov word ptr [esi + 0x22], ax */
    { W16((u32)(esi + 0x22u), (u16)((u32)(u16)eax)); }
    /* 002C35AA: mov byte ptr [esi + 0x24], dl */
    { W8((u32)(esi + 0x24u), (u8)((u32)(u8)edx)); }
    /* 002C35AD: mov al, byte ptr [ebx + 0x18] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x18u))); }
    /* 002C35B0: and al, 1 */
    { u32 a = (u32)(u8)eax, b = 0x1u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35B2: mov byte ptr [esi + 0x10], al */
    { W8((u32)(esi + 0x10u), (u8)((u32)(u8)eax)); }
    /* 002C35B5: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C35B7: mov al, byte ptr [ebx + 0x14] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x14u))); }
    /* 002C35BA: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C35BC: xor eax, dword ptr [esi] */
    { u32 a = eax, b = R32((u32)(esi)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35BE: and eax, 0x7f */
    { u32 a = eax, b = 0x7Fu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35C1: xor dword ptr [esi], eax */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35C3: movzx eax, byte ptr [ebx + 0x15] */
    { eax = (u32)((u32)R8((u32)(ebx + 0x15u))); }
    /* 002C35C7: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C35C9: shl eax, 7 */
    { u32 n = 7u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C35CC: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35CE: and eax, 0x780 */
    { u32 a = eax, b = 0x780u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35D3: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35D5: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C35D7: test byte ptr [ebx + 0x15], 0x80 */
    { u32 ea = (u32)(ebx + 0x15u); u32 a = (u32)R8(ea), b = 0x80u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35DB: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C35DC: setne cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C35DF: and eax, 0xffffc7ff */
    { u32 a = eax, b = 0xFFFFC7FFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35E4: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C35E5: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35E8: or ecx, 0x18 */
    { u32 a = ecx, b = 0x18u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35EB: shl ecx, 0xb */
    { u32 n = 11u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C35EE: or ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35F0: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
    /* 002C35F2: movzx eax, word ptr [ebx + 0x16] */
    { eax = (u32)((u32)R16((u32)(ebx + 0x16u))); }
    /* 002C35F6: shl eax, 0x10 */
    { u32 n = 16u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C35F9: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C35FB: and eax, 0x7ff0000 */
    { u32 a = eax, b = 0x7FF0000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3600: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3602: mov ecx, dword ptr [esi + 8] */
    { ecx = (u32)(R32((u32)(esi + 0x8u))); }
    /* 002C3605: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C3607: mov eax, dword ptr [esi + 0x2c] */
    { eax = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C360A: sub eax, dword ptr [0x390ee0] */
    { u32 a = eax, b = R32((u32)(0x390EE0u)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3610: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3612: and ecx, 0xf */
    { u32 a = ecx, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3615: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3617: mov dword ptr [esi + 8], ecx */
    { W32((u32)(esi + 0x8u), (u32)(ecx)); }
    /* 002C361A: xor cl, cl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C361C: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C361E: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 002C3621: mov byte ptr [ebp - 1], cl */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)ecx)); }
    /* 002C3624: jbe 0x2c3683 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3683; } }
    /* 002C3626: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C3628:;
    /* 002C3628: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C362B: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C362E: lea edi, [eax + edx] */
    { edi = (u32)((u32)(eax + edx)); }
    /* 002C3631: mov dword ptr [ebp - 0x10], edi */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(edi)); }
    /* 002C3634: sub edi, dword ptr [0x390ee0] */
    { u32 a = edi, b = R32((u32)(0x390EE0u)); u32 r = (a - b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C363A: mov edx, dword ptr [ebp - 0x10] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C363D: add edi, 0x40 */
    { u32 a = edi, b = 0x40u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3640: dec cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a - 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3642: mov byte ptr [edx + 0x2d], cl */
    { W8((u32)(edx + 0x2Du), (u8)((u32)(u8)ecx)); }
    /* 002C3645: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3648: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C364B: mov byte ptr [eax + edx + 0x2c], cl */
    { W8((u32)(eax + edx + 0x2Cu), (u8)((u32)(u8)ecx)); }
    /* 002C364F: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3652: mov dword ptr [eax + edx + 0x20], esi */
    { W32((u32)(eax + edx + 0x20u), (u32)(esi)); }
    /* 002C3656: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3659: and dword ptr [eax + edx + 0x28], 0 */
    { u32 ea = (u32)(eax + edx + 0x28u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C365E: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3661: and dword ptr [eax + edx + 0x24], 0 */
    { u32 ea = (u32)(eax + edx + 0x24u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3666: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3669: add edx, eax */
    { u32 a = edx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C366B: or byte ptr [edx + 2], 1 */
    { u32 ea = (u32)(edx + 0x2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C366F: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3672: inc cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a + 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3674: mov dword ptr [eax + edx + 8], edi */
    { W32((u32)(eax + edx + 0x8u), (u32)(edi)); }
    /* 002C3678: movzx eax, cl */
    { eax = (u32)((u32)(u8)ecx); }
    /* 002C367B: cmp eax, dword ptr [ebp - 8] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFF8u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C367E: mov byte ptr [ebp - 1], cl */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)ecx)); }
    /* 002C3681: jb 0x2c3628 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3628; } }
L_002C3683:;
    /* 002C3683: mov edx, dword ptr [esi + 0x2c] */
    { edx = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3686: movzx eax, cl */
    { eax = (u32)((u32)(u8)ecx); }
    /* 002C3689: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C368C: and dword ptr [eax + edx - 0x38], 0 */
    { u32 ea = (u32)(eax + edx + 0xFFFFFFC8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3691: mov eax, dword ptr [esi + 0x2c] */
    { eax = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C3694: dec cl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ecx; u32 r = (a - 1) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3696: mov byte ptr [eax + 0x2d], cl */
    { W8((u32)(eax + 0x2Du), (u8)((u32)(u8)ecx)); }
    /* 002C3699: mov ecx, dword ptr [ebp - 0x14] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C369C: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C369E: call 0x2c29d7 */
    { esp -= 4; W32(esp, 0x2C36A3u); SYNC_OUT; f_002C29D7(); SYNC_IN; }
    /* 002C36A3: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C36A5: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C36A7: jl 0x2c36ae */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C36AE; } }
    /* 002C36A9: mov dword ptr [ebx + 0x10], esi */
    { W32((u32)(ebx + 0x10u), (u32)(esi)); }
    /* 002C36AC: jmp 0x2c36c2 */
    { goto L_002C36C2; }
L_002C36AE:;
    /* 002C36AE: and dword ptr [ebx + 0x10], 0 */
    { u32 ea = (u32)(ebx + 0x10u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C36B2: mov ecx, dword ptr [0x390f08] */
    { ecx = (u32)(R32((u32)(0x390F08u))); }
    /* 002C36B8: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C36BB: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C36BD: mov dword ptr [0x390f08], eax */
    { W32((u32)(0x390F08u), (u32)(eax)); }
L_002C36C2:;
    /* 002C36C2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C36C3:;
    /* 002C36C3: mov cl, byte ptr [ebp - 2] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFEu))); }
    /* 002C36C6: mov dword ptr [ebx + 4], edi */
    { W32((u32)(ebx + 0x4u), (u32)(edi)); }
    /* 002C36C9: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C36CFu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C36CF: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002C36D1: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C36D2: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C36D3: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C36D4: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C36D5(void) {
    REGS_IN;
L_002C36D5:;
    /* 002C36D5: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C36D6: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C36D7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C36D8: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C36DA: mov ebp, dword ptr [esi + 0x10] */
    { ebp = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C36DD: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C36DE: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C36E0: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C36E6u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C36E6: mov edx, ebp */
    { edx = (u32)(ebp); }
    /* 002C36E8: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C36EA: mov bl, al */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C36EC: call 0x2c2bb3 */
    { esp -= 4; W32(esp, 0x2C36F1u); SYNC_OUT; f_002C2BB3(); SYNC_IN; }
    /* 002C36F1: mov edx, ebp */
    { edx = (u32)(ebp); }
    /* 002C36F3: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C36F5: call 0x2c16d9 */
    { esp -= 4; W32(esp, 0x2C36FAu); SYNC_OUT; f_002C16D9(); SYNC_IN; }
    /* 002C36FA: lea eax, [edi + 0x434] */
    { eax = (u32)((u32)(edi + 0x434u)); }
    /* 002C3700: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C3702: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C3705: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C3707: mov dword ptr [eax], esi */
    { W32((u32)(eax), (u32)(esi)); }
    /* 002C3709: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C370Fu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C370F: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3710: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3711: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C3712: mov eax, 0x40000000 */
    { eax = (u32)(0x40000000u); }
    /* 002C3717: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3718: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3719(void) {
    REGS_IN;
L_002C3719:;
    /* 002C3719: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C371A: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C371B: mov ebp, edx */
    { ebp = (u32)(edx); }
    /* 002C371D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C371E: mov esi, dword ptr [ebp + 0x10] */
    { esi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002C3721: mov al, byte ptr [esi + 0x25] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x25u))); }
    /* 002C3724: movzx ebx, byte ptr [esi + 0x26] */
    { ebx = (u32)((u32)R8((u32)(esi + 0x26u))); }
    /* 002C3728: movzx ecx, al */
    { ecx = (u32)((u32)(u8)eax); }
    /* 002C372B: sub ebx, ecx */
    { u32 a = ebx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C372D: movzx ecx, byte ptr [esi + 0x24] */
    { ecx = (u32)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C3731: add ebx, ecx */
    { u32 a = ebx, b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3733: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3735: je 0x2c377b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C377B; } }
    /* 002C3737: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C3738:;
    /* 002C3738: movzx ecx, byte ptr [esi + 0x24] */
    { ecx = (u32)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C373C: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 002C373E: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3740: div ecx */
    { u32 d = ecx; if (!d) { SYNC_OUT; x86_int(0x2C3740u, 0); SYNC_IN; } else { u64 n = ((u64)edx << 32) | eax; u64 q = n / d; eax = (u32)q; edx = (u32)(n % d); } }
    /* 002C3742: dec byte ptr [esi + 0x25] */
    { u32 ea = (u32)(esi + 0x25u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3745: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C3747: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C3749: mov edi, ebx */
    { edi = (u32)(ebx); }
    /* 002C374B: shl edi, 6 */
    { u32 n = 6u; u32 a = edi; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; edi = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C374E: add edi, dword ptr [esi + 0x2c] */
    { u32 a = edi, b = R32((u32)(esi + 0x2Cu)); u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3751: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3752: push dword ptr [edi + 4] */
    { u32 v = R32((u32)(edi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C3755: call dword ptr [0x2c65d4] */
    { esp -= 4; W32(esp, 0x2C375Bu); SYNC_OUT; k_176(); SYNC_IN; }
    /* 002C375B: mov eax, dword ptr [edi + 0xc] */
    { eax = (u32)(R32((u32)(edi + 0xCu))); }
    /* 002C375E: mov ecx, dword ptr [edi + 4] */
    { ecx = (u32)(R32((u32)(edi + 0x4u))); }
    /* 002C3761: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3763: test ecx, 0xfffff000 */
    { u32 a = ecx, b = 0xFFFFF000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3769: je 0x2c3774 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3774; } }
    /* 002C376B: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C376D: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C376E: call dword ptr [0x2c65d4] */
    { esp -= 4; W32(esp, 0x2C3774u); SYNC_OUT; k_176(); SYNC_IN; }
L_002C3774:;
    /* 002C3774: cmp byte ptr [esi + 0x25], 0 */
    { u32 ea = (u32)(esi + 0x25u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3778: jne 0x2c3738 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3738; } }
    /* 002C377A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C377B:;
    /* 002C377B: movzx eax, byte ptr [esi + 0x24] */
    { eax = (u32)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C377F: dec byte ptr [esi + 0x25] */
    { u32 ea = (u32)(esi + 0x25u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3782: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3785: sub esi, eax */
    { u32 a = esi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3787: mov eax, dword ptr [0x390f08] */
    { eax = (u32)(R32((u32)(0x390F08u))); }
    /* 002C378C: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C378E: mov dword ptr [0x390f08], esi */
    { W32((u32)(0x390F08u), (u32)(esi)); }
    /* 002C3794: and dword ptr [ebp + 4], 0 */
    { u32 ea = (u32)(ebp + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3798: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3799: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C379Eu); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C379E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C379F: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C37A0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C37A1: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C37A2(void) {
    REGS_IN;
L_002C37A2:;
    /* 002C37A2: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C37A3: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C37A5: sub esp, 0x24 */
    { u32 a = esp, b = 0x24u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C37A8: and dword ptr [ebp - 0x14], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C37AC: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C37AD: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C37AF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C37B0: mov edi, dword ptr [esi + 0x10] */
    { edi = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C37B3: mov dword ptr [ebp - 0x10], esi */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(esi)); }
    /* 002C37B6: mov dword ptr [ebp - 0x24], ecx */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(ecx)); }
    /* 002C37B9: mov dword ptr [ebp - 0x20], edi */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(edi)); }
    /* 002C37BC: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C37C2u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C37C2: mov cl, byte ptr [edi + 0x24] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x24u))); }
    /* 002C37C5: cmp cl, byte ptr [edi + 0x25] */
    { u32 a = (u32)(u8)ecx, b = (u32)R8((u32)(edi + 0x25u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C37C8: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C37CB: jne 0x2c37d9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C37D9; } }
    /* 002C37CD: mov dword ptr [ebp - 0x14], 0xc0000d00 */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(0xC0000D00u)); }
    /* 002C37D4: jmp 0x2c38ee */
    { goto L_002C38EE; }
L_002C37D9:;
    /* 002C37D9: movzx eax, byte ptr [edi + 0x26] */
    { eax = (u32)((u32)R8((u32)(edi + 0x26u))); }
    /* 002C37DD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C37DE: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C37E0: shl ebx, 6 */
    { u32 n = 6u; u32 a = ebx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ebx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C37E3: add ebx, dword ptr [edi + 0x2c] */
    { u32 a = ebx, b = R32((u32)(edi + 0x2Cu)); u32 r = (a + b) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C37E6: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C37E7: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C37E8: movzx ecx, cl */
    { ecx = (u32)((u32)(u8)ecx); }
    /* 002C37EB: idiv ecx */
    { s32 d = (s32)ecx; if (!d) { SYNC_OUT; x86_int(0x2C37EBu, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C37ED: mov esi, dword ptr [esi + 0x18] */
    { esi = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C37F0: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C37F4: mov dword ptr [ebp - 0x1c], esi */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(esi)); }
    /* 002C37F7: mov byte ptr [edi + 0x26], dl */
    { W8((u32)(edi + 0x26u), (u8)((u32)(u8)edx)); }
    /* 002C37FA: mov eax, dword ptr [esi + 0x18] */
    { eax = (u32)(R32((u32)(esi + 0x18u))); }
    /* 002C37FD: mov dword ptr [ebx + 0x24], eax */
    { W32((u32)(ebx + 0x24u), (u32)(eax)); }
    /* 002C3800: mov eax, dword ptr [esi + 0x1c] */
    { eax = (u32)(R32((u32)(esi + 0x1Cu))); }
    /* 002C3803: mov dword ptr [ebx + 0x28], eax */
    { W32((u32)(ebx + 0x28u), (u32)(eax)); }
    /* 002C3806: mov eax, dword ptr [ebp - 0x10] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C3809: mov dword ptr [ebx + 0x20], edi */
    { W32((u32)(ebx + 0x20u), (u32)(edi)); }
    /* 002C380C: movzx eax, byte ptr [eax + 0x14] */
    { eax = (u32)((u32)R8((u32)(eax + 0x14u))); }
    /* 002C3810: shl eax, 0x15 */
    { u32 n = 21u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3813: xor eax, dword ptr [ebx] */
    { u32 a = eax, b = R32((u32)(ebx)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3815: and eax, 0xe00000 */
    { u32 a = eax, b = 0xE00000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C381A: xor dword ptr [ebx], eax */
    { u32 ea = (u32)(ebx); u32 a = R32(ea), b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C381C: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C381E: mov eax, dword ptr [ebx] */
    { eax = (u32)(R32((u32)(ebx))); }
    /* 002C3820: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3821: shl ecx, 0x18 */
    { u32 n = 24u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3824: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3826: and ecx, 0x7000000 */
    { u32 a = ecx, b = 0x7000000u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C382C: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C382E: mov dword ptr [ebx], ecx */
    { W32((u32)(ebx), (u32)(ecx)); }
    /* 002C3830: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C3833: and eax, 0xfff */
    { u32 a = eax, b = 0xFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3838: cmp dword ptr [esi], 0 */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C383B: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C383E: jbe 0x2c386b */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C386B; } }
    /* 002C3840: lea ecx, [esi + 8] */
    { ecx = (u32)((u32)(esi + 0x8u)); }
    /* 002C3843: mov dword ptr [ebp - 8], ecx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ecx)); }
    /* 002C3846: lea ecx, [ebx + 0x10] */
    { ecx = (u32)((u32)(ebx + 0x10u)); }
L_002C3849:;
    /* 002C3849: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C384B: or dx, 0xe000 */
    { u32 a = (u32)(u16)edx, b = 0xE000u; u32 r = (a | b) & 0xFFFFu; edx = (edx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3850: mov word ptr [ecx], dx */
    { W16((u32)(ecx), (u16)((u32)(u16)edx)); }
    /* 002C3853: mov edx, dword ptr [ebp - 8] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3856: movzx edx, word ptr [edx] */
    { edx = (u32)((u32)R16((u32)(edx))); }
    /* 002C3859: add dword ptr [ebp - 8], 2 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x2u; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C385D: add eax, edx */
    { u32 a = eax, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C385F: inc dword ptr [ebp - 0xc] */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3862: mov edx, dword ptr [ebp - 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C3865: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3866: inc ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a + 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3867: cmp edx, dword ptr [esi] */
    { u32 a = edx, b = R32((u32)(esi)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3869: jb 0x2c3849 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3849; } }
L_002C386B:;
    /* 002C386B: sub eax, dword ptr [ebp - 0x18] */
    { u32 a = eax, b = R32((u32)(ebp + 0xFFFFFFE8u)); u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C386E: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C3870: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3871: push dword ptr [esi + 4] */
    { u32 v = R32((u32)(esi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C3874: mov dword ptr [ebp - 0x18], eax */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(eax)); }
    /* 002C3877: call dword ptr [0x2c65d0] */
    { esp -= 4; W32(esp, 0x2C387Du); SYNC_OUT; k_175(); SYNC_IN; }
    /* 002C387D: push dword ptr [esi + 4] */
    { u32 v = R32((u32)(esi + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C3880: call dword ptr [0x2c65cc] */
    { esp -= 4; W32(esp, 0x2C3886u); SYNC_OUT; k_173(); SYNC_IN; }
    /* 002C3886: mov ecx, dword ptr [ebp - 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFE8u))); }
    /* 002C3889: mov dword ptr [ebx + 4], eax */
    { W32((u32)(ebx + 0x4u), (u32)(eax)); }
    /* 002C388C: mov eax, dword ptr [esi + 4] */
    { eax = (u32)(R32((u32)(esi + 0x4u))); }
    /* 002C388F: lea eax, [eax + ecx - 1] */
    { eax = (u32)((u32)(eax + ecx + 0xFFFFFFFFu)); }
    /* 002C3893: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3894: call dword ptr [0x2c65cc] */
    { esp -= 4; W32(esp, 0x2C389Au); SYNC_OUT; k_173(); SYNC_IN; }
    /* 002C389A: mov dword ptr [ebx + 0xc], eax */
    { W32((u32)(ebx + 0xCu), (u32)(eax)); }
    /* 002C389D: test byte ptr [edi + 0x10], 1 */
    { u32 ea = (u32)(edi + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38A1: je 0x2c38b3 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C38B3; } }
    /* 002C38A3: lea esi, [ebx + 0x10] */
    { esi = (u32)((u32)(ebx + 0x10u)); }
    /* 002C38A6: lea edi, [ebx + 0x30] */
    { edi = (u32)((u32)(ebx + 0x30u)); }
    /* 002C38A9: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C38AA: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C38AB: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C38AC: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C38AD: mov esi, dword ptr [ebp - 0x1c] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFE4u))); }
    /* 002C38B0: mov edi, dword ptr [ebp - 0x20] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFE0u))); }
L_002C38B3:;
    /* 002C38B3: test byte ptr [edi + 0x10], 2 */
    { u32 ea = (u32)(edi + 0x10u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38B7: je 0x2c38d9 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C38D9; } }
    /* 002C38B9: mov ecx, dword ptr [ebp - 0x24] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFDCu))); }
    /* 002C38BC: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C38C1u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C38C1: mov ecx, dword ptr [edi + 0x28] */
    { ecx = (u32)(R32((u32)(edi + 0x28u))); }
    /* 002C38C4: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C38C5: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C38C7: sub edx, eax */
    { u32 a = edx, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38C9: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38CB: jle 0x2c38cf */
    { if (cc_cond(14, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C38CF; } }
    /* 002C38CD: mov eax, ecx */
    { eax = (u32)(ecx); }
L_002C38CF:;
    /* 002C38CF: mov word ptr [ebx], ax */
    { W16((u32)(ebx), (u16)((u32)(u16)eax)); }
    /* 002C38D2: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C38D4: add ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38D6: mov dword ptr [edi + 0x28], ecx */
    { W32((u32)(edi + 0x28u), (u32)(ecx)); }
L_002C38D9:;
    /* 002C38D9: inc byte ptr [edi + 0x25] */
    { u32 ea = (u32)(edi + 0x25u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C38DC: mov al, byte ptr [edi + 0x25] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x25u))); }
    /* 002C38DF: cmp al, byte ptr [edi + 0x24] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(edi + 0x24u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C38E2: mov esi, dword ptr [ebp - 0x10] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
    /* 002C38E5: je 0x2c38ed */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C38ED; } }
    /* 002C38E7: mov eax, dword ptr [ebx + 8] */
    { eax = (u32)(R32((u32)(ebx + 0x8u))); }
    /* 002C38EA: mov dword ptr [edi + 4], eax */
    { W32((u32)(edi + 0x4u), (u32)(eax)); }
L_002C38ED:;
    /* 002C38ED: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C38EE:;
    /* 002C38EE: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C38F1: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C38F7u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C38F7: mov edi, dword ptr [ebp - 0x14] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C38FA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C38FB: mov dword ptr [esi + 4], edi */
    { W32((u32)(esi + 0x4u), (u32)(edi)); }
    /* 002C38FE: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C3903u); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C3903: mov eax, edi */
    { eax = (u32)(edi); }
    /* 002C3905: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3906: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3907: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3908: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3909(void) {
    REGS_IN;
L_002C3909:;
    /* 002C3909: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C390A: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C390C: sub esp, 0x18 */
    { u32 a = esp, b = 0x18u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C390F: and dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3913: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3914: mov ebx, dword ptr [0x2c643c] */
    { ebx = (u32)(R32((u32)(0x2C643Cu))); }
    /* 002C391A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C391B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C391C: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C391E: mov esi, dword ptr [edi + 0x10] */
    { esi = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C3921: mov dword ptr [ebp - 0xc], edi */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edi)); }
    /* 002C3924: mov dword ptr [ebp - 8], ecx */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(ecx)); }
    /* 002C3927: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x2C3929u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C3929: test byte ptr [esi + 0x10], 2 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C392D: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C3930: je 0x2c393c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C393C; } }
    /* 002C3932: mov esi, 0xc0000e00 */
    { esi = (u32)(0xC0000E00u); }
    /* 002C3937: jmp 0x2c3a08 */
    { goto L_002C3A08; }
L_002C393C:;
    /* 002C393C: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C393F: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C3944u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C3944: mov dl, byte ptr [esi + 0x10] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x10u))); }
    /* 002C3947: test dl, 4 */
    { u32 a = (u32)(u8)edx, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C394A: je 0x2c3986 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3986; } }
    /* 002C394C: and dl, 0xfb */
    { u32 a = (u32)(u8)edx, b = 0xFBu; u32 r = (a & b) & 0xFFu; edx = (edx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C394F: cmp dword ptr [esi + 0x1c], eax */
    { u32 ea = (u32)(esi + 0x1Cu); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3952: mov byte ptr [esi + 0x10], dl */
    { W8((u32)(esi + 0x10u), (u8)((u32)(u8)edx)); }
    /* 002C3955: jne 0x2c397e */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C397E; } }
    /* 002C3957: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C395A: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C3960u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C3960: or dword ptr [ebp - 0x14], 0xffffffff */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3964: lea eax, [ebp - 0x18] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C3967: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3968: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C396A: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C396C: mov dword ptr [ebp - 0x18], 0xffffd8f0 */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(0xFFFFD8F0u)); }
    /* 002C3973: call dword ptr [0x2c64b8] */
    { esp -= 4; W32(esp, 0x2C3979u); SYNC_OUT; k_99(); SYNC_IN; }
    /* 002C3979: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x2C397Bu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C397B: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
L_002C397E:;
    /* 002C397E: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3981: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C3986u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
L_002C3986:;
    /* 002C3986: test byte ptr [esi + 0x10], 1 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C398A: je 0x2c399b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C399B; } }
    /* 002C398C: mov cl, byte ptr [esi + 0x24] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C398F: cmp cl, byte ptr [esi + 0x25] */
    { u32 a = (u32)(u8)ecx, b = (u32)R8((u32)(esi + 0x25u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3992: je 0x2c399b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C399B; } }
    /* 002C3994: mov esi, 0xc0001000 */
    { esi = (u32)(0xC0001000u); }
    /* 002C3999: jmp 0x2c3a08 */
    { goto L_002C3A08; }
L_002C399B:;
    /* 002C399B: test byte ptr [edi + 0x18], 1 */
    { u32 ea = (u32)(edi + 0x18u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C399F: lea ecx, [eax + 1] */
    { ecx = (u32)((u32)(eax + 0x1u)); }
    /* 002C39A2: jne 0x2c39b6 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C39B6; } }
    /* 002C39A4: mov edx, dword ptr [edi + 0x14] */
    { edx = (u32)(R32((u32)(edi + 0x14u))); }
    /* 002C39A7: mov eax, edx */
    { eax = (u32)(edx); }
    /* 002C39A9: sub eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39AB: js 0x2c3a21 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3A21; } }
    /* 002C39AD: cmp eax, 0x400 */
    { u32 a = eax, b = 0x400u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39B2: jg 0x2c3a21 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3A21; } }
    /* 002C39B4: mov ecx, edx */
    { ecx = (u32)(edx); }
L_002C39B6:;
    /* 002C39B6: mov dl, byte ptr [esi + 0x24] */
    { edx = (edx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C39B9: mov al, dl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)edx); }
    /* 002C39BB: sub al, byte ptr [esi + 0x25] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x25u)); u32 r = (a - b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39BE: movzx edi, dl */
    { edi = (u32)((u32)(u8)edx); }
    /* 002C39C1: add al, byte ptr [esi + 0x26] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(esi + 0x26u)); u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39C4: movzx eax, al */
    { eax = (u32)((u32)(u8)eax); }
    /* 002C39C7: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C39C8: idiv edi */
    { s32 d = (s32)edi; if (!d) { SYNC_OUT; x86_int(0x2C39C8u, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C39CA: mov edi, dword ptr [esi + 0x2c] */
    { edi = (u32)(R32((u32)(esi + 0x2Cu))); }
L_002C39CD:;
    /* 002C39CD: movzx edx, dl */
    { edx = (u32)((u32)(u8)edx); }
    /* 002C39D0: mov eax, edx */
    { eax = (u32)(edx); }
    /* 002C39D2: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C39D5: mov word ptr [edi + eax], cx */
    { W16((u32)(edi + eax), (u16)((u32)(u16)ecx)); }
    /* 002C39D9: mov edi, dword ptr [esi + 0x2c] */
    { edi = (u32)(R32((u32)(esi + 0x2Cu))); }
    /* 002C39DC: movzx eax, byte ptr [edi + eax + 3] */
    { eax = (u32)((u32)R8((u32)(edi + eax + 0x3u))); }
    /* 002C39E1: movzx ebx, byte ptr [esi + 0x24] */
    { ebx = (u32)((u32)R8((u32)(esi + 0x24u))); }
    /* 002C39E5: and eax, 7 */
    { u32 a = eax, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39E8: lea ecx, [ecx + eax + 1] */
    { ecx = (u32)((u32)(ecx + eax + 0x1u)); }
    /* 002C39EC: lea eax, [edx + 1] */
    { eax = (u32)((u32)(edx + 0x1u)); }
    /* 002C39EF: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C39F0: idiv ebx */
    { s32 d = (s32)ebx; if (!d) { SYNC_OUT; x86_int(0x2C39F0u, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C39F2: cmp dl, byte ptr [esi + 0x26] */
    { u32 a = (u32)(u8)edx, b = (u32)R8((u32)(esi + 0x26u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39F5: jne 0x2c39cd */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C39CD; } }
    /* 002C39F7: and byte ptr [esi + 1], 0xbf */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39FB: or byte ptr [esi + 0x10], 2 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C39FF: mov edi, dword ptr [ebp - 0xc] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C3A02: mov dword ptr [esi + 0x28], ecx */
    { W32((u32)(esi + 0x28u), (u32)(ecx)); }
    /* 002C3A05: mov esi, dword ptr [ebp - 0x10] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF0u))); }
L_002C3A08:;
    /* 002C3A08: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C3A0B: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C3A11u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C3A11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3A12: mov dword ptr [edi + 4], esi */
    { W32((u32)(edi + 0x4u), (u32)(esi)); }
    /* 002C3A15: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C3A1Au); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C3A1A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3A1B: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C3A1D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3A1E: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3A1F: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3A20: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C3A21:;
    /* 002C3A21: mov esi, 0xc0000b00 */
    { esi = (u32)(0xC0000B00u); }
    /* 002C3A26: jmp 0x2c3a08 */
    { YIELD_CHECK; goto L_002C3A08; }
}

void f_002C3A28(void) {
    REGS_IN;
L_002C3A28:;
    /* 002C3A28: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C3A29: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3A2A: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3A2B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3A2C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3A2D: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C3A2F: mov esi, dword ptr [edi + 0x10] */
    { esi = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C3A32: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C3A34: xor ebp, ebp */
    { ebp = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3A36: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C3A3Cu); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C3A3C: test byte ptr [esi + 0x10], 2 */
    { u32 ea = (u32)(esi + 0x10u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A40: mov byte ptr [esp + 0x13], al */
    { W8((u32)(esp + 0x13u), (u8)((u32)(u8)eax)); }
    /* 002C3A44: je 0x2c3a62 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3A62; } }
    /* 002C3A46: or byte ptr [esi + 1], 0x40 */
    { u32 ea = (u32)(esi + 0x1u); u32 a = (u32)R8(ea), b = 0x40u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A4A: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C3A4C: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C3A51u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C3A51: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3A52: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3A53: mov dword ptr [esi + 0x1c], eax */
    { W32((u32)(esi + 0x1Cu), (u32)(eax)); }
    /* 002C3A56: mov al, byte ptr [esi + 0x10] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x10u))); }
    /* 002C3A59: and al, 0xfd */
    { u32 a = (u32)(u8)eax, b = 0xFDu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A5B: or al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A5D: mov byte ptr [esi + 0x10], al */
    { W8((u32)(esi + 0x10u), (u8)((u32)(u8)eax)); }
    /* 002C3A60: jmp 0x2c3a67 */
    { goto L_002C3A67; }
L_002C3A62:;
    /* 002C3A62: mov ebp, 0xc0000f00 */
    { ebp = (u32)(0xC0000F00u); }
L_002C3A67:;
    /* 002C3A67: mov cl, byte ptr [esp + 0x13] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esp + 0x13u))); }
    /* 002C3A6B: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C3A71u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C3A71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3A72: mov dword ptr [edi + 4], ebp */
    { W32((u32)(edi + 0x4u), (u32)(ebp)); }
    /* 002C3A75: call 0x2becf0 */
    { esp -= 4; W32(esp, 0x2C3A7Au); SYNC_OUT; f_002BECF0(); SYNC_IN; }
    /* 002C3A7A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3A7B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3A7C: mov eax, ebp */
    { eax = (u32)(ebp); }
    /* 002C3A7E: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C3A7F: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3A80: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C3A81: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3A82(void) {
    REGS_IN;
L_002C3A82:;
    /* 002C3A82: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3A83: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C3A85: sub esp, 0x2c */
    { u32 a = esp, b = 0x2Cu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A88: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3A89: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C3A8B: mov eax, dword ptr [ebx] */
    { eax = (u32)(R32((u32)(ebx))); }
    /* 002C3A8D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3A8E: mov edx, dword ptr [ebx + 0x20] */
    { edx = (u32)(R32((u32)(ebx + 0x20u))); }
    /* 002C3A91: and dword ptr [ebx + 8], 0 */
    { u32 ea = (u32)(ebx + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3A95: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3A97: shr esi, 0x1c */
    { u32 n = 28u; u32 a = esi; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; esi = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3A9A: mov dword ptr [ebp - 0x2c], esi */
    { W32((u32)(ebp + 0xFFFFFFD4u), (u32)(esi)); }
    /* 002C3A9D: shr eax, 0x18 */
    { u32 n = 24u; u32 a = eax; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3AA0: and eax, 7 */
    { u32 a = eax, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3AA3: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3AA4: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3AA5: mov dword ptr [ebp - 0x28], eax */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(eax)); }
    /* 002C3AA8: mov eax, dword ptr [ebx + 0x28] */
    { eax = (u32)(R32((u32)(ebx + 0x28u))); }
    /* 002C3AAB: lea esi, [ebx + 0x10] */
    { esi = (u32)((u32)(ebx + 0x10u)); }
    /* 002C3AAE: mov dword ptr [ebp - 8], esi */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(esi)); }
    /* 002C3AB1: lea edi, [ebp - 0x24] */
    { edi = (u32)((u32)(ebp + 0xFFFFFFDCu)); }
    /* 002C3AB4: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3AB5: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3AB6: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3AB7: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 002C3ABA: mov eax, dword ptr [ebx + 0x24] */
    { eax = (u32)(R32((u32)(ebx + 0x24u))); }
    /* 002C3ABD: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3ABE: mov edi, dword ptr [edx + 0x2c] */
    { edi = (u32)(R32((u32)(edx + 0x2Cu))); }
    /* 002C3AC1: mov dword ptr [ebp - 0x14], eax */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(eax)); }
    /* 002C3AC4: movzx eax, byte ptr [ebx + 0x2d] */
    { eax = (u32)((u32)R8((u32)(ebx + 0x2Du))); }
    /* 002C3AC8: mov esi, ebx */
    { esi = (u32)(ebx); }
    /* 002C3ACA: sub esi, dword ptr [0x390ee0] */
    { u32 a = esi, b = R32((u32)(0x390EE0u)); u32 r = (a - b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3AD0: shl eax, 6 */
    { u32 n = 6u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3AD3: mov dword ptr [eax + edi + 8], esi */
    { W32((u32)(eax + edi + 0x8u), (u32)(esi)); }
    /* 002C3AD7: test byte ptr [edx + 0x10], 1 */
    { u32 ea = (u32)(edx + 0x10u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3ADB: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
    /* 002C3ADE: mov dword ptr [ebp - 0xc], esi */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(esi)); }
    /* 002C3AE1: je 0x2c3b29 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3B29; } }
    /* 002C3AE3: call 0x2c2dc2 */
    { esp -= 4; W32(esp, 0x2C3AE8u); SYNC_OUT; f_002C2DC2(); SYNC_IN; }
    /* 002C3AE8: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3AEB: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3AED: mov eax, dword ptr [ecx + 0x28] */
    { eax = (u32)(R32((u32)(ecx + 0x28u))); }
    /* 002C3AF0: inc esi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = esi; u32 r = (a + 1) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3AF1: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C3AF3: sub edx, esi */
    { u32 a = edx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3AF5: js 0x2c3af9 */
    { if (cc_cond(8, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3AF9; } }
    /* 002C3AF7: mov esi, eax */
    { esi = (u32)(eax); }
L_002C3AF9:;
    /* 002C3AF9: mov edi, dword ptr [ebp - 8] */
    { edi = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3AFC: mov word ptr [ebx], si */
    { W16((u32)(ebx), (u16)((u32)(u16)esi)); }
    /* 002C3AFF: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3B01: mov al, byte ptr [ebx + 3] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x3u))); }
    /* 002C3B04: and eax, 7 */
    { u32 a = eax, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B07: lea eax, [eax + esi + 1] */
    { eax = (u32)((u32)(eax + esi + 0x1u)); }
    /* 002C3B0B: mov dword ptr [ecx + 0x28], eax */
    { W32((u32)(ecx + 0x28u), (u32)(eax)); }
    /* 002C3B0E: lea esi, [ebx + 0x30] */
    { esi = (u32)((u32)(ebx + 0x30u)); }
    /* 002C3B11: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3B12: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3B13: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3B14: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 002C3B15: movzx eax, byte ptr [ecx + 0x26] */
    { eax = (u32)((u32)R8((u32)(ecx + 0x26u))); }
    /* 002C3B19: movzx esi, byte ptr [ecx + 0x24] */
    { esi = (u32)((u32)R8((u32)(ecx + 0x24u))); }
    /* 002C3B1D: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3B1E: cdq  */
    { edx = (u32)((s32)eax >> 31); }
    /* 002C3B1F: idiv esi */
    { s32 d = (s32)esi; if (!d) { SYNC_OUT; x86_int(0x2C3B1Fu, 0); SYNC_IN; } else { s64 n = (s64)(((u64)edx << 32) | eax); if (d == -1) { eax = (u32)(0u - (u32)n); edx = 0; } else { eax = (u32)(s32)(n / d); edx = (u32)(s32)(n % d); } } }
    /* 002C3B21: mov esi, dword ptr [ebp - 0xc] */
    { esi = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C3B24: mov byte ptr [ecx + 0x26], dl */
    { W8((u32)(ecx + 0x26u), (u8)((u32)(u8)edx)); }
    /* 002C3B27: jmp 0x2c3b60 */
    { goto L_002C3B60; }
L_002C3B29:;
    /* 002C3B29: mov edi, dword ptr [0x2c65d4] */
    { edi = (u32)(R32((u32)(0x2C65D4u))); }
    /* 002C3B2F: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C3B31: push dword ptr [ebx + 4] */
    { u32 v = R32((u32)(ebx + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C3B34: call edi */
    { u32 t = edi; esp -= 4; W32(esp, 0x2C3B36u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C3B36: mov eax, dword ptr [ebx + 0xc] */
    { eax = (u32)(R32((u32)(ebx + 0xCu))); }
    /* 002C3B39: mov ecx, dword ptr [ebx + 4] */
    { ecx = (u32)(R32((u32)(ebx + 0x4u))); }
    /* 002C3B3C: xor ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B3E: test ecx, 0xfffff000 */
    { u32 a = ecx, b = 0xFFFFF000u; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B44: je 0x2c3b4b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3B4B; } }
    /* 002C3B46: push 1 */
    { u32 v = 0x1u; esp -= 4; W32(esp, v); }
    /* 002C3B48: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3B49: call edi */
    { u32 t = edi; esp -= 4; W32(esp, 0x2C3B4Bu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C3B4B:;
    /* 002C3B4B: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3B4E: mov al, byte ptr [ecx + 0x25] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x25u))); }
    /* 002C3B51: cmp al, byte ptr [ecx + 0x24] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(ecx + 0x24u)); u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B54: sete dl */
    { edx = (edx & 0xFFFFFF00u) | (u8)(cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C3B57: dec al */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)eax; u32 r = (a - 1) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3B59: test dl, dl */
    { u32 a = (u32)(u8)edx, b = (u32)(u8)edx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B5B: mov byte ptr [ecx + 0x25], al */
    { W8((u32)(ecx + 0x25u), (u8)((u32)(u8)eax)); }
    /* 002C3B5E: je 0x2c3b63 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3B63; } }
L_002C3B60:;
    /* 002C3B60: mov dword ptr [ecx + 4], esi */
    { W32((u32)(ecx + 0x4u), (u32)(esi)); }
L_002C3B63:;
    /* 002C3B63: push dword ptr [ebp - 0x10] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF0u)); esp -= 4; W32(esp, v); }
    /* 002C3B66: lea eax, [ebp - 0x2c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFD4u)); }
    /* 002C3B69: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3B6A: call dword ptr [ebp - 0x14] */
    { u32 t = R32((u32)(ebp + 0xFFFFFFECu)); esp -= 4; W32(esp, 0x2C3B6Du); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C3B6D: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3B6E: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3B6F: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3B70: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3B71: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3B72(void) {
    REGS_IN;
L_002C3B72:;
    /* 002C3B72: mov eax, dword ptr [0x390eec] */
    { eax = (u32)(R32((u32)(0x390EECu))); }
    /* 002C3B77: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B79: je 0x2c3b84 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3B84; } }
    /* 002C3B7B: mov ecx, dword ptr [eax + 0x14] */
    { ecx = (u32)(R32((u32)(eax + 0x14u))); }
    /* 002C3B7E: mov dword ptr [0x390eec], ecx */
    { W32((u32)(0x390EECu), (u32)(ecx)); }
L_002C3B84:;
    /* 002C3B84: mov cl, byte ptr [esp + 4] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esp + 0x4u))); }
    /* 002C3B88: and byte ptr [eax + 2], 0xfe */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B8C: mov byte ptr [eax + 0x1f], cl */
    { W8((u32)(eax + 0x1Fu), (u8)((u32)(u8)ecx)); }
    /* 002C3B8F: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C3B92(void) {
    REGS_IN;
L_002C3B92:;
    /* 002C3B92: mov ax, word ptr [esp + 4] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esp + 0x4u))); }
    /* 002C3B97: cmp word ptr [0x390f02], ax */
    { u32 ea = (u32)(0x390F02u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3B9E: jae 0x2c3ba4 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3BA4; } }
    /* 002C3BA0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BA2: jmp 0x2c3bae */
    { goto L_002C3BAE; }
L_002C3BA4:;
    /* 002C3BA4: sub word ptr [0x390f02], ax */
    { u32 ea = (u32)(0x390F02u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BAB: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BAD: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C3BAE:;
    /* 002C3BAE: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C3BB1(void) {
    REGS_IN;
L_002C3BB1:;
    /* 002C3BB1: mov ax, word ptr [esp + 4] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(esp + 0x4u))); }
    /* 002C3BB6: cmp word ptr [0x390f06], ax */
    { u32 ea = (u32)(0x390F06u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BBD: jae 0x2c3bc3 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3BC3; } }
    /* 002C3BBF: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BC1: jmp 0x2c3bcd */
    { goto L_002C3BCD; }
L_002C3BC3:;
    /* 002C3BC3: sub word ptr [0x390f06], ax */
    { u32 ea = (u32)(0x390F06u); u32 a = (u32)R16(ea), b = (u32)(u16)eax; u32 r = (a - b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BCA: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BCC: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C3BCD:;
    /* 002C3BCD: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C3BD0(void) {
    REGS_IN;
L_002C3BD0:;
    /* 002C3BD0: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3BD1: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C3BD3: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BD5: mov dx, word ptr [edi + 2] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x2u))); }
    /* 002C3BD9: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BDB: and edx, 0x7ff */
    { u32 a = edx, b = 0x7FFu; u32 r = (a & b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BE1: cmp dword ptr [ecx + 0x14], eax */
    { u32 ea = (u32)(ecx + 0x14u); u32 a = R32(ea), b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BE4: je 0x2c3bf7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3BF7; } }
    /* 002C3BE6: mov eax, dword ptr [ecx + 0x14] */
    { eax = (u32)(R32((u32)(ecx + 0x14u))); }
    /* 002C3BE9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3BEA: movzx esi, dx */
    { esi = (u32)((u32)(u16)edx); }
    /* 002C3BED: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3BEF: div esi */
    { u32 d = esi; if (!d) { SYNC_OUT; x86_int(0x2C3BEFu, 0); SYNC_IN; } else { u64 n = ((u64)edx << 32) | eax; u64 q = n / d; eax = (u32)q; edx = (u32)(n % d); } }
    /* 002C3BF1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3BF2: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BF4: je 0x2c3bf7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3BF7; } }
    /* 002C3BF6: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C3BF7:;
    /* 002C3BF7: cmp byte ptr [edi + 0x11], 0 */
    { u32 ea = (u32)(edi + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3BFB: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3BFC: jne 0x2c3c01 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3C01; } }
    /* 002C3BFE: add eax, 3 */
    { u32 a = eax, b = 0x3u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3C01:;
    /* 002C3C01: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3C02(void) {
    REGS_IN;
L_002C3C02:;
    /* 002C3C02: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3C03: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3C04: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3C05: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C3C07: push dword ptr [esi] */
    { u32 v = R32((u32)(esi)); esp -= 4; W32(esp, v); }
    /* 002C3C09: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C3C0B: call dword ptr [0x2c65cc] */
    { esp -= 4; W32(esp, 0x2C3C11u); SYNC_OUT; k_173(); SYNC_IN; }
    /* 002C3C11: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C3C13: and ecx, 0xfff */
    { u32 a = ecx, b = 0xFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C19: mov edx, 0x1000 */
    { edx = (u32)(0x1000u); }
    /* 002C3C1E: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C20: mov ecx, dword ptr [esp + 0x10] */
    { ecx = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C3C24: mov dword ptr [ecx], edx */
    { W32((u32)(ecx), (u32)(edx)); }
    /* 002C3C26: mov ebx, dword ptr [edi] */
    { ebx = (u32)(R32((u32)(edi))); }
    /* 002C3C28: cmp edx, ebx */
    { u32 a = edx, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C2A: jbe 0x2c3c2e */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3C2E; } }
    /* 002C3C2C: mov dword ptr [ecx], ebx */
    { W32((u32)(ecx), (u32)(ebx)); }
L_002C3C2E:;
    /* 002C3C2E: mov edx, dword ptr [ecx] */
    { edx = (u32)(R32((u32)(ecx))); }
    /* 002C3C30: sub dword ptr [edi], edx */
    { u32 ea = (u32)(edi); u32 a = R32(ea), b = edx; u32 r = (a - b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C32: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 002C3C34: add dword ptr [esi], ecx */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C36: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3C37: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3C38: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3C39: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C3C3C(void) {
    REGS_IN;
L_002C3C3C:;
    /* 002C3C3C: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3C3D: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C3C3F: sub esp, 0x28 */
    { u32 a = esp, b = 0x28u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C42: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3C44: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C3C45: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C3C47: mov ax, word ptr [ebx + 2] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(ebx + 0x2u))); }
    /* 002C3C4B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3C4C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3C4D: mov edi, dword ptr [ebp + 8] */
    { edi = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C3C50: mov dword ptr [ebp - 0x20], ecx */
    { W32((u32)(ebp + 0xFFFFFFE0u), (u32)(ecx)); }
    /* 002C3C53: mov cl, byte ptr [ecx + 0x45c] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x45Cu))); }
    /* 002C3C59: mov byte ptr [ebp - 0x18], cl */
    { W8((u32)(ebp + 0xFFFFFFE8u), (u8)((u32)(u8)ecx)); }
    /* 002C3C5C: and eax, 0x7ff */
    { u32 a = eax, b = 0x7FFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C61: mov dword ptr [ebp - 0x28], eax */
    { W32((u32)(ebp + 0xFFFFFFD8u), (u32)(eax)); }
    /* 002C3C64: mov eax, dword ptr [edi + 0x14] */
    { eax = (u32)(R32((u32)(edi + 0x14u))); }
    /* 002C3C67: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 002C3C6A: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3C6C: dec byte ptr [ebx + 0x26] */
    { u32 ea = (u32)(ebx + 0x26u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3C6F: inc byte ptr [ebx + 0x27] */
    { u32 ea = (u32)(ebx + 0x27u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3C72: mov cx, word ptr [edi + 0x22] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x22u))); }
    /* 002C3C76: and cx, 0xfffd */
    { u32 a = (u32)(u16)ecx, b = 0xFFFDu; u32 r = (a & b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C7B: or cx, 4 */
    { u32 a = (u32)(u16)ecx, b = 0x4u; u32 r = (a | b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C7F: mov word ptr [edi + 0x22], cx */
    { W16((u32)(edi + 0x22u), (u16)((u32)(u16)ecx)); }
    /* 002C3C83: mov esi, dword ptr [ebx + 4] */
    { esi = (u32)(R32((u32)(ebx + 0x4u))); }
    /* 002C3C86: cmp esi, eax */
    { u32 a = esi, b = eax; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3C88: mov dword ptr [ebp - 0x14], eax */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(eax)); }
    /* 002C3C8B: mov byte ptr [ebp + 0xb], al */
    { W8((u32)(ebp + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C3C8E: mov dword ptr [ebp - 0x1c], eax */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(eax)); }
    /* 002C3C91: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 002C3C94: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C3C97: je 0x2c3ca2 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3CA2; } }
    /* 002C3C99: mov eax, dword ptr [0x390ee0] */
    { eax = (u32)(R32((u32)(0x390EE0u))); }
    /* 002C3C9E: add esi, eax */
    { u32 a = esi, b = eax; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CA0: jmp 0x2c3cbb */
    { goto L_002C3CBB; }
L_002C3CA2:;
    /* 002C3CA2: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 002C3CA5: call 0x2c3b72 */
    { esp -= 4; W32(esp, 0x2C3CAAu); SYNC_OUT; f_002C3B72(); SYNC_IN; }
    /* 002C3CAA: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3CAC: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3CAF: xor eax, dword ptr [ebx + 8] */
    { u32 a = eax, b = R32((u32)(ebx + 0x8u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CB2: and eax, 0xf */
    { u32 a = eax, b = 0xFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CB5: xor eax, dword ptr [esi + 0x10] */
    { u32 a = eax, b = R32((u32)(esi + 0x10u)); u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CB8: mov dword ptr [ebx + 8], eax */
    { W32((u32)(ebx + 0x8u), (u32)(eax)); }
L_002C3CBB:;
    /* 002C3CBB: cmp byte ptr [ebx + 0x11], 0 */
    { u32 ea = (u32)(ebx + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CBF: mov dword ptr [ebp - 4], esi */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(esi)); }
    /* 002C3CC2: jne 0x2c3d2a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3D2A; } }
    /* 002C3CC4: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3CC6: mov al, 0xfe */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0xFEu); }
    /* 002C3CC8: sub al, byte ptr [ebp - 0x18] */
    { u32 a = (u32)(u8)eax, b = (u32)R8((u32)(ebp + 0xFFFFFFE8u)); u32 r = (a - b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CCB: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3CCC: call 0x2c3b72 */
    { esp -= 4; W32(esp, 0x2C3CD1u); SYNC_OUT; f_002C3B72(); SYNC_IN; }
    /* 002C3CD1: mov ecx, dword ptr [edi + 0x28] */
    { ecx = (u32)(R32((u32)(edi + 0x28u))); }
    /* 002C3CD4: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 002C3CD7: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C3CD9: mov ecx, dword ptr [edi + 0x2c] */
    { ecx = (u32)(R32((u32)(edi + 0x2Cu))); }
    /* 002C3CDC: mov dword ptr [ebp - 0x24], eax */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(eax)); }
    /* 002C3CDF: mov dword ptr [eax + 4], ecx */
    { W32((u32)(eax + 0x4u), (u32)(ecx)); }
    /* 002C3CE2: call 0x2c3b72 */
    { esp -= 4; W32(esp, 0x2C3CE7u); SYNC_OUT; f_002C3B72(); SYNC_IN; }
    /* 002C3CE7: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3CE9: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3CEC: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C3CEE: and ecx, 0x3ffff */
    { u32 a = ecx, b = 0x3FFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CF4: or ecx, 0xe2e00000 */
    { u32 a = ecx, b = 0xE2E00000u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3CFA: mov dword ptr [eax], ecx */
    { W32((u32)(eax), (u32)(ecx)); }
    /* 002C3CFC: mov ecx, dword ptr [ebp - 0x24] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFDCu))); }
    /* 002C3CFF: mov edx, dword ptr [ecx + 0x10] */
    { edx = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002C3D02: mov dword ptr [eax + 4], edx */
    { W32((u32)(eax + 0x4u), (u32)(edx)); }
    /* 002C3D05: mov edx, dword ptr [esi + 0x10] */
    { edx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3D08: mov dword ptr [eax + 8], edx */
    { W32((u32)(eax + 0x8u), (u32)(edx)); }
    /* 002C3D0B: mov ecx, dword ptr [ecx + 0x10] */
    { ecx = (u32)(R32((u32)(ecx + 0x10u))); }
    /* 002C3D0E: add ecx, 7 */
    { u32 a = ecx, b = 0x7u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D11: mov byte ptr [ebp + 0xb], 2 */
    { W8((u32)(ebp + 0xBu), (u8)(0x2u)); }
    /* 002C3D15: mov dword ptr [eax + 0xc], ecx */
    { W32((u32)(eax + 0xCu), (u32)(ecx)); }
    /* 002C3D18: mov dword ptr [eax + 0x14], ebx */
    { W32((u32)(eax + 0x14u), (u32)(ebx)); }
    /* 002C3D1B: mov byte ptr [eax + 0x1c], 0 */
    { W8((u32)(eax + 0x1Cu), (u8)(0x0u)); }
    /* 002C3D1F: mov byte ptr [eax + 0x1e], 1 */
    { W8((u32)(eax + 0x1Eu), (u8)(0x1u)); }
    /* 002C3D23: mov byte ptr [eax + 0x1d], 0 */
    { W8((u32)(eax + 0x1Du), (u8)(0x0u)); }
    /* 002C3D27: mov dword ptr [eax + 0x18], edi */
    { W32((u32)(eax + 0x18u), (u32)(edi)); }
L_002C3D2A:;
    /* 002C3D2A: cmp dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D2E: je 0x2c3d46 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3D46; } }
    /* 002C3D30: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C3D32: push dword ptr [ebp - 0x10] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF0u)); esp -= 4; W32(esp, v); }
    /* 002C3D35: push dword ptr [edi + 0x18] */
    { u32 v = R32((u32)(edi + 0x18u)); esp -= 4; W32(esp, v); }
    /* 002C3D38: call dword ptr [0x2c65d0] */
    { esp -= 4; W32(esp, 0x2C3D3Eu); SYNC_OUT; k_175(); SYNC_IN; }
    /* 002C3D3E: mov eax, dword ptr [edi + 0x18] */
    { eax = (u32)(R32((u32)(edi + 0x18u))); }
    /* 002C3D41: mov dword ptr [ebp - 0x24], eax */
    { W32((u32)(ebp + 0xFFFFFFDCu), (u32)(eax)); }
    /* 002C3D44: jmp 0x2c3d4a */
    { goto L_002C3D4A; }
L_002C3D46:;
    /* 002C3D46: mov byte ptr [edi + 0x1c], 1 */
    { W8((u32)(edi + 0x1Cu), (u8)(0x1u)); }
L_002C3D4A:;
    /* 002C3D4A: cmp dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D4E: je 0x2c3e65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3E65; } }
L_002C3D54:;
    /* 002C3D54: lea eax, [ebp - 0x14] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 002C3D57: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3D58: lea edx, [ebp - 0x10] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 002C3D5B: lea ecx, [ebp - 0x24] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFDCu)); }
    /* 002C3D5E: call 0x2c3c02 */
    { esp -= 4; W32(esp, 0x2C3D63u); SYNC_OUT; f_002C3C02(); SYNC_IN; }
    /* 002C3D63: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
L_002C3D66:;
    /* 002C3D66: mov edx, dword ptr [ebp - 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C3D69: mov eax, dword ptr [ebp - 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C3D6C: mov ecx, dword ptr [ebp - 0x28] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFD8u))); }
    /* 002C3D6F: add eax, edx */
    { u32 a = eax, b = edx; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D71: cmp eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D73: jae 0x2c3d87 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3D87; } }
    /* 002C3D75: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D77: je 0x2c3e3f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3E3F; } }
    /* 002C3D7D: cmp dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D81: jne 0x2c3e3f */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3E3F; } }
L_002C3D87:;
    /* 002C3D87: cmp dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D8B: je 0x2c3daf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3DAF; } }
    /* 002C3D8D: sub ecx, dword ptr [ebp - 0xc] */
    { u32 a = ecx, b = R32((u32)(ebp + 0xFFFFFFF4u)); u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D90: mov eax, dword ptr [ebp - 0x1c] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE4u))); }
    /* 002C3D93: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3D95: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 002C3D98: jae 0x2c3d9c */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3D9C; } }
    /* 002C3D9A: mov ecx, edx */
    { ecx = (u32)(edx); }
L_002C3D9C:;
    /* 002C3D9C: mov al, byte ptr [ebp - 0xc] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFF4u))); }
    /* 002C3D9F: add dword ptr [ebp - 4], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DA2: add al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DA4: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DA6: and dword ptr [ebp - 0xc], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DAA: mov byte ptr [esi + 0x1d], al */
    { W8((u32)(esi + 0x1Du), (u8)((u32)(u8)eax)); }
    /* 002C3DAD: jmp 0x2c3dcd */
    { goto L_002C3DCD; }
L_002C3DAF:;
    /* 002C3DAF: cmp edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DB1: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3DB4: mov dword ptr [esi + 4], eax */
    { W32((u32)(esi + 0x4u), (u32)(eax)); }
    /* 002C3DB7: jae 0x2c3dc5 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3DC5; } }
    /* 002C3DB9: add dword ptr [ebp - 4], edx */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = edx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DBC: and dword ptr [ebp - 0x14], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DC0: mov byte ptr [esi + 0x1d], dl */
    { W8((u32)(esi + 0x1Du), (u8)((u32)(u8)edx)); }
    /* 002C3DC3: jmp 0x2c3dd0 */
    { goto L_002C3DD0; }
L_002C3DC5:;
    /* 002C3DC5: add dword ptr [ebp - 4], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = ecx; u32 r = (a + b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DC8: mov byte ptr [esi + 0x1d], cl */
    { W8((u32)(esi + 0x1Du), (u8)((u32)(u8)ecx)); }
    /* 002C3DCB: sub edx, ecx */
    { u32 a = edx, b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3DCD:;
    /* 002C3DCD: mov dword ptr [ebp - 0x14], edx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(edx)); }
L_002C3DD0:;
    /* 002C3DD0: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3DD3: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C3DD5: xor byte ptr [ebp + 0xb], 1 */
    { u32 ea = (u32)(ebp + 0xBu); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a ^ b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DD9: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3DDA: mov dword ptr [esi + 0xc], eax */
    { W32((u32)(esi + 0xCu), (u32)(eax)); }
    /* 002C3DDD: movzx eax, byte ptr [ebp + 0xb] */
    { eax = (u32)((u32)R8((u32)(ebp + 0xBu))); }
    /* 002C3DE1: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 002C3DE4: and ecx, 0xffbffff */
    { u32 a = ecx, b = 0xFFBFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DEA: or ecx, 0xe0000000 */
    { u32 a = ecx, b = 0xE0000000u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DF0: shl eax, 0x18 */
    { u32 n = 24u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3DF3: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DF5: and eax, 0x3000000 */
    { u32 a = eax, b = 0x3000000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DFA: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3DFC: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
    /* 002C3DFE: or eax, 0xe00000 */
    { u32 a = eax, b = 0xE00000u; u32 r = (a | b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E03: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3E05: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C3E07: mov dword ptr [esi + 0x14], ebx */
    { W32((u32)(esi + 0x14u), (u32)(ebx)); }
    /* 002C3E0A: mov byte ptr [esi + 0x1c], 0 */
    { W8((u32)(esi + 0x1Cu), (u8)(0x0u)); }
    /* 002C3E0E: mov byte ptr [esi + 0x1e], 0 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x0u)); }
    /* 002C3E12: mov cl, byte ptr [edi + 0x1c] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x1Cu))); }
    /* 002C3E15: and eax, 0xf3e7ffff */
    { u32 a = eax, b = 0xF3E7FFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E1A: mov dword ptr [esi + 0x18], edi */
    { W32((u32)(esi + 0x18u), (u32)(edi)); }
    /* 002C3E1D: mov dword ptr [ebp - 8], esi */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(esi)); }
    /* 002C3E20: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E23: shl ecx, 0x13 */
    { u32 n = 19u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3E26: or ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E28: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
    /* 002C3E2A: call 0x2c3b72 */
    { esp -= 4; W32(esp, 0x2C3E2Fu); SYNC_OUT; f_002C3B72(); SYNC_IN; }
    /* 002C3E2F: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3E32: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3E34: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3E37: mov dword ptr [ecx + 8], eax */
    { W32((u32)(ecx + 0x8u), (u32)(eax)); }
    /* 002C3E3A: jmp 0x2c3d66 */
    { YIELD_CHECK; goto L_002C3D66; }
L_002C3E3F:;
    /* 002C3E3F: cmp dword ptr [ebp - 0x10], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF0u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E43: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3E46: mov dword ptr [ebp - 0x1c], eax */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(eax)); }
    /* 002C3E49: mov dword ptr [ebp - 0xc], edx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(edx)); }
    /* 002C3E4C: jne 0x2c3d54 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3D54; } }
    /* 002C3E52: cmp dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E56: je 0x2c3e65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3E65; } }
    /* 002C3E58: cmp byte ptr [edi + 0x1d], 0 */
    { u32 ea = (u32)(edi + 0x1Du); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E5C: je 0x2c3e65 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3E65; } }
    /* 002C3E5E: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3E61: or byte ptr [eax + 2], 4 */
    { u32 ea = (u32)(eax + 0x2u); u32 a = (u32)R8(ea), b = 0x4u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C3E65:;
    /* 002C3E65: cmp byte ptr [ebx + 0x11], 0 */
    { u32 ea = (u32)(ebx + 0x11u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E69: jne 0x2c3ed5 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3ED5; } }
    /* 002C3E6B: and byte ptr [esi + 2], 0xfb */
    { u32 ea = (u32)(esi + 0x2u); u32 a = (u32)R8(ea), b = 0xFBu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E6F: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C3E71: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3E73: cmp byte ptr [edi + 0x1c], 2 */
    { u32 ea = (u32)(edi + 0x1Cu); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E77: push dword ptr [ebp - 0x18] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFE8u)); esp -= 4; W32(esp, v); }
    /* 002C3E7A: setne al */
    { eax = (eax & 0xFFFFFF00u) | (u8)(cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)); }
    /* 002C3E7D: mov dword ptr [ebp - 8], esi */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(esi)); }
    /* 002C3E80: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C3E81: shl eax, 0x13 */
    { u32 n = 19u; u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3E84: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E86: and eax, 0x180000 */
    { u32 a = eax, b = 0x180000u; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E8B: xor eax, ecx */
    { u32 a = eax, b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E8D: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3E8F: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C3E91: mov cl, byte ptr [edi + 0x1e] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x1Eu))); }
    /* 002C3E94: and dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E98: and dword ptr [esi + 0xc], 0 */
    { u32 ea = (u32)(esi + 0xCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3E9C: and eax, 0x1fffff */
    { u32 a = eax, b = 0x1FFFFFu; u32 r = (a & b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EA1: mov dword ptr [esi + 0x14], ebx */
    { W32((u32)(esi + 0x14u), (u32)(ebx)); }
    /* 002C3EA4: mov byte ptr [esi + 0x1c], 2 */
    { W8((u32)(esi + 0x1Cu), (u8)(0x2u)); }
    /* 002C3EA8: mov byte ptr [esi + 0x1e], 2 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x2u)); }
    /* 002C3EAC: and ecx, 7 */
    { u32 a = ecx, b = 0x7u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EAF: or ecx, 0xffffff18 */
    { u32 a = ecx, b = 0xFFFFFF18u; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EB5: shl ecx, 0x15 */
    { u32 n = 21u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3EB8: or ecx, eax */
    { u32 a = ecx, b = eax; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EBA: mov dword ptr [esi], ecx */
    { W32((u32)(esi), (u32)(ecx)); }
    /* 002C3EBC: mov dword ptr [esi + 0x18], edi */
    { W32((u32)(esi + 0x18u), (u32)(edi)); }
    /* 002C3EBF: mov byte ptr [esi + 0x1d], 0 */
    { W8((u32)(esi + 0x1Du), (u8)(0x0u)); }
    /* 002C3EC3: call 0x2c3b72 */
    { esp -= 4; W32(esp, 0x2C3EC8u); SYNC_OUT; f_002C3B72(); SYNC_IN; }
    /* 002C3EC8: mov ecx, dword ptr [ebp - 8] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3ECB: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C3ECD: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3ED0: mov dword ptr [ecx + 8], eax */
    { W32((u32)(ecx + 0x8u), (u32)(eax)); }
    /* 002C3ED3: jmp 0x2c3eed */
    { goto L_002C3EED; }
L_002C3ED5:;
    /* 002C3ED5: movzx ecx, byte ptr [edi + 0x1e] */
    { ecx = (u32)((u32)R8((u32)(edi + 0x1Eu))); }
    /* 002C3ED9: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C3EDC: shl ecx, 0x15 */
    { u32 n = 21u; u32 a = ecx; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C3EDF: xor ecx, dword ptr [eax] */
    { u32 a = ecx, b = R32((u32)(eax)); u32 r = (a ^ b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EE1: mov byte ptr [eax + 0x1c], 2 */
    { W8((u32)(eax + 0x1Cu), (u8)(0x2u)); }
    /* 002C3EE5: and ecx, 0xe00000 */
    { u32 a = ecx, b = 0xE00000u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EEB: xor dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a ^ b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3EED:;
    /* 002C3EED: mov byte ptr [esi + 0x1e], 3 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x3u)); }
    /* 002C3EF1: mov ax, word ptr [edi + 0x14] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x14u))); }
    /* 002C3EF5: and dword ptr [edi + 0x14], 0 */
    { u32 ea = (u32)(edi + 0x14u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3EF9: mov word ptr [edi + 0x20], ax */
    { W16((u32)(edi + 0x20u), (u16)((u32)(u16)eax)); }
    /* 002C3EFD: cmp byte ptr [ebx + 0x20], 0 */
    { u32 ea = (u32)(ebx + 0x20u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F01: mov eax, dword ptr [esi + 0x10] */
    { eax = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C3F04: mov dword ptr [ebx + 4], eax */
    { W32((u32)(ebx + 0x4u), (u32)(eax)); }
    /* 002C3F07: jne 0x2c3f0d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F0D; } }
    /* 002C3F09: and byte ptr [ebx + 1], 0xbf */
    { u32 ea = (u32)(ebx + 0x1u); u32 a = (u32)R8(ea), b = 0xBFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
L_002C3F0D:;
    /* 002C3F0D: mov bl, byte ptr [ebx + 0x11] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebx + 0x11u))); }
    /* 002C3F10: test bl, bl */
    { u32 a = (u32)(u8)ebx, b = (u32)(u8)ebx; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F12: jne 0x2c3f22 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F22; } }
    /* 002C3F14: mov eax, dword ptr [ebp - 0x20] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE0u))); }
    /* 002C3F17: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C3F19: mov dword ptr [eax + 8], 2 */
    { W32((u32)(eax + 0x8u), (u32)(0x2u)); }
    /* 002C3F20: jmp 0x2c3f33 */
    { goto L_002C3F33; }
L_002C3F22:;
    /* 002C3F22: cmp bl, 2 */
    { u32 a = (u32)(u8)ebx, b = 0x2u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F25: jne 0x2c3f33 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F33; } }
    /* 002C3F27: mov eax, dword ptr [ebp - 0x20] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFE0u))); }
    /* 002C3F2A: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C3F2C: mov dword ptr [eax + 8], 4 */
    { W32((u32)(eax + 0x8u), (u32)(0x4u)); }
L_002C3F33:;
    /* 002C3F33: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C3F34: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3F35: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C3F36: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3F37: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C3F3A(void) {
    REGS_IN;
L_002C3F3A:;
    /* 002C3F3A: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C3F3B: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C3F3D: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C3F3E: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3F3F: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C3F41: cmp dword ptr [esi + 0x28], 0 */
    { u32 ea = (u32)(esi + 0x28u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F45: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C3F48: je 0x2c3f8a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F8A; } }
    /* 002C3F4A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
L_002C3F4B:;
    /* 002C3F4B: mov eax, dword ptr [esi + 0x28] */
    { eax = (u32)(R32((u32)(esi + 0x28u))); }
    /* 002C3F4E: mov dx, word ptr [esi + 0x24] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R16((u32)(esi + 0x24u))); }
    /* 002C3F52: movzx ebx, word ptr [eax + 0x20] */
    { ebx = (u32)((u32)R16((u32)(eax + 0x20u))); }
    /* 002C3F56: movzx ecx, dx */
    { ecx = (u32)((u32)(u16)edx); }
    /* 002C3F59: add ecx, ebx */
    { u32 a = ecx, b = ebx; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F5B: cmp ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F5E: jg 0x2c3f89 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F89; } }
    /* 002C3F60: mov ecx, dword ptr [eax + 0x24] */
    { ecx = (u32)(R32((u32)(eax + 0x24u))); }
    /* 002C3F63: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F65: mov dword ptr [esi + 0x28], ecx */
    { W32((u32)(esi + 0x28u), (u32)(ecx)); }
    /* 002C3F68: jne 0x2c3f6d */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3F6D; } }
    /* 002C3F6A: and dword ptr [esi + 0x2c], ecx */
    { u32 ea = (u32)(esi + 0x2Cu); u32 a = R32(ea), b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3F6D:;
    /* 002C3F6D: mov cx, word ptr [eax + 0x20] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R16((u32)(eax + 0x20u))); }
    /* 002C3F71: add cx, dx */
    { u32 a = (u32)(u16)ecx, b = (u32)(u16)edx; u32 r = (a + b) & 0xFFFFu; ecx = (ecx & 0xFFFF0000u) | (u16)(r); cc_op = CCOP(CC_ADD, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F74: mov word ptr [esi + 0x24], cx */
    { W16((u32)(esi + 0x24u), (u16)((u32)(u16)ecx)); }
    /* 002C3F78: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C3F7B: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3F7C: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C3F7E: call 0x2c3c3c */
    { esp -= 4; W32(esp, 0x2C3F83u); SYNC_OUT; f_002C3C3C(); SYNC_IN; }
    /* 002C3F83: cmp dword ptr [esi + 0x28], 0 */
    { u32 ea = (u32)(esi + 0x28u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F87: jne 0x2c3f4b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3F4B; } }
L_002C3F89:;
    /* 002C3F89: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
L_002C3F8A:;
    /* 002C3F8A: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3F8B: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C3F8C: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3F8D(void) {
    REGS_IN;
L_002C3F8D:;
    /* 002C3F8D: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3F8E: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C3F90: cmp dword ptr [esi + 0x424], 0 */
    { u32 ea = (u32)(esi + 0x424u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3F97: je 0x2c3fd8 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3FD8; } }
    /* 002C3F99: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C3F9A:;
    /* 002C3F9A: mov edi, dword ptr [esi + 0x424] */
    { edi = (u32)(R32((u32)(esi + 0x424u))); }
    /* 002C3FA0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3FA2: mov ax, word ptr [edi + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x20u))); }
    /* 002C3FA6: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3FA7: call 0x2c3bb1 */
    { esp -= 4; W32(esp, 0x2C3FACu); SYNC_OUT; f_002C3BB1(); SYNC_IN; }
    /* 002C3FAC: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3FAE: je 0x2c3fd7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3FD7; } }
    /* 002C3FB0: mov eax, dword ptr [edi + 0x24] */
    { eax = (u32)(R32((u32)(edi + 0x24u))); }
    /* 002C3FB3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3FB5: mov dword ptr [esi + 0x424], eax */
    { W32((u32)(esi + 0x424u), (u32)(eax)); }
    /* 002C3FBB: jne 0x2c3fc3 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C3FC3; } }
    /* 002C3FBD: and dword ptr [esi + 0x428], eax */
    { u32 ea = (u32)(esi + 0x428u); u32 a = R32(ea), b = eax; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C3FC3:;
    /* 002C3FC3: mov edx, dword ptr [edi + 0x10] */
    { edx = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C3FC6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C3FC7: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C3FC9: call 0x2c3c3c */
    { esp -= 4; W32(esp, 0x2C3FCEu); SYNC_OUT; f_002C3C3C(); SYNC_IN; }
    /* 002C3FCE: cmp dword ptr [esi + 0x424], 0 */
    { u32 ea = (u32)(esi + 0x424u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3FD5: jne 0x2c3f9a */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3F9A; } }
L_002C3FD7:;
    /* 002C3FD7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C3FD8:;
    /* 002C3FD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C3FD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C3FDA(void) {
    REGS_IN;
L_002C3FDA:;
    /* 002C3FDA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C3FDB: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C3FDD: cmp dword ptr [esi + 0x41c], 0 */
    { u32 ea = (u32)(esi + 0x41Cu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3FE4: je 0x2c4025 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4025; } }
    /* 002C3FE6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
L_002C3FE7:;
    /* 002C3FE7: mov edi, dword ptr [esi + 0x41c] */
    { edi = (u32)(R32((u32)(esi + 0x41Cu))); }
    /* 002C3FED: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C3FEF: mov ax, word ptr [edi + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edi + 0x20u))); }
    /* 002C3FF3: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C3FF4: call 0x2c3b92 */
    { esp -= 4; W32(esp, 0x2C3FF9u); SYNC_OUT; f_002C3B92(); SYNC_IN; }
    /* 002C3FF9: test al, al */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C3FFB: je 0x2c4024 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4024; } }
    /* 002C3FFD: mov eax, dword ptr [edi + 0x24] */
    { eax = (u32)(R32((u32)(edi + 0x24u))); }
    /* 002C4000: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4002: mov dword ptr [esi + 0x41c], eax */
    { W32((u32)(esi + 0x41Cu), (u32)(eax)); }
    /* 002C4008: jne 0x2c4010 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4010; } }
    /* 002C400A: and dword ptr [esi + 0x420], eax */
    { u32 ea = (u32)(esi + 0x420u); u32 a = R32(ea), b = eax; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C4010:;
    /* 002C4010: mov edx, dword ptr [edi + 0x10] */
    { edx = (u32)(R32((u32)(edi + 0x10u))); }
    /* 002C4013: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4014: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C4016: call 0x2c3c3c */
    { esp -= 4; W32(esp, 0x2C401Bu); SYNC_OUT; f_002C3C3C(); SYNC_IN; }
    /* 002C401B: cmp dword ptr [esi + 0x41c], 0 */
    { u32 ea = (u32)(esi + 0x41Cu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4022: jne 0x2c3fe7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C3FE7; } }
L_002C4024:;
    /* 002C4024: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C4025:;
    /* 002C4025: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4026: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4027(void) {
    REGS_IN;
L_002C4027:;
    /* 002C4027: mov eax, dword ptr [esp + 4] */
    { eax = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C402B: cmp word ptr [eax + 0x20], 3 */
    { u32 ea = (u32)(eax + 0x20u); u32 a = (u32)R16(ea), b = 0x3u; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4030: jbe 0x2c4039 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4039; } }
    /* 002C4032: mov eax, 0x80000500 */
    { eax = (u32)(0x80000500u); }
    /* 002C4037: jmp 0x2c4057 */
    { goto L_002C4057; }
L_002C4039:;
    /* 002C4039: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C403A: mov esi, dword ptr [edx + 0x2c] */
    { esi = (u32)(R32((u32)(edx + 0x2Cu))); }
    /* 002C403D: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C403F: je 0x2c4046 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4046; } }
    /* 002C4041: mov dword ptr [esi + 0x24], eax */
    { W32((u32)(esi + 0x24u), (u32)(eax)); }
    /* 002C4044: jmp 0x2c4049 */
    { goto L_002C4049; }
L_002C4046:;
    /* 002C4046: mov dword ptr [edx + 0x28], eax */
    { W32((u32)(edx + 0x28u), (u32)(eax)); }
L_002C4049:;
    /* 002C4049: mov dword ptr [edx + 0x2c], eax */
    { W32((u32)(edx + 0x2Cu), (u32)(eax)); }
    /* 002C404C: call 0x2c3f3a */
    { esp -= 4; W32(esp, 0x2C4051u); SYNC_OUT; f_002C3F3A(); SYNC_IN; }
    /* 002C4051: mov eax, 0x40000000 */
    { eax = (u32)(0x40000000u); }
    /* 002C4056: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C4057:;
    /* 002C4057: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C405A(void) {
    REGS_IN;
L_002C405A:;
    /* 002C405A: mov ax, word ptr [edx + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x20u))); }
    /* 002C405E: cmp ax, word ptr [0x390f04] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(0x390F04u)); u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4065: jbe 0x2c406d */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C406D; } }
    /* 002C4067: mov eax, 0x80000500 */
    { eax = (u32)(0x80000500u); }
    /* 002C406C: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C406D:;
    /* 002C406D: lea eax, [ecx + 0x424] */
    { eax = (u32)((u32)(ecx + 0x424u)); }
    /* 002C4073: cmp dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4076: je 0x2c4083 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4083; } }
    /* 002C4078: mov eax, dword ptr [ecx + 0x428] */
    { eax = (u32)(R32((u32)(ecx + 0x428u))); }
    /* 002C407E: mov dword ptr [eax + 0x24], edx */
    { W32((u32)(eax + 0x24u), (u32)(edx)); }
    /* 002C4081: jmp 0x2c4085 */
    { goto L_002C4085; }
L_002C4083:;
    /* 002C4083: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
L_002C4085:;
    /* 002C4085: mov dword ptr [ecx + 0x428], edx */
    { W32((u32)(ecx + 0x428u), (u32)(edx)); }
    /* 002C408B: call 0x2c3f8d */
    { esp -= 4; W32(esp, 0x2C4090u); SYNC_OUT; f_002C3F8D(); SYNC_IN; }
    /* 002C4090: mov eax, 0x40000000 */
    { eax = (u32)(0x40000000u); }
    /* 002C4095: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4096(void) {
    REGS_IN;
L_002C4096:;
    /* 002C4096: mov ax, word ptr [edx + 0x20] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R16((u32)(edx + 0x20u))); }
    /* 002C409A: cmp ax, word ptr [0x390f00] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(0x390F00u)); u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C40A1: jbe 0x2c40a9 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C40A9; } }
    /* 002C40A3: mov eax, 0x80000500 */
    { eax = (u32)(0x80000500u); }
    /* 002C40A8: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C40A9:;
    /* 002C40A9: lea eax, [ecx + 0x41c] */
    { eax = (u32)((u32)(ecx + 0x41Cu)); }
    /* 002C40AF: cmp dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C40B2: je 0x2c40bf */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C40BF; } }
    /* 002C40B4: mov eax, dword ptr [ecx + 0x420] */
    { eax = (u32)(R32((u32)(ecx + 0x420u))); }
    /* 002C40BA: mov dword ptr [eax + 0x24], edx */
    { W32((u32)(eax + 0x24u), (u32)(edx)); }
    /* 002C40BD: jmp 0x2c40c1 */
    { goto L_002C40C1; }
L_002C40BF:;
    /* 002C40BF: mov dword ptr [eax], edx */
    { W32((u32)(eax), (u32)(edx)); }
L_002C40C1:;
    /* 002C40C1: mov dword ptr [ecx + 0x420], edx */
    { W32((u32)(ecx + 0x420u), (u32)(edx)); }
    /* 002C40C7: call 0x2c3fda */
    { esp -= 4; W32(esp, 0x2C40CCu); SYNC_OUT; f_002C3FDA(); SYNC_IN; }
    /* 002C40CC: mov eax, 0x40000000 */
    { eax = (u32)(0x40000000u); }
    /* 002C40D1: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C40D2(void) {
    REGS_IN;
L_002C40D2:;
    /* 002C40D2: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C40D3: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C40D5: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C40D6: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C40D7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C40D8: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C40DA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C40DB: mov edi, dword ptr [esi + 0x10] */
    { edi = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C40DE: mov ebx, ecx */
    { ebx = (u32)(ecx); }
    /* 002C40E0: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C40E2: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C40E4: call 0x2c3bd0 */
    { esp -= 4; W32(esp, 0x2C40E9u); SYNC_OUT; f_002C3BD0(); SYNC_IN; }
    /* 002C40E9: mov word ptr [esi + 0x20], ax */
    { W16((u32)(esi + 0x20u), (u16)((u32)(u16)eax)); }
    /* 002C40ED: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C40F3u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C40F3: inc byte ptr [edi + 0x26] */
    { u32 ea = (u32)(edi + 0x26u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C40F6: and dword ptr [esi + 0x24], 0 */
    { u32 ea = (u32)(esi + 0x24u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C40FA: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C40FD: mov word ptr [esi + 0x22], 2 */
    { W16((u32)(esi + 0x22u), (u16)(0x2u)); }
    /* 002C4103: movzx eax, byte ptr [edi + 0x11] */
    { eax = (u32)((u32)R8((u32)(edi + 0x11u))); }
    /* 002C4107: sub eax, 0 */
    { u32 a = eax, b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C410A: je 0x2c4131 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4131; } }
    /* 002C410C: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C410D: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C410E: je 0x2c4126 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4126; } }
    /* 002C4110: dec eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a - 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4111: je 0x2c411a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C411A; } }
    /* 002C4113: mov ebx, 0x80000600 */
    { ebx = (u32)(0x80000600u); }
    /* 002C4118: jmp 0x2c4140 */
    { goto L_002C4140; }
L_002C411A:;
    /* 002C411A: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C411B: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C411D: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C411F: call 0x2c4027 */
    { esp -= 4; W32(esp, 0x2C4124u); SYNC_OUT; f_002C4027(); SYNC_IN; }
    /* 002C4124: jmp 0x2c413a */
    { goto L_002C413A; }
L_002C4126:;
    /* 002C4126: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C4128: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C412A: call 0x2c405a */
    { esp -= 4; W32(esp, 0x2C412Fu); SYNC_OUT; f_002C405A(); SYNC_IN; }
    /* 002C412F: jmp 0x2c413a */
    { goto L_002C413A; }
L_002C4131:;
    /* 002C4131: mov edx, esi */
    { edx = (u32)(esi); }
    /* 002C4133: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C4135: call 0x2c4096 */
    { esp -= 4; W32(esp, 0x2C413Au); SYNC_OUT; f_002C4096(); SYNC_IN; }
L_002C413A:;
    /* 002C413A: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C413C: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C413E: jge 0x2c4148 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4148; } }
L_002C4140:;
    /* 002C4140: and word ptr [esi + 0x22], 0 */
    { u32 ea = (u32)(esi + 0x22u); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4145: dec byte ptr [edi + 0x26] */
    { u32 ea = (u32)(edi + 0x26u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a - 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_DEC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C4148:;
    /* 002C4148: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C414B: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C4151u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C4151: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4152: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4153: mov eax, ebx */
    { eax = (u32)(ebx); }
    /* 002C4155: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4156: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4157: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4158(void) {
    REGS_IN;
L_002C4158:;
    /* 002C4158: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4159: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C415B: sub esp, 0x94 */
    { u32 a = esp, b = 0x94u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4161: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4162: mov bl, byte ptr [ebp + 8] */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0x8u))); }
    /* 002C4165: add bl, 0x23 */
    { u32 a = (u32)(u8)ebx, b = 0x23u; u32 r = (a + b) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4168: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4169: shl bl, 1 */
    { u32 n = 1u; u32 a = (u32)(u8)ebx; u32 r = (u32)((u64)a << n) & 0xFFu; u32 c = (u32)(((u64)a << n) >> 8) & 1; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_SHL, 0); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C416B: add bl, byte ptr [ebp + 0xc] */
    { u32 a = (u32)(u8)ebx, b = (u32)R8((u32)(ebp + 0xCu)); u32 r = (a + b) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C416E: push 0x2bd67c */
    { u32 v = 0x2BD67Cu; esp -= 4; W32(esp, v); }
    /* 002C4173: call dword ptr [0x2c6570] */
    { esp -= 4; W32(esp, 0x2C4179u); SYNC_OUT; k_277(); SYNC_IN; }
    /* 002C4179: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C417B: mov cl, bl */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)ebx); }
    /* 002C417D: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C417F: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4180: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4182: sub ecx, 0x46 */
    { u32 a = ecx, b = 0x46u; u32 r = (a - b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4185: shl eax, cl */
    { u32 n = (ecx & 31u); if (n) { u32 a = eax; u32 r = (u32)((u64)a << n) & 0xFFFFFFFFu; u32 c = (u32)(((u64)a << n) >> 32) & 1; eax = (u32)(r); cc_op = CCOP(CC_SHL, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; } }
    /* 002C4187: test dword ptr [0x334954], eax */
    { u32 ea = (u32)(0x334954u); u32 a = R32(ea), b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C418D: mov dword ptr [ebp - 0x14], eax */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(eax)); }
    /* 002C4190: jne 0x2c41b8 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C41B8; } }
    /* 002C4192: lea eax, [ebp - 0x94] */
    { eax = (u32)((u32)(ebp + 0xFFFFFF6Cu)); }
    /* 002C4198: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 002C419B: lea eax, [ebp - 0x10] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 002C419E: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C419F: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C41A2: mov word ptr [ebp - 0x10], bx */
    { W16((u32)(ebp + 0xFFFFFFF0u), (u16)((u32)(u16)ebx)); }
    /* 002C41A6: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C41A9: mov word ptr [ebp - 0xe], 0x3e */
    { W16((u32)(ebp + 0xFFFFFFF2u), (u16)(0x3Eu)); }
    /* 002C41AF: call 0x2bea5a */
    { esp -= 4; W32(esp, 0x2C41B4u); SYNC_OUT; f_002BEA5A(); SYNC_IN; }
    /* 002C41B4: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C41B6: jmp 0x2c41ba */
    { goto L_002C41BA; }
L_002C41B8:;
    /* 002C41B8: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C41BA:;
    /* 002C41BA: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C41BC: jl 0x2c42ab */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C42AB; } }
    /* 002C41C2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C41C3: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C41C6: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C41C9: call 0x2be8af */
    { esp -= 4; W32(esp, 0x2C41CEu); SYNC_OUT; f_002BE8AF(); SYNC_IN; }
    /* 002C41CE: mov esi, dword ptr [0x2c6658] */
    { esi = (u32)(R32((u32)(0x2C6658u))); }
    /* 002C41D4: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41D5: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41D6: push 0x18 */
    { u32 v = 0x18u; esp -= 4; W32(esp, v); }
    /* 002C41D8: lea ecx, [ebp - 0x54] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFACu)); }
    /* 002C41DB: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C41DC: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41DD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41DE: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C41DF: push 0x70000 */
    { u32 v = 0x70000u; esp -= 4; W32(esp, v); }
    /* 002C41E4: mov dword ptr [ebp - 4], eax */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(eax)); }
    /* 002C41E7: call esi */
    { u32 t = esi; esp -= 4; W32(esp, 0x2C41E9u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C41E9: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C41EB: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C41ED: jl 0x2c4294 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4294; } }
    /* 002C41F3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41F4: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41F5: push 0x20 */
    { u32 v = 0x20u; esp -= 4; W32(esp, v); }
    /* 002C41F7: lea eax, [ebp - 0x3c] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFC4u)); }
    /* 002C41FA: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C41FB: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41FC: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C41FD: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C4200: push 0x74004 */
    { u32 v = 0x74004u; esp -= 4; W32(esp, v); }
    /* 002C4205: call esi */
    { u32 t = esi; esp -= 4; W32(esp, 0x2C4207u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C4207: cmp dword ptr [ebp - 0x30], ebx */
    { u32 ea = (u32)(ebp + 0xFFFFFFD0u); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C420A: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C420C: mov esi, 0x1000 */
    { esi = (u32)(0x1000u); }
    /* 002C4211: jg 0x2c421f */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C421F; } }
    /* 002C4213: jl 0x2c421a */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C421A; } }
    /* 002C4215: cmp dword ptr [ebp - 0x34], esi */
    { u32 ea = (u32)(ebp + 0xFFFFFFCCu); u32 a = R32(ea), b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4218: jae 0x2c421f */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C421F; } }
L_002C421A:;
    /* 002C421A: mov edi, 0xc000014f */
    { edi = (u32)(0xC000014Fu); }
L_002C421F:;
    /* 002C421F: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4221: jl 0x2c4294 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4294; } }
    /* 002C4223: push 0x24830000 */
    { u32 v = 0x24830000u; esp -= 4; W32(esp, v); }
    /* 002C4228: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4229: call 0x102950 */
    { esp -= 4; W32(esp, 0x2C422Eu); SYNC_OUT; f_00102950(); SYNC_IN; }
    /* 002C422E: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4230: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C4233: je 0x2c428f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C428F; } }
    /* 002C4235: lea ecx, [ebp - 0x1c] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFE4u)); }
    /* 002C4238: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4239: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C423A: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C423B: push dword ptr [ebp - 4] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFFCu)); esp -= 4; W32(esp, v); }
    /* 002C423E: mov dword ptr [ebp - 0x1c], ebx */
    { W32((u32)(ebp + 0xFFFFFFE4u), (u32)(ebx)); }
    /* 002C4241: push 2 */
    { u32 v = 0x2u; esp -= 4; W32(esp, v); }
    /* 002C4243: mov dword ptr [ebp - 0x18], ebx */
    { W32((u32)(ebp + 0xFFFFFFE8u), (u32)(ebx)); }
    /* 002C4246: call dword ptr [0x2c6654] */
    { esp -= 4; W32(esp, 0x2C424Cu); SYNC_OUT; k_85(); SYNC_IN; }
    /* 002C424C: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C424E: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4250: jl 0x2c4280 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4280; } }
    /* 002C4252: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C4255: cmp dword ptr [eax], 0x58544146 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x58544146u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C425B: jne 0x2c427b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C427B; } }
    /* 002C425D: mov edx, dword ptr [ebp + 0x14] */
    { edx = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 002C4260: mov ecx, dword ptr [ebp + 0x18] */
    { ecx = (u32)(R32((u32)(ebp + 0x18u))); }
    /* 002C4263: mov edi, dword ptr [ebp + 0x10] */
    { edi = (u32)(R32((u32)(ebp + 0x10u))); }
    /* 002C4266: lea esi, [eax + edx] */
    { esi = (u32)((u32)(eax + edx)); }
    /* 002C4269: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C426B: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C426E: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C4270: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C4272: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4275: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C4277: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4279: jmp 0x2c4280 */
    { goto L_002C4280; }
L_002C427B:;
    /* 002C427B: mov edi, 0xc000014f */
    { edi = (u32)(0xC000014Fu); }
L_002C4280:;
    /* 002C4280: push 0x24830000 */
    { u32 v = 0x24830000u; esp -= 4; W32(esp, v); }
    /* 002C4285: push dword ptr [ebp - 8] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFF8u)); esp -= 4; W32(esp, v); }
    /* 002C4288: call 0x102970 */
    { esp -= 4; W32(esp, 0x2C428Du); SYNC_OUT; f_00102970(); SYNC_IN; }
    /* 002C428D: jmp 0x2c4294 */
    { goto L_002C4294; }
L_002C428F:;
    /* 002C428F: mov edi, 0xc000009a */
    { edi = (u32)(0xC000009Au); }
L_002C4294:;
    /* 002C4294: mov eax, dword ptr [ebp - 0x14] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFECu))); }
    /* 002C4297: test dword ptr [0x334954], eax */
    { u32 ea = (u32)(0x334954u); u32 a = R32(ea), b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C429D: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C429E: jne 0x2c42ab */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C42AB; } }
    /* 002C42A0: push dword ptr [ebp + 0xc] */
    { u32 v = R32((u32)(ebp + 0xCu)); esp -= 4; W32(esp, v); }
    /* 002C42A3: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C42A6: call 0x2be9ed */
    { esp -= 4; W32(esp, 0x2C42ABu); SYNC_OUT; f_002BE9ED(); SYNC_IN; }
L_002C42AB:;
    /* 002C42AB: push 0x2bd67c */
    { u32 v = 0x2BD67Cu; esp -= 4; W32(esp, v); }
    /* 002C42B0: call dword ptr [0x2c656c] */
    { esp -= 4; W32(esp, 0x2C42B6u); SYNC_OUT; k_294(); SYNC_IN; }
    /* 002C42B6: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C42B7: call dword ptr [0x2c64c4] */
    { esp -= 4; W32(esp, 0x2C42BDu); SYNC_OUT; k_301(); SYNC_IN; }
    /* 002C42BD: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C42BE: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C42BF: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C42C0: ret 0x14 */
    { esp += 24; SYNC_OUT; return; }
}

void f_002C42C3(void) {
    REGS_IN;
L_002C42C3:;
    /* 002C42C3: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C42C4: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C42C6: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C42C7: mov ecx, dword ptr [ebp + 8] */
    { ecx = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C42CA: and dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C42CE: call 0x2c45da */
    { esp -= 4; W32(esp, 0x2C42D3u); SYNC_OUT; f_002C45DA(); SYNC_IN; }
    /* 002C42D3: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C42D5: jne 0x2c42e2 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C42E2; } }
    /* 002C42D7: push 0x57 */
    { u32 v = 0x57u; esp -= 4; W32(esp, v); }
    /* 002C42D9: call 0x1af6b2 */
    { esp -= 4; W32(esp, 0x2C42DEu); SYNC_OUT; f_001AF6B2(); SYNC_IN; }
    /* 002C42DE: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C42E0: jmp 0x2c4315 */
    { goto L_002C4315; }
L_002C42E2:;
    /* 002C42E2: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C42E3: mov esi, dword ptr [ebp + 0x14] */
    { esi = (u32)(R32((u32)(ebp + 0x14u))); }
    /* 002C42E6: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C42E8: jne 0x2c42ed */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C42ED; } }
    /* 002C42EA: mov esi, dword ptr [eax + 0x10] */
    { esi = (u32)(R32((u32)(eax + 0x10u))); }
L_002C42ED:;
    /* 002C42ED: cmp dword ptr [ebp + 0x10], 1 */
    { u32 ea = (u32)(ebp + 0x10u); u32 a = R32(ea), b = 0x1u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C42F1: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C42F4: jne 0x2c42f9 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C42F9; } }
    /* 002C42F6: add edx, 0x10 */
    { u32 a = edx, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
L_002C42F9:;
    /* 002C42F9: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C42FA: lea ecx, [ebp - 4] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFFCu)); }
    /* 002C42FD: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C42FE: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C4300: call 0x2c5175 */
    { esp -= 4; W32(esp, 0x2C4305u); SYNC_OUT; f_002C5175(); SYNC_IN; }
    /* 002C4305: cmp dword ptr [ebp - 4], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFFCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4309: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C430A: jne 0x2c4312 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4312; } }
    /* 002C430C: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C430D: call 0x1af6b2 */
    { esp -= 4; W32(esp, 0x2C4312u); SYNC_OUT; f_001AF6B2(); SYNC_IN; }
L_002C4312:;
    /* 002C4312: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
L_002C4315:;
    /* 002C4315: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4316: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C4319(void) {
    REGS_IN;
L_002C4319:;
    /* 002C4319: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C431D: call 0x2c4de1 */
    { esp -= 4; W32(esp, 0x2C4322u); SYNC_OUT; f_002C4DE1(); SYNC_IN; }
    /* 002C4322: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C4325(void) {
    REGS_IN;
L_002C4325:;
    /* 002C4325: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4326: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C4328: sub esp, 0x48 */
    { u32 a = esp, b = 0x48u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C432B: and dword ptr [ebp - 8], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C432F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4330: mov ebx, dword ptr [0x2c643c] */
    { ebx = (u32)(R32((u32)(0x2C643Cu))); }
    /* 002C4336: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4337: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4338: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x2C433Au); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C433A: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C433D: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C4340: mov esi, dword ptr [eax] */
    { esi = (u32)(R32((u32)(eax))); }
    /* 002C4342: test esi, esi */
    { u32 a = esi, b = esi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4344: je 0x2c44db */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C434A: test byte ptr [esi + 4], 2 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C434E: jne 0x2c44db */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C4354: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C4357: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4359: push 6 */
    { u32 v = 0x6u; esp -= 4; W32(esp, v); }
    /* 002C435B: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C435C: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C435E: rep stosd dword ptr es:[edi], eax */
    { u32 n = ecx; if (n) { rep_stos(edi, eax, n, 4); u32 adv = n * 4; if (cpu.df) edi -= adv; else edi += adv; ecx = 0; } }
    /* 002C4360: stosb byte ptr es:[edi], al */
    { W8(edi, (u8)((u8)eax)); edi += (cpu.df ? -1 : 1); }
    /* 002C4361: mov al, byte ptr [esi + 0xb] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0xBu))); }
    /* 002C4364: mov byte ptr [edx], al */
    { W8((u32)(edx), (u8)((u32)(u8)eax)); }
    /* 002C4366: mov eax, dword ptr [esi + 0xe] */
    { eax = (u32)(R32((u32)(esi + 0xEu))); }
    /* 002C4369: test byte ptr [eax + 0x28], 1 */
    { u32 ea = (u32)(eax + 0x28u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C436D: je 0x2c437b */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C437B; } }
    /* 002C436F: mov dword ptr [ebp - 8], 5 */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x5u)); }
    /* 002C4376: jmp 0x2c44e2 */
    { goto L_002C44E2; }
L_002C437B:;
    /* 002C437B: mov eax, dword ptr [eax + 0xc] */
    { eax = (u32)(R32((u32)(eax + 0xCu))); }
    /* 002C437E: movzx eax, byte ptr [eax] */
    { eax = (u32)((u32)R8((u32)(eax))); }
    /* 002C4381: and dword ptr [ebp - 0x14], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFECu); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4385: and dword ptr [ebp - 0x38], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFC8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4389: lea ecx, [ebp - 0x10] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 002C438C: mov dword ptr [ebp - 0xc], ecx */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(ecx)); }
    /* 002C438F: mov dword ptr [ebp - 0x10], ecx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ecx)); }
    /* 002C4392: lea ecx, [ebp - 0x18] */
    { ecx = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C4395: mov dword ptr [ebp - 0x3c], ecx */
    { W32((u32)(ebp + 0xFFFFFFC4u), (u32)(ecx)); }
    /* 002C4398: lea ecx, [eax + 2] */
    { ecx = (u32)((u32)(eax + 0x2u)); }
    /* 002C439B: add edx, 0x13 */
    { u32 a = edx, b = 0x13u; u32 r = (a + b) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C439E: mov byte ptr [ebp - 0x18], 0 */
    { W8((u32)(ebp + 0xFFFFFFE8u), (u8)(0x0u)); }
    /* 002C43A2: mov byte ptr [ebp - 0x16], 4 */
    { W8((u32)(ebp + 0xFFFFFFEAu), (u8)(0x4u)); }
    /* 002C43A6: mov byte ptr [ebp - 0x48], 0x30 */
    { W8((u32)(ebp + 0xFFFFFFB8u), (u8)(0x30u)); }
    /* 002C43AA: mov byte ptr [ebp - 0x47], 0x40 */
    { W8((u32)(ebp + 0xFFFFFFB9u), (u8)(0x40u)); }
    /* 002C43AE: mov edi, 0x2c4a69 */
    { edi = (u32)(0x2C4A69u); }
    /* 002C43B3: mov dword ptr [ebp - 0x40], edi */
    { W32((u32)(ebp + 0xFFFFFFC0u), (u32)(edi)); }
    /* 002C43B6: mov dword ptr [ebp - 0x30], edx */
    { W32((u32)(ebp + 0xFFFFFFD0u), (u32)(edx)); }
    /* 002C43B9: mov dword ptr [ebp - 0x34], ecx */
    { W32((u32)(ebp + 0xFFFFFFCCu), (u32)(ecx)); }
    /* 002C43BC: mov byte ptr [ebp - 0x2c], 2 */
    { W8((u32)(ebp + 0xFFFFFFD4u), (u8)(0x2u)); }
    /* 002C43C0: mov byte ptr [ebp - 0x2b], 1 */
    { W8((u32)(ebp + 0xFFFFFFD5u), (u8)(0x1u)); }
    /* 002C43C4: mov byte ptr [ebp - 0x2a], 0 */
    { W8((u32)(ebp + 0xFFFFFFD6u), (u8)(0x0u)); }
    /* 002C43C8: mov byte ptr [ebp - 0x20], 0xc1 */
    { W8((u32)(ebp + 0xFFFFFFE0u), (u8)(0xC1u)); }
    /* 002C43CC: mov byte ptr [ebp - 0x1f], 1 */
    { W8((u32)(ebp + 0xFFFFFFE1u), (u8)(0x1u)); }
    /* 002C43D0: mov word ptr [ebp - 0x1e], 0x200 */
    { W16((u32)(ebp + 0xFFFFFFE2u), (u16)(0x200u)); }
    /* 002C43D6: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C43DB: add eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C43DE: mov word ptr [ebp - 0x1a], ax */
    { W16((u32)(ebp + 0xFFFFFFE6u), (u16)((u32)(u16)eax)); }
    /* 002C43E2: lea eax, [ebp - 0x48] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 002C43E5: mov word ptr [ebp - 0x1c], cx */
    { W16((u32)(ebp + 0xFFFFFFE4u), (u16)((u32)(u16)ecx)); }
    /* 002C43E9: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C43EB: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C43EC: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C43F1u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C43F1: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C43F4: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C43FAu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C43FA: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C43FC: lea eax, [ebp - 0x18] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C43FF: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4400: lea edx, [ebp - 0x48] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 002C4403: call 0x2c4a7a */
    { esp -= 4; W32(esp, 0x2C4408u); SYNC_OUT; f_002C4A7A(); SYNC_IN; }
    /* 002C4408: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x2C440Au); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C440A: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C440D: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C4410: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4412: cmp dword ptr [eax], ecx */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4414: je 0x2c44db */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C441A: test byte ptr [esi + 4], 2 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C441E: jne 0x2c44db */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C4424: cmp dword ptr [ebp - 0x44], ecx */
    { u32 ea = (u32)(ebp + 0xFFFFFFBCu); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4427: jl 0x2c44ce */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44CE; } }
    /* 002C442D: mov eax, dword ptr [esi + 0xe] */
    { eax = (u32)(R32((u32)(esi + 0xEu))); }
    /* 002C4430: mov eax, dword ptr [eax + 8] */
    { eax = (u32)(R32((u32)(eax + 0x8u))); }
    /* 002C4433: movzx eax, byte ptr [eax] */
    { eax = (u32)((u32)R8((u32)(eax))); }
    /* 002C4436: lea edx, [ebp - 0x18] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C4439: mov dword ptr [ebp - 0x3c], edx */
    { W32((u32)(ebp + 0xFFFFFFC4u), (u32)(edx)); }
    /* 002C443C: mov edx, dword ptr [ebp + 0xc] */
    { edx = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C443F: inc edx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edx; u32 r = (a + 1) & 0xFFFFFFFFu; edx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4440: mov dword ptr [ebp - 0x30], edx */
    { W32((u32)(ebp + 0xFFFFFFD0u), (u32)(edx)); }
    /* 002C4443: lea edx, [eax + 2] */
    { edx = (u32)((u32)(eax + 0x2u)); }
    /* 002C4446: add eax, 2 */
    { u32 a = eax, b = 0x2u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4449: mov byte ptr [ebp - 0x48], 0x30 */
    { W8((u32)(ebp + 0xFFFFFFB8u), (u8)(0x30u)); }
    /* 002C444D: mov byte ptr [ebp - 0x47], 0x40 */
    { W8((u32)(ebp + 0xFFFFFFB9u), (u8)(0x40u)); }
    /* 002C4451: mov dword ptr [ebp - 0x40], edi */
    { W32((u32)(ebp + 0xFFFFFFC0u), (u32)(edi)); }
    /* 002C4454: mov dword ptr [ebp - 0x38], ecx */
    { W32((u32)(ebp + 0xFFFFFFC8u), (u32)(ecx)); }
    /* 002C4457: mov dword ptr [ebp - 0x34], edx */
    { W32((u32)(ebp + 0xFFFFFFCCu), (u32)(edx)); }
    /* 002C445A: mov byte ptr [ebp - 0x2c], 2 */
    { W8((u32)(ebp + 0xFFFFFFD4u), (u8)(0x2u)); }
    /* 002C445E: mov byte ptr [ebp - 0x2b], 1 */
    { W8((u32)(ebp + 0xFFFFFFD5u), (u8)(0x1u)); }
    /* 002C4462: mov byte ptr [ebp - 0x2a], cl */
    { W8((u32)(ebp + 0xFFFFFFD6u), (u8)((u32)(u8)ecx)); }
    /* 002C4465: mov byte ptr [ebp - 0x20], 0xc1 */
    { W8((u32)(ebp + 0xFFFFFFE0u), (u8)(0xC1u)); }
    /* 002C4469: mov byte ptr [ebp - 0x1f], 1 */
    { W8((u32)(ebp + 0xFFFFFFE1u), (u8)(0x1u)); }
    /* 002C446D: mov word ptr [ebp - 0x1e], 0x100 */
    { W16((u32)(ebp + 0xFFFFFFE2u), (u16)(0x100u)); }
    /* 002C4473: movzx dx, byte ptr [esi + 5] */
    { edx = (edx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C4478: mov word ptr [ebp - 0x1a], ax */
    { W16((u32)(ebp + 0xFFFFFFE6u), (u16)((u32)(u16)eax)); }
    /* 002C447C: lea eax, [ebp - 0x10] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF0u)); }
    /* 002C447F: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 002C4482: mov dword ptr [ebp - 0x10], eax */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(eax)); }
    /* 002C4485: lea eax, [ebp - 0x48] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 002C4488: mov word ptr [ebp - 0x1c], dx */
    { W16((u32)(ebp + 0xFFFFFFE4u), (u16)((u32)(u16)edx)); }
    /* 002C448C: mov byte ptr [ebp - 0x18], cl */
    { W8((u32)(ebp + 0xFFFFFFE8u), (u8)((u32)(u8)ecx)); }
    /* 002C448F: mov byte ptr [ebp - 0x16], 4 */
    { W8((u32)(ebp + 0xFFFFFFEAu), (u8)(0x4u)); }
    /* 002C4493: mov dword ptr [ebp - 0x14], ecx */
    { W32((u32)(ebp + 0xFFFFFFECu), (u32)(ecx)); }
    /* 002C4496: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4498: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4499: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C449Eu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C449E: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C44A1: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C44A7u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C44A7: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C44A9: lea eax, [ebp - 0x18] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFE8u)); }
    /* 002C44AC: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C44AD: lea edx, [ebp - 0x48] */
    { edx = (u32)((u32)(ebp + 0xFFFFFFB8u)); }
    /* 002C44B0: call 0x2c4a7a */
    { esp -= 4; W32(esp, 0x2C44B5u); SYNC_OUT; f_002C4A7A(); SYNC_IN; }
    /* 002C44B5: call ebx */
    { u32 t = ebx; esp -= 4; W32(esp, 0x2C44B7u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C44B7: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C44BA: mov eax, dword ptr [ebp + 8] */
    { eax = (u32)(R32((u32)(ebp + 0x8u))); }
    /* 002C44BD: cmp dword ptr [eax], 0 */
    { u32 ea = (u32)(eax); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C44C0: je 0x2c44db */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C44C2: test byte ptr [esi + 4], 2 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C44C6: jne 0x2c44db */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44DB; } }
    /* 002C44C8: cmp dword ptr [ebp - 0x44], 0 */
    { u32 ea = (u32)(ebp + 0xFFFFFFBCu); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C44CC: jge 0x2c44e2 */
    { if (cc_cond(13, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C44E2; } }
L_002C44CE:;
    /* 002C44CE: push dword ptr [ebp - 0x44] */
    { u32 v = R32((u32)(ebp + 0xFFFFFFBCu)); esp -= 4; W32(esp, v); }
    /* 002C44D1: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C44D6u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C44D6: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C44D9: jmp 0x2c44e2 */
    { goto L_002C44E2; }
L_002C44DB:;
    /* 002C44DB: mov dword ptr [ebp - 8], 0x48f */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(0x48Fu)); }
L_002C44E2:;
    /* 002C44E2: mov eax, dword ptr [ebp + 0xc] */
    { eax = (u32)(R32((u32)(ebp + 0xCu))); }
    /* 002C44E5: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C44E8: and word ptr [eax + 1], 0 */
    { u32 ea = (u32)(eax + 0x1u); u32 a = (u32)R16(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_LOGIC, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C44ED: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C44F3u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C44F3: mov eax, dword ptr [ebp - 8] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFF8u))); }
    /* 002C44F6: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C44F7: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C44F8: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C44F9: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C44FA: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C44FD(void) {
    REGS_IN;
L_002C44FD:;
    /* 002C44FD: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C44FE: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C44FF: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4501: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C4507u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C4507: mov edx, dword ptr [esp + 0xc] */
    { edx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C450B: mov ecx, dword ptr [edx + 0xa3] */
    { ecx = (u32)(R32((u32)(edx + 0xA3u))); }
    /* 002C4511: test byte ptr [ecx + 0x28], 0x10 */
    { u32 ea = (u32)(ecx + 0x28u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4515: je 0x2c451c */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C451C; } }
    /* 002C4517: push 0x57 */
    { u32 v = 0x57u; esp -= 4; W32(esp, v); }
    /* 002C4519: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C451A: jmp 0x2c4561 */
    { goto L_002C4561; }
L_002C451C:;
    /* 002C451C: mov ecx, dword ptr [edx] */
    { ecx = (u32)(R32((u32)(edx))); }
    /* 002C451E: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4520: je 0x2c4528 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4528; } }
    /* 002C4522: test byte ptr [ecx + 4], 2 */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4526: je 0x2c452d */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C452D; } }
L_002C4528:;
    /* 002C4528: mov ebx, 0x48f */
    { ebx = (u32)(0x48Fu); }
L_002C452D:;
    /* 002C452D: mov ecx, dword ptr [edx + 8] */
    { ecx = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C4530: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4531: mov edi, dword ptr [esp + 0x14] */
    { edi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C4535: mov dword ptr [edi], ecx */
    { W32((u32)(edi), (u32)(ecx)); }
    /* 002C4537: and byte ptr [edx + 0xa2], 0xef */
    { u32 ea = (u32)(edx + 0xA2u); u32 a = (u32)R8(ea), b = 0xEFu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C453E: mov ecx, dword ptr [edx + 0xa3] */
    { ecx = (u32)(R32((u32)(edx + 0xA3u))); }
    /* 002C4544: mov ecx, dword ptr [ecx + 8] */
    { ecx = (u32)(R32((u32)(ecx + 0x8u))); }
    /* 002C4547: movzx ecx, byte ptr [ecx] */
    { ecx = (u32)((u32)R8((u32)(ecx))); }
    /* 002C454A: lea esi, [edx + 0x14] */
    { esi = (u32)((u32)(edx + 0x14u)); }
    /* 002C454D: mov edx, ecx */
    { edx = (u32)(ecx); }
    /* 002C454F: add edi, 4 */
    { u32 a = edi, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4552: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C4555: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C4557: mov ecx, edx */
    { ecx = (u32)(edx); }
    /* 002C4559: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C455C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C455E: mov esi, ebx */
    { esi = (u32)(ebx); }
    /* 002C4560: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C4561:;
    /* 002C4561: mov cl, al */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)(u8)eax); }
    /* 002C4563: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C4569u); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C4569: mov eax, esi */
    { eax = (u32)(esi); }
    /* 002C456B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C456C: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C456D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C45A3(void) {
    REGS_IN;
L_002C45A3:;
    /* 002C45A3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C45A4: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C45A5: mov eax, 0x2bd5a4 */
    { eax = (u32)(0x2BD5A4u); }
    /* 002C45AA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C45AB: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C45AD: mov esi, 0x2bd5ac */
    { esi = (u32)(0x2BD5ACu); }
    /* 002C45B2: xor bl, bl */
    { ebx = (ebx & 0xFFFFFF00u) | (u8)(0); cc_op = CCOP(CC_LOGIC, 0); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C45B4: cmp edi, esi */
    { u32 a = edi, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45B6: mov byte ptr [edx], 0 */
    { W8((u32)(edx), (u8)(0x0u)); }
    /* 002C45B9: jae 0x2c45ce */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C45CE; } }
L_002C45BB:;
    /* 002C45BB: mov edi, dword ptr [eax] */
    { edi = (u32)(R32((u32)(eax))); }
    /* 002C45BD: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45BF: je 0x2c45c7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C45C7; } }
    /* 002C45C1: cmp byte ptr [edi], cl */
    { u32 ea = (u32)(edi); u32 a = (u32)R8(ea), b = (u32)(u8)ecx; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45C3: je 0x2c45d4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C45D4; } }
    /* 002C45C5: inc bl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ebx; u32 r = (a + 1) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C45C7:;
    /* 002C45C7: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45CA: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45CC: jb 0x2c45bb */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C45BB; } }
L_002C45CE:;
    /* 002C45CE: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
L_002C45D0:;
    /* 002C45D0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C45D1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C45D2: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C45D3: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C45D4:;
    /* 002C45D4: mov byte ptr [edx], bl */
    { W8((u32)(edx), (u8)((u32)(u8)ebx)); }
    /* 002C45D6: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C45D8: jmp 0x2c45d0 */
    { YIELD_CHECK; goto L_002C45D0; }
}

void f_002C45DA(void) {
    REGS_IN;
L_002C45DA:;
    /* 002C45DA: mov eax, 0x2bd5a4 */
    { eax = (u32)(0x2BD5A4u); }
    /* 002C45DF: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C45E0: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C45E2: mov esi, 0x2bd5ac */
    { esi = (u32)(0x2BD5ACu); }
    /* 002C45E7: cmp edx, esi */
    { u32 a = edx, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45E9: jae 0x2c45fd */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C45FD; } }
L_002C45EB:;
    /* 002C45EB: mov edx, dword ptr [eax] */
    { edx = (u32)(R32((u32)(eax))); }
    /* 002C45ED: test edx, edx */
    { u32 a = edx, b = edx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45EF: je 0x2c45f6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C45F6; } }
    /* 002C45F1: cmp dword ptr [edx + 4], ecx */
    { u32 ea = (u32)(edx + 0x4u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45F4: je 0x2c4601 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4601; } }
L_002C45F6:;
    /* 002C45F6: add eax, 4 */
    { u32 a = eax, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45F9: cmp eax, esi */
    { u32 a = eax, b = esi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C45FB: jb 0x2c45eb */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C45EB; } }
L_002C45FD:;
    /* 002C45FD: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C45FF: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4600: ret  */
    { esp += 4; SYNC_OUT; return; }
L_002C4601:;
    /* 002C4601: mov eax, dword ptr [eax] */
    { eax = (u32)(R32((u32)(eax))); }
    /* 002C4603: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4604: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4605(void) {
    REGS_IN;
L_002C4605:;
    /* 002C4605: push 0x337108 */
    { u32 v = 0x337108u; esp -= 4; W32(esp, v); }
    /* 002C460A: or ecx, 0xffffffff */
    { u32 a = ecx, b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C460D: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C460E: mov eax, 0xfd050f80 */
    { eax = (u32)(0xFD050F80u); }
    /* 002C4613: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4614: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C4619: call dword ptr [0x2c6560] */
    { esp -= 4; W32(esp, 0x2C461Fu); SYNC_OUT; k_149(); SYNC_IN; }
    /* 002C461F: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4620(void) {
    REGS_IN;
L_002C4620:;
    /* 002C4620: mov ecx, dword ptr [esp + 8] */
    { ecx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C4624: push 0x3370a8 */
    { u32 v = 0x3370A8u; esp -= 4; W32(esp, v); }
    /* 002C4629: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C462Eu); SYNC_OUT; f_002C075D(); SYNC_IN; }
    /* 002C462E: ret 0x10 */
    { esp += 20; SYNC_OUT; return; }
}

void f_002C4631(void) {
    REGS_IN;
L_002C4631:;
    /* 002C4631: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4632: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C4634: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4636: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C4638: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C463Du); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C463D: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C463F: call 0x2bfc57 */
    { esp -= 4; W32(esp, 0x2C4644u); SYNC_OUT; f_002BFC57(); SYNC_IN; }
    /* 002C4644: and dword ptr [esi], 0 */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4647: and byte ptr [esi + 4], 0xfe */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C464B: dec word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4652: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4653: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4654(void) {
    REGS_IN;
L_002C4654:;
    /* 002C4654: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4655: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4656: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4657: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4659: xor ebp, ebp */
    { ebp = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C465B: cmp word ptr [0x337088], bx */
    { u32 ea = (u32)(0x337088u); u32 a = (u32)R16(ea), b = (u32)(u16)ebx; u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4662: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4663: mov dword ptr [esp + 0xc], edx */
    { W32((u32)(esp + 0xCu), (u32)(edx)); }
    /* 002C4667: mov edi, ecx */
    { edi = (u32)(ecx); }
    /* 002C4669: jbe 0x2c46b7 */
    { if (cc_cond(6, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46B7; } }
    /* 002C466B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
L_002C466C:;
    /* 002C466C: mov eax, dword ptr [0x33708c] */
    { eax = (u32)(R32((u32)(0x33708Cu))); }
    /* 002C4671: movzx esi, bl */
    { esi = (u32)((u32)(u8)ebx); }
    /* 002C4674: imul esi, esi, 0x16 */
    { s64 p = (s64)(s32)esi * (s64)(s32)0x16u; esi = (u32)((u32)p); cc_op = CCOP(CC_MUL, 2); cc_a = 0; cc_b = 0; cc_r = (u32)p; cc_c = (u32)(p != (s64)(s32)p); }
    /* 002C4677: add eax, esi */
    { u32 a = eax, b = esi; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4679: test byte ptr [eax + 4], 1 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C467D: je 0x2c46a7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46A7; } }
    /* 002C467F: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C4681: call 0x2c08e5 */
    { esp -= 4; W32(esp, 0x2C4686u); SYNC_OUT; f_002C08E5(); SYNC_IN; }
    /* 002C4686: cmp eax, dword ptr [esp + 0x10] */
    { u32 a = eax, b = R32((u32)(esp + 0x10u)); u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C468A: jne 0x2c46a7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46A7; } }
    /* 002C468C: mov eax, dword ptr [0x33708c] */
    { eax = (u32)(R32((u32)(0x33708Cu))); }
    /* 002C4691: add eax, esi */
    { u32 a = eax, b = esi; u32 r = (a + b) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4693: cmp dword ptr [eax + 0xe], edi */
    { u32 ea = (u32)(eax + 0xEu); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4696: jne 0x2c46a7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46A7; } }
    /* 002C4698: mov cl, byte ptr [eax + 4] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x4u))); }
    /* 002C469B: test cl, 8 */
    { u32 a = (u32)(u8)ecx, b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C469E: je 0x2c46a7 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46A7; } }
    /* 002C46A0: test cl, 2 */
    { u32 a = (u32)(u8)ecx, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46A3: jne 0x2c46a7 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C46A7; } }
    /* 002C46A5: mov ebp, eax */
    { ebp = (u32)(eax); }
L_002C46A7:;
    /* 002C46A7: inc bl */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)(u8)ebx; u32 r = (a + 1) & 0xFFu; ebx = (ebx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C46A9: movzx ax, bl */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)(u8)ebx); }
    /* 002C46AD: cmp ax, word ptr [0x337088] */
    { u32 a = (u32)(u16)eax, b = (u32)R16((u32)(0x337088u)); u32 r = (a - b) & 0xFFFFu; cc_op = CCOP(CC_SUB, 1); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46B4: jb 0x2c466c */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C466C; } }
    /* 002C46B6: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C46B7:;
    /* 002C46B7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C46B8: mov eax, ebp */
    { eax = (u32)(ebp); }
    /* 002C46BA: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C46BB: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C46BC: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C46BD: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C46BE(void) {
    REGS_IN;
L_002C46BE:;
    /* 002C46BE: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C46BF: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C46C1: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C46C2: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C46C3: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C46C4: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C46C6: and dword ptr [esi + 0x5a], 0 */
    { u32 ea = (u32)(esi + 0x5Au); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46CA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C46CB: mov edi, dword ptr [esi] */
    { edi = (u32)(R32((u32)(esi))); }
    /* 002C46CD: lea ebx, [esi + 0x52] */
    { ebx = (u32)((u32)(esi + 0x52u)); }
    /* 002C46D0: mov byte ptr [ebx], 0x20 */
    { W8((u32)(ebx), (u8)(0x20u)); }
    /* 002C46D3: mov byte ptr [esi + 0x53], 0x82 */
    { W8((u32)(esi + 0x53u), (u8)(0x82u)); }
    /* 002C46D7: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C46D9: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C46DA: mov dword ptr [ebp - 4], edx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(edx)); }
    /* 002C46DD: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C46E2u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C46E2: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46E4: jl 0x2c4764 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4764; } }
    /* 002C46E6: or byte ptr [esi + 0xa2], 2 */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46ED: and dword ptr [esi + 0x5a], 0 */
    { u32 ea = (u32)(esi + 0x5Au); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C46F1: mov byte ptr [ebx], 0x20 */
    { W8((u32)(ebx), (u8)(0x20u)); }
    /* 002C46F4: mov byte ptr [esi + 0x53], 2 */
    { W8((u32)(esi + 0x53u), (u8)(0x2u)); }
    /* 002C46F8: mov al, byte ptr [edi + 8] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x8u))); }
    /* 002C46FB: mov byte ptr [esi + 0x67], al */
    { W8((u32)(esi + 0x67u), (u8)((u32)(u8)eax)); }
    /* 002C46FE: mov eax, dword ptr [ebp - 4] */
    { eax = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C4701: mov byte ptr [esi + 0x68], 3 */
    { W8((u32)(esi + 0x68u), (u8)(0x3u)); }
    /* 002C4705: mov al, byte ptr [eax + 1] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax + 0x1u))); }
    /* 002C4708: mov byte ptr [esi + 0x69], al */
    { W8((u32)(esi + 0x69u), (u8)((u32)(u8)eax)); }
    /* 002C470B: mov word ptr [esi + 0x6e], 0x20 */
    { W16((u32)(esi + 0x6Eu), (u16)(0x20u)); }
    /* 002C4711: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C4713: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4714: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4719u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4719: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C471B: jl 0x2c4764 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4764; } }
    /* 002C471D: mov ecx, dword ptr [esi + 0x62] */
    { ecx = (u32)(R32((u32)(esi + 0x62u))); }
    /* 002C4720: mov dword ptr [esi + 0xc], ecx */
    { W32((u32)(esi + 0xCu), (u32)(ecx)); }
    /* 002C4723: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C4726: test byte ptr [ecx], 2 */
    { u32 ea = (u32)(ecx); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4729: je 0x2c4764 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4764; } }
    /* 002C472B: cmp byte ptr [edi + 9], 0 */
    { u32 ea = (u32)(edi + 0x9u); u32 a = (u32)R8(ea), b = 0x0u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C472F: je 0x2c4764 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4764; } }
    /* 002C4731: and dword ptr [esi + 0x5a], 0 */
    { u32 ea = (u32)(esi + 0x5Au); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4735: mov byte ptr [ebx], 0x20 */
    { W8((u32)(ebx), (u8)(0x20u)); }
    /* 002C4738: mov byte ptr [esi + 0x53], 2 */
    { W8((u32)(esi + 0x53u), (u8)(0x2u)); }
    /* 002C473C: mov al, byte ptr [edi + 9] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x9u))); }
    /* 002C473F: mov byte ptr [esi + 0x67], al */
    { W8((u32)(esi + 0x67u), (u8)((u32)(u8)eax)); }
    /* 002C4742: mov byte ptr [esi + 0x68], 3 */
    { W8((u32)(esi + 0x68u), (u8)(0x3u)); }
    /* 002C4746: mov al, byte ptr [ecx + 2] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ecx + 0x2u))); }
    /* 002C4749: mov byte ptr [esi + 0x69], al */
    { W8((u32)(esi + 0x69u), (u8)((u32)(u8)eax)); }
    /* 002C474C: mov word ptr [esi + 0x6e], 0x20 */
    { W16((u32)(esi + 0x6Eu), (u16)(0x20u)); }
    /* 002C4752: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C4754: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4755: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C475Au); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C475A: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C475C: jl 0x2c4764 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4764; } }
    /* 002C475E: mov ecx, dword ptr [esi + 0x62] */
    { ecx = (u32)(R32((u32)(esi + 0x62u))); }
    /* 002C4761: mov dword ptr [esi + 0x10], ecx */
    { W32((u32)(esi + 0x10u), (u32)(ecx)); }
L_002C4764:;
    /* 002C4764: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4765: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4766: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4767: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4768: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4769(void) {
    REGS_IN;
L_002C4769:;
    /* 002C4769: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C476A: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C476E: test byte ptr [esi + 0xa2], 2 */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4775: mov eax, dword ptr [esi] */
    { eax = (u32)(R32((u32)(esi))); }
    /* 002C4777: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C4779: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C477A: je 0x2c479a */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C479A; } }
    /* 002C477C: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4780: mov byte ptr [eax], 0x1c */
    { W8((u32)(eax), (u8)(0x1Cu)); }
    /* 002C4783: mov byte ptr [eax + 1], 0xc3 */
    { W8((u32)(eax + 0x1u), (u8)(0xC3u)); }
    /* 002C4787: mov dword ptr [eax + 8], 0x2c4769 */
    { W32((u32)(eax + 0x8u), (u32)(0x2C4769u)); }
    /* 002C478E: mov dword ptr [eax + 0xc], esi */
    { W32((u32)(eax + 0xCu), (u32)(esi)); }
    /* 002C4791: and byte ptr [esi + 0xa2], 0xfd */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0xFDu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4798: jmp 0x2c47e4 */
    { goto L_002C47E4; }
L_002C479A:;
    /* 002C479A: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C479C: cmp dword ptr [esi + 0xc], edi */
    { u32 ea = (u32)(esi + 0xCu); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C479F: je 0x2c47c1 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C47C1; } }
    /* 002C47A1: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C47A5: mov byte ptr [eax], 0x1c */
    { W8((u32)(eax), (u8)(0x1Cu)); }
    /* 002C47A8: mov byte ptr [eax + 1], 0x43 */
    { W8((u32)(eax + 0x1u), (u8)(0x43u)); }
    /* 002C47AC: mov dword ptr [eax + 8], 0x2c4769 */
    { W32((u32)(eax + 0x8u), (u32)(0x2C4769u)); }
    /* 002C47B3: mov dword ptr [eax + 0xc], esi */
    { W32((u32)(eax + 0xCu), (u32)(esi)); }
    /* 002C47B6: mov edx, dword ptr [esi + 0xc] */
    { edx = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C47B9: mov dword ptr [eax + 0x10], edx */
    { W32((u32)(eax + 0x10u), (u32)(edx)); }
    /* 002C47BC: mov dword ptr [esi + 0xc], edi */
    { W32((u32)(esi + 0xCu), (u32)(edi)); }
    /* 002C47BF: jmp 0x2c47e4 */
    { goto L_002C47E4; }
L_002C47C1:;
    /* 002C47C1: cmp dword ptr [esi + 0x10], edi */
    { u32 ea = (u32)(esi + 0x10u); u32 a = R32(ea), b = edi; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C47C4: je 0x2c47ec */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C47EC; } }
    /* 002C47C6: mov eax, dword ptr [esp + 0xc] */
    { eax = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C47CA: mov byte ptr [eax], 0x1c */
    { W8((u32)(eax), (u8)(0x1Cu)); }
    /* 002C47CD: mov byte ptr [eax + 1], 0x43 */
    { W8((u32)(eax + 0x1u), (u8)(0x43u)); }
    /* 002C47D1: mov dword ptr [eax + 8], 0x2c4769 */
    { W32((u32)(eax + 0x8u), (u32)(0x2C4769u)); }
    /* 002C47D8: mov dword ptr [eax + 0xc], esi */
    { W32((u32)(eax + 0xCu), (u32)(esi)); }
    /* 002C47DB: mov edx, dword ptr [esi + 0x10] */
    { edx = (u32)(R32((u32)(esi + 0x10u))); }
    /* 002C47DE: mov dword ptr [eax + 0x10], edx */
    { W32((u32)(eax + 0x10u), (u32)(edx)); }
    /* 002C47E1: mov dword ptr [esi + 0x10], edi */
    { W32((u32)(esi + 0x10u), (u32)(edi)); }
L_002C47E4:;
    /* 002C47E4: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C47E5: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C47EAu); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C47EA: jmp 0x2c4815 */
    { goto L_002C4815; }
L_002C47EC:;
    /* 002C47EC: mov dword ptr [eax + 0x12], edi */
    { W32((u32)(eax + 0x12u), (u32)(edi)); }
    /* 002C47EF: mov dword ptr [esi], edi */
    { W32((u32)(esi), (u32)(edi)); }
    /* 002C47F1: test byte ptr [eax + 4], 2 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C47F5: je 0x2c47fe */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C47FE; } }
    /* 002C47F7: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C47F9: call 0x2c4631 */
    { esp -= 4; W32(esp, 0x2C47FEu); SYNC_OUT; f_002C4631(); SYNC_IN; }
L_002C47FE:;
    /* 002C47FE: test byte ptr [esi + 0xa2], 1 */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4805: je 0x2c4815 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4815; } }
    /* 002C4807: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4808: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4809: push dword ptr [esi + 0x9e] */
    { u32 v = R32((u32)(esi + 0x9Eu)); esp -= 4; W32(esp, v); }
    /* 002C480F: call dword ptr [0x2c6480] */
    { esp -= 4; W32(esp, 0x2C4815u); SYNC_OUT; k_145(); SYNC_IN; }
L_002C4815:;
    /* 002C4815: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4816: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4817: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C481A(void) {
    REGS_IN;
L_002C481A:;
    /* 002C481A: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C481B: mov ebx, dword ptr [esp + 0xc] */
    { ebx = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C481F: test byte ptr [ebx + 0xa2], 1 */
    { u32 ea = (u32)(ebx + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4826: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4827: mov edi, dword ptr [ebx] */
    { edi = (u32)(R32((u32)(ebx))); }
    /* 002C4829: jne 0x2c4872 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4872; } }
    /* 002C482B: mov al, byte ptr [edi + 4] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x4u))); }
    /* 002C482E: test al, 2 */
    { u32 a = (u32)(u8)eax, b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4830: jne 0x2c4872 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4872; } }
    /* 002C4832: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4833: mov esi, dword ptr [esp + 0x10] */
    { esi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C4837: xor ecx, ecx */
    { ecx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4839: cmp dword ptr [esi + 4], ecx */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = ecx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C483C: jl 0x2c4877 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4877; } }
    /* 002C483E: and al, 0xf */
    { u32 a = (u32)(u8)eax, b = 0xFu; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4840: mov byte ptr [edi + 4], al */
    { W8((u32)(edi + 0x4u), (u8)((u32)(u8)eax)); }
    /* 002C4843: mov eax, dword ptr [edi + 0xe] */
    { eax = (u32)(R32((u32)(edi + 0xEu))); }
    /* 002C4846: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C4848: call dword ptr [eax + 0x24] */
    { u32 t = R32((u32)(eax + 0x24u)); esp -= 4; W32(esp, 0x2C484Bu); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C484B: or byte ptr [ebx + 0xa2], 0x10 */
    { u32 ea = (u32)(ebx + 0xA2u); u32 a = (u32)R8(ea), b = 0x10u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4852: inc dword ptr [ebx + 8] */
    { u32 ea = (u32)(ebx + 0x8u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4855: and dword ptr [ebx + 4], 0 */
    { u32 ea = (u32)(ebx + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4859: movzx eax, byte ptr [edi + 0xc] */
    { eax = (u32)((u32)R8((u32)(edi + 0xCu))); }
    /* 002C485D: mov dword ptr [esi + 0x14], eax */
    { W32((u32)(esi + 0x14u), (u32)(eax)); }
    /* 002C4860: test byte ptr [ebx + 0xa2], 8 */
    { u32 ea = (u32)(ebx + 0xA2u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4867: je 0x2c4871 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4871; } }
L_002C4869:;
    /* 002C4869: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C486B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C486C: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4871u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C4871:;
    /* 002C4871: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C4872:;
    /* 002C4872: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4873: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4874: ret 8 */
    { esp += 12; SYNC_OUT; return; }
L_002C4877:;
    /* 002C4877: mov dword ptr [esi + 0x10], ecx */
    { W32((u32)(esi + 0x10u), (u32)(ecx)); }
    /* 002C487A: mov dword ptr [esi + 0x18], ecx */
    { W32((u32)(esi + 0x18u), (u32)(ecx)); }
    /* 002C487D: mov dword ptr [esi + 0x14], ecx */
    { W32((u32)(esi + 0x14u), (u32)(ecx)); }
    /* 002C4880: mov word ptr [esi + 0x2a], cx */
    { W16((u32)(esi + 0x2Au), (u16)((u32)(u16)ecx)); }
    /* 002C4884: mov byte ptr [esi], 0x30 */
    { W8((u32)(esi), (u8)(0x30u)); }
    /* 002C4887: mov byte ptr [esi + 1], 0x40 */
    { W8((u32)(esi + 0x1u), (u8)(0x40u)); }
    /* 002C488B: mov dword ptr [esi + 8], 0x2c48d6 */
    { W32((u32)(esi + 0x8u), (u32)(0x2C48D6u)); }
    /* 002C4892: mov dword ptr [esi + 0xc], ebx */
    { W32((u32)(esi + 0xCu), (u32)(ebx)); }
    /* 002C4895: mov byte ptr [esi + 0x1c], 0 */
    { W8((u32)(esi + 0x1Cu), (u8)(0x0u)); }
    /* 002C4899: mov byte ptr [esi + 0x1d], 0 */
    { W8((u32)(esi + 0x1Du), (u8)(0x0u)); }
    /* 002C489D: mov byte ptr [esi + 0x1e], 0 */
    { W8((u32)(esi + 0x1Eu), (u8)(0x0u)); }
    /* 002C48A1: mov byte ptr [esi + 0x28], 2 */
    { W8((u32)(esi + 0x28u), (u8)(0x2u)); }
    /* 002C48A5: mov byte ptr [esi + 0x29], 1 */
    { W8((u32)(esi + 0x29u), (u8)(0x1u)); }
    /* 002C48A9: movzx ax, byte ptr [edi + 8] */
    { eax = (eax & 0xFFFF0000u) | (u16)((u32)R8((u32)(edi + 0x8u))); }
    /* 002C48AE: mov word ptr [esi + 0x2c], ax */
    { W16((u32)(esi + 0x2Cu), (u16)((u32)(u16)eax)); }
    /* 002C48B2: mov word ptr [esi + 0x2e], cx */
    { W16((u32)(esi + 0x2Eu), (u16)((u32)(u16)ecx)); }
    /* 002C48B6: mov cl, byte ptr [edi + 4] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi + 0x4u))); }
    /* 002C48B9: mov al, cl */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)(u8)ecx); }
    /* 002C48BB: and al, 0xf0 */
    { u32 a = (u32)(u8)eax, b = 0xF0u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48BD: add al, 0x10 */
    { u32 a = (u32)(u8)eax, b = 0x10u; u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48BF: and cl, 0xf */
    { u32 a = (u32)(u8)ecx, b = 0xFu; u32 r = (a & b) & 0xFFu; ecx = (ecx & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48C2: xor al, cl */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)ecx; u32 r = (a ^ b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48C4: mov byte ptr [edi + 4], al */
    { W8((u32)(edi + 0x4u), (u8)((u32)(u8)eax)); }
    /* 002C48C7: and al, 0xf0 */
    { u32 a = (u32)(u8)eax, b = 0xF0u; u32 r = (a & b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48C9: cmp al, 0x40 */
    { u32 a = (u32)(u8)eax, b = 0x40u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48CB: jne 0x2c4869 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C4869; } }
    /* 002C48CD: mov ecx, dword ptr [edi] */
    { ecx = (u32)(R32((u32)(edi))); }
    /* 002C48CF: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C48D4u); SYNC_OUT; f_002BFE45(); SYNC_IN; }
    /* 002C48D4: jmp 0x2c4871 */
    { YIELD_CHECK; goto L_002C4871; }
}

void f_002C48D6(void) {
    REGS_IN;
L_002C48D6:;
    /* 002C48D6: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C48D7: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C48D8: mov esi, dword ptr [esp + 0x10] */
    { esi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C48DC: mov ebx, dword ptr [esi] */
    { ebx = (u32)(R32((u32)(esi))); }
    /* 002C48DE: test byte ptr [ebx + 4], 2 */
    { u32 ea = (u32)(ebx + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48E2: jne 0x2c495b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C495B; } }
    /* 002C48E4: test byte ptr [esi + 0xa2], 1 */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48EB: jne 0x2c495b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C495B; } }
    /* 002C48ED: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C48EE: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C48F2: cmp dword ptr [edi + 4], 0 */
    { u32 ea = (u32)(edi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48F6: jl 0x2c4953 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4953; } }
    /* 002C48F8: and dword ptr [edi + 8], 0 */
    { u32 ea = (u32)(edi + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C48FC: mov byte ptr [edi], 0x18 */
    { W8((u32)(edi), (u8)(0x18u)); }
    /* 002C48FF: mov byte ptr [edi + 1], 5 */
    { W8((u32)(edi + 0x1u), (u8)(0x5u)); }
    /* 002C4903: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C4906: mov dword ptr [edi + 0x10], eax */
    { W32((u32)(edi + 0x10u), (u32)(eax)); }
    /* 002C4909: mov dword ptr [edi + 0x14], 4 */
    { W32((u32)(edi + 0x14u), (u32)(0x4u)); }
    /* 002C4910: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 002C4912: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4913: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4918u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4918: mov eax, dword ptr [esi + 0xc] */
    { eax = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C491B: mov dword ptr [esi + 0x62], eax */
    { W32((u32)(esi + 0x62u), (u32)(eax)); }
    /* 002C491E: lea eax, [esi + 0x32] */
    { eax = (u32)((u32)(esi + 0x32u)); }
    /* 002C4921: mov byte ptr [esi + 0x52], 0x28 */
    { W8((u32)(esi + 0x52u), (u8)(0x28u)); }
    /* 002C4925: mov byte ptr [esi + 0x53], 0x41 */
    { W8((u32)(esi + 0x53u), (u8)(0x41u)); }
    /* 002C4929: mov dword ptr [esi + 0x5a], 0x2c481a */
    { W32((u32)(esi + 0x5Au), (u32)(0x2C481Au)); }
    /* 002C4930: mov dword ptr [esi + 0x5e], esi */
    { W32((u32)(esi + 0x5Eu), (u32)(esi)); }
    /* 002C4933: mov dword ptr [esi + 0x6a], eax */
    { W32((u32)(esi + 0x6Au), (u32)(eax)); }
    /* 002C4936: movzx eax, byte ptr [ebx + 0xc] */
    { eax = (u32)((u32)R8((u32)(ebx + 0xCu))); }
    /* 002C493A: mov dword ptr [esi + 0x66], eax */
    { W32((u32)(esi + 0x66u), (u32)(eax)); }
    /* 002C493D: mov byte ptr [esi + 0x6e], 2 */
    { W8((u32)(esi + 0x6Eu), (u8)(0x2u)); }
    /* 002C4941: mov byte ptr [esi + 0x6f], 1 */
    { W8((u32)(esi + 0x6Fu), (u8)(0x1u)); }
    /* 002C4945: mov byte ptr [esi + 0x70], 0 */
    { W8((u32)(esi + 0x70u), (u8)(0x0u)); }
    /* 002C4949: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 002C494B: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C494C: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4951u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4951: jmp 0x2c495a */
    { goto L_002C495A; }
L_002C4953:;
    /* 002C4953: mov ecx, dword ptr [ebx] */
    { ecx = (u32)(R32((u32)(ebx))); }
    /* 002C4955: call 0x2bfe45 */
    { esp -= 4; W32(esp, 0x2C495Au); SYNC_OUT; f_002BFE45(); SYNC_IN; }
L_002C495A:;
    /* 002C495A: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
L_002C495B:;
    /* 002C495B: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C495C: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C495D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4960(void) {
    REGS_IN;
L_002C4960:;
    /* 002C4960: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C4962: mov ecx, dword ptr [eax + 0x66] */
    { ecx = (u32)(R32((u32)(eax + 0x66u))); }
    /* 002C4965: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4966: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4968: cmp ecx, 2 */
    { u32 a = ecx, b = 0x2u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C496B: lea edx, [eax + 0x14] */
    { edx = (u32)((u32)(eax + 0x14u)); }
    /* 002C496E: jb 0x2c49b0 */
    { if (cc_cond(2, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C49B0; } }
    /* 002C4970: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4971: add ecx, -2 */
    { u32 a = ecx, b = 0xFFFFFFFEu; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4974: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4975: lea esi, [eax + 0x34] */
    { esi = (u32)((u32)(eax + 0x34u)); }
    /* 002C4978: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C497A: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C497D: mov edi, edx */
    { edi = (u32)(edx); }
    /* 002C497F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C4981: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C4983: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4986: push 8 */
    { u32 v = 0x8u; esp -= 4; W32(esp, v); }
    /* 002C4988: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C498A: pop ecx */
    { u32 v = R32(esp); esp += 4; ecx = (u32)(v); }
    /* 002C498B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C498C: lea eax, [edx + 2] */
    { eax = (u32)((u32)(edx + 0x2u)); }
    /* 002C498F: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
L_002C4990:;
    /* 002C4990: cmp byte ptr [eax], 0x20 */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = 0x20u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4993: jae 0x2c499a */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C499A; } }
    /* 002C4995: mov byte ptr [eax], 0 */
    { W8((u32)(eax), (u8)(0x0u)); }
    /* 002C4998: jmp 0x2c499d */
    { goto L_002C499D; }
L_002C499A:;
    /* 002C499A: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C499C: inc ebx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ebx; u32 r = (a + 1) & 0xFFFFFFFFu; ebx = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
L_002C499D:;
    /* 002C499D: inc eax */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = eax; u32 r = (a + 1) & 0xFFFFFFFFu; eax = (u32)(r); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C499E: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C499F: jne 0x2c4990 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002C4990; } }
    /* 002C49A1: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C49A3: jne 0x2c49aa */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C49AA; } }
    /* 002C49A5: test byte ptr [edx], 0x3f */
    { u32 ea = (u32)(edx); u32 a = (u32)R8(ea), b = 0x3Fu; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C49A8: je 0x2c49b0 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C49B0; } }
L_002C49AA:;
    /* 002C49AA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C49AB: jmp 0x1b4785 */
    { SYNC_OUT; f_001B4785(); return; }
L_002C49B0:;
    /* 002C49B0: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C49B1: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C49B2(void) {
    REGS_IN;
L_002C49B2:;
    /* 002C49B2: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C49B4: mov ecx, dword ptr [eax + 0x66] */
    { ecx = (u32)(R32((u32)(eax + 0x66u))); }
    /* 002C49B7: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C49B8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C49B9: dec ecx */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = ecx; u32 r = (a - 1) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C49BA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C49BB: lea esi, [eax + 0x34] */
    { esi = (u32)((u32)(eax + 0x34u)); }
    /* 002C49BE: lea edi, [eax + 0x14] */
    { edi = (u32)((u32)(eax + 0x14u)); }
    /* 002C49C1: mov eax, ecx */
    { eax = (u32)(ecx); }
    /* 002C49C3: shr ecx, 2 */
    { u32 n = 2u; u32 a = ecx; u32 r = (u32)((u64)a >> n); u32 c = (u32)((u64)a >> (n - 1)) & 1; ecx = (u32)(r); cc_op = CCOP(CC_SHR, 2); cc_a = a; cc_b = n; cc_r = r; cc_c = c; }
    /* 002C49C6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 4); u32 adv = n * 4; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C49C8: mov ecx, eax */
    { ecx = (u32)(eax); }
    /* 002C49CA: and ecx, 3 */
    { u32 a = ecx, b = 0x3u; u32 r = (a & b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C49CD: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { u32 n = ecx; if (n) { rep_movs(edi, esi, n, 1); u32 adv = n * 1; if (cpu.df) { esi -= adv; edi -= adv; } else { esi += adv; edi += adv; } ecx = 0; } }
    /* 002C49CF: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C49D0: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C49D1: jmp 0x1b4785 */
    { SYNC_OUT; f_001B4785(); return; }
}

void f_002C49D6(void) {
    REGS_IN;
L_002C49D6:;
    /* 002C49D6: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C49D7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C49D8: push dword ptr [ecx + 4] */
    { u32 v = R32((u32)(ecx + 0x4u)); esp -= 4; W32(esp, v); }
    /* 002C49DB: mov esi, edx */
    { esi = (u32)(edx); }
    /* 002C49DD: mov edi, dword ptr [esi + 0xc] */
    { edi = (u32)(R32((u32)(esi + 0xCu))); }
    /* 002C49E0: call 0x2c078f */
    { esp -= 4; W32(esp, 0x2C49E5u); SYNC_OUT; f_002C078F(); SYNC_IN; }
    /* 002C49E5: test edi, edi */
    { u32 a = edi, b = edi; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C49E7: mov dword ptr [esi], eax */
    { W32((u32)(esi), (u32)(eax)); }
    /* 002C49E9: je 0x2c4a00 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4A00; } }
    /* 002C49EB: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C49ED: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C49EF: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C49F0: call dword ptr [0x2c6480] */
    { esp -= 4; W32(esp, 0x2C49F6u); SYNC_OUT; k_145(); SYNC_IN; }
    /* 002C49F6: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C49F8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C49F9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C49FA: jmp dword ptr [0x2c64fc] */
    { SYNC_OUT; k_250(); return; }
L_002C4A00:;
    /* 002C4A00: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4A01: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4A02: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4A03(void) {
    REGS_IN;
L_002C4A03:;
    /* 002C4A03: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4A04: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4A05: mov edi, dword ptr [esp + 0x10] */
    { edi = (u32)(R32((u32)(esp + 0x10u))); }
    /* 002C4A09: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C4A0C: test byte ptr [eax + 0xa2], 1 */
    { u32 ea = (u32)(eax + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A13: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C4A15: jne 0x2c4a50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4A50; } }
    /* 002C4A17: test byte ptr [ecx + 4], 2 */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A1B: jne 0x2c4a50 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4A50; } }
    /* 002C4A1D: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4A21: cmp dword ptr [esi + 4], 0 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = R32(ea), b = 0x0u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A25: jl 0x2c4a47 */
    { if (cc_cond(12, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4A47; } }
    /* 002C4A27: and dword ptr [esi + 8], 0 */
    { u32 ea = (u32)(esi + 0x8u); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A2B: mov byte ptr [esi], 0x18 */
    { W8((u32)(esi), (u8)(0x18u)); }
    /* 002C4A2E: mov byte ptr [esi + 1], 5 */
    { W8((u32)(esi + 0x1u), (u8)(0x5u)); }
    /* 002C4A32: mov eax, dword ptr [eax + 0x10] */
    { eax = (u32)(R32((u32)(eax + 0x10u))); }
    /* 002C4A35: mov dword ptr [esi + 0x10], eax */
    { W32((u32)(esi + 0x10u), (u32)(eax)); }
    /* 002C4A38: mov dword ptr [esi + 0x14], 4 */
    { W32((u32)(esi + 0x14u), (u32)(0x4u)); }
    /* 002C4A3F: mov ecx, dword ptr [ecx] */
    { ecx = (u32)(R32((u32)(ecx))); }
    /* 002C4A41: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4A42: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4A47u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
L_002C4A47:;
    /* 002C4A47: mov dword ptr [esi + 4], 0xc0000004 */
    { W32((u32)(esi + 0x4u), (u32)(0xC0000004u)); }
    /* 002C4A4E: jmp 0x2c4a5b */
    { goto L_002C4A5B; }
L_002C4A50:;
    /* 002C4A50: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4A54: mov dword ptr [esi + 4], 0x80000700 */
    { W32((u32)(esi + 0x4u), (u32)(0x80000700u)); }
L_002C4A5B:;
    /* 002C4A5B: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C4A5D: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C4A5F: call 0x2c49d6 */
    { esp -= 4; W32(esp, 0x2C4A64u); SYNC_OUT; f_002C49D6(); SYNC_IN; }
    /* 002C4A64: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4A65: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4A66: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4A69(void) {
    REGS_IN;
L_002C4A69:;
    /* 002C4A69: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C4A6B: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C4A6D: push dword ptr [esp + 0x10] */
    { u32 v = R32((u32)(esp + 0x10u)); esp -= 4; W32(esp, v); }
    /* 002C4A71: call dword ptr [0x2c6480] */
    { esp -= 4; W32(esp, 0x2C4A77u); SYNC_OUT; k_145(); SYNC_IN; }
    /* 002C4A77: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4A7A(void) {
    REGS_IN;
L_002C4A7A:;
    /* 002C4A7A: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4A7B: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C4A7D: sub esp, 0xc */
    { u32 a = esp, b = 0xCu; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A80: or dword ptr [ebp - 8], 0xffffffff */
    { u32 ea = (u32)(ebp + 0xFFFFFFF8u); u32 a = R32(ea), b = 0xFFFFFFFFu; u32 r = (a | b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4A84: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4A85: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4A86: mov esi, dword ptr [0x2c6444] */
    { esi = (u32)(R32((u32)(0x2C6444u))); }
    /* 002C4A8C: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4A8D: lea eax, [ebp - 0xc] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 002C4A90: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4A91: xor edi, edi */
    { edi = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4A93: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4A94: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4A95: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4A96: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C4A99: mov ebx, edx */
    { ebx = (u32)(edx); }
    /* 002C4A9B: mov dword ptr [ebp - 4], ecx */
    { W32((u32)(ebp + 0xFFFFFFFCu), (u32)(ecx)); }
    /* 002C4A9E: mov dword ptr [ebp - 0xc], 0xfff85ee0 */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(0xFFF85EE0u)); }
    /* 002C4AA5: call esi */
    { u32 t = esi; esp -= 4; W32(esp, 0x2C4AA7u); SYNC_OUT; dispatch(t); SYNC_IN; }
    /* 002C4AA7: cmp eax, 0x102 */
    { u32 a = eax, b = 0x102u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4AAC: jne 0x2c4ac0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4AC0; } }
    /* 002C4AAE: mov ecx, dword ptr [ebp - 4] */
    { ecx = (u32)(R32((u32)(ebp + 0xFFFFFFFCu))); }
    /* 002C4AB1: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4AB2: call 0x2c075d */
    { esp -= 4; W32(esp, 0x2C4AB7u); SYNC_OUT; f_002C075D(); SYNC_IN; }
    /* 002C4AB7: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4AB8: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4AB9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4ABA: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4ABB: push dword ptr [ebp + 8] */
    { u32 v = R32((u32)(ebp + 0x8u)); esp -= 4; W32(esp, v); }
    /* 002C4ABE: call esi */
    { u32 t = esi; esp -= 4; W32(esp, 0x2C4AC0u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C4AC0:;
    /* 002C4AC0: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4AC1: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4AC2: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4AC3: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4AC4: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C4AC7(void) {
    REGS_IN;
L_002C4AC7:;
    /* 002C4AC7: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4AC8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4AC9: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4ACA: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C4ACF: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C4AD5u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C4AD5: mov esi, dword ptr [esp + 0x14] */
    { esi = (u32)(R32((u32)(esp + 0x14u))); }
    /* 002C4AD9: lea edi, [esi + 0xa] */
    { edi = (u32)((u32)(esi + 0xAu)); }
    /* 002C4ADC: mov edx, edi */
    { edx = (u32)(edi); }
    /* 002C4ADE: mov cl, 2 */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(0x2u); }
    /* 002C4AE0: call 0x2c45a3 */
    { esp -= 4; W32(esp, 0x2C4AE5u); SYNC_OUT; f_002C45A3(); SYNC_IN; }
    /* 002C4AE5: mov ebx, eax */
    { ebx = (u32)(eax); }
    /* 002C4AE7: test ebx, ebx */
    { u32 a = ebx, b = ebx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4AE9: je 0x2c4b26 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4B26; } }
    /* 002C4AEB: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4AED: call 0x2c08e5 */
    { esp -= 4; W32(esp, 0x2C4AF2u); SYNC_OUT; f_002C08E5(); SYNC_IN; }
    /* 002C4AF2: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C4AF4: mov ecx, ebx */
    { ecx = (u32)(ebx); }
    /* 002C4AF6: call 0x2c4654 */
    { esp -= 4; W32(esp, 0x2C4AFBu); SYNC_OUT; f_002C4654(); SYNC_IN; }
    /* 002C4AFB: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4AFD: jne 0x2c4b26 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4B26; } }
    /* 002C4AFF: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4B01: mov byte ptr [esi + 0xb], al */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)eax)); }
    /* 002C4B04: mov al, byte ptr [edi] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edi))); }
    /* 002C4B06: mov dword ptr [esi + 0xe], ebx */
    { W32((u32)(esi + 0xEu), (u32)(ebx)); }
    /* 002C4B09: mov byte ptr [esi + 0xc], 8 */
    { W8((u32)(esi + 0xCu), (u8)(0x8u)); }
    /* 002C4B0D: mov byte ptr [esi + 0xd], 1 */
    { W8((u32)(esi + 0xDu), (u8)(0x1u)); }
    /* 002C4B11: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4B12: call 0x2c0785 */
    { esp -= 4; W32(esp, 0x2C4B17u); SYNC_OUT; f_002C0785(); SYNC_IN; }
    /* 002C4B17: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4B19: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C4B1B: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C4B20u); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C4B20: or byte ptr [esi + 4], 8 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B24: jmp 0x2c4b4b */
    { goto L_002C4B4B; }
L_002C4B26:;
    /* 002C4B26: mov edi, dword ptr [esi] */
    { edi = (u32)(R32((u32)(esi))); }
    /* 002C4B28: and dword ptr [esi], 0 */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = 0x0u; u32 r = (a & b) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B2B: and byte ptr [esi + 4], 0xfe */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B2F: dec word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4B36: push 0 */
    { u32 v = 0x0u; esp -= 4; W32(esp, v); }
    /* 002C4B38: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C4B3A: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C4B3Fu); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C4B3F: push 0x80000400 */
    { u32 v = 0x80000400u; esp -= 4; W32(esp, v); }
    /* 002C4B44: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C4B46: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C4B4Bu); SYNC_OUT; f_002C0023(); SYNC_IN; }
L_002C4B4B:;
    /* 002C4B4B: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4B4C: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4B4D: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4B4E: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4B51(void) {
    REGS_IN;
L_002C4B51:;
    /* 002C4B51: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4B52: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4B53: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4B54: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002C4B55: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C4B5A: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C4B60u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C4B60: mov esi, dword ptr [esp + 0x18] */
    { esi = (u32)(R32((u32)(esp + 0x18u))); }
    /* 002C4B64: lea ebp, [esi + 0xa] */
    { ebp = (u32)((u32)(esi + 0xAu)); }
    /* 002C4B67: mov edx, ebp */
    { edx = (u32)(ebp); }
    /* 002C4B69: mov cl, 4 */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)(0x4u); }
    /* 002C4B6B: call 0x2c45a3 */
    { esp -= 4; W32(esp, 0x2C4B70u); SYNC_OUT; f_002C45A3(); SYNC_IN; }
    /* 002C4B70: mov edi, eax */
    { edi = (u32)(eax); }
    /* 002C4B72: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4B74: cmp edi, ebx */
    { u32 a = edi, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B76: je 0x2c4bc4 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4BC4; } }
    /* 002C4B78: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4B7A: call 0x2c08e5 */
    { esp -= 4; W32(esp, 0x2C4B7Fu); SYNC_OUT; f_002C08E5(); SYNC_IN; }
    /* 002C4B7F: mov edx, eax */
    { edx = (u32)(eax); }
    /* 002C4B81: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C4B83: call 0x2c4654 */
    { esp -= 4; W32(esp, 0x2C4B88u); SYNC_OUT; f_002C4654(); SYNC_IN; }
    /* 002C4B88: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B8A: jne 0x2c4bc4 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4BC4; } }
    /* 002C4B8C: mov cl, byte ptr [esi + 6] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(esi + 0x6u))); }
    /* 002C4B8F: mov dword ptr [esi + 0xe], edi */
    { W32((u32)(esi + 0xEu), (u32)(edi)); }
    /* 002C4B92: mov byte ptr [esi + 0xb], bl */
    { W8((u32)(esi + 0xBu), (u8)((u32)(u8)ebx)); }
    /* 002C4B95: mov eax, dword ptr [edi + 8] */
    { eax = (u32)(R32((u32)(edi + 0x8u))); }
    /* 002C4B98: mov al, byte ptr [eax] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(eax))); }
    /* 002C4B9A: cmp cl, al */
    { u32 a = (u32)(u8)ecx, b = (u32)(u8)eax; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4B9C: jae 0x2c4ba3 */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4BA3; } }
    /* 002C4B9E: mov byte ptr [esi + 0xc], cl */
    { W8((u32)(esi + 0xCu), (u8)((u32)(u8)ecx)); }
    /* 002C4BA1: jmp 0x2c4ba6 */
    { goto L_002C4BA6; }
L_002C4BA3:;
    /* 002C4BA3: mov byte ptr [esi + 0xc], al */
    { W8((u32)(esi + 0xCu), (u8)((u32)(u8)eax)); }
L_002C4BA6:;
    /* 002C4BA6: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4BA8: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4BAA: mov al, byte ptr [ebp] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp))); }
    /* 002C4BAD: mov byte ptr [esi + 0xd], bl */
    { W8((u32)(esi + 0xDu), (u8)((u32)(u8)ebx)); }
    /* 002C4BB0: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4BB1: call 0x2c0785 */
    { esp -= 4; W32(esp, 0x2C4BB6u); SYNC_OUT; f_002C0785(); SYNC_IN; }
    /* 002C4BB6: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4BB8: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4BB9: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C4BBEu); SYNC_OUT; f_002C0023(); SYNC_IN; }
    /* 002C4BBE: or byte ptr [esi + 4], 8 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x8u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4BC2: jmp 0x2c4be7 */
    { goto L_002C4BE7; }
L_002C4BC4:;
    /* 002C4BC4: mov edi, dword ptr [esi] */
    { edi = (u32)(R32((u32)(esi))); }
    /* 002C4BC6: and byte ptr [esi + 4], 0xfe */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0xFEu; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4BCA: mov dword ptr [esi], ebx */
    { W32((u32)(esi), (u32)(ebx)); }
    /* 002C4BCC: dec word ptr [0x33708a] */
    { u32 ea = (u32)(0x33708Au); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R16(ea); u32 r = (a - 1) & 0xFFFFu; W16(ea, (u16)(r)); cc_op = CCOP(CC_DEC, 1); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4BD3: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4BD4: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C4BD6: call 0x2c0774 */
    { esp -= 4; W32(esp, 0x2C4BDBu); SYNC_OUT; f_002C0774(); SYNC_IN; }
    /* 002C4BDB: push 0x80000400 */
    { u32 v = 0x80000400u; esp -= 4; W32(esp, v); }
    /* 002C4BE0: mov ecx, edi */
    { ecx = (u32)(edi); }
    /* 002C4BE2: call 0x2c0023 */
    { esp -= 4; W32(esp, 0x2C4BE7u); SYNC_OUT; f_002C0023(); SYNC_IN; }
L_002C4BE7:;
    /* 002C4BE7: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002C4BE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4BE9: pop ebp */
    { u32 v = R32(esp); esp += 4; ebp = (u32)(v); }
    /* 002C4BEA: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4BEB: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4BEE(void) {
    REGS_IN;
L_002C4BEE:;
    /* 002C4BEE: lea edx, [ecx + 0xa2] */
    { edx = (u32)((u32)(ecx + 0xA2u)); }
    /* 002C4BF4: mov al, byte ptr [edx] */
    { eax = (eax & 0xFFFFFF00u) | (u8)((u32)R8((u32)(edx))); }
    /* 002C4BF6: test al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4BF8: jne 0x2c4c0b */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4C0B; } }
    /* 002C4BFA: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4BFB: add ecx, 0x82 */
    { u32 a = ecx, b = 0x82u; u32 r = (a + b) & 0xFFFFFFFFu; ecx = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C01: or al, 4 */
    { u32 a = (u32)(u8)eax, b = 0x4u; u32 r = (a | b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C03: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4C04: mov byte ptr [edx], al */
    { W8((u32)(edx), (u8)((u32)(u8)eax)); }
    /* 002C4C06: call 0x2c4769 */
    { esp -= 4; W32(esp, 0x2C4C0Bu); SYNC_OUT; f_002C4769(); SYNC_IN; }
L_002C4C0B:;
    /* 002C4C0B: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002C4C0C(void) {
    REGS_IN;
L_002C4C0C:;
    /* 002C4C0C: mov edx, dword ptr [esp + 8] */
    { edx = (u32)(R32((u32)(esp + 0x8u))); }
    /* 002C4C10: mov ecx, dword ptr [edx + 8] */
    { ecx = (u32)(R32((u32)(edx + 0x8u))); }
    /* 002C4C13: mov eax, dword ptr [ecx] */
    { eax = (u32)(R32((u32)(ecx))); }
    /* 002C4C15: test byte ptr [ecx + 0xa2], 1 */
    { u32 ea = (u32)(ecx + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C1C: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C4C20: jne 0x2c4c28 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4C28; } }
    /* 002C4C22: test byte ptr [eax + 4], 2 */
    { u32 ea = (u32)(eax + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a & b) & 0xFFu; cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C26: je 0x2c4c2f */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4C2F; } }
L_002C4C28:;
    /* 002C4C28: mov dword ptr [ecx + 4], 0x80000700 */
    { W32((u32)(ecx + 0x4u), (u32)(0x80000700u)); }
L_002C4C2F:;
    /* 002C4C2F: cmp dword ptr [ecx + 4], 0xc0000004 */
    { u32 ea = (u32)(ecx + 0x4u); u32 a = R32(ea), b = 0xC0000004u; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C36: jne 0x2c4c88 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4C88; } }
    /* 002C4C38: cmp byte ptr [ecx + 1], 0x41 */
    { u32 ea = (u32)(ecx + 0x1u); u32 a = (u32)R8(ea), b = 0x41u; u32 r = (a - b) & 0xFFu; cc_op = CCOP(CC_SUB, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4C3C: jne 0x2c4c88 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4C88; } }
    /* 002C4C3E: mov dword ptr [ecx + 0xc], edx */
    { W32((u32)(ecx + 0xCu), (u32)(edx)); }
    /* 002C4C41: xor edx, edx */
    { edx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4C43: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4C44: mov byte ptr [ecx], 0x30 */
    { W8((u32)(ecx), (u8)(0x30u)); }
    /* 002C4C47: mov byte ptr [ecx + 1], 0x40 */
    { W8((u32)(ecx + 0x1u), (u8)(0x40u)); }
    /* 002C4C4B: mov dword ptr [ecx + 8], 0x2c4a03 */
    { W32((u32)(ecx + 0x8u), (u32)(0x2C4A03u)); }
    /* 002C4C52: mov dword ptr [ecx + 0x10], edx */
    { W32((u32)(ecx + 0x10u), (u32)(edx)); }
    /* 002C4C55: mov dword ptr [ecx + 0x18], edx */
    { W32((u32)(ecx + 0x18u), (u32)(edx)); }
    /* 002C4C58: mov dword ptr [ecx + 0x14], edx */
    { W32((u32)(ecx + 0x14u), (u32)(edx)); }
    /* 002C4C5B: mov byte ptr [ecx + 0x1c], dl */
    { W8((u32)(ecx + 0x1Cu), (u8)((u32)(u8)edx)); }
    /* 002C4C5E: mov byte ptr [ecx + 0x1d], dl */
    { W8((u32)(ecx + 0x1Du), (u8)((u32)(u8)edx)); }
    /* 002C4C61: mov byte ptr [ecx + 0x1e], dl */
    { W8((u32)(ecx + 0x1Eu), (u8)((u32)(u8)edx)); }
    /* 002C4C64: mov byte ptr [ecx + 0x28], 2 */
    { W8((u32)(ecx + 0x28u), (u8)(0x2u)); }
    /* 002C4C68: mov byte ptr [ecx + 0x29], 1 */
    { W8((u32)(ecx + 0x29u), (u8)(0x1u)); }
    /* 002C4C6C: mov word ptr [ecx + 0x2a], dx */
    { W16((u32)(ecx + 0x2Au), (u16)((u32)(u16)edx)); }
    /* 002C4C70: movzx si, byte ptr [eax + 9] */
    { esi = (esi & 0xFFFF0000u) | (u16)((u32)R8((u32)(eax + 0x9u))); }
    /* 002C4C75: mov word ptr [ecx + 0x2c], si */
    { W16((u32)(ecx + 0x2Cu), (u16)((u32)(u16)esi)); }
    /* 002C4C79: mov word ptr [ecx + 0x2e], dx */
    { W16((u32)(ecx + 0x2Eu), (u16)((u32)(u16)edx)); }
    /* 002C4C7D: push ecx */
    { u32 v = ecx; esp -= 4; W32(esp, v); }
    /* 002C4C7E: mov ecx, dword ptr [eax] */
    { ecx = (u32)(R32((u32)(eax))); }
    /* 002C4C80: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4C85u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4C85: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4C86: jmp 0x2c4c8d */
    { goto L_002C4C8D; }
L_002C4C88:;
    /* 002C4C88: call 0x2c49d6 */
    { esp -= 4; W32(esp, 0x2C4C8Du); SYNC_OUT; f_002C49D6(); SYNC_IN; }
L_002C4C8D:;
    /* 002C4C8D: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4C90(void) {
    REGS_IN;
L_002C4C90:;
    /* 002C4C90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4C91: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C4C96: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C4C9Cu); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C4C9C: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4CA0: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4CA2: mov byte ptr [0x3370a8], 0x30 */
    { W8((u32)(0x3370A8u), (u8)(0x30u)); }
    /* 002C4CA9: mov byte ptr [0x3370a9], 0x40 */
    { W8((u32)(0x3370A9u), (u8)(0x40u)); }
    /* 002C4CB0: mov dword ptr [0x3370b0], 0x2c4ac7 */
    { W32((u32)(0x3370B0u), (u32)(0x2C4AC7u)); }
    /* 002C4CBA: mov dword ptr [0x3370b4], esi */
    { W32((u32)(0x3370B4u), (u32)(esi)); }
    /* 002C4CC0: mov dword ptr [0x3370b8], eax */
    { W32((u32)(0x3370B8u), (u32)(eax)); }
    /* 002C4CC5: mov dword ptr [0x3370c0], eax */
    { W32((u32)(0x3370C0u), (u32)(eax)); }
    /* 002C4CCA: mov dword ptr [0x3370bc], eax */
    { W32((u32)(0x3370BCu), (u32)(eax)); }
    /* 002C4CCF: mov byte ptr [0x3370c4], al */
    { W8((u32)(0x3370C4u), (u8)((u32)(u8)eax)); }
    /* 002C4CD4: mov byte ptr [0x3370c5], 1 */
    { W8((u32)(0x3370C5u), (u8)(0x1u)); }
    /* 002C4CDB: mov byte ptr [0x3370c6], al */
    { W8((u32)(0x3370C6u), (u8)((u32)(u8)eax)); }
    /* 002C4CE0: mov byte ptr [0x3370d0], 0x21 */
    { W8((u32)(0x3370D0u), (u8)(0x21u)); }
    /* 002C4CE7: mov byte ptr [0x3370d1], 0xa */
    { W8((u32)(0x3370D1u), (u8)(0xAu)); }
    /* 002C4CEE: mov word ptr [0x3370d2], ax */
    { W16((u32)(0x3370D2u), (u16)((u32)(u16)eax)); }
    /* 002C4CF4: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C4CF9: mov word ptr [0x3370d4], cx */
    { W16((u32)(0x3370D4u), (u16)((u32)(u16)ecx)); }
    /* 002C4D00: mov word ptr [0x3370d6], ax */
    { W16((u32)(0x3370D6u), (u16)((u32)(u16)eax)); }
    /* 002C4D06: call 0x2c4605 */
    { esp -= 4; W32(esp, 0x2C4D0Bu); SYNC_OUT; f_002C4605(); SYNC_IN; }
    /* 002C4D0B: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4D0D: push 0x3370a8 */
    { u32 v = 0x3370A8u; esp -= 4; W32(esp, v); }
    /* 002C4D12: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4D17u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4D17: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4D18: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4D1B(void) {
    REGS_IN;
L_002C4D1B:;
    /* 002C4D1B: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4D1C: push 0x3370e0 */
    { u32 v = 0x3370E0u; esp -= 4; W32(esp, v); }
    /* 002C4D21: call dword ptr [0x2c6564] */
    { esp -= 4; W32(esp, 0x2C4D27u); SYNC_OUT; k_97(); SYNC_IN; }
    /* 002C4D27: mov esi, dword ptr [esp + 0xc] */
    { esi = (u32)(R32((u32)(esp + 0xCu))); }
    /* 002C4D2B: xor eax, eax */
    { eax = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4D2D: mov byte ptr [0x3370a8], 0x30 */
    { W8((u32)(0x3370A8u), (u8)(0x30u)); }
    /* 002C4D34: mov byte ptr [0x3370a9], 0x40 */
    { W8((u32)(0x3370A9u), (u8)(0x40u)); }
    /* 002C4D3B: mov dword ptr [0x3370b0], 0x2c4b51 */
    { W32((u32)(0x3370B0u), (u32)(0x2C4B51u)); }
    /* 002C4D45: mov dword ptr [0x3370b4], esi */
    { W32((u32)(0x3370B4u), (u32)(esi)); }
    /* 002C4D4B: mov dword ptr [0x3370b8], eax */
    { W32((u32)(0x3370B8u), (u32)(eax)); }
    /* 002C4D50: mov dword ptr [0x3370c0], eax */
    { W32((u32)(0x3370C0u), (u32)(eax)); }
    /* 002C4D55: mov dword ptr [0x3370bc], eax */
    { W32((u32)(0x3370BCu), (u32)(eax)); }
    /* 002C4D5A: mov byte ptr [0x3370c4], al */
    { W8((u32)(0x3370C4u), (u8)((u32)(u8)eax)); }
    /* 002C4D5F: mov byte ptr [0x3370c5], 1 */
    { W8((u32)(0x3370C5u), (u8)(0x1u)); }
    /* 002C4D66: mov byte ptr [0x3370c6], al */
    { W8((u32)(0x3370C6u), (u8)((u32)(u8)eax)); }
    /* 002C4D6B: mov byte ptr [0x3370d0], 0x21 */
    { W8((u32)(0x3370D0u), (u8)(0x21u)); }
    /* 002C4D72: mov byte ptr [0x3370d1], 0xa */
    { W8((u32)(0x3370D1u), (u8)(0xAu)); }
    /* 002C4D79: mov word ptr [0x3370d2], ax */
    { W16((u32)(0x3370D2u), (u16)((u32)(u16)eax)); }
    /* 002C4D7F: movzx cx, byte ptr [esi + 5] */
    { ecx = (ecx & 0xFFFF0000u) | (u16)((u32)R8((u32)(esi + 0x5u))); }
    /* 002C4D84: mov word ptr [0x3370d4], cx */
    { W16((u32)(0x3370D4u), (u16)((u32)(u16)ecx)); }
    /* 002C4D8B: mov word ptr [0x3370d6], ax */
    { W16((u32)(0x3370D6u), (u16)((u32)(u16)eax)); }
    /* 002C4D91: call 0x2c4605 */
    { esp -= 4; W32(esp, 0x2C4D96u); SYNC_OUT; f_002C4605(); SYNC_IN; }
    /* 002C4D96: mov ecx, dword ptr [esi] */
    { ecx = (u32)(R32((u32)(esi))); }
    /* 002C4D98: push 0x3370a8 */
    { u32 v = 0x3370A8u; esp -= 4; W32(esp, v); }
    /* 002C4D9D: call 0x2c0b25 */
    { esp -= 4; W32(esp, 0x2C4DA2u); SYNC_OUT; f_002C0B25(); SYNC_IN; }
    /* 002C4DA2: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4DA3: ret 8 */
    { esp += 12; SYNC_OUT; return; }
}

void f_002C4DA6(void) {
    REGS_IN;
L_002C4DA6:;
    /* 002C4DA6: mov ecx, dword ptr [esp + 4] */
    { ecx = (u32)(R32((u32)(esp + 0x4u))); }
    /* 002C4DAA: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4DAB: call 0x2c0770 */
    { esp -= 4; W32(esp, 0x2C4DB0u); SYNC_OUT; f_002C0770(); SYNC_IN; }
    /* 002C4DB0: mov esi, eax */
    { esi = (u32)(eax); }
    /* 002C4DB2: mov ecx, dword ptr [esi + 0x12] */
    { ecx = (u32)(R32((u32)(esi + 0x12u))); }
    /* 002C4DB5: or byte ptr [esi + 4], 2 */
    { u32 ea = (u32)(esi + 0x4u); u32 a = (u32)R8(ea), b = 0x2u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4DB9: test ecx, ecx */
    { u32 a = ecx, b = ecx; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4DBB: je 0x2c4dd6 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4DD6; } }
    /* 002C4DBD: mov eax, dword ptr [ecx + 0xa3] */
    { eax = (u32)(R32((u32)(ecx + 0xA3u))); }
    /* 002C4DC3: mov eax, dword ptr [eax + 0x20] */
    { eax = (u32)(R32((u32)(eax + 0x20u))); }
    /* 002C4DC6: test eax, eax */
    { u32 a = eax, b = eax; u32 r = (a & b) & 0xFFFFFFFFu; cc_op = CCOP(CC_LOGIC, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4DC8: je 0x2c4dcc */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4DCC; } }
    /* 002C4DCA: call eax */
    { u32 t = eax; esp -= 4; W32(esp, 0x2C4DCCu); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C4DCC:;
    /* 002C4DCC: mov ecx, dword ptr [esi + 0x12] */
    { ecx = (u32)(R32((u32)(esi + 0x12u))); }
    /* 002C4DCF: call 0x2c4bee */
    { esp -= 4; W32(esp, 0x2C4DD4u); SYNC_OUT; f_002C4BEE(); SYNC_IN; }
    /* 002C4DD4: jmp 0x2c4ddd */
    { goto L_002C4DDD; }
L_002C4DD6:;
    /* 002C4DD6: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C4DD8: call 0x2c4631 */
    { esp -= 4; W32(esp, 0x2C4DDDu); SYNC_OUT; f_002C4631(); SYNC_IN; }
L_002C4DDD:;
    /* 002C4DDD: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4DDE: ret 4 */
    { esp += 8; SYNC_OUT; return; }
}

void f_002C4DE1(void) {
    REGS_IN;
L_002C4DE1:;
    /* 002C4DE1: push ebp */
    { u32 v = ebp; esp -= 4; W32(esp, v); }
    /* 002C4DE2: mov ebp, esp */
    { ebp = (u32)(esp); }
    /* 002C4DE4: sub esp, 0x14 */
    { u32 a = esp, b = 0x14u; u32 r = (a - b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4DE7: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4DE8: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002C4DE9: mov esi, ecx */
    { esi = (u32)(ecx); }
    /* 002C4DEB: call dword ptr [0x2c643c] */
    { esp -= 4; W32(esp, 0x2C4DF1u); SYNC_OUT; k_129(); SYNC_IN; }
    /* 002C4DF1: mov byte ptr [ebp - 1], al */
    { W8((u32)(ebp + 0xFFFFFFFFu), (u8)((u32)(u8)eax)); }
    /* 002C4DF4: mov eax, dword ptr [esi + 0xa3] */
    { eax = (u32)(R32((u32)(esi + 0xA3u))); }
    /* 002C4DFA: mov eax, dword ptr [eax + 0x1c] */
    { eax = (u32)(R32((u32)(eax + 0x1Cu))); }
    /* 002C4DFD: xor ebx, ebx */
    { ebx = (u32)(0); cc_op = CCOP(CC_LOGIC, 2); cc_a = 0; cc_b = 0; cc_r = 0; }
    /* 002C4DFF: cmp eax, ebx */
    { u32 a = eax, b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4E01: je 0x2c4e07 */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4E07; } }
    /* 002C4E03: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C4E05: call eax */
    { u32 t = eax; esp -= 4; W32(esp, 0x2C4E07u); SYNC_OUT; dispatch(t); SYNC_IN; }
L_002C4E07:;
    /* 002C4E07: cmp dword ptr [esi], ebx */
    { u32 ea = (u32)(esi); u32 a = R32(ea), b = ebx; u32 r = (a - b) & 0xFFFFFFFFu; cc_op = CCOP(CC_SUB, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4E09: je 0x2c4e4e */
    { if (cc_cond(4, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_002C4E4E; } }
    /* 002C4E0B: or byte ptr [esi + 0xa2], 1 */
    { u32 ea = (u32)(esi + 0xA2u); u32 a = (u32)R8(ea), b = 0x1u; u32 r = (a | b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002C4E12: lea eax, [ebp - 0xc] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFF4u)); }
    /* 002C4E15: mov dword ptr [ebp - 8], eax */
    { W32((u32)(ebp + 0xFFFFFFF8u), (u32)(eax)); }
    /* 002C4E18: mov dword ptr [ebp - 0xc], eax */
    { W32((u32)(ebp + 0xFFFFFFF4u), (u32)(eax)); }
    /* 002C4E1B: lea eax, [ebp - 0x14] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 002C4E1E: mov ecx, esi */
    { ecx = (u32)(esi); }
    /* 002C4E20: mov byte ptr [ebp - 0x14], bl */
    { W8((u32)(ebp + 0xFFFFFFECu), (u8)((u32)(u8)ebx)); }
    /* 002C4E23: mov byte ptr [ebp - 0x12], 4 */
    { W8((u32)(ebp + 0xFFFFFFEEu), (u8)(0x4u)); }
    /* 002C4E27: mov dword ptr [ebp - 0x10], ebx */
    { W32((u32)(ebp + 0xFFFFFFF0u), (u32)(ebx)); }
    /* 002C4E2A: mov dword ptr [esi + 0x9e], eax */
    { W32((u32)(esi + 0x9Eu), (u32)(eax)); }
    /* 002C4E30: call 0x2c4bee */
    { esp -= 4; W32(esp, 0x2C4E35u); SYNC_OUT; f_002C4BEE(); SYNC_IN; }
    /* 002C4E35: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C4E38: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C4E3Eu); SYNC_OUT; k_161(); SYNC_IN; }
    /* 002C4E3E: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4E3F: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4E40: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4E41: push ebx */
    { u32 v = ebx; esp -= 4; W32(esp, v); }
    /* 002C4E42: lea eax, [ebp - 0x14] */
    { eax = (u32)((u32)(ebp + 0xFFFFFFECu)); }
    /* 002C4E45: push eax */
    { u32 v = eax; esp -= 4; W32(esp, v); }
    /* 002C4E46: call dword ptr [0x2c6444] */
    { esp -= 4; W32(esp, 0x2C4E4Cu); SYNC_OUT; k_159(); SYNC_IN; }
    /* 002C4E4C: jmp 0x2c4e57 */
    { goto L_002C4E57; }
L_002C4E4E:;
    /* 002C4E4E: mov cl, byte ptr [ebp - 1] */
    { ecx = (ecx & 0xFFFFFF00u) | (u8)((u32)R8((u32)(ebp + 0xFFFFFFFFu))); }
    /* 002C4E51: call dword ptr [0x2c6448] */
    { esp -= 4; W32(esp, 0x2C4E57u); SYNC_OUT; k_161(); SYNC_IN; }
L_002C4E57:;
    /* 002C4E57: mov eax, dword ptr [esi + 0xa3] */
    { eax = (u32)(R32((u32)(esi + 0xA3u))); }
    /* 002C4E5D: inc byte ptr [eax + 1] */
    { u32 ea = (u32)(eax + 0x1u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = (u32)R8(ea); u32 r = (a + 1) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_INC, 0); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002C4E60: mov eax, dword ptr [0x337090] */
    { eax = (u32)(R32((u32)(0x337090u))); }
    /* 002C4E65: mov dword ptr [esi + 0xa7], eax */
    { W32((u32)(esi + 0xA7u), (u32)(eax)); }
    /* 002C4E6B: mov dword ptr [0x337090], esi */
    { W32((u32)(0x337090u), (u32)(esi)); }
    /* 002C4E71: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002C4E72: pop ebx */
    { u32 v = R32(esp); esp += 4; ebx = (u32)(v); }
    /* 002C4E73: leave  */
    { esp = ebp; ebp = R32(esp); esp += 4; }
    /* 002C4E74: ret  */
    { esp += 4; SYNC_OUT; return; }
}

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
