/* 0x00232D40 — elevado automáticamente de 115 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00232D40(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6211);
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
    esp = lf_base + 80 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_232D40: ;
    /* 232D40: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 232D44: fadd dword ptr [esp + 0xc] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 232D48: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 232D4E: fsub dword ptr [esp + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 232D52: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 232D56: fsub dword ptr [esp + 4] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 232D5A: fmul dword ptr [0x3b1a44] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 232D60: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 232D64: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 232D6A: fld st(1) */
    fp[2] = fp[0];
    /* 232D6C: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 232D6E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 232D70: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 232D73: jnp 0x232d96 */
    if (CC_NP(fl)) goto L_232D96;
    /* 232D75: fld st(0) */
    fp[1] = fp[0];
    /* 232D77: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 232D7B: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 232D7D: fdivr dword ptr [esp + 0xc] */
    fp[1] = x87_div(x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))), fp[1]);
    /* 232D81: fchs  */
    fp[1] = -fp[1];
    /* 232D83: fld st(0) */
    fp[2] = fp[1];
    /* 232D85: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 232D87: fadd dword ptr [esp + 0xc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 232D8B: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232D8D: fadd dword ptr [esp + 8] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 232D91: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232D93: fstp st(1) */
    fp[0] = fp[1];
    /* 232D95: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_232D96: ;
    /* 232D96: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 232D9C: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 232DA0: fld st(0) */
    fp[2] = fp[1];
    /* 232DA2: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 232DA4: fadd dword ptr [esp + 0xc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 232DA8: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 232DAA: fadd dword ptr [esp + 8] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 232DAE: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 232DB0: fstp st(1) */
    fp[0] = fp[1];
    /* 232DB2: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
