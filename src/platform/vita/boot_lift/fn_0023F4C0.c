/* 0x0023F4C0 — elevado automáticamente de 88 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0023F4C0(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6274);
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_23F4C0: ;
    /* 23F4C0: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 23F4C6: fld dword ptr [esp + 4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 23F4CA: fadd dword ptr [0x373f58] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x00373F58u, 0))));
    /* 23F4D0: fcom dword ptr [0x3714b8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 23F4D6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23F4D8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 23F4DB: jp 0x23f4fd */
    if (CC_P(fl)) goto L_23F4FD;
    /* 23F4DD: lea ecx, [ecx] */
    ecx = (ecx);
L_23F4E0: ;
    /* 23F4E0: fmul dword ptr [0x36c7b8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x0036C7B8u, 0))));
    /* 23F4E6: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 23F4E8: fmul dword ptr [0x373f54] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x00373F54u, 0))));
    /* 23F4EE: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 23F4F0: fcom dword ptr [0x3714b8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 23F4F6: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23F4F8: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 23F4FB: jnp 0x23f4e0 */
    if (CC_NP(fl)) { XB_PUNTO(); goto L_23F4E0; }
L_23F4FD: ;
    /* 23F4FD: fld dword ptr [0x373f50] */
    fp[2] = x87_ld(xb_u2f(U32(0x00373F50u, 0)));
    /* 23F503: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 23F505: fsubr dword ptr [0x373f4c] */
    fp[2] = x87_sub(x87_ld(xb_u2f(U32(0x00373F4Cu, 0))), fp[2]);
    /* 23F50B: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 23F50D: fadd dword ptr [0x373f48] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x00373F48u, 0))));
    /* 23F513: fmulp st(2) */
    fp[0] = x87_mul(fp[0], fp[2]);
    /* 23F515: fstp st(0) */
    /* 23F517: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
