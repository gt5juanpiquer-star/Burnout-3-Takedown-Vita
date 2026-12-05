/* 0x0022A080 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022A080(uint32_t a_s0)
{
    XB_COV(6112);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
L_22A080: ;
    /* 22A080: fild dword ptr [esp + 4] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x4u), 0));
    /* 22A084: fmul dword ptr [0x372e48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372E48u, 0))));
    /* 22A08A: fsubr dword ptr [0x372e44] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x00372E44u, 0))), fp[0]);
    /* 22A090: fldl2e  */
    fp[1] = x87_r24(1.44269504088896340736);
    /* 22A092: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 22A094: fld st(0) */
    fp[1] = fp[0];
    /* 22A096: frndint  */
    fp[1] = lf_frndint(fp[1], fcw);
    /* 22A098: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 22A09A: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22A09C: f2xm1  */
    fp[1] = pow(2.0, fp[1]) - 1.0;
    /* 22A09E: fld1  */
    fp[2] = x87_r24(1.0);
    /* 22A0A0: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 22A0A2: fscale  */
    fp[1] = ldexp(fp[1], (int)trunc(fp[0]));
    /* 22A0A4: fstp st(1) */
    fp[0] = fp[1];
    /* 22A0A6: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
