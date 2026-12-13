#include "funcs.h"

void f_001FEAD0(void) {
    REGS_IN;
L_001FEAD0:;
    /* 001FEAD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEAD1: mov esi, 0x37343c */
    { esi = (u32)(0x37343Cu); }
    /* 001FEAD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEADBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEADB: push 0x20af10 */
    { u32 v = 0x20AF10u; esp -= 4; W32(esp, v); }
    /* 001FEAE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEAE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEAE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEAE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEAE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEAF0(void) {
    REGS_IN;
L_001FEAF0:;
    /* 001FEAF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEAF1: mov esi, 0x37344c */
    { esi = (u32)(0x37344Cu); }
    /* 001FEAF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEAFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEAFB: push 0x20af20 */
    { u32 v = 0x20AF20u; esp -= 4; W32(esp, v); }
    /* 001FEB00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEB05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEB05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEB08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEB09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEB10(void) {
    REGS_IN;
L_001FEB10:;
    /* 001FEB10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEB11: mov esi, 0x37345c */
    { esi = (u32)(0x37345Cu); }
    /* 001FEB16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEB1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEB1B: push 0x20af30 */
    { u32 v = 0x20AF30u; esp -= 4; W32(esp, v); }
    /* 001FEB20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEB25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEB25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEB28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEB29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEB30(void) {
    REGS_IN;
L_001FEB30:;
    /* 001FEB30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEB31: mov esi, 0x37346c */
    { esi = (u32)(0x37346Cu); }
    /* 001FEB36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEB3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEB3B: push 0x20af40 */
    { u32 v = 0x20AF40u; esp -= 4; W32(esp, v); }
    /* 001FEB40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEB45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEB45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEB48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEB49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEB50(void) {
    REGS_IN;
L_001FEB50:;
    /* 001FEB50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEB51: mov esi, 0x37347c */
    { esi = (u32)(0x37347Cu); }
    /* 001FEB56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEB5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEB5B: push 0x20af50 */
    { u32 v = 0x20AF50u; esp -= 4; W32(esp, v); }
    /* 001FEB60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEB65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEB65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEB68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEB69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEB70(void) {
    REGS_IN;
L_001FEB70:;
    /* 001FEB70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEB71: mov esi, 0x37348c */
    { esi = (u32)(0x37348Cu); }
    /* 001FEB76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEB7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEB7B: push 0x20af60 */
    { u32 v = 0x20AF60u; esp -= 4; W32(esp, v); }
    /* 001FEB80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEB85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEB85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEB88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEB89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEB90(void) {
    REGS_IN;
L_001FEB90:;
    /* 001FEB90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEB91: mov esi, 0x37349c */
    { esi = (u32)(0x37349Cu); }
    /* 001FEB96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEB9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEB9B: push 0x20af70 */
    { u32 v = 0x20AF70u; esp -= 4; W32(esp, v); }
    /* 001FEBA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEBA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEBA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEBA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEBA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEBB0(void) {
    REGS_IN;
L_001FEBB0:;
    /* 001FEBB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEBB1: mov esi, 0x3734ac */
    { esi = (u32)(0x3734ACu); }
    /* 001FEBB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEBBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEBBB: push 0x20af80 */
    { u32 v = 0x20AF80u; esp -= 4; W32(esp, v); }
    /* 001FEBC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEBC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEBC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEBC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEBC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEBD0(void) {
    REGS_IN;
L_001FEBD0:;
    /* 001FEBD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEBD1: mov esi, 0x3734bc */
    { esi = (u32)(0x3734BCu); }
    /* 001FEBD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEBDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEBDB: push 0x20af90 */
    { u32 v = 0x20AF90u; esp -= 4; W32(esp, v); }
    /* 001FEBE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEBE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEBE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEBE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEBE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEBF0(void) {
    REGS_IN;
L_001FEBF0:;
    /* 001FEBF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEBF1: mov esi, 0x3734cc */
    { esi = (u32)(0x3734CCu); }
    /* 001FEBF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEBFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEBFB: push 0x20afa0 */
    { u32 v = 0x20AFA0u; esp -= 4; W32(esp, v); }
    /* 001FEC00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEC05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEC05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEC08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEC09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEC10(void) {
    REGS_IN;
L_001FEC10:;
    /* 001FEC10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEC11: mov esi, 0x3734dc */
    { esi = (u32)(0x3734DCu); }
    /* 001FEC16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEC1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEC1B: push 0x20afb0 */
    { u32 v = 0x20AFB0u; esp -= 4; W32(esp, v); }
    /* 001FEC20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEC25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEC25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEC28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEC29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEC30(void) {
    REGS_IN;
L_001FEC30:;
    /* 001FEC30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEC31: mov esi, 0x3734ec */
    { esi = (u32)(0x3734ECu); }
    /* 001FEC36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEC3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEC3B: push 0x20afc0 */
    { u32 v = 0x20AFC0u; esp -= 4; W32(esp, v); }
    /* 001FEC40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEC45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEC45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEC48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEC49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEC50(void) {
    REGS_IN;
L_001FEC50:;
    /* 001FEC50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEC51: mov esi, 0x3734fc */
    { esi = (u32)(0x3734FCu); }
    /* 001FEC56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEC5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEC5B: push 0x20afd0 */
    { u32 v = 0x20AFD0u; esp -= 4; W32(esp, v); }
    /* 001FEC60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEC65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEC65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEC68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEC69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEC70(void) {
    REGS_IN;
L_001FEC70:;
    /* 001FEC70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEC71: mov esi, 0x37350c */
    { esi = (u32)(0x37350Cu); }
    /* 001FEC76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEC7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEC7B: push 0x20afe0 */
    { u32 v = 0x20AFE0u; esp -= 4; W32(esp, v); }
    /* 001FEC80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEC85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEC85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEC88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEC89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEC90(void) {
    REGS_IN;
L_001FEC90:;
    /* 001FEC90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEC91: mov esi, 0x37351c */
    { esi = (u32)(0x37351Cu); }
    /* 001FEC96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEC9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEC9B: push 0x20aff0 */
    { u32 v = 0x20AFF0u; esp -= 4; W32(esp, v); }
    /* 001FECA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FECA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FECA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FECA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FECA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FECB0(void) {
    REGS_IN;
L_001FECB0:;
    /* 001FECB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FECB1: mov esi, 0x37352c */
    { esi = (u32)(0x37352Cu); }
    /* 001FECB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FECBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FECBB: push 0x20b000 */
    { u32 v = 0x20B000u; esp -= 4; W32(esp, v); }
    /* 001FECC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FECC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FECC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FECC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FECC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FECD0(void) {
    REGS_IN;
L_001FECD0:;
    /* 001FECD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FECD1: mov esi, 0x37353c */
    { esi = (u32)(0x37353Cu); }
    /* 001FECD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FECDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FECDB: push 0x20b010 */
    { u32 v = 0x20B010u; esp -= 4; W32(esp, v); }
    /* 001FECE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FECE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FECE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FECE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FECE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FECF0(void) {
    REGS_IN;
L_001FECF0:;
    /* 001FECF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FECF1: mov esi, 0x37354c */
    { esi = (u32)(0x37354Cu); }
    /* 001FECF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FECFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FECFB: push 0x20b020 */
    { u32 v = 0x20B020u; esp -= 4; W32(esp, v); }
    /* 001FED00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FED05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FED05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FED08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FED09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FED10(void) {
    REGS_IN;
L_001FED10:;
    /* 001FED10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FED11: mov esi, 0x37355c */
    { esi = (u32)(0x37355Cu); }
    /* 001FED16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FED1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FED1B: push 0x20b030 */
    { u32 v = 0x20B030u; esp -= 4; W32(esp, v); }
    /* 001FED20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FED25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FED25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FED28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FED29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FED30(void) {
    REGS_IN;
L_001FED30:;
    /* 001FED30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FED31: mov esi, 0x37356c */
    { esi = (u32)(0x37356Cu); }
    /* 001FED36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FED3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FED3B: push 0x20b040 */
    { u32 v = 0x20B040u; esp -= 4; W32(esp, v); }
    /* 001FED40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FED45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FED45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FED48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FED49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FED50(void) {
    REGS_IN;
L_001FED50:;
    /* 001FED50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FED51: mov esi, 0x37357c */
    { esi = (u32)(0x37357Cu); }
    /* 001FED56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FED5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FED5B: push 0x20b050 */
    { u32 v = 0x20B050u; esp -= 4; W32(esp, v); }
    /* 001FED60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FED65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FED65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FED68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FED69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FED70(void) {
    REGS_IN;
L_001FED70:;
    /* 001FED70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FED71: mov esi, 0x37358c */
    { esi = (u32)(0x37358Cu); }
    /* 001FED76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FED7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FED7B: push 0x20b060 */
    { u32 v = 0x20B060u; esp -= 4; W32(esp, v); }
    /* 001FED80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FED85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FED85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FED88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FED89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FED90(void) {
    REGS_IN;
L_001FED90:;
    /* 001FED90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FED91: mov esi, 0x37359c */
    { esi = (u32)(0x37359Cu); }
    /* 001FED96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FED9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FED9B: push 0x20b070 */
    { u32 v = 0x20B070u; esp -= 4; W32(esp, v); }
    /* 001FEDA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEDA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEDA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEDA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEDA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEDB0(void) {
    REGS_IN;
L_001FEDB0:;
    /* 001FEDB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEDB1: mov esi, 0x3735ac */
    { esi = (u32)(0x3735ACu); }
    /* 001FEDB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEDBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEDBB: push 0x20b080 */
    { u32 v = 0x20B080u; esp -= 4; W32(esp, v); }
    /* 001FEDC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEDC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEDC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEDC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEDC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEDD0(void) {
    REGS_IN;
L_001FEDD0:;
    /* 001FEDD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEDD1: mov esi, 0x3735bc */
    { esi = (u32)(0x3735BCu); }
    /* 001FEDD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEDDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEDDB: push 0x20b090 */
    { u32 v = 0x20B090u; esp -= 4; W32(esp, v); }
    /* 001FEDE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEDE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEDE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEDE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEDE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEDDC(void) {
    REGS_IN;
L_001FEDDC:;
    /* 001FEDDC: nop  */
    {  }
    /* 001FEDDD: mov al, 0x20 */
    { eax = (eax & 0xFFFFFF00u) | (u8)(0x20u); }
L_001FEDDF:;
    /* 001FEDDF: add al, ch */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)(ecx >> 8); u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEDE1: lahf  */
    { SET_HI8(eax, (cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c) & 0xD5u) | 2u); }
    /* 001FEDE2: jae 0x1feddf */
    { if (cc_cond(3, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FEDDF; } }
    /* 001FEDE4: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FEDEA: int3  */
    { SYNC_OUT; x86_int(0x1FEDEAu, 3); SYNC_IN; }
}

void f_001FEDF0(void) {
    REGS_IN;
L_001FEDF0:;
    /* 001FEDF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEDF1: mov esi, 0x3735cc */
    { esi = (u32)(0x3735CCu); }
    /* 001FEDF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEDFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEDFB: push 0x20b0a0 */
    { u32 v = 0x20B0A0u; esp -= 4; W32(esp, v); }
    /* 001FEE00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEE05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEE05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEE08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEE09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEE10(void) {
    REGS_IN;
L_001FEE10:;
    /* 001FEE10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEE11: mov esi, 0x3735dc */
    { esi = (u32)(0x3735DCu); }
    /* 001FEE16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEE1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEE1B: push 0x20b0b0 */
    { u32 v = 0x20B0B0u; esp -= 4; W32(esp, v); }
    /* 001FEE20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEE25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEE25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEE28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEE29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEE30(void) {
    REGS_IN;
L_001FEE30:;
    /* 001FEE30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEE31: mov esi, 0x3735ec */
    { esi = (u32)(0x3735ECu); }
    /* 001FEE36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEE3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEE3B: push 0x20b0c0 */
    { u32 v = 0x20B0C0u; esp -= 4; W32(esp, v); }
    /* 001FEE40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEE45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEE45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEE48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEE49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEE50(void) {
    REGS_IN;
L_001FEE50:;
    /* 001FEE50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEE51: mov esi, 0x3735fc */
    { esi = (u32)(0x3735FCu); }
    /* 001FEE56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEE5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEE5B: push 0x20b0d0 */
    { u32 v = 0x20B0D0u; esp -= 4; W32(esp, v); }
    /* 001FEE60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEE65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEE65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEE68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEE69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEE70(void) {
    REGS_IN;
L_001FEE70:;
    /* 001FEE70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEE71: mov esi, 0x37360c */
    { esi = (u32)(0x37360Cu); }
    /* 001FEE76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEE7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEE7B: push 0x20b0e0 */
    { u32 v = 0x20B0E0u; esp -= 4; W32(esp, v); }
    /* 001FEE80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEE85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEE85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEE88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEE89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEE90(void) {
    REGS_IN;
L_001FEE90:;
    /* 001FEE90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEE91: mov esi, 0x37361c */
    { esi = (u32)(0x37361Cu); }
    /* 001FEE96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEE9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEE9B: push 0x20b0f0 */
    { u32 v = 0x20B0F0u; esp -= 4; W32(esp, v); }
    /* 001FEEA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEEA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEEA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEEA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEEA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEEB0(void) {
    REGS_IN;
L_001FEEB0:;
    /* 001FEEB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEEB1: mov esi, 0x37362c */
    { esi = (u32)(0x37362Cu); }
    /* 001FEEB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEEBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEEBB: push 0x20b100 */
    { u32 v = 0x20B100u; esp -= 4; W32(esp, v); }
    /* 001FEEC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEEC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEEC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEEC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEEC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEED0(void) {
    REGS_IN;
L_001FEED0:;
    /* 001FEED0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEED1: mov esi, 0x37363c */
    { esi = (u32)(0x37363Cu); }
    /* 001FEED6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEEDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEEDB: push 0x20b110 */
    { u32 v = 0x20B110u; esp -= 4; W32(esp, v); }
    /* 001FEEE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEEE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEEE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEEE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEEE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEEF0(void) {
    REGS_IN;
L_001FEEF0:;
    /* 001FEEF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEEF1: mov esi, 0x37364c */
    { esi = (u32)(0x37364Cu); }
    /* 001FEEF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEEFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEEFB: push 0x20b120 */
    { u32 v = 0x20B120u; esp -= 4; W32(esp, v); }
    /* 001FEF00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEF05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEF05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEF08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEF09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEF10(void) {
    REGS_IN;
L_001FEF10:;
    /* 001FEF10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEF11: mov esi, 0x37365c */
    { esi = (u32)(0x37365Cu); }
    /* 001FEF16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEF1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEF1B: push 0x20b130 */
    { u32 v = 0x20B130u; esp -= 4; W32(esp, v); }
    /* 001FEF20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEF25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEF25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEF28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEF29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEF30(void) {
    REGS_IN;
L_001FEF30:;
    /* 001FEF30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEF31: mov esi, 0x37366c */
    { esi = (u32)(0x37366Cu); }
    /* 001FEF36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEF3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEF3B: push 0x20b140 */
    { u32 v = 0x20B140u; esp -= 4; W32(esp, v); }
    /* 001FEF40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEF45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEF45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEF48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEF49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEF50(void) {
    REGS_IN;
L_001FEF50:;
    /* 001FEF50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEF51: mov esi, 0x37367c */
    { esi = (u32)(0x37367Cu); }
    /* 001FEF56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEF5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEF5B: push 0x20b150 */
    { u32 v = 0x20B150u; esp -= 4; W32(esp, v); }
    /* 001FEF60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEF65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEF65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEF68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEF69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEF70(void) {
    REGS_IN;
L_001FEF70:;
    /* 001FEF70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEF71: mov esi, 0x37368c */
    { esi = (u32)(0x37368Cu); }
    /* 001FEF76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEF7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEF7B: push 0x20b160 */
    { u32 v = 0x20B160u; esp -= 4; W32(esp, v); }
    /* 001FEF80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEF85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEF85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEF88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEF89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEF90(void) {
    REGS_IN;
L_001FEF90:;
    /* 001FEF90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEF91: mov esi, 0x37369c */
    { esi = (u32)(0x37369Cu); }
    /* 001FEF96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEF9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEF9B: push 0x20b170 */
    { u32 v = 0x20B170u; esp -= 4; W32(esp, v); }
    /* 001FEFA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEFA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEFA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEFA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEFA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEFB0(void) {
    REGS_IN;
L_001FEFB0:;
    /* 001FEFB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEFB1: mov esi, 0x3736ac */
    { esi = (u32)(0x3736ACu); }
    /* 001FEFB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEFBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEFBB: push 0x20b180 */
    { u32 v = 0x20B180u; esp -= 4; W32(esp, v); }
    /* 001FEFC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEFC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEFC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEFC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEFC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEFD0(void) {
    REGS_IN;
L_001FEFD0:;
    /* 001FEFD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEFD1: mov esi, 0x3736bc */
    { esi = (u32)(0x3736BCu); }
    /* 001FEFD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEFDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEFDB: push 0x20b190 */
    { u32 v = 0x20B190u; esp -= 4; W32(esp, v); }
    /* 001FEFE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FEFE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FEFE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FEFE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FEFE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FEFF0(void) {
    REGS_IN;
L_001FEFF0:;
    /* 001FEFF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FEFF1: mov esi, 0x3736cc */
    { esi = (u32)(0x3736CCu); }
    /* 001FEFF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FEFFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FEFFB: push 0x20b1a0 */
    { u32 v = 0x20B1A0u; esp -= 4; W32(esp, v); }
    /* 001FF000: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF005u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF005: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF008: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF009: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF010(void) {
    REGS_IN;
L_001FF010:;
    /* 001FF010: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF011: mov esi, 0x3736dc */
    { esi = (u32)(0x3736DCu); }
    /* 001FF016: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF01Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF01B: push 0x20b1b0 */
    { u32 v = 0x20B1B0u; esp -= 4; W32(esp, v); }
    /* 001FF020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF028: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF029: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF030(void) {
    REGS_IN;
L_001FF030:;
    /* 001FF030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF031: mov esi, 0x3736ec */
    { esi = (u32)(0x3736ECu); }
    /* 001FF036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF03Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF03B: push 0x20b1c0 */
    { u32 v = 0x20B1C0u; esp -= 4; W32(esp, v); }
    /* 001FF040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF050(void) {
    REGS_IN;
L_001FF050:;
    /* 001FF050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF051: mov esi, 0x3736fc */
    { esi = (u32)(0x3736FCu); }
    /* 001FF056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF05Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF05B: push 0x20b1d0 */
    { u32 v = 0x20B1D0u; esp -= 4; W32(esp, v); }
    /* 001FF060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF070(void) {
    REGS_IN;
L_001FF070:;
    /* 001FF070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF071: mov esi, 0x37370c */
    { esi = (u32)(0x37370Cu); }
    /* 001FF076: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF07Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF07B: push 0x20b1e0 */
    { u32 v = 0x20B1E0u; esp -= 4; W32(esp, v); }
    /* 001FF080: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF085u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF085: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF088: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF089: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF090(void) {
    REGS_IN;
L_001FF090:;
    /* 001FF090: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF091: mov esi, 0x37371c */
    { esi = (u32)(0x37371Cu); }
    /* 001FF096: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF09Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF09B: push 0x20b1f0 */
    { u32 v = 0x20B1F0u; esp -= 4; W32(esp, v); }
    /* 001FF0A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF0A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF0A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF0A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF0A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF0B0(void) {
    REGS_IN;
L_001FF0B0:;
    /* 001FF0B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF0B1: mov esi, 0x37372c */
    { esi = (u32)(0x37372Cu); }
    /* 001FF0B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF0BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF0BB: push 0x20b200 */
    { u32 v = 0x20B200u; esp -= 4; W32(esp, v); }
    /* 001FF0C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF0C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF0C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF0C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF0C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF0D0(void) {
    REGS_IN;
L_001FF0D0:;
    /* 001FF0D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF0D1: mov esi, 0x37373c */
    { esi = (u32)(0x37373Cu); }
    /* 001FF0D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF0DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF0DB: push 0x20b210 */
    { u32 v = 0x20B210u; esp -= 4; W32(esp, v); }
    /* 001FF0E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF0E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF0E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF0E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF0E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF0F0(void) {
    REGS_IN;
L_001FF0F0:;
    /* 001FF0F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF0F1: mov esi, 0x37374c */
    { esi = (u32)(0x37374Cu); }
    /* 001FF0F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF0FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF0FB: push 0x20b220 */
    { u32 v = 0x20B220u; esp -= 4; W32(esp, v); }
    /* 001FF100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF110(void) {
    REGS_IN;
L_001FF110:;
    /* 001FF110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF111: mov esi, 0x37375c */
    { esi = (u32)(0x37375Cu); }
    /* 001FF116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF11Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF11B: push 0x20b230 */
    { u32 v = 0x20B230u; esp -= 4; W32(esp, v); }
    /* 001FF120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF130(void) {
    REGS_IN;
L_001FF130:;
    /* 001FF130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF131: mov esi, 0x37376c */
    { esi = (u32)(0x37376Cu); }
    /* 001FF136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF13Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF13B: push 0x20b240 */
    { u32 v = 0x20B240u; esp -= 4; W32(esp, v); }
    /* 001FF140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF150(void) {
    REGS_IN;
L_001FF150:;
    /* 001FF150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF151: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF152: mov esi, 0x373780 */
    { esi = (u32)(0x373780u); }
    /* 001FF157: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 001FF15C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF160:;
    /* 001FF160: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF165u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF165: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF168: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF169: jne 0x1ff160 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF160; } }
    /* 001FF16B: push 0x20b250 */
    { u32 v = 0x20B250u; esp -= 4; W32(esp, v); }
    /* 001FF170: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF175u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF175: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF178: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF179: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF17A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF180(void) {
    REGS_IN;
L_001FF180:;
    /* 001FF180: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF181: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF182: mov esi, 0x373810 */
    { esi = (u32)(0x373810u); }
    /* 001FF187: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 001FF18C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF190:;
    /* 001FF190: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF195u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF195: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF198: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF199: jne 0x1ff190 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF190; } }
    /* 001FF19B: push 0x20b280 */
    { u32 v = 0x20B280u; esp -= 4; W32(esp, v); }
    /* 001FF1A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF1A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF1A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF1A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF1A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF1AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF1B0(void) {
    REGS_IN;
L_001FF1B0:;
    /* 001FF1B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF1B1: mov esi, 0x3738a0 */
    { esi = (u32)(0x3738A0u); }
    /* 001FF1B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF1BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF1BB: push 0x20b2b0 */
    { u32 v = 0x20B2B0u; esp -= 4; W32(esp, v); }
    /* 001FF1C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF1C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF1C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF1C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF1C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF1D0(void) {
    REGS_IN;
L_001FF1D0:;
    /* 001FF1D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF1D1: mov esi, 0x3738b0 */
    { esi = (u32)(0x3738B0u); }
    /* 001FF1D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF1DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF1DB: push 0x20b2c0 */
    { u32 v = 0x20B2C0u; esp -= 4; W32(esp, v); }
    /* 001FF1E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF1E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF1E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF1E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF1E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF1F0(void) {
    REGS_IN;
L_001FF1F0:;
    /* 001FF1F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF1F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF1F2: mov esi, 0x3738c0 */
    { esi = (u32)(0x3738C0u); }
    /* 001FF1F7: mov edi, 0xc */
    { edi = (u32)(0xCu); }
    /* 001FF1FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF200:;
    /* 001FF200: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF205u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF205: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF208: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF209: jne 0x1ff200 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF200; } }
    /* 001FF20B: push 0x20b2d0 */
    { u32 v = 0x20B2D0u; esp -= 4; W32(esp, v); }
    /* 001FF210: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF215u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF215: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF218: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF219: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF21A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF220(void) {
    REGS_IN;
L_001FF220:;
    /* 001FF220: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF221: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF222: mov esi, 0x373980 */
    { esi = (u32)(0x373980u); }
    /* 001FF227: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 001FF22C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF230:;
    /* 001FF230: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF235u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF235: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF238: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF239: jne 0x1ff230 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF230; } }
    /* 001FF23B: push 0x20b300 */
    { u32 v = 0x20B300u; esp -= 4; W32(esp, v); }
    /* 001FF240: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF245u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF245: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF248: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF249: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF24A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF250(void) {
    REGS_IN;
L_001FF250:;
    /* 001FF250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF251: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF252: mov esi, 0x3739f0 */
    { esi = (u32)(0x3739F0u); }
    /* 001FF257: mov edi, 7 */
    { edi = (u32)(0x7u); }
    /* 001FF25C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF260:;
    /* 001FF260: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF265u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF265: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF268: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF269: jne 0x1ff260 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF260; } }
    /* 001FF26B: push 0x20b330 */
    { u32 v = 0x20B330u; esp -= 4; W32(esp, v); }
    /* 001FF270: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF275u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF275: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF278: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF279: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF27A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF280(void) {
    REGS_IN;
L_001FF280:;
    /* 001FF280: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF281: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF282: mov esi, 0x373a60 */
    { esi = (u32)(0x373A60u); }
    /* 001FF287: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 001FF28C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF290:;
    /* 001FF290: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF295u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF295: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF298: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF299: jne 0x1ff290 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF290; } }
    /* 001FF29B: push 0x20b360 */
    { u32 v = 0x20B360u; esp -= 4; W32(esp, v); }
    /* 001FF2A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF2A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF2A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF2A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF2A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF2AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF2B0(void) {
    REGS_IN;
L_001FF2B0:;
    /* 001FF2B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF2B1: mov esi, 0x373b00 */
    { esi = (u32)(0x373B00u); }
    /* 001FF2B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF2BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF2BB: push 0x20b390 */
    { u32 v = 0x20B390u; esp -= 4; W32(esp, v); }
    /* 001FF2C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF2C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF2C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF2C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF2C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF2D0(void) {
    REGS_IN;
L_001FF2D0:;
    /* 001FF2D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF2D1: mov esi, 0x373b10 */
    { esi = (u32)(0x373B10u); }
    /* 001FF2D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF2DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF2DB: push 0x20b3a0 */
    { u32 v = 0x20B3A0u; esp -= 4; W32(esp, v); }
    /* 001FF2E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF2E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF2E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF2E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF2E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF2F0(void) {
    REGS_IN;
L_001FF2F0:;
    /* 001FF2F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF2F1: mov esi, 0x373b20 */
    { esi = (u32)(0x373B20u); }
    /* 001FF2F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF2FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF2FB: push 0x20b3b0 */
    { u32 v = 0x20B3B0u; esp -= 4; W32(esp, v); }
    /* 001FF300: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF305u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF305: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF308: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF309: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF310(void) {
    REGS_IN;
L_001FF310:;
    /* 001FF310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF311: mov esi, 0x373b30 */
    { esi = (u32)(0x373B30u); }
    /* 001FF316: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF31Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF31B: push 0x20b3c0 */
    { u32 v = 0x20B3C0u; esp -= 4; W32(esp, v); }
    /* 001FF320: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF325u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF325: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF328: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF329: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF330(void) {
    REGS_IN;
L_001FF330:;
    /* 001FF330: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF331: mov esi, 0x373b40 */
    { esi = (u32)(0x373B40u); }
    /* 001FF336: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF33Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF33B: push 0x20b3d0 */
    { u32 v = 0x20B3D0u; esp -= 4; W32(esp, v); }
    /* 001FF340: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF345u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF345: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF348: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF349: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF350(void) {
    REGS_IN;
L_001FF350:;
    /* 001FF350: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF351: mov esi, 0x373b50 */
    { esi = (u32)(0x373B50u); }
    /* 001FF356: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF35Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF35B: push 0x20b3e0 */
    { u32 v = 0x20B3E0u; esp -= 4; W32(esp, v); }
    /* 001FF360: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF365u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF365: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF368: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF369: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF370(void) {
    REGS_IN;
L_001FF370:;
    /* 001FF370: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF371: mov esi, 0x373b60 */
    { esi = (u32)(0x373B60u); }
    /* 001FF376: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF37Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF37B: push 0x20b3f0 */
    { u32 v = 0x20B3F0u; esp -= 4; W32(esp, v); }
    /* 001FF380: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF385u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF385: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF388: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF389: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF390(void) {
    REGS_IN;
L_001FF390:;
    /* 001FF390: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF391: mov esi, 0x373b70 */
    { esi = (u32)(0x373B70u); }
    /* 001FF396: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF39Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF39B: push 0x20b400 */
    { u32 v = 0x20B400u; esp -= 4; W32(esp, v); }
    /* 001FF3A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF3A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF3A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF3A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF3A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF3B0(void) {
    REGS_IN;
L_001FF3B0:;
    /* 001FF3B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF3B1: mov esi, 0x373b80 */
    { esi = (u32)(0x373B80u); }
    /* 001FF3B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF3BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF3BB: push 0x20b410 */
    { u32 v = 0x20B410u; esp -= 4; W32(esp, v); }
    /* 001FF3C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF3C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF3C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF3C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF3C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF3D0(void) {
    REGS_IN;
L_001FF3D0:;
    /* 001FF3D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF3D1: mov esi, 0x373b90 */
    { esi = (u32)(0x373B90u); }
    /* 001FF3D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF3DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF3DB: push 0x20b420 */
    { u32 v = 0x20B420u; esp -= 4; W32(esp, v); }
    /* 001FF3E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF3E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF3E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF3E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF3E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF3F0(void) {
    REGS_IN;
L_001FF3F0:;
    /* 001FF3F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF3F1: mov esi, 0x373ba0 */
    { esi = (u32)(0x373BA0u); }
    /* 001FF3F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF3FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF3FB: push 0x20b430 */
    { u32 v = 0x20B430u; esp -= 4; W32(esp, v); }
    /* 001FF400: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF405u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF405: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF408: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF409: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF410(void) {
    REGS_IN;
L_001FF410:;
    /* 001FF410: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF411: mov esi, 0x373bb0 */
    { esi = (u32)(0x373BB0u); }
    /* 001FF416: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF41Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF41B: push 0x20b440 */
    { u32 v = 0x20B440u; esp -= 4; W32(esp, v); }
    /* 001FF420: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF425u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF425: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF428: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF429: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF430(void) {
    REGS_IN;
L_001FF430:;
    /* 001FF430: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF431: mov esi, 0x373bc0 */
    { esi = (u32)(0x373BC0u); }
    /* 001FF436: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF43Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF43B: push 0x20b450 */
    { u32 v = 0x20B450u; esp -= 4; W32(esp, v); }
    /* 001FF440: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF445u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF445: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF448: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF449: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF450(void) {
    REGS_IN;
L_001FF450:;
    /* 001FF450: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF451: mov esi, 0x373bd0 */
    { esi = (u32)(0x373BD0u); }
    /* 001FF456: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF45Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF45B: push 0x20b460 */
    { u32 v = 0x20B460u; esp -= 4; W32(esp, v); }
    /* 001FF460: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF465u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF465: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF468: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF469: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF470(void) {
    REGS_IN;
L_001FF470:;
    /* 001FF470: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF471: mov esi, 0x373be0 */
    { esi = (u32)(0x373BE0u); }
    /* 001FF476: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF47Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF47B: push 0x20b470 */
    { u32 v = 0x20B470u; esp -= 4; W32(esp, v); }
    /* 001FF480: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF485u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF485: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF488: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF489: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF490(void) {
    REGS_IN;
L_001FF490:;
    /* 001FF490: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF491: mov esi, 0x373bf0 */
    { esi = (u32)(0x373BF0u); }
    /* 001FF496: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF49Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF49B: push 0x20b480 */
    { u32 v = 0x20B480u; esp -= 4; W32(esp, v); }
    /* 001FF4A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF4A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF4A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF4A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF4A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF4B0(void) {
    REGS_IN;
L_001FF4B0:;
    /* 001FF4B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF4B1: mov esi, 0x373c00 */
    { esi = (u32)(0x373C00u); }
    /* 001FF4B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF4BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF4BB: push 0x20b490 */
    { u32 v = 0x20B490u; esp -= 4; W32(esp, v); }
    /* 001FF4C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF4C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF4C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF4C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF4C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF4D0(void) {
    REGS_IN;
L_001FF4D0:;
    /* 001FF4D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF4D1: mov esi, 0x373c10 */
    { esi = (u32)(0x373C10u); }
    /* 001FF4D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF4DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF4DB: push 0x20b4a0 */
    { u32 v = 0x20B4A0u; esp -= 4; W32(esp, v); }
    /* 001FF4E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF4E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF4E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF4E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF4E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF4F0(void) {
    REGS_IN;
L_001FF4F0:;
    /* 001FF4F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF4F1: mov esi, 0x373c20 */
    { esi = (u32)(0x373C20u); }
    /* 001FF4F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF4FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF4FB: push 0x20b4b0 */
    { u32 v = 0x20B4B0u; esp -= 4; W32(esp, v); }
    /* 001FF500: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF505u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF505: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF508: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF509: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF510(void) {
    REGS_IN;
L_001FF510:;
    /* 001FF510: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF511: mov esi, 0x373c30 */
    { esi = (u32)(0x373C30u); }
    /* 001FF516: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF51Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF51B: push 0x20b4c0 */
    { u32 v = 0x20B4C0u; esp -= 4; W32(esp, v); }
    /* 001FF520: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF525u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF525: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF528: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF529: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF530(void) {
    REGS_IN;
L_001FF530:;
    /* 001FF530: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF531: mov esi, 0x373c40 */
    { esi = (u32)(0x373C40u); }
    /* 001FF536: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF53Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF53B: push 0x20b4d0 */
    { u32 v = 0x20B4D0u; esp -= 4; W32(esp, v); }
    /* 001FF540: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF545u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF545: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF548: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF549: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF550(void) {
    REGS_IN;
L_001FF550:;
    /* 001FF550: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF551: mov esi, 0x373c50 */
    { esi = (u32)(0x373C50u); }
    /* 001FF556: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF55Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF55B: push 0x20b4e0 */
    { u32 v = 0x20B4E0u; esp -= 4; W32(esp, v); }
    /* 001FF560: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF565u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF565: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF568: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF569: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF570(void) {
    REGS_IN;
L_001FF570:;
    /* 001FF570: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF571: mov esi, 0x373c60 */
    { esi = (u32)(0x373C60u); }
    /* 001FF576: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF57Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF57B: push 0x20b4f0 */
    { u32 v = 0x20B4F0u; esp -= 4; W32(esp, v); }
    /* 001FF580: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF585u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF585: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF588: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF589: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF590(void) {
    REGS_IN;
L_001FF590:;
    /* 001FF590: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF591: mov esi, 0x373c70 */
    { esi = (u32)(0x373C70u); }
    /* 001FF596: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF59Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF59B: push 0x20b500 */
    { u32 v = 0x20B500u; esp -= 4; W32(esp, v); }
    /* 001FF5A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF5A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF5A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF5A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF5A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF5B0(void) {
    REGS_IN;
L_001FF5B0:;
    /* 001FF5B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF5B1: mov esi, 0x373c80 */
    { esi = (u32)(0x373C80u); }
    /* 001FF5B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF5BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF5BB: push 0x20b510 */
    { u32 v = 0x20B510u; esp -= 4; W32(esp, v); }
    /* 001FF5C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF5C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF5C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF5C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF5C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF5D0(void) {
    REGS_IN;
L_001FF5D0:;
    /* 001FF5D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF5D1: mov esi, 0x373c90 */
    { esi = (u32)(0x373C90u); }
    /* 001FF5D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF5DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF5DB: push 0x20b520 */
    { u32 v = 0x20B520u; esp -= 4; W32(esp, v); }
    /* 001FF5E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF5E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF5E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF5E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF5E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF5F0(void) {
    REGS_IN;
L_001FF5F0:;
    /* 001FF5F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF5F1: mov esi, 0x373ca0 */
    { esi = (u32)(0x373CA0u); }
    /* 001FF5F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF5FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF5FB: push 0x20b530 */
    { u32 v = 0x20B530u; esp -= 4; W32(esp, v); }
    /* 001FF600: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF605u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF605: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF608: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF609: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF610(void) {
    REGS_IN;
L_001FF610:;
    /* 001FF610: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF611: mov esi, 0x373cb0 */
    { esi = (u32)(0x373CB0u); }
    /* 001FF616: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF61Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF61B: push 0x20b540 */
    { u32 v = 0x20B540u; esp -= 4; W32(esp, v); }
    /* 001FF620: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF625u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF625: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF628: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF629: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF630(void) {
    REGS_IN;
L_001FF630:;
    /* 001FF630: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF631: mov esi, 0x373cc0 */
    { esi = (u32)(0x373CC0u); }
    /* 001FF636: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF63Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF63B: push 0x20b550 */
    { u32 v = 0x20B550u; esp -= 4; W32(esp, v); }
    /* 001FF640: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF645u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF645: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF648: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF649: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF650(void) {
    REGS_IN;
L_001FF650:;
    /* 001FF650: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF651: mov esi, 0x373cd0 */
    { esi = (u32)(0x373CD0u); }
    /* 001FF656: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF65Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF65B: push 0x20b560 */
    { u32 v = 0x20B560u; esp -= 4; W32(esp, v); }
    /* 001FF660: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF665u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF665: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF668: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF669: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF670(void) {
    REGS_IN;
L_001FF670:;
    /* 001FF670: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF671: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF672: mov esi, 0x373ce0 */
    { esi = (u32)(0x373CE0u); }
    /* 001FF677: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 001FF67C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF680:;
    /* 001FF680: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF685u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF685: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF688: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF689: jne 0x1ff680 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF680; } }
    /* 001FF68B: push 0x20b570 */
    { u32 v = 0x20B570u; esp -= 4; W32(esp, v); }
    /* 001FF690: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF695u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF695: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF698: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF699: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF69A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF6A0(void) {
    REGS_IN;
L_001FF6A0:;
    /* 001FF6A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF6A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF6A2: mov esi, 0x373d20 */
    { esi = (u32)(0x373D20u); }
    /* 001FF6A7: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 001FF6AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF6B0:;
    /* 001FF6B0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF6B5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF6B5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF6B8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF6B9: jne 0x1ff6b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF6B0; } }
    /* 001FF6BB: push 0x20b5a0 */
    { u32 v = 0x20B5A0u; esp -= 4; W32(esp, v); }
    /* 001FF6C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF6C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF6C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF6C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF6C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF6CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF6D0(void) {
    REGS_IN;
L_001FF6D0:;
    /* 001FF6D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF6D1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF6D2: mov esi, 0x373d70 */
    { esi = (u32)(0x373D70u); }
    /* 001FF6D7: mov edi, 0x12 */
    { edi = (u32)(0x12u); }
    /* 001FF6DC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF6E0:;
    /* 001FF6E0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF6E5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF6E5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF6E8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF6E9: jne 0x1ff6e0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF6E0; } }
    /* 001FF6EB: push 0x20b5d0 */
    { u32 v = 0x20B5D0u; esp -= 4; W32(esp, v); }
    /* 001FF6F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF6F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF6F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF6F8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF6F9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF6FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF700(void) {
    REGS_IN;
L_001FF700:;
    /* 001FF700: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF701: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF702: mov esi, 0x373e90 */
    { esi = (u32)(0x373E90u); }
    /* 001FF707: mov edi, 0x35 */
    { edi = (u32)(0x35u); }
    /* 001FF70C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF710:;
    /* 001FF710: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF715u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF715: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF718: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF719: jne 0x1ff710 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF710; } }
    /* 001FF71B: push 0x20b600 */
    { u32 v = 0x20B600u; esp -= 4; W32(esp, v); }
    /* 001FF720: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF725u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF725: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF728: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF729: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF72A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF730(void) {
    REGS_IN;
L_001FF730:;
    /* 001FF730: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF731: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF732: mov esi, 0x3741e0 */
    { esi = (u32)(0x3741E0u); }
    /* 001FF737: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 001FF73C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF740:;
    /* 001FF740: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF745u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF745: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF748: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF749: jne 0x1ff740 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF740; } }
    /* 001FF74B: push 0x20b630 */
    { u32 v = 0x20B630u; esp -= 4; W32(esp, v); }
    /* 001FF750: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF755u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF755: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF758: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF759: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF75A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF760(void) {
    REGS_IN;
L_001FF760:;
    /* 001FF760: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF761: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF762: mov esi, 0x374230 */
    { esi = (u32)(0x374230u); }
    /* 001FF767: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 001FF76C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF770:;
    /* 001FF770: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF775u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF775: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF778: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF779: jne 0x1ff770 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF770; } }
    /* 001FF77B: push 0x20b660 */
    { u32 v = 0x20B660u; esp -= 4; W32(esp, v); }
    /* 001FF780: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF785u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF785: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF788: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF789: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF78A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF790(void) {
    REGS_IN;
L_001FF790:;
    /* 001FF790: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF791: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF792: mov esi, 0x374270 */
    { esi = (u32)(0x374270u); }
    /* 001FF797: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 001FF79C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF7A0:;
    /* 001FF7A0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF7A5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF7A5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF7A8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF7A9: jne 0x1ff7a0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF7A0; } }
    /* 001FF7AB: push 0x20b690 */
    { u32 v = 0x20B690u; esp -= 4; W32(esp, v); }
    /* 001FF7B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF7B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF7B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF7B8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF7B9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF7BA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF7C0(void) {
    REGS_IN;
L_001FF7C0:;
    /* 001FF7C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF7C1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF7C2: mov esi, 0x3742b0 */
    { esi = (u32)(0x3742B0u); }
    /* 001FF7C7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 001FF7CC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF7D0:;
    /* 001FF7D0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF7D5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF7D5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF7D8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF7D9: jne 0x1ff7d0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF7D0; } }
    /* 001FF7DB: push 0x20b6c0 */
    { u32 v = 0x20B6C0u; esp -= 4; W32(esp, v); }
    /* 001FF7E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF7E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF7E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF7E8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF7E9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF7EA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF7F0(void) {
    REGS_IN;
L_001FF7F0:;
    /* 001FF7F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF7F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF7F2: mov esi, 0x374350 */
    { esi = (u32)(0x374350u); }
    /* 001FF7F7: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 001FF7FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF800:;
    /* 001FF800: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF805u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF805: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF808: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF809: jne 0x1ff800 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF800; } }
    /* 001FF80B: push 0x20b6f0 */
    { u32 v = 0x20B6F0u; esp -= 4; W32(esp, v); }
    /* 001FF810: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF815u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF815: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF818: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF819: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF81A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF820(void) {
    REGS_IN;
L_001FF820:;
    /* 001FF820: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF821: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF822: mov esi, 0x3743f0 */
    { esi = (u32)(0x3743F0u); }
    /* 001FF827: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 001FF82C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF830:;
    /* 001FF830: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF835u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF835: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF838: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF839: jne 0x1ff830 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF830; } }
    /* 001FF83B: push 0x20b720 */
    { u32 v = 0x20B720u; esp -= 4; W32(esp, v); }
    /* 001FF840: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF845u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF845: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF848: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF849: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF84A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF850(void) {
    REGS_IN;
L_001FF850:;
    /* 001FF850: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF851: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF852: mov esi, 0x374490 */
    { esi = (u32)(0x374490u); }
    /* 001FF857: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 001FF85C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF860:;
    /* 001FF860: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF865u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF865: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF868: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF869: jne 0x1ff860 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF860; } }
    /* 001FF86B: push 0x20b750 */
    { u32 v = 0x20B750u; esp -= 4; W32(esp, v); }
    /* 001FF870: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF875u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF875: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF878: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF879: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF87A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF880(void) {
    REGS_IN;
L_001FF880:;
    /* 001FF880: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF881: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FF882: mov esi, 0x3744c0 */
    { esi = (u32)(0x3744C0u); }
    /* 001FF887: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 001FF88C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FF890:;
    /* 001FF890: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF895u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF895: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF898: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FF899: jne 0x1ff890 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FF890; } }
    /* 001FF89B: push 0x20b780 */
    { u32 v = 0x20B780u; esp -= 4; W32(esp, v); }
    /* 001FF8A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF8A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF8A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF8A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FF8A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF8AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF8B0(void) {
    REGS_IN;
L_001FF8B0:;
    /* 001FF8B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF8B1: mov esi, 0x3744f0 */
    { esi = (u32)(0x3744F0u); }
    /* 001FF8B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF8BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF8BB: push 0x20b7b0 */
    { u32 v = 0x20B7B0u; esp -= 4; W32(esp, v); }
    /* 001FF8C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF8C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF8C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF8C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF8C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF8D0(void) {
    REGS_IN;
L_001FF8D0:;
    /* 001FF8D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF8D1: mov esi, 0x374500 */
    { esi = (u32)(0x374500u); }
    /* 001FF8D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF8DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF8DB: push 0x20b7c0 */
    { u32 v = 0x20B7C0u; esp -= 4; W32(esp, v); }
    /* 001FF8E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF8E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF8E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF8E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF8E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF8F0(void) {
    REGS_IN;
L_001FF8F0:;
    /* 001FF8F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF8F1: mov esi, 0x374510 */
    { esi = (u32)(0x374510u); }
    /* 001FF8F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF8FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF8FB: push 0x20b7d0 */
    { u32 v = 0x20B7D0u; esp -= 4; W32(esp, v); }
    /* 001FF900: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF905u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF905: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF908: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF909: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF910(void) {
    REGS_IN;
L_001FF910:;
    /* 001FF910: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF911: mov esi, 0x374520 */
    { esi = (u32)(0x374520u); }
    /* 001FF916: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF91Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF91B: push 0x20b7e0 */
    { u32 v = 0x20B7E0u; esp -= 4; W32(esp, v); }
    /* 001FF920: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF925u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF925: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF928: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF929: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF930(void) {
    REGS_IN;
L_001FF930:;
    /* 001FF930: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF931: mov esi, 0x374530 */
    { esi = (u32)(0x374530u); }
    /* 001FF936: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF93Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF93B: push 0x20b7f0 */
    { u32 v = 0x20B7F0u; esp -= 4; W32(esp, v); }
    /* 001FF940: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF945u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF945: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF948: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF949: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF950(void) {
    REGS_IN;
L_001FF950:;
    /* 001FF950: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF951: mov esi, 0x374540 */
    { esi = (u32)(0x374540u); }
    /* 001FF956: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF95Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF95B: push 0x20b800 */
    { u32 v = 0x20B800u; esp -= 4; W32(esp, v); }
    /* 001FF960: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF965u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF965: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF968: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF969: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF970(void) {
    REGS_IN;
L_001FF970:;
    /* 001FF970: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF971: mov esi, 0x374550 */
    { esi = (u32)(0x374550u); }
    /* 001FF976: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF97Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF97B: push 0x20b810 */
    { u32 v = 0x20B810u; esp -= 4; W32(esp, v); }
    /* 001FF980: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF985u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF985: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF988: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF989: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF990(void) {
    REGS_IN;
L_001FF990:;
    /* 001FF990: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF991: mov esi, 0x374560 */
    { esi = (u32)(0x374560u); }
    /* 001FF996: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF99Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF99B: push 0x20b820 */
    { u32 v = 0x20B820u; esp -= 4; W32(esp, v); }
    /* 001FF9A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF9A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF9A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF9A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF9A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF9B0(void) {
    REGS_IN;
L_001FF9B0:;
    /* 001FF9B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF9B1: mov esi, 0x374570 */
    { esi = (u32)(0x374570u); }
    /* 001FF9B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF9BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF9BB: push 0x20b830 */
    { u32 v = 0x20B830u; esp -= 4; W32(esp, v); }
    /* 001FF9C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF9C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF9C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF9C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF9C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF9D0(void) {
    REGS_IN;
L_001FF9D0:;
    /* 001FF9D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF9D1: mov esi, 0x374580 */
    { esi = (u32)(0x374580u); }
    /* 001FF9D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF9DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF9DB: push 0x20b840 */
    { u32 v = 0x20B840u; esp -= 4; W32(esp, v); }
    /* 001FF9E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FF9E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FF9E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FF9E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FF9E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FF9F0(void) {
    REGS_IN;
L_001FF9F0:;
    /* 001FF9F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FF9F1: mov esi, 0x374590 */
    { esi = (u32)(0x374590u); }
    /* 001FF9F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FF9FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FF9FB: push 0x20b850 */
    { u32 v = 0x20B850u; esp -= 4; W32(esp, v); }
    /* 001FFA00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFA05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFA05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFA08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFA09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFA10(void) {
    REGS_IN;
L_001FFA10:;
    /* 001FFA10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFA11: mov esi, 0x3745a0 */
    { esi = (u32)(0x3745A0u); }
    /* 001FFA16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFA1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFA1B: push 0x20b860 */
    { u32 v = 0x20B860u; esp -= 4; W32(esp, v); }
    /* 001FFA20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFA25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFA25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFA28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFA29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFA30(void) {
    REGS_IN;
L_001FFA30:;
    /* 001FFA30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFA31: mov esi, 0x3745b0 */
    { esi = (u32)(0x3745B0u); }
    /* 001FFA36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFA3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFA3B: push 0x20b870 */
    { u32 v = 0x20B870u; esp -= 4; W32(esp, v); }
    /* 001FFA40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFA45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFA45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFA48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFA49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFA50(void) {
    REGS_IN;
L_001FFA50:;
    /* 001FFA50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFA51: mov esi, 0x3745c0 */
    { esi = (u32)(0x3745C0u); }
    /* 001FFA56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFA5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFA5B: push 0x20b880 */
    { u32 v = 0x20B880u; esp -= 4; W32(esp, v); }
    /* 001FFA60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFA65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFA65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFA68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFA69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFA70(void) {
    REGS_IN;
L_001FFA70:;
    /* 001FFA70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFA71: mov esi, 0x3745d0 */
    { esi = (u32)(0x3745D0u); }
    /* 001FFA76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFA7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFA7B: push 0x20b890 */
    { u32 v = 0x20B890u; esp -= 4; W32(esp, v); }
    /* 001FFA80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFA85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFA85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFA88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFA89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFA90(void) {
    REGS_IN;
L_001FFA90:;
    /* 001FFA90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFA91: mov esi, 0x3745e0 */
    { esi = (u32)(0x3745E0u); }
    /* 001FFA96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFA9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFA9B: push 0x20b8a0 */
    { u32 v = 0x20B8A0u; esp -= 4; W32(esp, v); }
    /* 001FFAA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFAA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFAA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFAA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFAA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFAB0(void) {
    REGS_IN;
L_001FFAB0:;
    /* 001FFAB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFAB1: mov esi, 0x3745f0 */
    { esi = (u32)(0x3745F0u); }
    /* 001FFAB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFABBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFABB: push 0x20b8b0 */
    { u32 v = 0x20B8B0u; esp -= 4; W32(esp, v); }
    /* 001FFAC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFAC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFAC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFAC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFAC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFAD0(void) {
    REGS_IN;
L_001FFAD0:;
    /* 001FFAD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFAD1: mov esi, 0x374600 */
    { esi = (u32)(0x374600u); }
    /* 001FFAD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFADBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFADB: push 0x20b8c0 */
    { u32 v = 0x20B8C0u; esp -= 4; W32(esp, v); }
    /* 001FFAE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFAE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFAE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFAE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFAE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFAF0(void) {
    REGS_IN;
L_001FFAF0:;
    /* 001FFAF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFAF1: mov esi, 0x374610 */
    { esi = (u32)(0x374610u); }
    /* 001FFAF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFAFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFAFB: push 0x20b8d0 */
    { u32 v = 0x20B8D0u; esp -= 4; W32(esp, v); }
    /* 001FFB00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFB05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFB05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFB08: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFB09: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFB10(void) {
    REGS_IN;
L_001FFB10:;
    /* 001FFB10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFB11: mov esi, 0x374620 */
    { esi = (u32)(0x374620u); }
    /* 001FFB16: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFB1Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFB1B: push 0x20b8e0 */
    { u32 v = 0x20B8E0u; esp -= 4; W32(esp, v); }
    /* 001FFB20: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFB25u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFB25: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFB28: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFB29: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFB30(void) {
    REGS_IN;
L_001FFB30:;
    /* 001FFB30: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFB31: mov esi, 0x374630 */
    { esi = (u32)(0x374630u); }
    /* 001FFB36: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFB3Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFB3B: push 0x20b8f0 */
    { u32 v = 0x20B8F0u; esp -= 4; W32(esp, v); }
    /* 001FFB40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFB45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFB45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFB48: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFB49: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFB50(void) {
    REGS_IN;
L_001FFB50:;
    /* 001FFB50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFB51: mov esi, 0x374640 */
    { esi = (u32)(0x374640u); }
    /* 001FFB56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFB5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFB5B: push 0x20b900 */
    { u32 v = 0x20B900u; esp -= 4; W32(esp, v); }
    /* 001FFB60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFB65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFB65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFB68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFB69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFB70(void) {
    REGS_IN;
L_001FFB70:;
    /* 001FFB70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFB71: mov esi, 0x374650 */
    { esi = (u32)(0x374650u); }
    /* 001FFB76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFB7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFB7B: push 0x20b910 */
    { u32 v = 0x20B910u; esp -= 4; W32(esp, v); }
    /* 001FFB80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFB85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFB85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFB88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFB89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFB90(void) {
    REGS_IN;
L_001FFB90:;
    /* 001FFB90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFB91: mov esi, 0x374660 */
    { esi = (u32)(0x374660u); }
    /* 001FFB96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFB9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFB9B: push 0x20b920 */
    { u32 v = 0x20B920u; esp -= 4; W32(esp, v); }
    /* 001FFBA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFBA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFBA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFBA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFBA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFBB0(void) {
    REGS_IN;
L_001FFBB0:;
    /* 001FFBB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFBB1: mov esi, 0x374670 */
    { esi = (u32)(0x374670u); }
    /* 001FFBB6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFBBBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFBBB: push 0x20b930 */
    { u32 v = 0x20B930u; esp -= 4; W32(esp, v); }
    /* 001FFBC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFBC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFBC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFBC8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFBC9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFBD0(void) {
    REGS_IN;
L_001FFBD0:;
    /* 001FFBD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFBD1: mov esi, 0x374680 */
    { esi = (u32)(0x374680u); }
    /* 001FFBD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFBDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFBDB: push 0x20b940 */
    { u32 v = 0x20B940u; esp -= 4; W32(esp, v); }
    /* 001FFBE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFBE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFBE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFBE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFBE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFBF0(void) {
    REGS_IN;
L_001FFBF0:;
    /* 001FFBF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFBF1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFBF2: mov esi, 0x374690 */
    { esi = (u32)(0x374690u); }
    /* 001FFBF7: mov edi, 0x14 */
    { edi = (u32)(0x14u); }
    /* 001FFBFC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFC00:;
    /* 001FFC00: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFC05u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFC05: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC08: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFC09: jne 0x1ffc00 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFC00; } }
    /* 001FFC0B: push 0x20b950 */
    { u32 v = 0x20B950u; esp -= 4; W32(esp, v); }
    /* 001FFC10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFC15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFC15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC18: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFC19: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFC1A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFC20(void) {
    REGS_IN;
L_001FFC20:;
    /* 001FFC20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFC21: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFC22: mov esi, 0x3747d0 */
    { esi = (u32)(0x3747D0u); }
    /* 001FFC27: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 001FFC2C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFC30:;
    /* 001FFC30: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFC35u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFC35: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC38: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFC39: jne 0x1ffc30 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFC30; } }
    /* 001FFC3B: push 0x20b980 */
    { u32 v = 0x20B980u; esp -= 4; W32(esp, v); }
    /* 001FFC40: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFC45u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFC45: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC48: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFC49: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFC4A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFC50(void) {
    REGS_IN;
L_001FFC50:;
    /* 001FFC50: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFC51: mov esi, 0x374870 */
    { esi = (u32)(0x374870u); }
    /* 001FFC56: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFC5Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFC5B: push 0x20b9b0 */
    { u32 v = 0x20B9B0u; esp -= 4; W32(esp, v); }
    /* 001FFC60: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFC65u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFC65: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC68: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFC69: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFC70(void) {
    REGS_IN;
L_001FFC70:;
    /* 001FFC70: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFC71: mov esi, 0x374880 */
    { esi = (u32)(0x374880u); }
    /* 001FFC76: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFC7Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFC7B: push 0x20b9c0 */
    { u32 v = 0x20B9C0u; esp -= 4; W32(esp, v); }
    /* 001FFC80: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFC85u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFC85: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFC88: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFC89: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFC90(void) {
    REGS_IN;
L_001FFC90:;
    /* 001FFC90: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFC91: mov esi, 0x374890 */
    { esi = (u32)(0x374890u); }
    /* 001FFC96: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFC9Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFC9B: push 0x20b9d0 */
    { u32 v = 0x20B9D0u; esp -= 4; W32(esp, v); }
    /* 001FFCA0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFCA5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFCA5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFCA8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFCA9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFCB0(void) {
    REGS_IN;
L_001FFCB0:;
    /* 001FFCB0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFCB1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFCB2: mov esi, 0x3748a0 */
    { esi = (u32)(0x3748A0u); }
    /* 001FFCB7: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 001FFCBC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFCC0:;
    /* 001FFCC0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFCC5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFCC5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFCC8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFCC9: jne 0x1ffcc0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFCC0; } }
    /* 001FFCCB: push 0x20b9e0 */
    { u32 v = 0x20B9E0u; esp -= 4; W32(esp, v); }
    /* 001FFCD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFCD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFCD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFCD8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFCD9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFCDA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFCE0(void) {
    REGS_IN;
L_001FFCE0:;
    /* 001FFCE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFCE1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFCE2: mov esi, 0x3748e0 */
    { esi = (u32)(0x3748E0u); }
    /* 001FFCE7: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 001FFCEC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFCF0:;
    /* 001FFCF0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFCF5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFCF5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFCF8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFCF9: jne 0x1ffcf0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFCF0; } }
    /* 001FFCFB: push 0x20ba10 */
    { u32 v = 0x20BA10u; esp -= 4; W32(esp, v); }
    /* 001FFD00: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFD05u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFD05: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD08: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFD09: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFD0A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFD10(void) {
    REGS_IN;
L_001FFD10:;
    /* 001FFD10: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFD11: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFD12: mov esi, 0x374940 */
    { esi = (u32)(0x374940u); }
    /* 001FFD17: mov edi, 6 */
    { edi = (u32)(0x6u); }
    /* 001FFD1C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFD20:;
    /* 001FFD20: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFD25u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFD25: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD28: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFD29: jne 0x1ffd20 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFD20; } }
    /* 001FFD2B: push 0x20ba40 */
    { u32 v = 0x20BA40u; esp -= 4; W32(esp, v); }
    /* 001FFD30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFD35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFD35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD38: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFD39: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFD3A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFD40(void) {
    REGS_IN;
L_001FFD40:;
    /* 001FFD40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFD41: mov esi, 0x3749a0 */
    { esi = (u32)(0x3749A0u); }
    /* 001FFD46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFD4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFD4B: push 0x20ba70 */
    { u32 v = 0x20BA70u; esp -= 4; W32(esp, v); }
    /* 001FFD50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFD55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFD55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFD59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFD60(void) {
    REGS_IN;
L_001FFD60:;
    /* 001FFD60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFD61: mov esi, 0x3749b0 */
    { esi = (u32)(0x3749B0u); }
    /* 001FFD66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFD6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFD6B: push 0x20ba80 */
    { u32 v = 0x20BA80u; esp -= 4; W32(esp, v); }
    /* 001FFD70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFD75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFD75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFD79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFD80(void) {
    REGS_IN;
L_001FFD80:;
    /* 001FFD80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFD81: mov esi, 0x3749c0 */
    { esi = (u32)(0x3749C0u); }
    /* 001FFD86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFD8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFD8B: push 0x20ba90 */
    { u32 v = 0x20BA90u; esp -= 4; W32(esp, v); }
    /* 001FFD90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFD95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFD95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFD98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFD99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFDA0(void) {
    REGS_IN;
L_001FFDA0:;
    /* 001FFDA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFDA1: mov esi, 0x3749d0 */
    { esi = (u32)(0x3749D0u); }
    /* 001FFDA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFDABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFDAB: push 0x20baa0 */
    { u32 v = 0x20BAA0u; esp -= 4; W32(esp, v); }
    /* 001FFDB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFDB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFDB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFDB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFDB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFDC0(void) {
    REGS_IN;
L_001FFDC0:;
    /* 001FFDC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFDC1: mov esi, 0x3749e0 */
    { esi = (u32)(0x3749E0u); }
    /* 001FFDC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFDCBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFDCB: push 0x20bab0 */
    { u32 v = 0x20BAB0u; esp -= 4; W32(esp, v); }
    /* 001FFDD0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFDD5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFDD5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFDD8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFDD9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFDE0(void) {
    REGS_IN;
L_001FFDE0:;
    /* 001FFDE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFDE1: mov esi, 0x3749f0 */
    { esi = (u32)(0x3749F0u); }
    /* 001FFDE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFDEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFDEB: push 0x20bac0 */
    { u32 v = 0x20BAC0u; esp -= 4; W32(esp, v); }
    /* 001FFDF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFDF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFDF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFDF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFDF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFE00(void) {
    REGS_IN;
L_001FFE00:;
    /* 001FFE00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFE01: mov esi, 0x374a00 */
    { esi = (u32)(0x374A00u); }
    /* 001FFE06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFE0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFE0B: push 0x20bad0 */
    { u32 v = 0x20BAD0u; esp -= 4; W32(esp, v); }
    /* 001FFE10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFE15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFE15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFE18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFE19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFE20(void) {
    REGS_IN;
L_001FFE20:;
    /* 001FFE20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFE21: mov esi, 0x374a10 */
    { esi = (u32)(0x374A10u); }
    /* 001FFE26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFE2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFE2B: push 0x20bae0 */
    { u32 v = 0x20BAE0u; esp -= 4; W32(esp, v); }
    /* 001FFE30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFE35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFE35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFE38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFE39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFE40(void) {
    REGS_IN;
L_001FFE40:;
    /* 001FFE40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFE41: mov esi, 0x374a20 */
    { esi = (u32)(0x374A20u); }
    /* 001FFE46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFE4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFE4B: push 0x20baf0 */
    { u32 v = 0x20BAF0u; esp -= 4; W32(esp, v); }
    /* 001FFE50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFE55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFE55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFE58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFE59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFE60(void) {
    REGS_IN;
L_001FFE60:;
    /* 001FFE60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFE61: mov esi, 0x374a30 */
    { esi = (u32)(0x374A30u); }
    /* 001FFE66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFE6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFE6B: push 0x20bb00 */
    { u32 v = 0x20BB00u; esp -= 4; W32(esp, v); }
    /* 001FFE70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFE75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFE75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFE78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFE79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFE80(void) {
    REGS_IN;
L_001FFE80:;
    /* 001FFE80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFE81: mov esi, 0x374a40 */
    { esi = (u32)(0x374A40u); }
    /* 001FFE86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFE8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFE8B: push 0x20bb10 */
    { u32 v = 0x20BB10u; esp -= 4; W32(esp, v); }
    /* 001FFE90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFE95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFE95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFE98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFE99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFEA0(void) {
    REGS_IN;
L_001FFEA0:;
    /* 001FFEA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFEA1: mov esi, 0x374a50 */
    { esi = (u32)(0x374A50u); }
    /* 001FFEA6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFEABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFEAB: push 0x20bb20 */
    { u32 v = 0x20BB20u; esp -= 4; W32(esp, v); }
    /* 001FFEB0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFEB5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFEB5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFEB8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFEB9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFEC0(void) {
    REGS_IN;
L_001FFEC0:;
    /* 001FFEC0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFEC1: mov esi, 0x374a60 */
    { esi = (u32)(0x374A60u); }
    /* 001FFEC6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFECBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFECB: push 0x20bb30 */
    { u32 v = 0x20BB30u; esp -= 4; W32(esp, v); }
    /* 001FFED0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFED5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFED5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFED8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFED9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFEE0(void) {
    REGS_IN;
L_001FFEE0:;
    /* 001FFEE0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFEE1: mov esi, 0x374a70 */
    { esi = (u32)(0x374A70u); }
    /* 001FFEE6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFEEBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFEEB: push 0x20bb40 */
    { u32 v = 0x20BB40u; esp -= 4; W32(esp, v); }
    /* 001FFEF0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFEF5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFEF5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFEF8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFEF9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFF00(void) {
    REGS_IN;
L_001FFF00:;
    /* 001FFF00: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFF01: mov esi, 0x374a80 */
    { esi = (u32)(0x374A80u); }
    /* 001FFF06: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFF0Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFF0B: push 0x20bb50 */
    { u32 v = 0x20BB50u; esp -= 4; W32(esp, v); }
    /* 001FFF10: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFF15u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFF15: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFF18: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFF19: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFF20(void) {
    REGS_IN;
L_001FFF20:;
    /* 001FFF20: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFF21: mov esi, 0x374a90 */
    { esi = (u32)(0x374A90u); }
    /* 001FFF26: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFF2Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFF2B: push 0x20bb60 */
    { u32 v = 0x20BB60u; esp -= 4; W32(esp, v); }
    /* 001FFF30: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFF35u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFF35: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFF38: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFF39: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFF2A(void) {
    REGS_IN;
    u32 entry_ret = R32(esp);
L_001FFF2A:;
    /* 001FFF2A: jmp ptr [eax + 0x60] */
    { u32 t = R32((u32)(eax + 0x60u)); switch (t) { case 0x1FFF2Au: YIELD_CHECK; goto L_001FFF2A; default: if (t == entry_ret) { SYNC_OUT; return; } SYNC_OUT; dispatch(t); return; } }
}

void f_001FFF40(void) {
    REGS_IN;
L_001FFF40:;
    /* 001FFF40: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFF41: mov esi, 0x374aa0 */
    { esi = (u32)(0x374AA0u); }
    /* 001FFF46: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFF4Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFF4B: push 0x20bb70 */
    { u32 v = 0x20BB70u; esp -= 4; W32(esp, v); }
    /* 001FFF50: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFF55u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFF55: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFF58: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFF59: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFF60(void) {
    REGS_IN;
L_001FFF60:;
    /* 001FFF60: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFF61: mov esi, 0x374ab0 */
    { esi = (u32)(0x374AB0u); }
    /* 001FFF66: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFF6Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFF6B: push 0x20bb80 */
    { u32 v = 0x20BB80u; esp -= 4; W32(esp, v); }
    /* 001FFF70: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFF75u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFF75: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFF78: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFF79: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFF80(void) {
    REGS_IN;
L_001FFF80:;
    /* 001FFF80: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFF81: mov esi, 0x374ac0 */
    { esi = (u32)(0x374AC0u); }
    /* 001FFF86: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFF8Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFF8B: push 0x20bb90 */
    { u32 v = 0x20BB90u; esp -= 4; W32(esp, v); }
    /* 001FFF90: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFF95u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFF95: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFF98: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFF99: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFFA0(void) {
    REGS_IN;
L_001FFFA0:;
    /* 001FFFA0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFFA1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 001FFFA2: mov esi, 0x374ad0 */
    { esi = (u32)(0x374AD0u); }
    /* 001FFFA7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 001FFFAC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_001FFFB0:;
    /* 001FFFB0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFFB5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFFB5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFFB8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 001FFFB9: jne 0x1fffb0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_001FFFB0; } }
    SYNC_OUT; f_001FFFBB(); return;
}

void f_001FFFBB(void) {
    REGS_IN;
L_001FFFBB:;
    /* 001FFFBB: push 0x20bba0 */
    { u32 v = 0x20BBA0u; esp -= 4; W32(esp, v); }
    /* 001FFFC0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFFC5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFFC5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFFC8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 001FFFC9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFFCA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFFD0(void) {
    REGS_IN;
L_001FFFD0:;
    /* 001FFFD0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFFD1: mov esi, 0x374b50 */
    { esi = (u32)(0x374B50u); }
    /* 001FFFD6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFFDBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFFDB: push 0x20bbd0 */
    { u32 v = 0x20BBD0u; esp -= 4; W32(esp, v); }
    /* 001FFFE0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x1FFFE5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 001FFFE5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 001FFFE8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 001FFFE9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_001FFFF0(void) {
    REGS_IN;
L_001FFFF0:;
    /* 001FFFF0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 001FFFF1: mov esi, 0x374b60 */
    { esi = (u32)(0x374B60u); }
    /* 001FFFF6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x1FFFFBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 001FFFFB: push 0x20bbe0 */
    { u32 v = 0x20BBE0u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200000(); return;
}

void f_001FFFFF(void) {
    REGS_IN;
L_001FFFFF:;
    /* 001FFFFF: add al, ch */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)(ecx >> 8); u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200001: jg 0x200064 */
    { if (cc_cond(15, cc_op, cc_a, cc_b, cc_r, cc_c)) { goto L_00200064; } }
    /* 00200003: sti  */
    { guest_sti(); }
    /* 00200004: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020000A: int3  */
    { SYNC_OUT; x86_int(0x20000Au, 3); SYNC_IN; }
L_00200064:;
    /* 00200064: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020006A: int3  */
    { SYNC_OUT; x86_int(0x20006Au, 3); SYNC_IN; }
}

void f_00200000(void) {
    REGS_IN;
L_00200000:;
    /* 00200000: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200005u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200005: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_00200008(); return;
}

void f_00200008(void) {
    REGS_IN;
L_00200008:;
    /* 00200008: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200009: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020000D(void) {
    REGS_IN;
L_0020000D:;
    /* 0020000D: int3  */
    { SYNC_OUT; x86_int(0x20000Du, 3); SYNC_IN; }
}

void f_00200010(void) {
    REGS_IN;
L_00200010:;
    /* 00200010: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200011(); return;
}

void f_00200011(void) {
    REGS_IN;
L_00200011:;
    /* 00200011: mov esi, 0x374b70 */
    { esi = (u32)(0x374B70u); }
    /* 00200016: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20001Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    SYNC_OUT; f_0020001B(); return;
}

void f_0020001B(void) {
    REGS_IN;
L_0020001B:;
    /* 0020001B: push 0x20bbf0 */
    { u32 v = 0x20BBF0u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200020(); return;
}

void f_0020001F(void) {
    REGS_IN;
L_0020001F:;
    /* 0020001F: add al, ch */
    { u32 a = (u32)(u8)eax, b = (u32)(u8)(ecx >> 8); u32 r = (a + b) & 0xFFu; eax = (eax & 0xFFFFFF00u) | (u8)(r); cc_op = CCOP(CC_ADD, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200021: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200022: popal  */
    { edi = R32(esp); esi = R32(esp+4); ebp = R32(esp+8); ebx = R32(esp+16); edx = R32(esp+20); ecx = R32(esp+24); eax = R32(esp+28); esp += 32; }
    /* 00200023: sti  */
    { guest_sti(); }
    /* 00200024: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    SYNC_OUT; f_0020002A(); return;
}

void f_00200020(void) {
    REGS_IN;
L_00200020:;
    /* 00200020: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200025u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200025: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_00200028(); return;
}

void f_00200028(void) {
    REGS_IN;
L_00200028:;
    /* 00200028: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200029: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020002A(void) {
    REGS_IN;
L_0020002A:;
    /* 0020002A: int3  */
    { SYNC_OUT; x86_int(0x20002Au, 3); SYNC_IN; }
}

void f_00200030(void) {
    REGS_IN;
L_00200030:;
    /* 00200030: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200031: mov esi, 0x374b80 */
    { esi = (u32)(0x374B80u); }
    /* 00200036: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20003Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020003B: push 0x20bc00 */
    { u32 v = 0x20BC00u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200040(); return;
}

void f_0020003A(void) {
    REGS_IN;
    u32 entry_ret = R32(esp);
L_0020003A:;
    /* 0020003A: jmp ptr [eax] */
    { u32 t = R32((u32)(eax)); switch (t) { case 0x20003Au: YIELD_CHECK; goto L_0020003A; default: if (t == entry_ret) { SYNC_OUT; return; } SYNC_OUT; dispatch(t); return; } }
}

void f_00200040(void) {
    REGS_IN;
L_00200040:;
    /* 00200040: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200045u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    SYNC_OUT; f_00200045(); return;
}

void f_00200044(void) {
    REGS_IN;
L_00200044:;
    /* 00200044: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020004A: int3  */
    { SYNC_OUT; x86_int(0x20004Au, 3); SYNC_IN; }
}

void f_00200045(void) {
    REGS_IN;
L_00200045:;
    /* 00200045: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_00200048(); return;
}

void f_00200048(void) {
    REGS_IN;
L_00200048:;
    /* 00200048: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200049: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020004C(void) {
    REGS_IN;
L_0020004C:;
    /* 0020004C: int3  */
    { SYNC_OUT; x86_int(0x20004Cu, 3); SYNC_IN; }
}

void f_0020004E(void) {
    REGS_IN;
L_0020004E:;
    /* 0020004E: int3  */
    { SYNC_OUT; x86_int(0x20004Eu, 3); SYNC_IN; }
}

void f_00200050(void) {
    REGS_IN;
L_00200050:;
    /* 00200050: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200051: mov esi, 0x374b90 */
    { esi = (u32)(0x374B90u); }
    /* 00200056: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20005Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020005B: push 0x20bc10 */
    { u32 v = 0x20BC10u; esp -= 4; W32(esp, v); }
    /* 00200060: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200065u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    SYNC_OUT; f_00200065(); return;
}

void f_00200061(void) {
    REGS_IN;
L_00200061:;
    /* 00200061: pop ds */
    { esp += 4; }
    /* 00200062: popal  */
    { edi = R32(esp); esi = R32(esp+4); ebp = R32(esp+8); ebx = R32(esp+16); edx = R32(esp+20); ecx = R32(esp+24); eax = R32(esp+28); esp += 32; }
    SYNC_OUT; f_00200063(); return;
}

void f_00200063(void) {
    REGS_IN;
L_00200063:;
    /* 00200063: sti  */
    { guest_sti(); }
    /* 00200064: inc dword ptr [ebx - 0x3ca1fb3c] */
    { u32 ea = (u32)(ebx + 0xC35E04C4u); u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = R32(ea); u32 r = (a + 1) & 0xFFFFFFFFu; W32(ea, (u32)(r)); cc_op = CCOP(CC_INC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 0020006A: int3  */
    { SYNC_OUT; x86_int(0x20006Au, 3); SYNC_IN; }
}

void f_00200065(void) {
    REGS_IN;
L_00200065:;
    /* 00200065: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_00200068(); return;
}

void f_00200068(void) {
    REGS_IN;
L_00200068:;
    /* 00200068: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200069: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_0020006C(void) {
    REGS_IN;
L_0020006C:;
    /* 0020006C: int3  */
    { SYNC_OUT; x86_int(0x20006Cu, 3); SYNC_IN; }
}

void f_0020006D(void) {
    REGS_IN;
L_0020006D:;
    /* 0020006D: int3  */
    { SYNC_OUT; x86_int(0x20006Du, 3); SYNC_IN; }
}

void f_0020006E(void) {
    REGS_IN;
L_0020006E:;
    /* 0020006E: int3  */
    { SYNC_OUT; x86_int(0x20006Eu, 3); SYNC_IN; }
}

void f_00200070(void) {
    REGS_IN;
L_00200070:;
    /* 00200070: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200071: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200072(); return;
}

void f_00200072(void) {
    REGS_IN;
L_00200072:;
    /* 00200072: mov esi, 0x374ba0 */
    { esi = (u32)(0x374BA0u); }
    /* 00200077: mov edi, 0xa */
    { edi = (u32)(0xAu); }
    /* 0020007C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200080:;
    /* 00200080: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200085u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200085: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200088: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200089: jne 0x200080 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200080; } }
    /* 0020008B: push 0x20bc20 */
    { u32 v = 0x20BC20u; esp -= 4; W32(esp, v); }
    /* 00200090: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200095u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200095: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200098: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200099: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020009A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002000A0(void) {
    REGS_IN;
L_002000A0:;
    /* 002000A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002000A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002000A2: mov esi, 0x374c40 */
    { esi = (u32)(0x374C40u); }
    /* 002000A7: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 002000AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
    /* 002000B0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2000B5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002000B5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_002000B8(); return;
}

void f_002000B8(void) {
    REGS_IN;
L_002000B8:;
    /* 002000B8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    SYNC_OUT; f_002000B9(); return;
}

void f_002000B9(void) {
    REGS_IN;
    goto L_002000B9;
L_002000B0:;
    /* 002000B0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2000B5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002000B5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    SYNC_OUT; f_002000B8(); return;
L_002000B9:;
    /* 002000B9: jne 0x2000b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002000B0; } }
    /* 002000BB: push 0x20bc50 */
    { u32 v = 0x20BC50u; esp -= 4; W32(esp, v); }
    /* 002000C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2000C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002000C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002000C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002000C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002000CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002000BA(void) {
    REGS_IN;
L_002000BA:;
    /* 002000BA: cmc  */
    { cc_op = CCOP(CC_EFL, 2); cc_r = cc_eflags(cc_op, cc_a, cc_b, cc_r, cc_c) ^ F_CF; }
    /* 002000BB: push 0x20bc50 */
    { u32 v = 0x20BC50u; esp -= 4; W32(esp, v); }
    /* 002000C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2000C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002000C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002000C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002000C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002000CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002000BE(void) {
    REGS_IN;
L_002000BE:;
    /* 002000BE: and byte ptr [eax], al */
    { u32 ea = (u32)(eax); u32 a = (u32)R8(ea), b = (u32)(u8)eax; u32 r = (a & b) & 0xFFu; W8(ea, (u8)(r)); cc_op = CCOP(CC_LOGIC, 0); cc_a = a; cc_b = b; cc_r = r; }
    /* 002000C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2000C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002000C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002000C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002000C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002000CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002000CF(void) {
    REGS_IN;
L_002000CF:;
    /* 002000CF: int3  */
    { SYNC_OUT; x86_int(0x2000CFu, 3); SYNC_IN; }
}

void f_002000D0(void) {
    REGS_IN;
L_002000D0:;
    /* 002000D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002000D1: mov esi, 0x374cc0 */
    { esi = (u32)(0x374CC0u); }
    /* 002000D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2000DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002000DB: push 0x20bc80 */
    { u32 v = 0x20BC80u; esp -= 4; W32(esp, v); }
    /* 002000E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2000E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002000E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002000E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002000E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002000F0(void) {
    REGS_IN;
L_002000F0:;
    /* 002000F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002000F1: mov esi, 0x374cd0 */
    { esi = (u32)(0x374CD0u); }
    /* 002000F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2000FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002000FB: push 0x20bc90 */
    { u32 v = 0x20BC90u; esp -= 4; W32(esp, v); }
    /* 00200100: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200105u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200105: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200108: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200109: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200110(void) {
    REGS_IN;
L_00200110:;
    /* 00200110: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200111: mov esi, 0x374ce0 */
    { esi = (u32)(0x374CE0u); }
    /* 00200116: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20011Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020011B: push 0x20bca0 */
    { u32 v = 0x20BCA0u; esp -= 4; W32(esp, v); }
    /* 00200120: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200125u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200125: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200128: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200129: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200130(void) {
    REGS_IN;
L_00200130:;
    /* 00200130: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200131: mov esi, 0x374cf0 */
    { esi = (u32)(0x374CF0u); }
    /* 00200136: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20013Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020013B: push 0x20bcb0 */
    { u32 v = 0x20BCB0u; esp -= 4; W32(esp, v); }
    /* 00200140: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200145u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200145: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200148: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200149: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200150(void) {
    REGS_IN;
L_00200150:;
    /* 00200150: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200151: mov esi, 0x374d00 */
    { esi = (u32)(0x374D00u); }
    /* 00200156: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20015Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020015B: push 0x20bcc0 */
    { u32 v = 0x20BCC0u; esp -= 4; W32(esp, v); }
    /* 00200160: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200165u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200165: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200168: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200169: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200170(void) {
    REGS_IN;
L_00200170:;
    /* 00200170: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200171: mov esi, 0x374d10 */
    { esi = (u32)(0x374D10u); }
    /* 00200176: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20017Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020017B: push 0x20bcd0 */
    { u32 v = 0x20BCD0u; esp -= 4; W32(esp, v); }
    /* 00200180: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200185u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200185: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200188: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200189: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200190(void) {
    REGS_IN;
L_00200190:;
    /* 00200190: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200191: mov esi, 0x374d20 */
    { esi = (u32)(0x374D20u); }
    /* 00200196: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20019Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020019B: push 0x20bce0 */
    { u32 v = 0x20BCE0u; esp -= 4; W32(esp, v); }
    /* 002001A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2001A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002001A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002001A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002001A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002001B0(void) {
    REGS_IN;
L_002001B0:;
    /* 002001B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002001B1: mov esi, 0x374d30 */
    { esi = (u32)(0x374D30u); }
    /* 002001B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2001BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002001BB: push 0x20bcf0 */
    { u32 v = 0x20BCF0u; esp -= 4; W32(esp, v); }
    /* 002001C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2001C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002001C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002001C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002001C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002001D0(void) {
    REGS_IN;
L_002001D0:;
    /* 002001D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002001D1: mov esi, 0x374d40 */
    { esi = (u32)(0x374D40u); }
    /* 002001D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2001DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002001DB: push 0x20bd00 */
    { u32 v = 0x20BD00u; esp -= 4; W32(esp, v); }
    /* 002001E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2001E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002001E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002001E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002001E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002001F0(void) {
    REGS_IN;
L_002001F0:;
    /* 002001F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002001F1: mov esi, 0x374d50 */
    { esi = (u32)(0x374D50u); }
    /* 002001F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2001FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002001FB: push 0x20bd10 */
    { u32 v = 0x20BD10u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200200(); return;
}

void f_00200200(void) {
    REGS_IN;
L_00200200:;
    /* 00200200: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200205u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200205: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200208: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200209: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200210(void) {
    REGS_IN;
L_00200210:;
    /* 00200210: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200211: mov esi, 0x374d60 */
    { esi = (u32)(0x374D60u); }
    /* 00200216: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20021Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    SYNC_OUT; f_0020021B(); return;
}

void f_0020021B(void) {
    REGS_IN;
L_0020021B:;
    /* 0020021B: push 0x20bd20 */
    { u32 v = 0x20BD20u; esp -= 4; W32(esp, v); }
    /* 00200220: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200225u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200225: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200228: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200229: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200230(void) {
    REGS_IN;
L_00200230:;
    /* 00200230: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200231: mov esi, 0x374d70 */
    { esi = (u32)(0x374D70u); }
    /* 00200236: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20023Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020023B: push 0x20bd30 */
    { u32 v = 0x20BD30u; esp -= 4; W32(esp, v); }
    /* 00200240: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200245u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200245: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200248: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200249: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200250(void) {
    REGS_IN;
L_00200250:;
    /* 00200250: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200251: mov esi, 0x374d80 */
    { esi = (u32)(0x374D80u); }
    /* 00200256: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20025Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020025B: push 0x20bd40 */
    { u32 v = 0x20BD40u; esp -= 4; W32(esp, v); }
    SYNC_OUT; f_00200260(); return;
}

void f_00200260(void) {
    REGS_IN;
L_00200260:;
    /* 00200260: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200265u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200265: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200268: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200269: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200270(void) {
    REGS_IN;
L_00200270:;
    /* 00200270: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200271: mov esi, 0x374d90 */
    { esi = (u32)(0x374D90u); }
    /* 00200276: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20027Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020027B: push 0x20bd50 */
    { u32 v = 0x20BD50u; esp -= 4; W32(esp, v); }
    /* 00200280: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200285u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200285: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200288: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200289: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200290(void) {
    REGS_IN;
L_00200290:;
    /* 00200290: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200291: mov esi, 0x374da0 */
    { esi = (u32)(0x374DA0u); }
    /* 00200296: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20029Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020029B: push 0x20bd60 */
    { u32 v = 0x20BD60u; esp -= 4; W32(esp, v); }
    /* 002002A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2002A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002002A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002002A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002002A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002002B0(void) {
    REGS_IN;
L_002002B0:;
    /* 002002B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002002B1: mov esi, 0x374db0 */
    { esi = (u32)(0x374DB0u); }
    /* 002002B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2002BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002002BB: push 0x20bd70 */
    { u32 v = 0x20BD70u; esp -= 4; W32(esp, v); }
    /* 002002C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2002C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002002C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002002C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002002C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002002D0(void) {
    REGS_IN;
L_002002D0:;
    /* 002002D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002002D1: mov esi, 0x374dc0 */
    { esi = (u32)(0x374DC0u); }
    /* 002002D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2002DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002002DB: push 0x20bd80 */
    { u32 v = 0x20BD80u; esp -= 4; W32(esp, v); }
    /* 002002E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2002E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002002E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002002E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002002E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002002F0(void) {
    REGS_IN;
L_002002F0:;
    /* 002002F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002002F1: mov esi, 0x374dd0 */
    { esi = (u32)(0x374DD0u); }
    /* 002002F6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2002FBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002002FB: push 0x20bd90 */
    { u32 v = 0x20BD90u; esp -= 4; W32(esp, v); }
    /* 00200300: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200305u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200305: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200308: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200309: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200310(void) {
    REGS_IN;
L_00200310:;
    /* 00200310: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200311: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200312: mov esi, 0x374de0 */
    { esi = (u32)(0x374DE0u); }
    /* 00200317: mov edi, 8 */
    { edi = (u32)(0x8u); }
    /* 0020031C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200320:;
    /* 00200320: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200325u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200325: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200328: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200329: jne 0x200320 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200320; } }
    /* 0020032B: push 0x20bda0 */
    { u32 v = 0x20BDA0u; esp -= 4; W32(esp, v); }
    /* 00200330: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200335u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200335: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200338: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200339: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020033A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200340(void) {
    REGS_IN;
L_00200340:;
    /* 00200340: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200341: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200342: mov esi, 0x374e60 */
    { esi = (u32)(0x374E60u); }
    /* 00200347: mov edi, 2 */
    { edi = (u32)(0x2u); }
    /* 0020034C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200350:;
    /* 00200350: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200355u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200355: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200358: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200359: jne 0x200350 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200350; } }
    /* 0020035B: push 0x20bdd0 */
    { u32 v = 0x20BDD0u; esp -= 4; W32(esp, v); }
    /* 00200360: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200365u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200365: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200368: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200369: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020036A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200370(void) {
    REGS_IN;
L_00200370:;
    /* 00200370: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200371: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200372: mov esi, 0x374e80 */
    { esi = (u32)(0x374E80u); }
    /* 00200377: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020037C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200380:;
    /* 00200380: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200385u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200385: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200388: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200389: jne 0x200380 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200380; } }
    /* 0020038B: push 0x20be00 */
    { u32 v = 0x20BE00u; esp -= 4; W32(esp, v); }
    /* 00200390: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200395u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200395: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200398: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200399: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020039A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002003A0(void) {
    REGS_IN;
L_002003A0:;
    /* 002003A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002003A1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002003A2: mov esi, 0x374eb0 */
    { esi = (u32)(0x374EB0u); }
    /* 002003A7: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 002003AC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002003B0:;
    /* 002003B0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2003B5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002003B5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002003B8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002003B9: jne 0x2003b0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002003B0; } }
    /* 002003BB: push 0x20be30 */
    { u32 v = 0x20BE30u; esp -= 4; W32(esp, v); }
    /* 002003C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2003C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002003C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002003C8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002003C9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002003CA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002003D0(void) {
    REGS_IN;
L_002003D0:;
    /* 002003D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002003D1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002003D2: mov esi, 0x374ee0 */
    { esi = (u32)(0x374EE0u); }
    /* 002003D7: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 002003DC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002003E0:;
    /* 002003E0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2003E5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002003E5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002003E8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002003E9: jne 0x2003e0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002003E0; } }
    /* 002003EB: push 0x20be60 */
    { u32 v = 0x20BE60u; esp -= 4; W32(esp, v); }
    /* 002003F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2003F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002003F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002003F8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002003F9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002003FA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200400(void) {
    REGS_IN;
L_00200400:;
    /* 00200400: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200401: mov esi, 0x374f10 */
    { esi = (u32)(0x374F10u); }
    /* 00200406: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20040Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020040B: push 0x20be90 */
    { u32 v = 0x20BE90u; esp -= 4; W32(esp, v); }
    /* 00200410: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200415u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200415: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200418: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200419: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200420(void) {
    REGS_IN;
L_00200420:;
    /* 00200420: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200421: mov esi, 0x374f20 */
    { esi = (u32)(0x374F20u); }
    /* 00200426: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20042Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020042B: push 0x20bea0 */
    { u32 v = 0x20BEA0u; esp -= 4; W32(esp, v); }
    /* 00200430: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200435u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200435: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200438: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200439: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200440(void) {
    REGS_IN;
L_00200440:;
    /* 00200440: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200441: mov esi, 0x374f30 */
    { esi = (u32)(0x374F30u); }
    /* 00200446: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20044Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020044B: push 0x20beb0 */
    { u32 v = 0x20BEB0u; esp -= 4; W32(esp, v); }
    /* 00200450: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200455u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200455: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200458: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200459: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200460(void) {
    REGS_IN;
L_00200460:;
    /* 00200460: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200461: mov esi, 0x374f40 */
    { esi = (u32)(0x374F40u); }
    /* 00200466: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20046Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020046B: push 0x20bec0 */
    { u32 v = 0x20BEC0u; esp -= 4; W32(esp, v); }
    /* 00200470: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200475u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200475: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200478: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200479: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200480(void) {
    REGS_IN;
L_00200480:;
    /* 00200480: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200481: mov esi, 0x374f50 */
    { esi = (u32)(0x374F50u); }
    /* 00200486: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20048Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020048B: push 0x20bed0 */
    { u32 v = 0x20BED0u; esp -= 4; W32(esp, v); }
    /* 00200490: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200495u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200495: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200498: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200499: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002004A0(void) {
    REGS_IN;
L_002004A0:;
    /* 002004A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002004A1: mov esi, 0x374f60 */
    { esi = (u32)(0x374F60u); }
    /* 002004A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2004ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002004AB: push 0x20bee0 */
    { u32 v = 0x20BEE0u; esp -= 4; W32(esp, v); }
    /* 002004B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2004B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002004B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002004B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002004B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002004C0(void) {
    REGS_IN;
L_002004C0:;
    /* 002004C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002004C1: mov esi, 0x374f70 */
    { esi = (u32)(0x374F70u); }
    /* 002004C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2004CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002004CB: push 0x20bef0 */
    { u32 v = 0x20BEF0u; esp -= 4; W32(esp, v); }
    /* 002004D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2004D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002004D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002004D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002004D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002004E0(void) {
    REGS_IN;
L_002004E0:;
    /* 002004E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002004E1: mov esi, 0x374f80 */
    { esi = (u32)(0x374F80u); }
    /* 002004E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2004EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002004EB: push 0x20bf00 */
    { u32 v = 0x20BF00u; esp -= 4; W32(esp, v); }
    /* 002004F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2004F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002004F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002004F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002004F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200500(void) {
    REGS_IN;
L_00200500:;
    /* 00200500: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200501: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200502: mov esi, 0x374f90 */
    { esi = (u32)(0x374F90u); }
    /* 00200507: mov edi, 3 */
    { edi = (u32)(0x3u); }
    /* 0020050C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200510:;
    /* 00200510: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200515u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200515: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200518: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200519: jne 0x200510 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200510; } }
    /* 0020051B: push 0x20bf10 */
    { u32 v = 0x20BF10u; esp -= 4; W32(esp, v); }
    /* 00200520: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200525u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200525: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200528: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200529: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020052A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200530(void) {
    REGS_IN;
L_00200530:;
    /* 00200530: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200531: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200532: mov esi, 0x374fc0 */
    { esi = (u32)(0x374FC0u); }
    /* 00200537: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020053C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200540:;
    /* 00200540: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200545u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200545: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200548: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200549: jne 0x200540 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200540; } }
    /* 0020054B: push 0x20bf40 */
    { u32 v = 0x20BF40u; esp -= 4; W32(esp, v); }
    /* 00200550: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200555u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200555: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200558: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200559: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020055A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200560(void) {
    REGS_IN;
L_00200560:;
    /* 00200560: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200561: mov esi, 0x375000 */
    { esi = (u32)(0x375000u); }
    /* 00200566: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20056Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020056B: push 0x20bf70 */
    { u32 v = 0x20BF70u; esp -= 4; W32(esp, v); }
    /* 00200570: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200575u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200575: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200578: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200579: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200580(void) {
    REGS_IN;
L_00200580:;
    /* 00200580: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200581: mov esi, 0x375010 */
    { esi = (u32)(0x375010u); }
    /* 00200586: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20058Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020058B: push 0x20bf80 */
    { u32 v = 0x20BF80u; esp -= 4; W32(esp, v); }
    /* 00200590: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200595u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200595: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200598: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200599: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002005A0(void) {
    REGS_IN;
L_002005A0:;
    /* 002005A0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002005A1: mov esi, 0x375020 */
    { esi = (u32)(0x375020u); }
    /* 002005A6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2005ABu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002005AB: push 0x20bf90 */
    { u32 v = 0x20BF90u; esp -= 4; W32(esp, v); }
    /* 002005B0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2005B5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002005B5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002005B8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002005B9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002005C0(void) {
    REGS_IN;
L_002005C0:;
    /* 002005C0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002005C1: mov esi, 0x375030 */
    { esi = (u32)(0x375030u); }
    /* 002005C6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2005CBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002005CB: push 0x20bfa0 */
    { u32 v = 0x20BFA0u; esp -= 4; W32(esp, v); }
    /* 002005D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2005D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002005D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002005D8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002005D9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002005E0(void) {
    REGS_IN;
L_002005E0:;
    /* 002005E0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002005E1: mov esi, 0x375040 */
    { esi = (u32)(0x375040u); }
    /* 002005E6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2005EBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002005EB: push 0x20bfb0 */
    { u32 v = 0x20BFB0u; esp -= 4; W32(esp, v); }
    /* 002005F0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2005F5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002005F5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002005F8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002005F9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200600(void) {
    REGS_IN;
L_00200600:;
    /* 00200600: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200601: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200602: mov esi, 0x375050 */
    { esi = (u32)(0x375050u); }
    /* 00200607: mov edi, 5 */
    { edi = (u32)(0x5u); }
    /* 0020060C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200610:;
    /* 00200610: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200615u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200615: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200618: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200619: jne 0x200610 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200610; } }
    SYNC_OUT; f_0020061B(); return;
}

void f_0020061B(void) {
    REGS_IN;
L_0020061B:;
    /* 0020061B: push 0x20bfc0 */
    { u32 v = 0x20BFC0u; esp -= 4; W32(esp, v); }
    /* 00200620: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200625u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200625: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200628: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200629: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020062A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200630(void) {
    REGS_IN;
L_00200630:;
    /* 00200630: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200631: mov esi, 0x3750a0 */
    { esi = (u32)(0x3750A0u); }
    /* 00200636: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20063Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020063B: push 0x20bff0 */
    { u32 v = 0x20BFF0u; esp -= 4; W32(esp, v); }
    /* 00200640: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200645u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200645: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200648: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200649: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200650(void) {
    REGS_IN;
L_00200650:;
    /* 00200650: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200651: mov esi, 0x3750b0 */
    { esi = (u32)(0x3750B0u); }
    /* 00200656: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20065Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020065B: push 0x20c000 */
    { u32 v = 0x20C000u; esp -= 4; W32(esp, v); }
    /* 00200660: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200665u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200665: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200668: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200669: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200670(void) {
    REGS_IN;
L_00200670:;
    /* 00200670: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200671: mov esi, 0x3750c0 */
    { esi = (u32)(0x3750C0u); }
    /* 00200676: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20067Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020067B: push 0x20c010 */
    { u32 v = 0x20C010u; esp -= 4; W32(esp, v); }
    /* 00200680: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200685u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200685: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200688: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 00200689: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200690(void) {
    REGS_IN;
L_00200690:;
    /* 00200690: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200691: mov esi, 0x3750d0 */
    { esi = (u32)(0x3750D0u); }
    /* 00200696: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x20069Bu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 0020069B: push 0x20c020 */
    { u32 v = 0x20C020u; esp -= 4; W32(esp, v); }
    /* 002006A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2006A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002006A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002006A8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002006A9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002006B0(void) {
    REGS_IN;
L_002006B0:;
    /* 002006B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002006B1: mov esi, 0x3750e0 */
    { esi = (u32)(0x3750E0u); }
    /* 002006B6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2006BBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002006BB: push 0x20c030 */
    { u32 v = 0x20C030u; esp -= 4; W32(esp, v); }
    /* 002006C0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2006C5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002006C5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002006C8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002006C9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002006D0(void) {
    REGS_IN;
L_002006D0:;
    /* 002006D0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002006D1: mov esi, 0x3750f0 */
    { esi = (u32)(0x3750F0u); }
    /* 002006D6: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2006DBu); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002006DB: push 0x20c040 */
    { u32 v = 0x20C040u; esp -= 4; W32(esp, v); }
    /* 002006E0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2006E5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002006E5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002006E8: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002006E9: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002006F0(void) {
    REGS_IN;
L_002006F0:;
    /* 002006F0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002006F1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002006F2: mov esi, 0x375100 */
    { esi = (u32)(0x375100u); }
    /* 002006F7: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 002006FC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200700:;
    /* 00200700: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200705u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200705: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200708: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200709: jne 0x200700 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200700; } }
    /* 0020070B: push 0x20c050 */
    { u32 v = 0x20C050u; esp -= 4; W32(esp, v); }
    /* 00200710: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200715u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200715: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200718: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200719: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020071A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200720(void) {
    REGS_IN;
L_00200720:;
    /* 00200720: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200721: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200722: mov esi, 0x375140 */
    { esi = (u32)(0x375140u); }
    /* 00200727: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020072C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200730:;
    /* 00200730: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200735u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200735: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200738: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200739: jne 0x200730 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200730; } }
    /* 0020073B: push 0x20c080 */
    { u32 v = 0x20C080u; esp -= 4; W32(esp, v); }
    /* 00200740: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200745u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200745: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200748: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200749: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020074A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200750(void) {
    REGS_IN;
L_00200750:;
    /* 00200750: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200751: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200752: mov esi, 0x375180 */
    { esi = (u32)(0x375180u); }
    /* 00200757: mov edi, 9 */
    { edi = (u32)(0x9u); }
    /* 0020075C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200760:;
    /* 00200760: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200765u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200765: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200768: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200769: jne 0x200760 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200760; } }
    /* 0020076B: push 0x20c0b0 */
    { u32 v = 0x20C0B0u; esp -= 4; W32(esp, v); }
    /* 00200770: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x200775u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 00200775: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200778: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 00200779: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 0020077A: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_00200780(void) {
    REGS_IN;
L_00200780:;
    /* 00200780: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 00200781: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 00200782: mov esi, 0x375210 */
    { esi = (u32)(0x375210u); }
    /* 00200787: mov edi, 4 */
    { edi = (u32)(0x4u); }
    /* 0020078C: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_00200790:;
    /* 00200790: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x200795u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 00200795: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 00200798: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 00200799: jne 0x200790 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_00200790; } }
    /* 0020079B: push 0x20c0e0 */
    { u32 v = 0x20C0E0u; esp -= 4; W32(esp, v); }
    /* 002007A0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2007A5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002007A5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002007A8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002007A9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002007AA: ret  */
    { esp += 4; SYNC_OUT; return; }
}

void f_002007B0(void) {
    REGS_IN;
L_002007B0:;
    /* 002007B0: push esi */
    { u32 v = esi; esp -= 4; W32(esp, v); }
    /* 002007B1: push edi */
    { u32 v = edi; esp -= 4; W32(esp, v); }
    /* 002007B2: mov esi, 0x375250 */
    { esi = (u32)(0x375250u); }
    /* 002007B7: mov edi, 0xc */
    { edi = (u32)(0xCu); }
    /* 002007BC: lea esp, [esp] */
    { esp = (u32)((u32)(esp)); }
L_002007C0:;
    /* 002007C0: call 0x1b0d0 */
    { esp -= 4; W32(esp, 0x2007C5u); SYNC_OUT; f_0001B0D0(); SYNC_IN; }
    /* 002007C5: add esi, 0x10 */
    { u32 a = esi, b = 0x10u; u32 r = (a + b) & 0xFFFFFFFFu; esi = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002007C8: dec edi */
    { u32 c = cc_get_cf(cc_op, cc_a, cc_b, cc_r, cc_c); u32 a = edi; u32 r = (a - 1) & 0xFFFFFFFFu; edi = (u32)(r); cc_op = CCOP(CC_DEC, 2); cc_a = a; cc_b = 1; cc_r = r; cc_c = c; }
    /* 002007C9: jne 0x2007c0 */
    { if (cc_cond(5, cc_op, cc_a, cc_b, cc_r, cc_c)) { YIELD_CHECK; goto L_002007C0; } }
    /* 002007CB: push 0x20c110 */
    { u32 v = 0x20C110u; esp -= 4; W32(esp, v); }
    /* 002007D0: call 0x1b6184 */
    { esp -= 4; W32(esp, 0x2007D5u); SYNC_OUT; f_001B6184(); SYNC_IN; }
    /* 002007D5: add esp, 4 */
    { u32 a = esp, b = 0x4u; u32 r = (a + b) & 0xFFFFFFFFu; esp = (u32)(r); cc_op = CCOP(CC_ADD, 2); cc_a = a; cc_b = b; cc_r = r; }
    /* 002007D8: pop edi */
    { u32 v = R32(esp); esp += 4; edi = (u32)(v); }
    /* 002007D9: pop esi */
    { u32 v = R32(esp); esp += 4; esi = (u32)(v); }
    /* 002007DA: ret  */
    { esp += 4; SYNC_OUT; return; }
}
