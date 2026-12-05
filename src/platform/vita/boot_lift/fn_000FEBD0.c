/* 0x000FEBD0 — elevado automáticamente de 402 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FEE50(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000FEBD0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2969);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_FEBD0: ;
    /* FEBD0: cmp eax, 0xfffffc18 */
    (void)lf_sub(&fl, eax, 0xFFFFFC18u, 0xFFFFFFFFu, 0x80000000u);
    /* FEBD5: jg 0xfebdf */
    if (CC_G(fl)) goto L_FEBDF;
    /* FEBD7: call 0xfee50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_000FEE50)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* FEBDC: ret 4 */
    goto Lret;
L_FEBDF: ;
    /* FEBDF: add eax, 0x37 */
    eax = lf_add(&fl, eax, 0x37u, 0xFFFFFFFFu, 0x80000000u);
    /* FEBE2: cmp eax, 0x37 */
    (void)lf_sub(&fl, eax, 0x37u, 0xFFFFFFFFu, 0x80000000u);
    /* FEBE5: ja 0xfed5a */
    if (CC_A(fl)) goto L_FED5A;
    /* FEBEB: jmp dword ptr [eax*4 + 0xfed64] */
    switch (eax) {
    case 0: goto L_FED52;
    case 1: goto L_FED4A;
    case 2: goto L_FED42;
    case 3: goto L_FED3A;
    case 4: goto L_FED32;
    case 5: goto L_FEC42;
    case 6: goto L_FED2A;
    case 7: goto L_FED22;
    case 8: goto L_FED1A;
    case 9: goto L_FED12;
    case 10: goto L_FED0A;
    case 11: goto L_FED02;
    case 12: goto L_FECFA;
    case 13: goto L_FECF2;
    case 14: goto L_FECEA;
    case 15: goto L_FECE2;
    case 16: goto L_FECDA;
    case 17: goto L_FECD2;
    case 18: goto L_FEC2A;
    case 19: goto L_FECCA;
    case 20: goto L_FECC2;
    case 21: goto L_FECBA;
    case 22: goto L_FEC52;
    case 23: goto L_FECB2;
    case 24: goto L_FECAA;
    case 25: goto L_FECA2;
    case 26: goto L_FEC9A;
    case 27: goto L_FEC4A;
    case 28: goto L_FEC92;
    case 29: goto L_FEC8A;
    case 30: goto L_FEC3A;
    case 31: goto L_FEC82;
    case 32: goto L_FEC7A;
    case 33: goto L_FEC72;
    case 34: goto L_FEC6A;
    case 35: goto L_FEC62;
    case 36: goto L_FEC1A;
    case 37: goto L_FEC62;
    case 38: goto L_FEC5A;
    case 39: goto L_FEC52;
    case 40: goto L_FEC4A;
    case 41: goto L_FEC42;
    case 42: goto L_FEC3A;
    case 43: goto L_FEC32;
    case 44: goto L_FEC2A;
    case 45: goto L_FEC2A;
    case 46: goto L_FEC22;
    case 47: goto L_FEC1A;
    case 48: goto L_FEC12;
    case 49: goto L_FEC0A;
    case 50: goto L_FEC02;
    case 51: goto L_FED5A;
    case 52: goto L_FEBFA;
    case 53: goto L_FEBF2;
    case 54: goto L_FED5A;
    case 55: goto L_FED5A;
    default: goto Lret;
    }
L_FEBF2: ;
    /* FEBF2: mov eax, 0x10 */
    eax = 0x10u;
    /* FEBF7: ret 4 */
    goto Lret;
L_FEBFA: ;
    /* FEBFA: mov eax, 0x73 */
    eax = 0x73u;
    /* FEBFF: ret 4 */
    goto Lret;
L_FEC02: ;
    /* FEC02: mov eax, 0x7e */
    eax = 0x7Eu;
    /* FEC07: ret 4 */
    goto Lret;
L_FEC0A: ;
    /* FEC0A: mov eax, 0x45b */
    eax = 0x45Bu;
    /* FEC0F: ret 4 */
    goto Lret;
L_FEC12: ;
    /* FEC12: mov eax, 0x442 */
    eax = 0x442u;
    /* FEC17: ret 4 */
    goto Lret;
L_FEC1A: ;
    /* FEC1A: mov eax, 0x493 */
    eax = 0x493u;
    /* FEC1F: ret 4 */
    goto Lret;
L_FEC22: ;
    /* FEC22: mov eax, 0x40e */
    eax = 0x40Eu;
    /* FEC27: ret 4 */
    goto Lret;
L_FEC2A: ;
    /* FEC2A: mov eax, 0x45c */
    eax = 0x45Cu;
    /* FEC2F: ret 4 */
    goto Lret;
L_FEC32: ;
    /* FEC32: mov eax, 0x46b */
    eax = 0x46Bu;
    /* FEC37: ret 4 */
    goto Lret;
L_FEC3A: ;
    /* FEC3A: mov eax, 0x63 */
    eax = 0x63u;
    /* FEC3F: ret 4 */
    goto Lret;
L_FEC42: ;
    /* FEC42: mov eax, 0x486 */
    eax = 0x486u;
    /* FEC47: ret 4 */
    goto Lret;
L_FEC4A: ;
    /* FEC4A: mov eax, 0x451 */
    eax = 0x451u;
    /* FEC4F: ret 4 */
    goto Lret;
L_FEC52: ;
    /* FEC52: mov eax, 0x454 */
    eax = 0x454u;
    /* FEC57: ret 4 */
    goto Lret;
L_FEC5A: ;
    /* FEC5A: mov eax, 0x464 */
    eax = 0x464u;
    /* FEC5F: ret 4 */
    goto Lret;
L_FEC62: ;
    /* FEC62: mov eax, 0x43e */
    eax = 0x43Eu;
    /* FEC67: ret 4 */
    goto Lret;
L_FEC6A: ;
    /* FEC6A: mov eax, 0x440 */
    eax = 0x440u;
    /* FEC6F: ret 4 */
    goto Lret;
L_FEC72: ;
    /* FEC72: mov eax, 0x441 */
    eax = 0x441u;
    /* FEC77: ret 4 */
    goto Lret;
L_FEC7A: ;
    /* FEC7A: mov eax, 0x448 */
    eax = 0x448u;
    /* FEC7F: ret 4 */
    goto Lret;
L_FEC82: ;
    /* FEC82: mov eax, 0x44a */
    eax = 0x44Au;
    /* FEC87: ret 4 */
    goto Lret;
L_FEC8A: ;
    /* FEC8A: mov eax, 0x44c */
    eax = 0x44Cu;
    /* FEC8F: ret 4 */
    goto Lret;
L_FEC92: ;
    /* FEC92: mov eax, 0x450 */
    eax = 0x450u;
    /* FEC97: ret 4 */
    goto Lret;
L_FEC9A: ;
    /* FEC9A: mov eax, 0x452 */
    eax = 0x452u;
    /* FEC9F: ret 4 */
    goto Lret;
L_FECA2: ;
    /* FECA2: mov eax, 0x449 */
    eax = 0x449u;
    /* FECA7: ret 4 */
    goto Lret;
L_FECAA: ;
    /* FECAA: mov eax, 0x44b */
    eax = 0x44Bu;
    /* FECAF: ret 4 */
    goto Lret;
L_FECB2: ;
    /* FECB2: mov eax, 0x453 */
    eax = 0x453u;
    /* FECB7: ret 4 */
    goto Lret;
L_FECBA: ;
    /* FECBA: mov eax, 0x455 */
    eax = 0x455u;
    /* FECBF: ret 4 */
    goto Lret;
L_FECC2: ;
    /* FECC2: mov eax, 0x456 */
    eax = 0x456u;
    /* FECC7: ret 4 */
    goto Lret;
L_FECCA: ;
    /* FECCA: mov eax, 0x45a */
    eax = 0x45Au;
    /* FECCF: ret 4 */
    goto Lret;
L_FECD2: ;
    /* FECD2: mov eax, 0x45d */
    eax = 0x45Du;
    /* FECD7: ret 4 */
    goto Lret;
L_FECDA: ;
    /* FECDA: mov eax, 0x45e */
    eax = 0x45Eu;
    /* FECDF: ret 4 */
    goto Lret;
L_FECE2: ;
    /* FECE2: mov eax, 0x463 */
    eax = 0x463u;
    /* FECE7: ret 4 */
    goto Lret;
L_FECEA: ;
    /* FECEA: mov eax, 0x477 */
    eax = 0x477u;
    /* FECEF: ret 4 */
    goto Lret;
L_FECF2: ;
    /* FECF2: mov eax, 0x478 */
    eax = 0x478u;
    /* FECF7: ret 4 */
    goto Lret;
L_FECFA: ;
    /* FECFA: mov eax, 0x47a */
    eax = 0x47Au;
    /* FECFF: ret 4 */
    goto Lret;
L_FED02: ;
    /* FED02: mov eax, 0x47b */
    eax = 0x47Bu;
    /* FED07: ret 4 */
    goto Lret;
L_FED0A: ;
    /* FED0A: mov eax, 0x47c */
    eax = 0x47Cu;
    /* FED0F: ret 4 */
    goto Lret;
L_FED12: ;
    /* FED12: mov eax, 0x47d */
    eax = 0x47Du;
    /* FED17: ret 4 */
    goto Lret;
L_FED1A: ;
    /* FED1A: mov eax, 0x481 */
    eax = 0x481u;
    /* FED1F: ret 4 */
    goto Lret;
L_FED22: ;
    /* FED22: mov eax, 0x482 */
    eax = 0x482u;
    /* FED27: ret 4 */
    goto Lret;
L_FED2A: ;
    /* FED2A: mov eax, 0x483 */
    eax = 0x483u;
    /* FED2F: ret 4 */
    goto Lret;
L_FED32: ;
    /* FED32: mov eax, 0x487 */
    eax = 0x487u;
    /* FED37: ret 4 */
    goto Lret;
L_FED3A: ;
    /* FED3A: mov eax, 0x488 */
    eax = 0x488u;
    /* FED3F: ret 4 */
    goto Lret;
L_FED42: ;
    /* FED42: mov eax, 0x489 */
    eax = 0x489u;
    /* FED47: ret 4 */
    goto Lret;
L_FED4A: ;
    /* FED4A: mov eax, 0x490 */
    eax = 0x490u;
    /* FED4F: ret 4 */
    goto Lret;
L_FED52: ;
    /* FED52: mov eax, 0x496 */
    eax = 0x496u;
    /* FED57: ret 4 */
    goto Lret;
L_FED5A: ;
    /* FED5A: mov eax, 0x7d */
    eax = 0x7Du;
    /* FED5F: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
