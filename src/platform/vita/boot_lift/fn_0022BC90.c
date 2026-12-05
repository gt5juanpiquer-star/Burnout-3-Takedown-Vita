/* 0x0022BC90 — elevado automáticamente de 133 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022BC90(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6149);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_22BC90: ;
    /* 22BC90: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BC94: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22BC9A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BC9C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BC9F: jp 0x22bcab */
    if (CC_P(fl)) goto L_22BCAB;
    /* 22BCA1: fstp st(0) */
    /* 22BCA3: fld dword ptr [0x3b1fbc] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1FBCu, 0)));
    /* 22BCA9: jmp 0x22bcc0 */
    goto L_22BCC0;
L_22BCAB: ;
    /* 22BCAB: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 22BCB1: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BCB3: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22BCB6: jne 0x22bcc0 */
    if (CC_NE(fl)) goto L_22BCC0;
    /* 22BCB8: fstp st(0) */
    /* 22BCBA: fld dword ptr [0x37305c] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037305Cu, 0)));
L_22BCC0: ;
    /* 22BCC0: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 22BCC6: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22BCC8: fldlg2  */
    fp[2] = x87_r24(0.30102999566398119521);
    /* 22BCCA: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 22BCCC: fyl2x  */
    fp[1] = x87_r24(fp[1] * log2(fp[2]));
    /* 22BCCE: fstp st(1) */
    fp[0] = fp[1];
    /* 22BCD0: fmul dword ptr [0x3b1ce0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1CE0u, 0))));
    /* 22BCD6: fst dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22BCDA: fcomp dword ptr [esp + 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22BCDE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BCE0: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22BCE3: jp 0x22bcec */
    if (CC_P(fl)) goto L_22BCEC;
    /* 22BCE5: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22BCEB: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22BCEC: ;
    /* 22BCEC: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BCF0: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22BCF4: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22BCF6: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22BCF9: jne 0x22bd02 */
    if (CC_NE(fl)) goto L_22BD02;
    /* 22BCFB: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 22BD01: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22BD02: ;
    /* 22BD02: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BD06: fsub dword ptr [esp + 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22BD0A: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22BD0E: fsub dword ptr [esp + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22BD12: fdivp st(1) */
    fp[0] = x87_div(fp[0], fp[1]);
    /* 22BD14: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
