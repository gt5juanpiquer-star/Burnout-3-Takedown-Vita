/* 0x0022C050 — elevado automáticamente de 156 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022C050(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6152);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_22C050: ;
    /* 22C050: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22C054: fmul dword ptr [0x373060] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00373060u, 0))));
    /* 22C05A: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C05E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C060: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22C063: jne 0x22c089 */
    if (CC_NE(fl)) goto L_22C089;
    /* 22C065: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22C069: fmul dword ptr [0x36c650] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C650u, 0))));
    /* 22C06F: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C073: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C075: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C078: jp 0x22c089 */
    if (CC_P(fl)) goto L_22C089;
    /* 22C07A: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22C07E: fadd dword ptr [esp + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22C082: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C088: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22C089: ;
    /* 22C089: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22C08D: fcomp dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 22C091: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C093: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C096: jne 0x22c0a2 */
    if (CC_NE(fl)) goto L_22C0A2;
    /* 22C098: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22C09C: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22C0A0: jmp 0x22c0aa */
    goto L_22C0AA;
L_22C0A2: ;
    /* 22C0A2: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22C0A6: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_22C0AA: ;
    /* 22C0AA: fld st(1) */
    fp[2] = fp[0];
    /* 22C0AC: fcomp dword ptr [0x37306c] */
    fsw = lf_fcom_sw(fp[2], x87_ld(xb_u2f(U32(0x0037306Cu, 0))));
    /* 22C0B2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C0B4: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C0B7: jp 0x22c0e9 */
    if (CC_P(fl)) goto L_22C0E9;
    /* 22C0B9: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22C0BB: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22C0C1: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 22C0C7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C0C9: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22C0CC: jp 0x22c0eb */
    if (CC_P(fl)) goto L_22C0EB;
    /* 22C0CE: fstp st(0) */
    /* 22C0D0: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22C0D4: fcomp dword ptr [esp + 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22C0D8: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22C0DA: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22C0DD: jne 0x22c0e4 */
    if (CC_NE(fl)) goto L_22C0E4;
    /* 22C0DF: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22C0E3: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22C0E4: ;
    /* 22C0E4: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22C0E8: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22C0E9: ;
    /* 22C0E9: fstp st(0) */
L_22C0EB: ;
    /* 22C0EB: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
