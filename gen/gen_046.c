#include "funcs.h"

void f_002007E0(void) {
    REGS_IN;
L_002007E0:;
    /* 002007E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002007E1: mov esi, 0x375310 */
    { esi = (u32)(0x375310u); }
    /* 002007E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2007EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002007EB: push 0x20c140 */
    { u32 v = 0x20C140u; esp -= 4; W32(esp, v); }
    /* 002007F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2007F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002007F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002007F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002007F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200800(void) {
    REGS_IN;
L_00200800:;
    /* 00200800: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200801: mov esi, 0x375320 */
    { esi = (u32)(0x375320u); }
    /* 00200806: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20080Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020080B: push 0x20c150 */
    { u32 v = 0x20C150u; esp -= 4; W32(esp, v); }
    /* 00200810: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200815u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200815: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200818: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200819: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020081B(void) {
    REGS_IN;
L_0020081B:;
    /* 0020081B: int3  */
    { SYNC_OUT; x86_int(0x20081Bu, 3); SYNC_IN; }
}

void f_00200820(void) {
    REGS_IN;
L_00200820:;
    /* 00200820: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200821: mov esi, 0x375330 */
    { esi = (u32)(0x375330u); }
    /* 00200826: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20082Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020082B: push 0x20c160 */
    { u32 v = 0x20C160u; esp -= 4; W32(esp, v); }
    /* 00200830: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200835u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200835: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200838: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200839: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200840(void) {
    REGS_IN;
L_00200840:;
    /* 00200840: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200841: mov esi, 0x375340 */
    { esi = (u32)(0x375340u); }
    /* 00200846: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20084Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020084B: push 0x20c170 */
    { u32 v = 0x20C170u; esp -= 4; W32(esp, v); }
    /* 00200850: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200855u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200855: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200858: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200859: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200860(void) {
    REGS_IN;
L_00200860:;
    /* 00200860: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200861: mov esi, 0x375350 */
    { esi = (u32)(0x375350u); }
    /* 00200866: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20086Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020086B: push 0x20c180 */
    { u32 v = 0x20C180u; esp -= 4; W32(esp, v); }
    /* 00200870: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200875u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200875: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200878: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200879: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200880(void) {
    REGS_IN;
L_00200880:;
    /* 00200880: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200881: mov esi, 0x375360 */
    { esi = (u32)(0x375360u); }
    /* 00200886: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20088Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020088B: push 0x20c190 */
    { u32 v = 0x20C190u; esp -= 4; W32(esp, v); }
    /* 00200890: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200895u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200895: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200898: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200899: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002008A0(void) {
    REGS_IN;
L_002008A0:;
    /* 002008A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002008A1: mov esi, 0x375370 */
    { esi = (u32)(0x375370u); }
    /* 002008A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2008ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002008AB: push 0x20c1a0 */
    { u32 v = 0x20C1A0u; esp -= 4; W32(esp, v); }
    /* 002008B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2008B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002008B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002008B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002008B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002008C0(void) {
    REGS_IN;
L_002008C0:;
    /* 002008C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002008C1: mov esi, 0x375380 */
    { esi = (u32)(0x375380u); }
    /* 002008C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2008CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002008CB: push 0x20c1b0 */
    { u32 v = 0x20C1B0u; esp -= 4; W32(esp, v); }
    /* 002008D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2008D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002008D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002008D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002008D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002008E0(void) {
    REGS_IN;
L_002008E0:;
    /* 002008E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002008E1: mov esi, 0x375390 */
    { esi = (u32)(0x375390u); }
    /* 002008E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2008EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002008EB: push 0x20c1c0 */
    { u32 v = 0x20C1C0u; esp -= 4; W32(esp, v); }
    /* 002008F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2008F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002008F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002008F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002008F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002008FF(void) {
    REGS_IN;
L_002008FF:;
    /* 002008FF: int3  */
    { SYNC_OUT; x86_int(0x2008FFu, 3); SYNC_IN; }
}

void f_00200900(void) {
    REGS_IN;
L_00200900:;
    /* 00200900: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200901: mov esi, 0x3753a0 */
    { esi = (u32)(0x3753A0u); }
    /* 00200906: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20090Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020090B: push 0x20c1d0 */
    { u32 v = 0x20C1D0u; esp -= 4; W32(esp, v); }
    /* 00200910: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200915u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200915: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200918: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200919: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200920(void) {
    REGS_IN;
L_00200920:;
    /* 00200920: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200921: mov esi, 0x3753b0 */
    { esi = (u32)(0x3753B0u); }
    /* 00200926: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20092Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020092B: push 0x20c1e0 */
    { u32 v = 0x20C1E0u; esp -= 4; W32(esp, v); }
    /* 00200930: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200935u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200935: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200938: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200939: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200940(void) {
    REGS_IN;
L_00200940:;
    /* 00200940: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200941: mov esi, 0x3753c0 */
    { esi = (u32)(0x3753C0u); }
    /* 00200946: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20094Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020094B: push 0x20c1f0 */
    { u32 v = 0x20C1F0u; esp -= 4; W32(esp, v); }
    /* 00200950: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200955u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200955: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200958: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200959: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200960(void) {
    REGS_IN;
L_00200960:;
    /* 00200960: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200961: mov esi, 0x3753d0 */
    { esi = (u32)(0x3753D0u); }
    /* 00200966: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20096Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020096B: push 0x20c200 */
    { u32 v = 0x20C200u; esp -= 4; W32(esp, v); }
    /* 00200970: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200975u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200975: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200978: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200979: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200980(void) {
    REGS_IN;
L_00200980:;
    /* 00200980: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200981: mov esi, 0x3753e0 */
    { esi = (u32)(0x3753E0u); }
    /* 00200986: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20098Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020098B: push 0x20c210 */
    { u32 v = 0x20C210u; esp -= 4; W32(esp, v); }
    /* 00200990: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200995u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200995: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200998: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200999: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002009A0(void) {
    REGS_IN;
L_002009A0:;
    /* 002009A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002009A1: mov esi, 0x3753f0 */
    { esi = (u32)(0x3753F0u); }
    /* 002009A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2009ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002009AB: push 0x20c220 */
    { u32 v = 0x20C220u; esp -= 4; W32(esp, v); }
    /* 002009B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2009B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002009B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002009B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002009B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002009C0(void) {
    REGS_IN;
L_002009C0:;
    /* 002009C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002009C1: mov esi, 0x375400 */
    { esi = (u32)(0x375400u); }
    /* 002009C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2009CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002009CB: push 0x20c230 */
    { u32 v = 0x20C230u; esp -= 4; W32(esp, v); }
    /* 002009D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2009D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002009D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002009D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002009D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002009E0(void) {
    REGS_IN;
L_002009E0:;
    /* 002009E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002009E1: mov esi, 0x375410 */
    { esi = (u32)(0x375410u); }
    /* 002009E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2009EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002009EB: push 0x20c240 */
    { u32 v = 0x20C240u; esp -= 4; W32(esp, v); }
    /* 002009F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2009F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002009F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002009F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002009F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200A00(void) {
    REGS_IN;
L_00200A00:;
    /* 00200A00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200A01: mov esi, 0x375420 */
    { esi = (u32)(0x375420u); }
    /* 00200A06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200A0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200A0B: push 0x20c250 */
    { u32 v = 0x20C250u; esp -= 4; W32(esp, v); }
    /* 00200A10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200A15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200A15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200A18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200A19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200A20(void) {
    REGS_IN;
L_00200A20:;
    /* 00200A20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200A21: mov esi, 0x375430 */
    { esi = (u32)(0x375430u); }
    /* 00200A26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200A2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200A2B: push 0x20c260 */
    { u32 v = 0x20C260u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200A30(); return;
}

void f_00200A30(void) {
    REGS_IN;
L_00200A30:;
    /* 00200A30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200A35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200A35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200A38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200A39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200A40(void) {
    REGS_IN;
L_00200A40:;
    /* 00200A40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200A41: mov esi, 0x375440 */
    { esi = (u32)(0x375440u); }
    /* 00200A46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200A4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200A4B: push 0x20c270 */
    { u32 v = 0x20C270u; esp -= 4; W32(esp, v); }
    /* 00200A50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200A55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200A55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200A58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200A59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200A60(void) {
    REGS_IN;
L_00200A60:;
    /* 00200A60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200A61: mov esi, 0x375450 */
    { esi = (u32)(0x375450u); }
    /* 00200A66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200A6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200A6B: push 0x20c280 */
    { u32 v = 0x20C280u; esp -= 4; W32(esp, v); }
    /* 00200A70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200A75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200A75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200A78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200A79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200A80(void) {
    REGS_IN;
L_00200A80:;
    /* 00200A80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200A81: mov esi, 0x375460 */
    { esi = (u32)(0x375460u); }
    /* 00200A86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200A8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200A8B: push 0x20c290 */
    { u32 v = 0x20C290u; esp -= 4; W32(esp, v); }
    /* 00200A90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200A95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200A95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200A98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200A99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200AA0(void) {
    REGS_IN;
L_00200AA0:;
    /* 00200AA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200AA1: mov esi, 0x375470 */
    { esi = (u32)(0x375470u); }
    /* 00200AA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200AABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200AAB: push 0x20c2a0 */
    { u32 v = 0x20C2A0u; esp -= 4; W32(esp, v); }
    /* 00200AB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200AB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200AB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200AB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200AB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200AC0(void) {
    REGS_IN;
L_00200AC0:;
    /* 00200AC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200AC1: mov esi, 0x375480 */
    { esi = (u32)(0x375480u); }
    /* 00200AC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200ACBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200ACB: push 0x20c2b0 */
    { u32 v = 0x20C2B0u; esp -= 4; W32(esp, v); }
    /* 00200AD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200AD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200AD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200AD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200AD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200AE0(void) {
    REGS_IN;
L_00200AE0:;
    /* 00200AE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200AE1: mov esi, 0x375490 */
    { esi = (u32)(0x375490u); }
    /* 00200AE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200AEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200AEB: push 0x20c2c0 */
    { u32 v = 0x20C2C0u; esp -= 4; W32(esp, v); }
    /* 00200AF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200AF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200AF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200AF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200AF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200B00(void) {
    REGS_IN;
L_00200B00:;
    /* 00200B00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200B01: mov esi, 0x3754a0 */
    { esi = (u32)(0x3754A0u); }
    /* 00200B06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200B0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200B0B: push 0x20c2d0 */
    { u32 v = 0x20C2D0u; esp -= 4; W32(esp, v); }
    /* 00200B10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200B15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200B15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200B18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200B19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200B20(void) {
    REGS_IN;
L_00200B20:;
    /* 00200B20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200B21: mov esi, 0x3754b0 */
    { esi = (u32)(0x3754B0u); }
    /* 00200B26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200B2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200B2B: push 0x20c2e0 */
    { u32 v = 0x20C2E0u; esp -= 4; W32(esp, v); }
    /* 00200B30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200B35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200B35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200B38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200B39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200B40(void) {
    REGS_IN;
L_00200B40:;
    /* 00200B40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200B41: mov esi, 0x3754c0 */
    { esi = (u32)(0x3754C0u); }
    /* 00200B46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200B4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200B4B: push 0x20c2f0 */
    { u32 v = 0x20C2F0u; esp -= 4; W32(esp, v); }
    /* 00200B50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200B55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200B55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200B58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200B59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200B60(void) {
    REGS_IN;
L_00200B60:;
    /* 00200B60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200B61: mov esi, 0x3754d0 */
    { esi = (u32)(0x3754D0u); }
    /* 00200B66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200B6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200B6B: push 0x20c300 */
    { u32 v = 0x20C300u; esp -= 4; W32(esp, v); }
    /* 00200B70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200B75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200B75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200B78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200B79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200B80(void) {
    REGS_IN;
L_00200B80:;
    /* 00200B80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200B81: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200B82: mov esi, 0x3754e0 */
    { esi = (u32)(0x3754E0u); }
    /* 00200B87: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 00200B8C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200B90:;
    /* 00200B90: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200B95u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200B95: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200B98: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200B99: jne 0x200b90 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200B90; } }
    /* 00200B9B: push 0x20c310 */
    { u32 v = 0x20C310u; esp -= 4; W32(esp, v); }
    /* 00200BA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200BA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200BA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200BA8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200BA9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200BAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200BB0(void) {
    REGS_IN;
L_00200BB0:;
    /* 00200BB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200BB1: mov esi, 0x375520 */
    { esi = (u32)(0x375520u); }
    /* 00200BB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200BBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200BBB: push 0x20c340 */
    { u32 v = 0x20C340u; esp -= 4; W32(esp, v); }
    /* 00200BC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200BC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200BC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200BC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200BC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200BD0(void) {
    REGS_IN;
L_00200BD0:;
    /* 00200BD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200BD1: mov esi, 0x375530 */
    { esi = (u32)(0x375530u); }
    /* 00200BD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200BDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200BDB: push 0x20c350 */
    { u32 v = 0x20C350u; esp -= 4; W32(esp, v); }
    /* 00200BE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200BE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200BE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200BE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200BE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200BF0(void) {
    REGS_IN;
L_00200BF0:;
    /* 00200BF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200BF1: mov esi, 0x375540 */
    { esi = (u32)(0x375540u); }
    /* 00200BF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200BFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200BFB: push 0x20c360 */
    { u32 v = 0x20C360u; esp -= 4; W32(esp, v); }
    /* 00200C00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200C05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200C05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200C08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200C09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200C10(void) {
    REGS_IN;
L_00200C10:;
    /* 00200C10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200C11: mov esi, 0x375550 */
    { esi = (u32)(0x375550u); }
    /* 00200C16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200C1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200C1B: push 0x20c370 */
    { u32 v = 0x20C370u; esp -= 4; W32(esp, v); }
    /* 00200C20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200C25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200C25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200C28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200C29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200C30(void) {
    REGS_IN;
L_00200C30:;
    /* 00200C30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200C31: mov esi, 0x375560 */
    { esi = (u32)(0x375560u); }
    /* 00200C36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200C3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200C3B: push 0x20c380 */
    { u32 v = 0x20C380u; esp -= 4; W32(esp, v); }
    /* 00200C40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200C45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200C45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200C48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200C49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200C50(void) {
    REGS_IN;
L_00200C50:;
    /* 00200C50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200C51: mov esi, 0x375570 */
    { esi = (u32)(0x375570u); }
    /* 00200C56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200C5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200C5B: push 0x20c390 */
    { u32 v = 0x20C390u; esp -= 4; W32(esp, v); }
    /* 00200C60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200C65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200C65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200C68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200C69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200C70(void) {
    REGS_IN;
L_00200C70:;
    /* 00200C70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200C71: mov esi, 0x375580 */
    { esi = (u32)(0x375580u); }
    /* 00200C76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200C7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200C7B: push 0x20c3a0 */
    { u32 v = 0x20C3A0u; esp -= 4; W32(esp, v); }
    /* 00200C80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200C85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200C85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200C88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200C89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200C90(void) {
    REGS_IN;
L_00200C90:;
    /* 00200C90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200C91: mov esi, 0x375590 */
    { esi = (u32)(0x375590u); }
    /* 00200C96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200C9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200C9B: push 0x20c3b0 */
    { u32 v = 0x20C3B0u; esp -= 4; W32(esp, v); }
    /* 00200CA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200CA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200CA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200CA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200CA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200CB0(void) {
    REGS_IN;
L_00200CB0:;
    /* 00200CB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200CB1: mov esi, 0x3755a0 */
    { esi = (u32)(0x3755A0u); }
    /* 00200CB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200CBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200CBB: push 0x20c3c0 */
    { u32 v = 0x20C3C0u; esp -= 4; W32(esp, v); }
    /* 00200CC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200CC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200CC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200CC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200CC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200CD0(void) {
    REGS_IN;
L_00200CD0:;
    /* 00200CD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200CD1: mov esi, 0x3755b0 */
    { esi = (u32)(0x3755B0u); }
    /* 00200CD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200CDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200CDB: push 0x20c3d0 */
    { u32 v = 0x20C3D0u; esp -= 4; W32(esp, v); }
    /* 00200CE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200CE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200CE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200CE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200CE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200CF0(void) {
    REGS_IN;
L_00200CF0:;
    /* 00200CF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200CF1: mov esi, 0x3755c0 */
    { esi = (u32)(0x3755C0u); }
    /* 00200CF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200CFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200CFB: push 0x20c3e0 */
    { u32 v = 0x20C3E0u; esp -= 4; W32(esp, v); }
    /* 00200D00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200D05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200D05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200D08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200D09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200D10(void) {
    REGS_IN;
L_00200D10:;
    /* 00200D10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200D11: mov esi, 0x3755d0 */
    { esi = (u32)(0x3755D0u); }
    /* 00200D16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200D1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200D1B: push 0x20c3f0 */
    { u32 v = 0x20C3F0u; esp -= 4; W32(esp, v); }
    /* 00200D20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200D25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200D25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200D28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200D29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200D30(void) {
    REGS_IN;
L_00200D30:;
    /* 00200D30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200D31: mov esi, 0x3755e0 */
    { esi = (u32)(0x3755E0u); }
    /* 00200D36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200D3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200D3B: push 0x20c400 */
    { u32 v = 0x20C400u; esp -= 4; W32(esp, v); }
    /* 00200D40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200D45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200D45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200D48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200D49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200D50(void) {
    REGS_IN;
L_00200D50:;
    /* 00200D50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200D51: mov esi, 0x3755f0 */
    { esi = (u32)(0x3755F0u); }
    /* 00200D56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200D5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200D5B: push 0x20c410 */
    { u32 v = 0x20C410u; esp -= 4; W32(esp, v); }
    /* 00200D60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200D65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200D65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200D68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200D69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200D70(void) {
    REGS_IN;
L_00200D70:;
    /* 00200D70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200D71: mov esi, 0x375600 */
    { esi = (u32)(0x375600u); }
    /* 00200D76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200D7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200D7B: push 0x20c420 */
    { u32 v = 0x20C420u; esp -= 4; W32(esp, v); }
    /* 00200D80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200D85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200D85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200D88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200D89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200D90(void) {
    REGS_IN;
L_00200D90:;
    /* 00200D90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200D91: mov esi, 0x375610 */
    { esi = (u32)(0x375610u); }
    /* 00200D96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200D9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200D9B: push 0x20c430 */
    { u32 v = 0x20C430u; esp -= 4; W32(esp, v); }
    /* 00200DA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200DA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200DA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200DA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200DA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200DB0(void) {
    REGS_IN;
L_00200DB0:;
    /* 00200DB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200DB1: mov esi, 0x375620 */
    { esi = (u32)(0x375620u); }
    /* 00200DB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200DBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200DBB: push 0x20c440 */
    { u32 v = 0x20C440u; esp -= 4; W32(esp, v); }
    /* 00200DC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200DC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200DC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200DC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200DC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200DD0(void) {
    REGS_IN;
L_00200DD0:;
    /* 00200DD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200DD1: mov esi, 0x375630 */
    { esi = (u32)(0x375630u); }
    /* 00200DD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200DDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200DDB: push 0x20c450 */
    { u32 v = 0x20C450u; esp -= 4; W32(esp, v); }
    /* 00200DE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200DE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200DE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200DE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200DE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200DF0(void) {
    REGS_IN;
L_00200DF0:;
    /* 00200DF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200DF1: mov esi, 0x375640 */
    { esi = (u32)(0x375640u); }
    /* 00200DF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200DFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200DFB: push 0x20c460 */
    { u32 v = 0x20C460u; esp -= 4; W32(esp, v); }
    /* 00200E00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200E05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200E05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200E08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200E09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200E10(void) {
    REGS_IN;
L_00200E10:;
    /* 00200E10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200E11: mov esi, 0x375650 */
    { esi = (u32)(0x375650u); }
    /* 00200E16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200E1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    SYNC_OUT; f_00200E1B(); return;
}

void f_00200E1B(void) {
    REGS_IN;
L_00200E1B:;
    /* 00200E1B: push 0x20c470 */
    { u32 v = 0x20C470u; esp -= 4; W32(esp, v); }
    /* 00200E20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200E25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200E25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200E28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200E29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200E30(void) {
    REGS_IN;
L_00200E30:;
    /* 00200E30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200E31: mov esi, 0x375660 */
    { esi = (u32)(0x375660u); }
    /* 00200E36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200E3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200E3B: push 0x20c480 */
    { u32 v = 0x20C480u; esp -= 4; W32(esp, v); }
    /* 00200E40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200E45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200E45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200E48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200E49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200E50(void) {
    REGS_IN;
L_00200E50:;
    /* 00200E50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200E51: mov esi, 0x375670 */
    { esi = (u32)(0x375670u); }
    /* 00200E56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200E5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200E5B: push 0x20c490 */
    { u32 v = 0x20C490u; esp -= 4; W32(esp, v); }
    /* 00200E60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200E65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200E65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200E68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200E69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200E70(void) {
    REGS_IN;
L_00200E70:;
    /* 00200E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200E71: mov esi, 0x375680 */
    { esi = (u32)(0x375680u); }
    /* 00200E76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200E7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200E7B: push 0x20c4a0 */
    { u32 v = 0x20C4A0u; esp -= 4; W32(esp, v); }
    /* 00200E80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200E85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200E85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200E88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200E89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200E90(void) {
    REGS_IN;
L_00200E90:;
    /* 00200E90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200E91: mov esi, 0x375690 */
    { esi = (u32)(0x375690u); }
    /* 00200E96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200E9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200E9B: push 0x20c4b0 */
    { u32 v = 0x20C4B0u; esp -= 4; W32(esp, v); }
    /* 00200EA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200EA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200EA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200EA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200EA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200EB0(void) {
    REGS_IN;
L_00200EB0:;
    /* 00200EB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200EB1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200EB2: mov esi, 0x3756a0 */
    { esi = (u32)(0x3756A0u); }
    /* 00200EB7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 00200EBC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200EC0:;
    /* 00200EC0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200EC5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200EC5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200EC8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200EC9: jne 0x200ec0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200EC0; } }
    /* 00200ECB: push 0x20c4c0 */
    { u32 v = 0x20C4C0u; esp -= 4; W32(esp, v); }
    /* 00200ED0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200ED5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200ED5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200ED8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200ED9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200EDA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200EE0(void) {
    REGS_IN;
L_00200EE0:;
    /* 00200EE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200EE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200EE2: mov esi, 0x375740 */
    { esi = (u32)(0x375740u); }
    /* 00200EE7: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 00200EEC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200EF0:;
    /* 00200EF0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200EF5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200EF5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200EF8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200EF9: jne 0x200ef0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200EF0; } }
    /* 00200EFB: push 0x20c4f0 */
    { u32 v = 0x20C4F0u; esp -= 4; W32(esp, v); }
    /* 00200F00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200F05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200F05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F08: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200F09: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200F0A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200F10(void) {
    REGS_IN;
L_00200F10:;
    /* 00200F10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200F11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200F12: mov esi, 0x3757d0 */
    { esi = (u32)(0x3757D0u); }
    /* 00200F17: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 00200F1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200F20:;
    /* 00200F20: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200F25u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200F25: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F28: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200F29: jne 0x200f20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200F20; } }
    /* 00200F2B: push 0x20c520 */
    { u32 v = 0x20C520u; esp -= 4; W32(esp, v); }
    /* 00200F30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200F35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200F35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F38: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200F39: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200F3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200F40(void) {
    REGS_IN;
L_00200F40:;
    /* 00200F40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200F41: mov esi, 0x375820 */
    { esi = (u32)(0x375820u); }
    /* 00200F46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200F4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200F4B: push 0x20c550 */
    { u32 v = 0x20C550u; esp -= 4; W32(esp, v); }
    /* 00200F50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200F55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200F55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200F59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200F60(void) {
    REGS_IN;
L_00200F60:;
    /* 00200F60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200F61: mov esi, 0x375830 */
    { esi = (u32)(0x375830u); }
    /* 00200F66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200F6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200F6B: push 0x20c560 */
    { u32 v = 0x20C560u; esp -= 4; W32(esp, v); }
    /* 00200F70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200F75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200F75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200F79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200F80(void) {
    REGS_IN;
L_00200F80:;
    /* 00200F80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200F81: mov esi, 0x375840 */
    { esi = (u32)(0x375840u); }
    /* 00200F86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200F8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200F8B: push 0x20c570 */
    { u32 v = 0x20C570u; esp -= 4; W32(esp, v); }
    /* 00200F90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200F95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200F95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200F98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200F99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200FA0(void) {
    REGS_IN;
L_00200FA0:;
    /* 00200FA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200FA1: mov esi, 0x375850 */
    { esi = (u32)(0x375850u); }
    /* 00200FA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200FABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200FAB: push 0x20c580 */
    { u32 v = 0x20C580u; esp -= 4; W32(esp, v); }
    /* 00200FB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200FB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200FB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200FB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200FB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200FC0(void) {
    REGS_IN;
L_00200FC0:;
    /* 00200FC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200FC1: mov esi, 0x375860 */
    { esi = (u32)(0x375860u); }
    /* 00200FC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200FCBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200FCB: push 0x20c590 */
    { u32 v = 0x20C590u; esp -= 4; W32(esp, v); }
    /* 00200FD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200FD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200FD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200FD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200FD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200FE0(void) {
    REGS_IN;
L_00200FE0:;
    /* 00200FE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200FE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200FE2: mov esi, 0x375870 */
    { esi = (u32)(0x375870u); }
    /* 00200FE7: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 00200FEC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200FF0:;
    /* 00200FF0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200FF5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200FF5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200FF8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200FF9: jne 0x200ff0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200FF0; } }
    /* 00200FFB: push 0x20c5a0 */
    { u32 v = 0x20C5A0u; esp -= 4; W32(esp, v); }
    /* 00201000: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201005u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201005: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201008: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201009: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020100A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201010(void) {
    REGS_IN;
L_00201010:;
    /* 00201010: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201011: mov esi, 0x375900 */
    { esi = (u32)(0x375900u); }
    /* 00201016: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20101Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    SYNC_OUT; f_0020101B(); return;
}

void f_0020101B(void) {
    REGS_IN;
L_0020101B:;
    /* 0020101B: push 0x20c5d0 */
    { u32 v = 0x20C5D0u; esp -= 4; W32(esp, v); }
    /* 00201020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201028: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201029: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201030(void) {
    REGS_IN;
L_00201030:;
    /* 00201030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201031: mov esi, 0x375910 */
    { esi = (u32)(0x375910u); }
    /* 00201036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20103Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020103B: push 0x20c5e0 */
    { u32 v = 0x20C5E0u; esp -= 4; W32(esp, v); }
    /* 00201040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201050(void) {
    REGS_IN;
L_00201050:;
    /* 00201050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201051: mov esi, 0x375920 */
    { esi = (u32)(0x375920u); }
    /* 00201056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20105Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020105B: push 0x20c5f0 */
    { u32 v = 0x20C5F0u; esp -= 4; W32(esp, v); }
    /* 00201060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201070(void) {
    REGS_IN;
L_00201070:;
    /* 00201070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201071: mov esi, 0x375930 */
    { esi = (u32)(0x375930u); }
    /* 00201076: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20107Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020107B: push 0x20c600 */
    { u32 v = 0x20C600u; esp -= 4; W32(esp, v); }
    /* 00201080: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201085u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201085: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201088: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201089: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201090(void) {
    REGS_IN;
L_00201090:;
    /* 00201090: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201091: mov esi, 0x375940 */
    { esi = (u32)(0x375940u); }
    /* 00201096: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20109Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020109B: push 0x20c610 */
    { u32 v = 0x20C610u; esp -= 4; W32(esp, v); }
    /* 002010A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2010A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002010A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002010A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002010A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002010B0(void) {
    REGS_IN;
L_002010B0:;
    /* 002010B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002010B1: mov esi, 0x375950 */
    { esi = (u32)(0x375950u); }
    /* 002010B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2010BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002010BB: push 0x20c620 */
    { u32 v = 0x20C620u; esp -= 4; W32(esp, v); }
    /* 002010C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2010C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002010C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002010C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002010C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002010D0(void) {
    REGS_IN;
L_002010D0:;
    /* 002010D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002010D1: mov esi, 0x375960 */
    { esi = (u32)(0x375960u); }
    /* 002010D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2010DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002010DB: push 0x20c630 */
    { u32 v = 0x20C630u; esp -= 4; W32(esp, v); }
    /* 002010E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2010E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002010E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002010E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002010E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002010F0(void) {
    REGS_IN;
L_002010F0:;
    /* 002010F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002010F1: mov esi, 0x375970 */
    { esi = (u32)(0x375970u); }
    /* 002010F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2010FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002010FB: push 0x20c640 */
    { u32 v = 0x20C640u; esp -= 4; W32(esp, v); }
    /* 00201100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201110(void) {
    REGS_IN;
L_00201110:;
    /* 00201110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201111: mov esi, 0x375980 */
    { esi = (u32)(0x375980u); }
    /* 00201116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20111Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020111B: push 0x20c650 */
    { u32 v = 0x20C650u; esp -= 4; W32(esp, v); }
    /* 00201120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201130(void) {
    REGS_IN;
L_00201130:;
    /* 00201130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201131: mov esi, 0x375990 */
    { esi = (u32)(0x375990u); }
    /* 00201136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20113Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020113B: push 0x20c660 */
    { u32 v = 0x20C660u; esp -= 4; W32(esp, v); }
    /* 00201140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201150(void) {
    REGS_IN;
L_00201150:;
    /* 00201150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201151: mov esi, 0x3759a0 */
    { esi = (u32)(0x3759A0u); }
    /* 00201156: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20115Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020115B: push 0x20c670 */
    { u32 v = 0x20C670u; esp -= 4; W32(esp, v); }
    /* 00201160: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201165u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201165: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201168: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201169: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201170(void) {
    REGS_IN;
L_00201170:;
    /* 00201170: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201171: mov esi, 0x3759b0 */
    { esi = (u32)(0x3759B0u); }
    /* 00201176: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20117Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020117B: push 0x20c680 */
    { u32 v = 0x20C680u; esp -= 4; W32(esp, v); }
    /* 00201180: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201185u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201185: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201188: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201189: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201190(void) {
    REGS_IN;
L_00201190:;
    /* 00201190: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201191: mov esi, 0x3759c0 */
    { esi = (u32)(0x3759C0u); }
    /* 00201196: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20119Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020119B: push 0x20c690 */
    { u32 v = 0x20C690u; esp -= 4; W32(esp, v); }
    /* 002011A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2011A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002011A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002011A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002011A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002011B0(void) {
    REGS_IN;
L_002011B0:;
    /* 002011B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002011B1: mov esi, 0x3759d0 */
    { esi = (u32)(0x3759D0u); }
    /* 002011B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2011BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002011BB: push 0x20c6a0 */
    { u32 v = 0x20C6A0u; esp -= 4; W32(esp, v); }
    /* 002011C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2011C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002011C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002011C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002011C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002011D0(void) {
    REGS_IN;
L_002011D0:;
    /* 002011D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002011D1: mov esi, 0x3759e0 */
    { esi = (u32)(0x3759E0u); }
    /* 002011D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2011DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002011DB: push 0x20c6b0 */
    { u32 v = 0x20C6B0u; esp -= 4; W32(esp, v); }
    /* 002011E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2011E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002011E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002011E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002011E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002011F0(void) {
    REGS_IN;
L_002011F0:;
    /* 002011F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002011F1: mov esi, 0x3759f0 */
    { esi = (u32)(0x3759F0u); }
    /* 002011F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2011FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002011FB: push 0x20c6c0 */
    { u32 v = 0x20C6C0u; esp -= 4; W32(esp, v); }
    /* 00201200: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201205u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201205: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201208: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201209: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201210(void) {
    REGS_IN;
L_00201210:;
    /* 00201210: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201211: mov esi, 0x375a00 */
    { esi = (u32)(0x375A00u); }
    /* 00201216: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20121Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    SYNC_OUT; f_0020121B(); return;
}

void f_0020121B(void) {
    REGS_IN;
L_0020121B:;
    /* 0020121B: push 0x20c6d0 */
    { u32 v = 0x20C6D0u; esp -= 4; W32(esp, v); }
    /* 00201220: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201225u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201225: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201228: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201229: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201230(void) {
    REGS_IN;
L_00201230:;
    /* 00201230: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201231: mov esi, 0x375a10 */
    { esi = (u32)(0x375A10u); }
    /* 00201236: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20123Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020123B: push 0x20c6e0 */
    { u32 v = 0x20C6E0u; esp -= 4; W32(esp, v); }
    /* 00201240: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201245u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201245: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201248: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201249: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201250(void) {
    REGS_IN;
L_00201250:;
    /* 00201250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201251: mov esi, 0x375a20 */
    { esi = (u32)(0x375A20u); }
    /* 00201256: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20125Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020125B: push 0x20c6f0 */
    { u32 v = 0x20C6F0u; esp -= 4; W32(esp, v); }
    /* 00201260: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201265u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201265: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201268: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201269: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201270(void) {
    REGS_IN;
L_00201270:;
    /* 00201270: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201271: mov esi, 0x375a30 */
    { esi = (u32)(0x375A30u); }
    /* 00201276: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20127Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020127B: push 0x20c700 */
    { u32 v = 0x20C700u; esp -= 4; W32(esp, v); }
    /* 00201280: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201285u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201285: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201288: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201289: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201290(void) {
    REGS_IN;
L_00201290:;
    /* 00201290: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201291: mov esi, 0x375a40 */
    { esi = (u32)(0x375A40u); }
    /* 00201296: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20129Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020129B: push 0x20c710 */
    { u32 v = 0x20C710u; esp -= 4; W32(esp, v); }
    /* 002012A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2012A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002012A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002012A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002012A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002012B0(void) {
    REGS_IN;
L_002012B0:;
    /* 002012B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002012B1: mov esi, 0x375a50 */
    { esi = (u32)(0x375A50u); }
    /* 002012B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2012BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002012BB: push 0x20c720 */
    { u32 v = 0x20C720u; esp -= 4; W32(esp, v); }
    /* 002012C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2012C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002012C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002012C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002012C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002012D0(void) {
    REGS_IN;
L_002012D0:;
    /* 002012D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002012D1: mov esi, 0x375a60 */
    { esi = (u32)(0x375A60u); }
    /* 002012D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2012DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002012DB: push 0x20c730 */
    { u32 v = 0x20C730u; esp -= 4; W32(esp, v); }
    /* 002012E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2012E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002012E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002012E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002012E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002012F0(void) {
    REGS_IN;
L_002012F0:;
    /* 002012F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002012F1: mov esi, 0x375a70 */
    { esi = (u32)(0x375A70u); }
    /* 002012F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2012FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002012FB: push 0x20c740 */
    { u32 v = 0x20C740u; esp -= 4; W32(esp, v); }
    /* 00201300: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201305u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201305: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201308: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201309: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201310(void) {
    REGS_IN;
L_00201310:;
    /* 00201310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201311: mov esi, 0x375a80 */
    { esi = (u32)(0x375A80u); }
    /* 00201316: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20131Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020131B: push 0x20c750 */
    { u32 v = 0x20C750u; esp -= 4; W32(esp, v); }
    /* 00201320: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201325u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201325: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201328: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201329: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201330(void) {
    REGS_IN;
L_00201330:;
    /* 00201330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201331: mov esi, 0x375a90 */
    { esi = (u32)(0x375A90u); }
    /* 00201336: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20133Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020133B: push 0x20c760 */
    { u32 v = 0x20C760u; esp -= 4; W32(esp, v); }
    /* 00201340: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201345u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201345: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201348: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201349: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201350(void) {
    REGS_IN;
L_00201350:;
    /* 00201350: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201351: mov esi, 0x375aa0 */
    { esi = (u32)(0x375AA0u); }
    /* 00201356: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20135Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020135B: push 0x20c770 */
    { u32 v = 0x20C770u; esp -= 4; W32(esp, v); }
    /* 00201360: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201365u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201365: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201368: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201369: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201370(void) {
    REGS_IN;
L_00201370:;
    /* 00201370: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201371: mov esi, 0x375ab0 */
    { esi = (u32)(0x375AB0u); }
    /* 00201376: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20137Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020137B: push 0x20c780 */
    { u32 v = 0x20C780u; esp -= 4; W32(esp, v); }
    /* 00201380: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201385u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201385: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201388: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201389: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201390(void) {
    REGS_IN;
L_00201390:;
    /* 00201390: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201391: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201392: mov esi, 0x375ac0 */
    { esi = (u32)(0x375AC0u); }
    /* 00201397: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020139C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002013A0:;
    /* 002013A0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2013A5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002013A5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002013A8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002013A9: jne 0x2013a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002013A0; } }
    /* 002013AB: push 0x20c790 */
    { u32 v = 0x20C790u; esp -= 4; W32(esp, v); }
    /* 002013B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2013B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002013B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002013B8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002013B9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002013BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002013C0(void) {
    REGS_IN;
L_002013C0:;
    /* 002013C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002013C1: mov esi, 0x375b60 */
    { esi = (u32)(0x375B60u); }
    /* 002013C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2013CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002013CB: push 0x20c7c0 */
    { u32 v = 0x20C7C0u; esp -= 4; W32(esp, v); }
    /* 002013D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2013D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002013D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002013D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002013D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002013E0(void) {
    REGS_IN;
L_002013E0:;
    /* 002013E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002013E1: mov esi, 0x375b70 */
    { esi = (u32)(0x375B70u); }
    /* 002013E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2013EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002013EB: push 0x20c7d0 */
    { u32 v = 0x20C7D0u; esp -= 4; W32(esp, v); }
    /* 002013F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2013F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002013F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002013F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002013F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201400(void) {
    REGS_IN;
L_00201400:;
    /* 00201400: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201401: mov esi, 0x375b80 */
    { esi = (u32)(0x375B80u); }
    /* 00201406: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20140Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020140B: push 0x20c7e0 */
    { u32 v = 0x20C7E0u; esp -= 4; W32(esp, v); }
    /* 00201410: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201415u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201415: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201418: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201419: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020141B(void) {
    REGS_IN;
L_0020141B:;
    /* 0020141B: int3  */
    { SYNC_OUT; x86_int(0x20141Bu, 3); SYNC_IN; }
}

void f_00201420(void) {
    REGS_IN;
L_00201420:;
    /* 00201420: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201421: mov esi, 0x375b90 */
    { esi = (u32)(0x375B90u); }
    /* 00201426: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20142Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020142B: push 0x20c7f0 */
    { u32 v = 0x20C7F0u; esp -= 4; W32(esp, v); }
    /* 00201430: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201435u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201435: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201438: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201439: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201440(void) {
    REGS_IN;
L_00201440:;
    /* 00201440: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00201441(); return;
}

void f_00201441(void) {
    REGS_IN;
L_00201441:;
    /* 00201441: mov esi, 0x375ba0 */
    { esi = (u32)(0x375BA0u); }
    /* 00201446: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20144Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020144B: push 0x20c800 */
    { u32 v = 0x20C800u; esp -= 4; W32(esp, v); }
    /* 00201450: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201455u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201455: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201458: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201459: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201460(void) {
    REGS_IN;
L_00201460:;
    /* 00201460: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201461: mov esi, 0x375bb0 */
    { esi = (u32)(0x375BB0u); }
    /* 00201466: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20146Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020146B: push 0x20c810 */
    { u32 v = 0x20C810u; esp -= 4; W32(esp, v); }
    /* 00201470: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201475u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201475: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201478: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201479: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201480(void) {
    REGS_IN;
L_00201480:;
    /* 00201480: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201481: mov esi, 0x375bc0 */
    { esi = (u32)(0x375BC0u); }
    /* 00201486: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20148Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020148B: push 0x20c820 */
    { u32 v = 0x20C820u; esp -= 4; W32(esp, v); }
    /* 00201490: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201495u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201495: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201498: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201499: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002014A0(void) {
    REGS_IN;
L_002014A0:;
    /* 002014A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002014A1: mov esi, 0x375bd0 */
    { esi = (u32)(0x375BD0u); }
    /* 002014A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2014ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002014AB: push 0x20c830 */
    { u32 v = 0x20C830u; esp -= 4; W32(esp, v); }
    /* 002014B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2014B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002014B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002014B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002014B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002014C0(void) {
    REGS_IN;
L_002014C0:;
    /* 002014C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002014C1: mov esi, 0x375be0 */
    { esi = (u32)(0x375BE0u); }
    /* 002014C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2014CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002014CB: push 0x20c840 */
    { u32 v = 0x20C840u; esp -= 4; W32(esp, v); }
    /* 002014D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2014D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002014D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002014D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002014D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002014E0(void) {
    REGS_IN;
L_002014E0:;
    /* 002014E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002014E1: mov esi, 0x375bf0 */
    { esi = (u32)(0x375BF0u); }
    /* 002014E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2014EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002014EB: push 0x20c850 */
    { u32 v = 0x20C850u; esp -= 4; W32(esp, v); }
    /* 002014F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2014F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002014F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002014F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002014F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201500(void) {
    REGS_IN;
L_00201500:;
    /* 00201500: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201501: mov esi, 0x375c00 */
    { esi = (u32)(0x375C00u); }
    /* 00201506: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20150Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020150B: push 0x20c860 */
    { u32 v = 0x20C860u; esp -= 4; W32(esp, v); }
    /* 00201510: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201515u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201515: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201518: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201519: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201520(void) {
    REGS_IN;
L_00201520:;
    /* 00201520: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201521: mov esi, 0x375c10 */
    { esi = (u32)(0x375C10u); }
    /* 00201526: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20152Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020152B: push 0x20c870 */
    { u32 v = 0x20C870u; esp -= 4; W32(esp, v); }
    /* 00201530: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201535u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201535: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201538: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201539: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201540(void) {
    REGS_IN;
L_00201540:;
    /* 00201540: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201541: mov esi, 0x375c20 */
    { esi = (u32)(0x375C20u); }
    /* 00201546: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20154Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020154B: push 0x20c880 */
    { u32 v = 0x20C880u; esp -= 4; W32(esp, v); }
    /* 00201550: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201555u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201555: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201558: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201559: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201560(void) {
    REGS_IN;
L_00201560:;
    /* 00201560: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201561: mov esi, 0x375c30 */
    { esi = (u32)(0x375C30u); }
    /* 00201566: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20156Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020156B: push 0x20c890 */
    { u32 v = 0x20C890u; esp -= 4; W32(esp, v); }
    /* 00201570: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201575u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201575: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201578: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201579: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201580(void) {
    REGS_IN;
L_00201580:;
    /* 00201580: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201581: mov esi, 0x375c40 */
    { esi = (u32)(0x375C40u); }
    /* 00201586: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20158Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020158B: push 0x20c8a0 */
    { u32 v = 0x20C8A0u; esp -= 4; W32(esp, v); }
    /* 00201590: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201595u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201595: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201598: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201599: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002015A0(void) {
    REGS_IN;
L_002015A0:;
    /* 002015A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002015A1: mov esi, 0x375c50 */
    { esi = (u32)(0x375C50u); }
    /* 002015A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2015ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002015AB: push 0x20c8b0 */
    { u32 v = 0x20C8B0u; esp -= 4; W32(esp, v); }
    /* 002015B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2015B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002015B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002015B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002015B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002015C0(void) {
    REGS_IN;
L_002015C0:;
    /* 002015C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002015C1: mov esi, 0x375c60 */
    { esi = (u32)(0x375C60u); }
    /* 002015C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2015CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002015CB: push 0x20c8c0 */
    { u32 v = 0x20C8C0u; esp -= 4; W32(esp, v); }
    /* 002015D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2015D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002015D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002015D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002015D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002015E0(void) {
    REGS_IN;
L_002015E0:;
    /* 002015E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002015E1: mov esi, 0x375c70 */
    { esi = (u32)(0x375C70u); }
    /* 002015E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2015EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002015EB: push 0x20c8d0 */
    { u32 v = 0x20C8D0u; esp -= 4; W32(esp, v); }
    /* 002015F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2015F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002015F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002015F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002015F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201600(void) {
    REGS_IN;
L_00201600:;
    /* 00201600: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201601: mov esi, 0x375c80 */
    { esi = (u32)(0x375C80u); }
    /* 00201606: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20160Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020160B: push 0x20c8e0 */
    { u32 v = 0x20C8E0u; esp -= 4; W32(esp, v); }
    /* 00201610: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201615u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201615: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201618: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201619: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020161A(void) {
    REGS_IN;
L_0020161A:;
    /* 0020161A: int3  */
    { SYNC_OUT; x86_int(0x20161Au, 3); SYNC_IN; }
}

void f_0020161B(void) {
    REGS_IN;
L_0020161B:;
    /* 0020161B: int3  */
    { SYNC_OUT; x86_int(0x20161Bu, 3); SYNC_IN; }
}

void f_00201620(void) {
    REGS_IN;
L_00201620:;
    /* 00201620: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201621: mov esi, 0x375c90 */
    { esi = (u32)(0x375C90u); }
    /* 00201626: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20162Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020162B: push 0x20c8f0 */
    { u32 v = 0x20C8F0u; esp -= 4; W32(esp, v); }
    /* 00201630: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201635u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201635: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201638: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201639: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201640(void) {
    REGS_IN;
L_00201640:;
    /* 00201640: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201641: mov esi, 0x375ca0 */
    { esi = (u32)(0x375CA0u); }
    /* 00201646: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20164Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020164B: push 0x20c900 */
    { u32 v = 0x20C900u; esp -= 4; W32(esp, v); }
    /* 00201650: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201655u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201655: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201658: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201659: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201660(void) {
    REGS_IN;
L_00201660:;
    /* 00201660: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201661: mov esi, 0x375cb0 */
    { esi = (u32)(0x375CB0u); }
    /* 00201666: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20166Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020166B: push 0x20c910 */
    { u32 v = 0x20C910u; esp -= 4; W32(esp, v); }
    /* 00201670: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201675u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201675: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201678: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201679: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201680(void) {
    REGS_IN;
L_00201680:;
    /* 00201680: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201681: mov esi, 0x375cc0 */
    { esi = (u32)(0x375CC0u); }
    /* 00201686: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20168Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020168B: push 0x20c920 */
    { u32 v = 0x20C920u; esp -= 4; W32(esp, v); }
    /* 00201690: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201695u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201695: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201698: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201699: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002016A0(void) {
    REGS_IN;
L_002016A0:;
    /* 002016A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002016A1: mov esi, 0x375cd0 */
    { esi = (u32)(0x375CD0u); }
    /* 002016A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2016ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002016AB: push 0x20c930 */
    { u32 v = 0x20C930u; esp -= 4; W32(esp, v); }
    /* 002016B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2016B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002016B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002016B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002016B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002016C0(void) {
    REGS_IN;
L_002016C0:;
    /* 002016C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002016C1: mov esi, 0x375ce0 */
    { esi = (u32)(0x375CE0u); }
    /* 002016C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2016CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002016CB: push 0x20c940 */
    { u32 v = 0x20C940u; esp -= 4; W32(esp, v); }
    /* 002016D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2016D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002016D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002016D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002016D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002016E0(void) {
    REGS_IN;
L_002016E0:;
    /* 002016E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002016E1: mov esi, 0x375cf0 */
    { esi = (u32)(0x375CF0u); }
    /* 002016E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2016EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002016EB: push 0x20c950 */
    { u32 v = 0x20C950u; esp -= 4; W32(esp, v); }
    /* 002016F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2016F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002016F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002016F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002016F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201700(void) {
    REGS_IN;
L_00201700:;
    /* 00201700: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201701: mov esi, 0x375d00 */
    { esi = (u32)(0x375D00u); }
    /* 00201706: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20170Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020170B: push 0x20c960 */
    { u32 v = 0x20C960u; esp -= 4; W32(esp, v); }
    /* 00201710: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201715u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201715: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201718: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201719: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201720(void) {
    REGS_IN;
L_00201720:;
    /* 00201720: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201721: mov esi, 0x375d10 */
    { esi = (u32)(0x375D10u); }
    /* 00201726: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20172Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020172B: push 0x20c970 */
    { u32 v = 0x20C970u; esp -= 4; W32(esp, v); }
    /* 00201730: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201735u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201735: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201738: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201739: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201740(void) {
    REGS_IN;
L_00201740:;
    /* 00201740: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201741: mov esi, 0x375d20 */
    { esi = (u32)(0x375D20u); }
    /* 00201746: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20174Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020174B: push 0x20c980 */
    { u32 v = 0x20C980u; esp -= 4; W32(esp, v); }
    /* 00201750: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201755u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201755: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201758: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201759: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201760(void) {
    REGS_IN;
L_00201760:;
    /* 00201760: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201761: mov esi, 0x375d30 */
    { esi = (u32)(0x375D30u); }
    /* 00201766: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20176Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020176B: push 0x20c990 */
    { u32 v = 0x20C990u; esp -= 4; W32(esp, v); }
    /* 00201770: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201775u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201775: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201778: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201779: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201780(void) {
    REGS_IN;
L_00201780:;
    /* 00201780: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201781: mov esi, 0x375d40 */
    { esi = (u32)(0x375D40u); }
    /* 00201786: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20178Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020178B: push 0x20c9a0 */
    { u32 v = 0x20C9A0u; esp -= 4; W32(esp, v); }
    /* 00201790: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201795u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201795: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201798: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201799: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002017A0(void) {
    REGS_IN;
L_002017A0:;
    /* 002017A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002017A1: mov esi, 0x375d50 */
    { esi = (u32)(0x375D50u); }
    /* 002017A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2017ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002017AB: push 0x20c9b0 */
    { u32 v = 0x20C9B0u; esp -= 4; W32(esp, v); }
    /* 002017B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2017B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002017B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002017B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002017B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002017C0(void) {
    REGS_IN;
L_002017C0:;
    /* 002017C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002017C1: mov esi, 0x375d60 */
    { esi = (u32)(0x375D60u); }
    /* 002017C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2017CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002017CB: push 0x20c9c0 */
    { u32 v = 0x20C9C0u; esp -= 4; W32(esp, v); }
    /* 002017D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2017D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002017D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002017D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002017D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002017E0(void) {
    REGS_IN;
L_002017E0:;
    /* 002017E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002017E1: mov esi, 0x375d70 */
    { esi = (u32)(0x375D70u); }
    /* 002017E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2017EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002017EB: push 0x20c9d0 */
    { u32 v = 0x20C9D0u; esp -= 4; W32(esp, v); }
    /* 002017F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2017F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002017F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002017F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002017F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201800(void) {
    REGS_IN;
L_00201800:;
    /* 00201800: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201801: mov esi, 0x375d80 */
    { esi = (u32)(0x375D80u); }
    /* 00201806: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20180Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020180B: push 0x20c9e0 */
    { u32 v = 0x20C9E0u; esp -= 4; W32(esp, v); }
    /* 00201810: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201815u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201815: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201818: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201819: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020181B(void) {
    REGS_IN;
L_0020181B:;
    /* 0020181B: int3  */
    { SYNC_OUT; x86_int(0x20181Bu, 3); SYNC_IN; }
}

void f_00201820(void) {
    REGS_IN;
L_00201820:;
    /* 00201820: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201821: mov esi, 0x375d90 */
    { esi = (u32)(0x375D90u); }
    /* 00201826: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20182Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020182B: push 0x20c9f0 */
    { u32 v = 0x20C9F0u; esp -= 4; W32(esp, v); }
    /* 00201830: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201835u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201835: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201838: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201839: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201840(void) {
    REGS_IN;
L_00201840:;
    /* 00201840: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201841: mov esi, 0x375da0 */
    { esi = (u32)(0x375DA0u); }
    /* 00201846: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20184Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020184B: push 0x20ca00 */
    { u32 v = 0x20CA00u; esp -= 4; W32(esp, v); }
    /* 00201850: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201855u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201855: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201858: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201859: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201860(void) {
    REGS_IN;
L_00201860:;
    /* 00201860: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201861: mov esi, 0x375db0 */
    { esi = (u32)(0x375DB0u); }
    /* 00201866: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20186Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020186B: push 0x20ca10 */
    { u32 v = 0x20CA10u; esp -= 4; W32(esp, v); }
    /* 00201870: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201875u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201875: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201878: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201879: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201880(void) {
    REGS_IN;
L_00201880:;
    /* 00201880: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201881: mov esi, 0x375dc0 */
    { esi = (u32)(0x375DC0u); }
    /* 00201886: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20188Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020188B: push 0x20ca20 */
    { u32 v = 0x20CA20u; esp -= 4; W32(esp, v); }
    /* 00201890: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201895u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201895: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201898: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201899: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002018A0(void) {
    REGS_IN;
L_002018A0:;
    /* 002018A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002018A1: mov esi, 0x375dd0 */
    { esi = (u32)(0x375DD0u); }
    /* 002018A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2018ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002018AB: push 0x20ca30 */
    { u32 v = 0x20CA30u; esp -= 4; W32(esp, v); }
    /* 002018B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2018B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002018B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002018B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002018B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002018C0(void) {
    REGS_IN;
L_002018C0:;
    /* 002018C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002018C1: mov esi, 0x375de0 */
    { esi = (u32)(0x375DE0u); }
    /* 002018C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2018CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002018CB: push 0x20ca40 */
    { u32 v = 0x20CA40u; esp -= 4; W32(esp, v); }
    /* 002018D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2018D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002018D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002018D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002018D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002018E0(void) {
    REGS_IN;
L_002018E0:;
    /* 002018E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002018E1: mov esi, 0x375df0 */
    { esi = (u32)(0x375DF0u); }
    /* 002018E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2018EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002018EB: push 0x20ca50 */
    { u32 v = 0x20CA50u; esp -= 4; W32(esp, v); }
    /* 002018F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2018F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002018F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002018F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002018F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201900(void) {
    REGS_IN;
L_00201900:;
    /* 00201900: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201901: mov esi, 0x375e00 */
    { esi = (u32)(0x375E00u); }
    /* 00201906: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20190Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020190B: push 0x20ca60 */
    { u32 v = 0x20CA60u; esp -= 4; W32(esp, v); }
    /* 00201910: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201915u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201915: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201918: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201919: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201920(void) {
    REGS_IN;
L_00201920:;
    /* 00201920: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201921: mov esi, 0x375e10 */
    { esi = (u32)(0x375E10u); }
    /* 00201926: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20192Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020192B: push 0x20ca70 */
    { u32 v = 0x20CA70u; esp -= 4; W32(esp, v); }
    /* 00201930: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201935u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201935: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201938: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201939: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201940(void) {
    REGS_IN;
L_00201940:;
    /* 00201940: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201941: mov esi, 0x375e20 */
    { esi = (u32)(0x375E20u); }
    /* 00201946: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20194Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020194B: push 0x20ca80 */
    { u32 v = 0x20CA80u; esp -= 4; W32(esp, v); }
    /* 00201950: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201955u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201955: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201958: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201959: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201960(void) {
    REGS_IN;
L_00201960:;
    /* 00201960: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201961: mov esi, 0x375e30 */
    { esi = (u32)(0x375E30u); }
    /* 00201966: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20196Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020196B: push 0x20ca90 */
    { u32 v = 0x20CA90u; esp -= 4; W32(esp, v); }
    /* 00201970: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201975u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201975: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201978: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201979: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201980(void) {
    REGS_IN;
L_00201980:;
    /* 00201980: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201981: mov esi, 0x375e40 */
    { esi = (u32)(0x375E40u); }
    /* 00201986: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20198Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020198B: push 0x20caa0 */
    { u32 v = 0x20CAA0u; esp -= 4; W32(esp, v); }
    /* 00201990: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201995u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201995: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201998: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201999: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002019A0(void) {
    REGS_IN;
L_002019A0:;
    /* 002019A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002019A1: mov esi, 0x375e50 */
    { esi = (u32)(0x375E50u); }
    /* 002019A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2019ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002019AB: push 0x20cab0 */
    { u32 v = 0x20CAB0u; esp -= 4; W32(esp, v); }
    /* 002019B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2019B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002019B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002019B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002019B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002019C0(void) {
    REGS_IN;
L_002019C0:;
    /* 002019C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002019C1: mov esi, 0x375e60 */
    { esi = (u32)(0x375E60u); }
    /* 002019C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2019CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002019CB: push 0x20cac0 */
    { u32 v = 0x20CAC0u; esp -= 4; W32(esp, v); }
    /* 002019D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2019D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002019D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002019D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002019D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002019E0(void) {
    REGS_IN;
L_002019E0:;
    /* 002019E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002019E1: mov esi, 0x375e70 */
    { esi = (u32)(0x375E70u); }
    /* 002019E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2019EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002019EB: push 0x20cad0 */
    { u32 v = 0x20CAD0u; esp -= 4; W32(esp, v); }
    /* 002019F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2019F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002019F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002019F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002019F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201A00(void) {
    REGS_IN;
L_00201A00:;
    /* 00201A00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201A01: mov esi, 0x375e80 */
    { esi = (u32)(0x375E80u); }
    /* 00201A06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201A0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201A0B: push 0x20cae0 */
    { u32 v = 0x20CAE0u; esp -= 4; W32(esp, v); }
    /* 00201A10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201A15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201A15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201A18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201A19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201A20(void) {
    REGS_IN;
L_00201A20:;
    /* 00201A20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201A21: mov esi, 0x375e90 */
    { esi = (u32)(0x375E90u); }
    /* 00201A26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201A2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201A2B: push 0x20caf0 */
    { u32 v = 0x20CAF0u; esp -= 4; W32(esp, v); }
    /* 00201A30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201A35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201A35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201A38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201A39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201A40(void) {
    REGS_IN;
L_00201A40:;
    /* 00201A40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201A41: mov esi, 0x375ea0 */
    { esi = (u32)(0x375EA0u); }
    /* 00201A46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201A4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201A4B: push 0x20cb00 */
    { u32 v = 0x20CB00u; esp -= 4; W32(esp, v); }
    /* 00201A50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201A55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201A55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201A58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201A59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201A60(void) {
    REGS_IN;
L_00201A60:;
    /* 00201A60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201A61: mov esi, 0x375eb0 */
    { esi = (u32)(0x375EB0u); }
    /* 00201A66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201A6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201A6B: push 0x20cb10 */
    { u32 v = 0x20CB10u; esp -= 4; W32(esp, v); }
    /* 00201A70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201A75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201A75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201A78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201A79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201A80(void) {
    REGS_IN;
L_00201A80:;
    /* 00201A80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201A81: mov esi, 0x375ec0 */
    { esi = (u32)(0x375EC0u); }
    /* 00201A86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201A8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201A8B: push 0x20cb20 */
    { u32 v = 0x20CB20u; esp -= 4; W32(esp, v); }
    /* 00201A90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201A95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201A95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201A98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201A99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201AA0(void) {
    REGS_IN;
L_00201AA0:;
    /* 00201AA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201AA1: mov esi, 0x375ed0 */
    { esi = (u32)(0x375ED0u); }
    /* 00201AA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201AABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201AAB: push 0x20cb30 */
    { u32 v = 0x20CB30u; esp -= 4; W32(esp, v); }
    /* 00201AB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201AB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201AB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201AB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201AB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201AC0(void) {
    REGS_IN;
L_00201AC0:;
    /* 00201AC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201AC1: mov esi, 0x375ee0 */
    { esi = (u32)(0x375EE0u); }
    /* 00201AC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201ACBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201ACB: push 0x20cb40 */
    { u32 v = 0x20CB40u; esp -= 4; W32(esp, v); }
    /* 00201AD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201AD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201AD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201AD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201AD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201AE0(void) {
    REGS_IN;
L_00201AE0:;
    /* 00201AE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201AE1: mov esi, 0x375ef0 */
    { esi = (u32)(0x375EF0u); }
    /* 00201AE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201AEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201AEB: push 0x20cb50 */
    { u32 v = 0x20CB50u; esp -= 4; W32(esp, v); }
    /* 00201AF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201AF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201AF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201AF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201AF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201B00(void) {
    REGS_IN;
L_00201B00:;
    /* 00201B00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201B01: mov esi, 0x375f00 */
    { esi = (u32)(0x375F00u); }
    /* 00201B06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201B0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201B0B: push 0x20cb60 */
    { u32 v = 0x20CB60u; esp -= 4; W32(esp, v); }
    /* 00201B10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201B15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201B15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201B18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201B19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201B20(void) {
    REGS_IN;
L_00201B20:;
    /* 00201B20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201B21: mov esi, 0x375f10 */
    { esi = (u32)(0x375F10u); }
    /* 00201B26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201B2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201B2B: push 0x20cb70 */
    { u32 v = 0x20CB70u; esp -= 4; W32(esp, v); }
    /* 00201B30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201B35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201B35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201B38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201B39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201B40(void) {
    REGS_IN;
L_00201B40:;
    /* 00201B40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201B41: mov esi, 0x375f20 */
    { esi = (u32)(0x375F20u); }
    /* 00201B46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201B4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201B4B: push 0x20cb80 */
    { u32 v = 0x20CB80u; esp -= 4; W32(esp, v); }
    /* 00201B50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201B55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201B55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201B58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201B59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201B60(void) {
    REGS_IN;
L_00201B60:;
    /* 00201B60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201B61: mov esi, 0x375f30 */
    { esi = (u32)(0x375F30u); }
    /* 00201B66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201B6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201B6B: push 0x20cb90 */
    { u32 v = 0x20CB90u; esp -= 4; W32(esp, v); }
    /* 00201B70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201B75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201B75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201B78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201B79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201B80(void) {
    REGS_IN;
L_00201B80:;
    /* 00201B80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201B81: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201B82: mov esi, 0x375f40 */
    { esi = (u32)(0x375F40u); }
    /* 00201B87: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00201B8C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201B90:;
    /* 00201B90: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201B95u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201B95: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201B98: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201B99: jne 0x201b90 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201B90; } }
    /* 00201B9B: push 0x20cba0 */
    { u32 v = 0x20CBA0u; esp -= 4; W32(esp, v); }
    /* 00201BA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201BA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201BA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201BA8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201BA9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201BAA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201BB0(void) {
    REGS_IN;
L_00201BB0:;
    /* 00201BB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201BB1: mov esi, 0x375fc0 */
    { esi = (u32)(0x375FC0u); }
    /* 00201BB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201BBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201BBB: push 0x20cbd0 */
    { u32 v = 0x20CBD0u; esp -= 4; W32(esp, v); }
    /* 00201BC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201BC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201BC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201BC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201BC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201BD0(void) {
    REGS_IN;
L_00201BD0:;
    /* 00201BD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201BD1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201BD2: mov esi, 0x375fd0 */
    { esi = (u32)(0x375FD0u); }
    /* 00201BD7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00201BDC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201BE0:;
    /* 00201BE0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201BE5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201BE5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201BE8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201BE9: jne 0x201be0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201BE0; } }
    /* 00201BEB: push 0x20cbe0 */
    { u32 v = 0x20CBE0u; esp -= 4; W32(esp, v); }
    /* 00201BF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201BF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201BF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201BF8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201BF9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201BFA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201C00(void) {
    REGS_IN;
L_00201C00:;
    /* 00201C00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201C01: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201C02: mov esi, 0x376050 */
    { esi = (u32)(0x376050u); }
    /* 00201C07: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00201C0C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201C10:;
    /* 00201C10: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201C15u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201C15: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C18: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201C19: jne 0x201c10 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201C10; } }
    /* 00201C1B: push 0x20cc10 */
    { u32 v = 0x20CC10u; esp -= 4; W32(esp, v); }
    /* 00201C20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201C25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201C25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C28: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201C29: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201C2A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201C30(void) {
    REGS_IN;
L_00201C30:;
    /* 00201C30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201C31: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201C32: mov esi, 0x3760d0 */
    { esi = (u32)(0x3760D0u); }
    /* 00201C37: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00201C3C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201C40:;
    /* 00201C40: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201C45u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201C45: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C48: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201C49: jne 0x201c40 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201C40; } }
    /* 00201C4B: push 0x20cc40 */
    { u32 v = 0x20CC40u; esp -= 4; W32(esp, v); }
    /* 00201C50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201C55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201C55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C58: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201C59: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201C5A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201C60(void) {
    REGS_IN;
L_00201C60:;
    /* 00201C60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201C61: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201C62: mov esi, 0x376150 */
    { esi = (u32)(0x376150u); }
    /* 00201C67: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 00201C6C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201C70:;
    /* 00201C70: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201C75u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201C75: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C78: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201C79: jne 0x201c70 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201C70; } }
    /* 00201C7B: push 0x20cc70 */
    { u32 v = 0x20CC70u; esp -= 4; W32(esp, v); }
    /* 00201C80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201C85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201C85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201C88: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201C89: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201C8A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201C90(void) {
    REGS_IN;
L_00201C90:;
    /* 00201C90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201C91: mov esi, 0x3761d0 */
    { esi = (u32)(0x3761D0u); }
    /* 00201C96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201C9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201C9B: push 0x20cca0 */
    { u32 v = 0x20CCA0u; esp -= 4; W32(esp, v); }
    /* 00201CA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201CA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201CA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201CA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201CA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201CB0(void) {
    REGS_IN;
L_00201CB0:;
    /* 00201CB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201CB1: mov esi, 0x3761e0 */
    { esi = (u32)(0x3761E0u); }
    /* 00201CB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201CBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201CBB: push 0x20ccb0 */
    { u32 v = 0x20CCB0u; esp -= 4; W32(esp, v); }
    /* 00201CC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201CC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201CC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201CC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201CC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201CD0(void) {
    REGS_IN;
L_00201CD0:;
    /* 00201CD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201CD1: mov esi, 0x3761f0 */
    { esi = (u32)(0x3761F0u); }
    /* 00201CD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201CDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201CDB: push 0x20ccc0 */
    { u32 v = 0x20CCC0u; esp -= 4; W32(esp, v); }
    /* 00201CE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201CE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201CE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201CE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201CE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201CF0(void) {
    REGS_IN;
L_00201CF0:;
    /* 00201CF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201CF1: mov esi, 0x376200 */
    { esi = (u32)(0x376200u); }
    /* 00201CF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201CFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201CFB: push 0x20ccd0 */
    { u32 v = 0x20CCD0u; esp -= 4; W32(esp, v); }
    /* 00201D00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201D05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201D05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201D08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201D09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201D10(void) {
    REGS_IN;
L_00201D10:;
    /* 00201D10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201D11: mov esi, 0x376210 */
    { esi = (u32)(0x376210u); }
    /* 00201D16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201D1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201D1B: push 0x20cce0 */
    { u32 v = 0x20CCE0u; esp -= 4; W32(esp, v); }
    /* 00201D20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201D25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201D25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201D28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201D29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201D30(void) {
    REGS_IN;
L_00201D30:;
    /* 00201D30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201D31: mov esi, 0x376220 */
    { esi = (u32)(0x376220u); }
    /* 00201D36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201D3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201D3B: push 0x20ccf0 */
    { u32 v = 0x20CCF0u; esp -= 4; W32(esp, v); }
    /* 00201D40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201D45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201D45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201D48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201D49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201D50(void) {
    REGS_IN;
L_00201D50:;
    /* 00201D50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201D51: mov esi, 0x376230 */
    { esi = (u32)(0x376230u); }
    /* 00201D56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201D5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201D5B: push 0x20cd00 */
    { u32 v = 0x20CD00u; esp -= 4; W32(esp, v); }
    /* 00201D60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201D65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201D65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201D68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201D69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201D70(void) {
    REGS_IN;
L_00201D70:;
    /* 00201D70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201D71: mov esi, 0x376240 */
    { esi = (u32)(0x376240u); }
    /* 00201D76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201D7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201D7B: push 0x20cd10 */
    { u32 v = 0x20CD10u; esp -= 4; W32(esp, v); }
    /* 00201D80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201D85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201D85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201D88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201D89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201D90(void) {
    REGS_IN;
L_00201D90:;
    /* 00201D90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201D91: mov esi, 0x376250 */
    { esi = (u32)(0x376250u); }
    /* 00201D96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201D9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201D9B: push 0x20cd20 */
    { u32 v = 0x20CD20u; esp -= 4; W32(esp, v); }
    /* 00201DA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201DA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201DA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201DA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201DA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201DB0(void) {
    REGS_IN;
L_00201DB0:;
    /* 00201DB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201DB1: mov esi, 0x376260 */
    { esi = (u32)(0x376260u); }
    /* 00201DB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201DBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201DBB: push 0x20cd30 */
    { u32 v = 0x20CD30u; esp -= 4; W32(esp, v); }
    /* 00201DC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201DC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201DC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201DC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201DC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201DD0(void) {
    REGS_IN;
L_00201DD0:;
    /* 00201DD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201DD1: mov esi, 0x376270 */
    { esi = (u32)(0x376270u); }
    /* 00201DD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201DDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201DDB: push 0x20cd40 */
    { u32 v = 0x20CD40u; esp -= 4; W32(esp, v); }
    /* 00201DE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201DE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201DE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201DE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201DE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201DF0(void) {
    REGS_IN;
L_00201DF0:;
    /* 00201DF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201DF1: mov esi, 0x376280 */
    { esi = (u32)(0x376280u); }
    /* 00201DF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201DFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201DFB: push 0x20cd50 */
    { u32 v = 0x20CD50u; esp -= 4; W32(esp, v); }
    /* 00201E00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201E05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201E05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201E08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201E09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201E10(void) {
    REGS_IN;
L_00201E10:;
    /* 00201E10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201E11: mov esi, 0x376290 */
    { esi = (u32)(0x376290u); }
    /* 00201E16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201E1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201E1B: push 0x20cd60 */
    { u32 v = 0x20CD60u; esp -= 4; W32(esp, v); }
    /* 00201E20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201E25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201E25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201E28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201E29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201E30(void) {
    REGS_IN;
L_00201E30:;
    /* 00201E30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201E31: mov esi, 0x3762a0 */
    { esi = (u32)(0x3762A0u); }
    /* 00201E36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201E3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201E3B: push 0x20cd70 */
    { u32 v = 0x20CD70u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00201E40(); return;
}

void f_00201E40(void) {
    REGS_IN;
L_00201E40:;
    /* 00201E40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201E45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201E45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201E48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201E49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201E50(void) {
    REGS_IN;
L_00201E50:;
    /* 00201E50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201E51: mov esi, 0x3762b0 */
    { esi = (u32)(0x3762B0u); }
    /* 00201E56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201E5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201E5B: push 0x20cd80 */
    { u32 v = 0x20CD80u; esp -= 4; W32(esp, v); }
    /* 00201E60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201E65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201E65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201E68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201E69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201E70(void) {
    REGS_IN;
L_00201E70:;
    /* 00201E70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201E71: mov esi, 0x3762c0 */
    { esi = (u32)(0x3762C0u); }
    /* 00201E76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201E7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201E7B: push 0x20cd90 */
    { u32 v = 0x20CD90u; esp -= 4; W32(esp, v); }
    /* 00201E80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201E85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201E85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201E88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201E89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201E90(void) {
    REGS_IN;
L_00201E90:;
    /* 00201E90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201E91: mov esi, 0x3762d0 */
    { esi = (u32)(0x3762D0u); }
    /* 00201E96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201E9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201E9B: push 0x20cda0 */
    { u32 v = 0x20CDA0u; esp -= 4; W32(esp, v); }
    /* 00201EA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201EA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201EA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201EA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201EA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201EB0(void) {
    REGS_IN;
L_00201EB0:;
    /* 00201EB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201EB1: mov esi, 0x3762e0 */
    { esi = (u32)(0x3762E0u); }
    /* 00201EB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201EBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201EBB: push 0x20cdb0 */
    { u32 v = 0x20CDB0u; esp -= 4; W32(esp, v); }
    /* 00201EC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201EC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201EC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201EC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201EC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201ED0(void) {
    REGS_IN;
L_00201ED0:;
    /* 00201ED0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201ED1: mov esi, 0x3762f0 */
    { esi = (u32)(0x3762F0u); }
    /* 00201ED6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201EDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201EDB: push 0x20cdc0 */
    { u32 v = 0x20CDC0u; esp -= 4; W32(esp, v); }
    /* 00201EE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201EE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201EE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201EE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201EE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201EF0(void) {
    REGS_IN;
L_00201EF0:;
    /* 00201EF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201EF1: mov esi, 0x376300 */
    { esi = (u32)(0x376300u); }
    /* 00201EF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201EFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201EFB: push 0x20cdd0 */
    { u32 v = 0x20CDD0u; esp -= 4; W32(esp, v); }
    /* 00201F00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201F05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201F05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201F09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201F10(void) {
    REGS_IN;
L_00201F10:;
    /* 00201F10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201F11: mov esi, 0x376310 */
    { esi = (u32)(0x376310u); }
    /* 00201F16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201F1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201F1B: push 0x20cde0 */
    { u32 v = 0x20CDE0u; esp -= 4; W32(esp, v); }
    /* 00201F20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201F25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201F25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201F29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201F30(void) {
    REGS_IN;
L_00201F30:;
    /* 00201F30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201F31: mov esi, 0x376320 */
    { esi = (u32)(0x376320u); }
    /* 00201F36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201F3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201F3B: push 0x20cdf0 */
    { u32 v = 0x20CDF0u; esp -= 4; W32(esp, v); }
    /* 00201F40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201F45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201F45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201F49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201F50(void) {
    REGS_IN;
L_00201F50:;
    /* 00201F50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201F51: mov esi, 0x376330 */
    { esi = (u32)(0x376330u); }
    /* 00201F56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201F5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201F5B: push 0x20ce00 */
    { u32 v = 0x20CE00u; esp -= 4; W32(esp, v); }
    /* 00201F60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201F65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201F65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201F69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201F70(void) {
    REGS_IN;
L_00201F70:;
    /* 00201F70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201F71: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201F72: mov esi, 0x376340 */
    { esi = (u32)(0x376340u); }
    /* 00201F77: mov edi, 0x5e */
    { edi = (u32)(0x5Eu); }
    /* 00201F7C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201F80:;
    /* 00201F80: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201F85u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201F85: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F88: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201F89: jne 0x201f80 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201F80; } }
    /* 00201F8B: push 0x20ce10 */
    { u32 v = 0x20CE10u; esp -= 4; W32(esp, v); }
    /* 00201F90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201F95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201F95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201F98: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201F99: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201F9A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201FA0(void) {
    REGS_IN;
L_00201FA0:;
    /* 00201FA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201FA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201FA2: mov esi, 0x376920 */
    { esi = (u32)(0x376920u); }
    /* 00201FA7: mov edi, 0xe2 */
    { edi = (u32)(0xE2u); }
    /* 00201FAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201FB0:;
    /* 00201FB0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201FB5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201FB5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201FB8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201FB9: jne 0x201fb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201FB0; } }
    /* 00201FBB: push 0x20ce40 */
    { u32 v = 0x20CE40u; esp -= 4; W32(esp, v); }
    /* 00201FC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201FC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201FC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201FC8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201FC9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201FCA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00201FD0(void) {
    REGS_IN;
L_00201FD0:;
    /* 00201FD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00201FD1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00201FD2: mov esi, 0x377740 */
    { esi = (u32)(0x377740u); }
    /* 00201FD7: mov edi, 0xd3 */
    { edi = (u32)(0xD3u); }
    /* 00201FDC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00201FE0:;
    /* 00201FE0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x201FE5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00201FE5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201FE8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00201FE9: jne 0x201fe0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00201FE0; } }
    /* 00201FEB: push 0x20ce70 */
    { u32 v = 0x20CE70u; esp -= 4; W32(esp, v); }
    /* 00201FF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x201FF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00201FF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00201FF8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00201FF9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00201FFA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202000(void) {
    REGS_IN;
L_00202000:;
    /* 00202000: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202001: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00202002: mov esi, 0x378470 */
    { esi = (u32)(0x378470u); }
    /* 00202007: mov edi, 0xae */
    { edi = (u32)(0xAEu); }
    /* 0020200C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00202010:;
    /* 00202010: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x202015u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00202015: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202018: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00202019: jne 0x202010 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00202010; } }
    /* 0020201B: push 0x20cea0 */
    { u32 v = 0x20CEA0u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00202020(); return;
}

void f_00202020(void) {
    REGS_IN;
L_00202020:;
    /* 00202020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202028: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00202029: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020202A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202030(void) {
    REGS_IN;
L_00202030:;
    /* 00202030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202031: mov esi, 0x378f50 */
    { esi = (u32)(0x378F50u); }
    /* 00202036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20203Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020203B: push 0x20ced0 */
    { u32 v = 0x20CED0u; esp -= 4; W32(esp, v); }
    /* 00202040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202050(void) {
    REGS_IN;
L_00202050:;
    /* 00202050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202051: mov esi, 0x378f60 */
    { esi = (u32)(0x378F60u); }
    /* 00202056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20205Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020205B: push 0x20cee0 */
    { u32 v = 0x20CEE0u; esp -= 4; W32(esp, v); }
    /* 00202060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202070(void) {
    REGS_IN;
L_00202070:;
    /* 00202070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202071: mov esi, 0x378f70 */
    { esi = (u32)(0x378F70u); }
    /* 00202076: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20207Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020207B: push 0x20cef0 */
    { u32 v = 0x20CEF0u; esp -= 4; W32(esp, v); }
    /* 00202080: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202085u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202085: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202088: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202089: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202090(void) {
    REGS_IN;
L_00202090:;
    /* 00202090: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202091: mov esi, 0x378f80 */
    { esi = (u32)(0x378F80u); }
    /* 00202096: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20209Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020209B: push 0x20cf00 */
    { u32 v = 0x20CF00u; esp -= 4; W32(esp, v); }
    /* 002020A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2020A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002020A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002020A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002020A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002020B0(void) {
    REGS_IN;
L_002020B0:;
    /* 002020B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002020B1: mov esi, 0x378f90 */
    { esi = (u32)(0x378F90u); }
    /* 002020B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2020BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002020BB: push 0x20cf10 */
    { u32 v = 0x20CF10u; esp -= 4; W32(esp, v); }
    /* 002020C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2020C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002020C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002020C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002020C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002020D0(void) {
    REGS_IN;
L_002020D0:;
    /* 002020D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002020D1: mov esi, 0x378fa0 */
    { esi = (u32)(0x378FA0u); }
    /* 002020D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2020DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002020DB: push 0x20cf20 */
    { u32 v = 0x20CF20u; esp -= 4; W32(esp, v); }
    /* 002020E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2020E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002020E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002020E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002020E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002020F0(void) {
    REGS_IN;
L_002020F0:;
    /* 002020F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002020F1: mov esi, 0x378fb0 */
    { esi = (u32)(0x378FB0u); }
    /* 002020F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2020FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002020FB: push 0x20cf30 */
    { u32 v = 0x20CF30u; esp -= 4; W32(esp, v); }
    /* 00202100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202110(void) {
    REGS_IN;
L_00202110:;
    /* 00202110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202111: mov esi, 0x378fc0 */
    { esi = (u32)(0x378FC0u); }
    /* 00202116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20211Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020211B: push 0x20cf40 */
    { u32 v = 0x20CF40u; esp -= 4; W32(esp, v); }
    /* 00202120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202130(void) {
    REGS_IN;
L_00202130:;
    /* 00202130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202131: mov esi, 0x378fd0 */
    { esi = (u32)(0x378FD0u); }
    /* 00202136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20213Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020213B: push 0x20cf50 */
    { u32 v = 0x20CF50u; esp -= 4; W32(esp, v); }
    /* 00202140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202150(void) {
    REGS_IN;
L_00202150:;
    /* 00202150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202151: mov esi, 0x378fe0 */
    { esi = (u32)(0x378FE0u); }
    /* 00202156: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20215Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020215B: push 0x20cf60 */
    { u32 v = 0x20CF60u; esp -= 4; W32(esp, v); }
    /* 00202160: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202165u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202165: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202168: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202169: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202170(void) {
    REGS_IN;
L_00202170:;
    /* 00202170: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202171: mov esi, 0x378ff0 */
    { esi = (u32)(0x378FF0u); }
    /* 00202176: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20217Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020217B: push 0x20cf70 */
    { u32 v = 0x20CF70u; esp -= 4; W32(esp, v); }
    /* 00202180: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202185u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202185: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202188: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202189: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202190(void) {
    REGS_IN;
L_00202190:;
    /* 00202190: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202191: mov esi, 0x379000 */
    { esi = (u32)(0x379000u); }
    /* 00202196: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20219Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020219B: push 0x20cf80 */
    { u32 v = 0x20CF80u; esp -= 4; W32(esp, v); }
    /* 002021A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2021A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002021A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002021A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002021A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002021B0(void) {
    REGS_IN;
L_002021B0:;
    /* 002021B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002021B1: mov esi, 0x379010 */
    { esi = (u32)(0x379010u); }
    /* 002021B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2021BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002021BB: push 0x20cf90 */
    { u32 v = 0x20CF90u; esp -= 4; W32(esp, v); }
    /* 002021C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2021C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002021C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002021C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002021C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002021D0(void) {
    REGS_IN;
L_002021D0:;
    /* 002021D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002021D1: mov esi, 0x379020 */
    { esi = (u32)(0x379020u); }
    /* 002021D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2021DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002021DB: push 0x20cfa0 */
    { u32 v = 0x20CFA0u; esp -= 4; W32(esp, v); }
    /* 002021E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2021E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002021E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002021E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002021E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002021F0(void) {
    REGS_IN;
L_002021F0:;
    /* 002021F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002021F1: mov esi, 0x379030 */
    { esi = (u32)(0x379030u); }
    /* 002021F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2021FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002021FB: push 0x20cfb0 */
    { u32 v = 0x20CFB0u; esp -= 4; W32(esp, v); }
    /* 00202200: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202205u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202205: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202208: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202209: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202210(void) {
    REGS_IN;
L_00202210:;
    /* 00202210: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202211: mov esi, 0x379040 */
    { esi = (u32)(0x379040u); }
    /* 00202216: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20221Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020221B: push 0x20cfc0 */
    { u32 v = 0x20CFC0u; esp -= 4; W32(esp, v); }
    /* 00202220: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202225u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202225: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202228: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202229: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202230(void) {
    REGS_IN;
L_00202230:;
    /* 00202230: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202231: mov esi, 0x379050 */
    { esi = (u32)(0x379050u); }
    /* 00202236: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20223Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020223B: push 0x20cfd0 */
    { u32 v = 0x20CFD0u; esp -= 4; W32(esp, v); }
    /* 00202240: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202245u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202245: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202248: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202249: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202250(void) {
    REGS_IN;
L_00202250:;
    /* 00202250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202251: mov esi, 0x379060 */
    { esi = (u32)(0x379060u); }
    /* 00202256: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20225Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020225B: push 0x20cfe0 */
    { u32 v = 0x20CFE0u; esp -= 4; W32(esp, v); }
    /* 00202260: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202265u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202265: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202268: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202269: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202270(void) {
    REGS_IN;
L_00202270:;
    /* 00202270: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202271: mov esi, 0x379070 */
    { esi = (u32)(0x379070u); }
    /* 00202276: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20227Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020227B: push 0x20cff0 */
    { u32 v = 0x20CFF0u; esp -= 4; W32(esp, v); }
    /* 00202280: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202285u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202285: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202288: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202289: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202290(void) {
    REGS_IN;
L_00202290:;
    /* 00202290: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202291: mov esi, 0x379080 */
    { esi = (u32)(0x379080u); }
    /* 00202296: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20229Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020229B: push 0x20d000 */
    { u32 v = 0x20D000u; esp -= 4; W32(esp, v); }
    /* 002022A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2022A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002022A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002022A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002022A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002022B0(void) {
    REGS_IN;
L_002022B0:;
    /* 002022B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002022B1: mov esi, 0x379090 */
    { esi = (u32)(0x379090u); }
    /* 002022B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2022BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002022BB: push 0x20d010 */
    { u32 v = 0x20D010u; esp -= 4; W32(esp, v); }
    /* 002022C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2022C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002022C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002022C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002022C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002022D0(void) {
    REGS_IN;
L_002022D0:;
    /* 002022D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002022D1: mov esi, 0x3790a0 */
    { esi = (u32)(0x3790A0u); }
    /* 002022D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2022DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002022DB: push 0x20d020 */
    { u32 v = 0x20D020u; esp -= 4; W32(esp, v); }
    /* 002022E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2022E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002022E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002022E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002022E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002022F0(void) {
    REGS_IN;
L_002022F0:;
    /* 002022F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002022F1: mov esi, 0x3790b0 */
    { esi = (u32)(0x3790B0u); }
    /* 002022F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2022FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002022FB: push 0x20d030 */
    { u32 v = 0x20D030u; esp -= 4; W32(esp, v); }
    /* 00202300: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202305u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202305: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202308: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202309: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202310(void) {
    REGS_IN;
L_00202310:;
    /* 00202310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202311: mov esi, 0x3790c0 */
    { esi = (u32)(0x3790C0u); }
    /* 00202316: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20231Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020231B: push 0x20d040 */
    { u32 v = 0x20D040u; esp -= 4; W32(esp, v); }
    /* 00202320: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202325u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202325: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202328: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202329: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202330(void) {
    REGS_IN;
L_00202330:;
    /* 00202330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202331: mov esi, 0x3790d0 */
    { esi = (u32)(0x3790D0u); }
    /* 00202336: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20233Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020233B: push 0x20d050 */
    { u32 v = 0x20D050u; esp -= 4; W32(esp, v); }
    /* 00202340: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202345u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202345: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202348: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202349: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202350(void) {
    REGS_IN;
L_00202350:;
    /* 00202350: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202351: mov esi, 0x3790e0 */
    { esi = (u32)(0x3790E0u); }
    /* 00202356: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20235Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020235B: push 0x20d060 */
    { u32 v = 0x20D060u; esp -= 4; W32(esp, v); }
    /* 00202360: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202365u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202365: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202368: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202369: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202370(void) {
    REGS_IN;
L_00202370:;
    /* 00202370: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202371: mov esi, 0x3790f0 */
    { esi = (u32)(0x3790F0u); }
    /* 00202376: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20237Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020237B: push 0x20d070 */
    { u32 v = 0x20D070u; esp -= 4; W32(esp, v); }
    /* 00202380: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202385u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202385: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202388: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202389: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202390(void) {
    REGS_IN;
L_00202390:;
    /* 00202390: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202391: mov esi, 0x379100 */
    { esi = (u32)(0x379100u); }
    /* 00202396: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20239Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020239B: push 0x20d080 */
    { u32 v = 0x20D080u; esp -= 4; W32(esp, v); }
    /* 002023A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2023A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002023A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002023A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002023A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002023B0(void) {
    REGS_IN;
L_002023B0:;
    /* 002023B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002023B1: mov esi, 0x379110 */
    { esi = (u32)(0x379110u); }
    /* 002023B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2023BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002023BB: push 0x20d090 */
    { u32 v = 0x20D090u; esp -= 4; W32(esp, v); }
    /* 002023C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2023C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002023C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002023C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002023C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002023D0(void) {
    REGS_IN;
L_002023D0:;
    /* 002023D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002023D1: mov esi, 0x379120 */
    { esi = (u32)(0x379120u); }
    /* 002023D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2023DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002023DB: push 0x20d0a0 */
    { u32 v = 0x20D0A0u; esp -= 4; W32(esp, v); }
    /* 002023E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2023E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002023E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002023E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002023E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002023F0(void) {
    REGS_IN;
L_002023F0:;
    /* 002023F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002023F1: mov esi, 0x379130 */
    { esi = (u32)(0x379130u); }
    /* 002023F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2023FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002023FB: push 0x20d0b0 */
    { u32 v = 0x20D0B0u; esp -= 4; W32(esp, v); }
    /* 00202400: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202405u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202405: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202408: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202409: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202410(void) {
    REGS_IN;
L_00202410:;
    /* 00202410: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202411: mov esi, 0x379140 */
    { esi = (u32)(0x379140u); }
    /* 00202416: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20241Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020241B: push 0x20d0c0 */
    { u32 v = 0x20D0C0u; esp -= 4; W32(esp, v); }
    /* 00202420: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202425u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202425: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202428: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202429: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202430(void) {
    REGS_IN;
L_00202430:;
    /* 00202430: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202431: mov esi, 0x379150 */
    { esi = (u32)(0x379150u); }
    /* 00202436: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20243Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020243B: push 0x20d0d0 */
    { u32 v = 0x20D0D0u; esp -= 4; W32(esp, v); }
    /* 00202440: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202445u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202445: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202448: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202449: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202450(void) {
    REGS_IN;
L_00202450:;
    /* 00202450: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202451: mov esi, 0x379160 */
    { esi = (u32)(0x379160u); }
    /* 00202456: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20245Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020245B: push 0x20d0e0 */
    { u32 v = 0x20D0E0u; esp -= 4; W32(esp, v); }
    /* 00202460: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202465u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202465: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202468: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202469: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202470(void) {
    REGS_IN;
L_00202470:;
    /* 00202470: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202471: mov esi, 0x379170 */
    { esi = (u32)(0x379170u); }
    /* 00202476: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20247Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020247B: push 0x20d0f0 */
    { u32 v = 0x20D0F0u; esp -= 4; W32(esp, v); }
    /* 00202480: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202485u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202485: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202488: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202489: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202490(void) {
    REGS_IN;
L_00202490:;
    /* 00202490: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202491: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00202492: mov esi, 0x379180 */
    { esi = (u32)(0x379180u); }
    /* 00202497: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020249C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002024A0:;
    /* 002024A0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2024A5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002024A5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002024A8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002024A9: jne 0x2024a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002024A0; } }
    /* 002024AB: push 0x20d100 */
    { u32 v = 0x20D100u; esp -= 4; W32(esp, v); }
    /* 002024B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2024B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002024B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002024B8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002024B9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002024BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002024C0(void) {
    REGS_IN;
L_002024C0:;
    /* 002024C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002024C1: mov esi, 0x379200 */
    { esi = (u32)(0x379200u); }
    /* 002024C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2024CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002024CB: push 0x20d130 */
    { u32 v = 0x20D130u; esp -= 4; W32(esp, v); }
    /* 002024D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2024D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002024D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002024D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002024D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002024E0(void) {
    REGS_IN;
L_002024E0:;
    /* 002024E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002024E1: mov esi, 0x379210 */
    { esi = (u32)(0x379210u); }
    /* 002024E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2024EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002024EB: push 0x20d140 */
    { u32 v = 0x20D140u; esp -= 4; W32(esp, v); }
    /* 002024F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2024F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002024F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002024F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002024F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202500(void) {
    REGS_IN;
L_00202500:;
    /* 00202500: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202501: mov esi, 0x379220 */
    { esi = (u32)(0x379220u); }
    /* 00202506: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20250Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020250B: push 0x20d150 */
    { u32 v = 0x20D150u; esp -= 4; W32(esp, v); }
    /* 00202510: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202515u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202515: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202518: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202519: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202520(void) {
    REGS_IN;
L_00202520:;
    /* 00202520: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202521: mov esi, 0x379230 */
    { esi = (u32)(0x379230u); }
    /* 00202526: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20252Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020252B: push 0x20d160 */
    { u32 v = 0x20D160u; esp -= 4; W32(esp, v); }
    /* 00202530: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202535u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202535: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202538: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202539: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202525(void) {
    REGS_IN;
    u32 entry_ret = R32(esp);
L_00202525:;
    /* 00202525: add al, ch */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)(ecx >> 8); u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202527: movsd dword ptr es:[edi], dword ptr [esi] */
    { W32(edi, (u32)(R32(esi))); esi += (cpu.df ? -4 : 4); edi += (cpu.df ? -4 : 4); }
    /* 00202528: mov esp, ecx */
    { esp = (u32)(ecx); }
    /* 0020252A: jmp ptr [eax + 0x60] */
    { u32 t = R32((u32)(eax + 0x60u)); switch (t) { case 0x202525u: YIELD_CHECK; goto L_00202525; default: if (t == entry_ret) { SYNC_OUT; return; } SYNC_OUT; dispatch(t); return; } }
}

void f_00202540(void) {
    REGS_IN;
L_00202540:;
    /* 00202540: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202541: mov esi, 0x379240 */
    { esi = (u32)(0x379240u); }
    /* 00202546: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20254Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020254B: push 0x20d170 */
    { u32 v = 0x20D170u; esp -= 4; W32(esp, v); }
    /* 00202550: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202555u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202555: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202558: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202559: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202560(void) {
    REGS_IN;
L_00202560:;
    /* 00202560: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202561: mov esi, 0x379250 */
    { esi = (u32)(0x379250u); }
    /* 00202566: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20256Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020256B: push 0x20d180 */
    { u32 v = 0x20D180u; esp -= 4; W32(esp, v); }
    /* 00202570: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202575u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202575: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202578: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202579: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202580(void) {
    REGS_IN;
L_00202580:;
    /* 00202580: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202581: mov esi, 0x379260 */
    { esi = (u32)(0x379260u); }
    /* 00202586: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20258Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020258B: push 0x20d190 */
    { u32 v = 0x20D190u; esp -= 4; W32(esp, v); }
    /* 00202590: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202595u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202595: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202598: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202599: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002025A0(void) {
    REGS_IN;
L_002025A0:;
    /* 002025A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002025A1: mov esi, 0x379270 */
    { esi = (u32)(0x379270u); }
    /* 002025A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2025ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002025AB: push 0x20d1a0 */
    { u32 v = 0x20D1A0u; esp -= 4; W32(esp, v); }
    /* 002025B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2025B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002025B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002025B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002025B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002025C0(void) {
    REGS_IN;
L_002025C0:;
    /* 002025C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002025C1: mov esi, 0x379280 */
    { esi = (u32)(0x379280u); }
    /* 002025C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2025CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002025CB: push 0x20d1b0 */
    { u32 v = 0x20D1B0u; esp -= 4; W32(esp, v); }
    /* 002025D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2025D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002025D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002025D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002025D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002025E0(void) {
    REGS_IN;
L_002025E0:;
    /* 002025E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002025E1: mov esi, 0x379290 */
    { esi = (u32)(0x379290u); }
    /* 002025E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2025EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002025EB: push 0x20d1c0 */
    { u32 v = 0x20D1C0u; esp -= 4; W32(esp, v); }
    /* 002025F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2025F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002025F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002025F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002025F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202600(void) {
    REGS_IN;
L_00202600:;
    /* 00202600: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202601: mov esi, 0x3792a0 */
    { esi = (u32)(0x3792A0u); }
    /* 00202606: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20260Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020260B: push 0x20d1d0 */
    { u32 v = 0x20D1D0u; esp -= 4; W32(esp, v); }
    /* 00202610: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202615u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202615: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202618: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202619: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202620(void) {
    REGS_IN;
L_00202620:;
    /* 00202620: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202621: mov esi, 0x3792b0 */
    { esi = (u32)(0x3792B0u); }
    /* 00202626: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20262Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020262B: push 0x20d1e0 */
    { u32 v = 0x20D1E0u; esp -= 4; W32(esp, v); }
    /* 00202630: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202635u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202635: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202638: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202639: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00202640(void) {
    REGS_IN;
L_00202640:;
    /* 00202640: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00202641: mov esi, 0x3792c0 */
    { esi = (u32)(0x3792C0u); }
    /* 00202646: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20264Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020264B: push 0x20d1f0 */
    { u32 v = 0x20D1F0u; esp -= 4; W32(esp, v); }
    /* 00202650: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x202655u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00202655: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00202658: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00202659: ret  */
    { esp += 4; SYNC_OUT; return; }
}
