/* 0x002FCD33 — elevado automáticamente de 78 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_002FCD33(uint32_t a_s0)
{
    XB_COV(7341);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FCD33: ;
    /* 2FCD33: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2FCD34: mov ebp, esp */
    ebp = esp;
    /* 2FCD36: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 2FCD39: fild dword ptr [ebp + 8] */
    fp[0] = x87_ild((int32_t)U32((ebp + 0x8u), 0));
    /* 2FCD3C: mov dword ptr [ebp - 8], 0x40549a78 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0x40549A78u);
    /* 2FCD43: fmul dword ptr [0x3b1c50] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C50u, 0))));
    /* 2FCD49: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCD4C: fld1  */
    fp[0] = x87_r24(1.0);
    /* 2FCD4E: fstp dword ptr [ebp + 8] */
    U32((ebp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCD51: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 2FCD54: fmul dword ptr [ebp - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 2FCD57: frndint  */
    fp[0] = lf_frndint(fp[0], fcw);
    /* 2FCD59: fst dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCD5C: wait  */
    /* 2FCD5D: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2FCD5F: fscale  */
    fp[1] = ldexp(fp[1], (int)trunc(fp[0]));
    /* 2FCD61: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 2FCD63: fstp dword ptr [ebp - 0x14] */
    U32((ebp + 0xFFFFFFECu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2FCD66: fld dword ptr [ebp - 8] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 2FCD69: fmul dword ptr [ebp - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 2FCD6C: fsub dword ptr [ebp - 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 2FCD6F: f2xm1  */
    fp[1] = pow(2.0, fp[1]) - 1.0;
    /* 2FCD71: fadd dword ptr [ebp + 8] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((ebp + 0x8u), 0))));
    /* 2FCD74: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 2FCD76: fstp dword ptr [ebp - 0x10] */
    U32((ebp + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FCD79: wait  */
    /* 2FCD7A: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 2FCD7D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2FCD7E: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
