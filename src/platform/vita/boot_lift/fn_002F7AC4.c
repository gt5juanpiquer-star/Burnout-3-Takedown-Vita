/* 0x002F7AC4 — elevado automáticamente de 39 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

float fn_002F7AC4(uint32_t a_s0)
{
    XB_COV(7164);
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
L_2F7AC4: ;
    /* 2F7AC4: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 2F7AC8: fld dword ptr [eax + 8] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x8u), 0)));
    /* 2F7ACB: fld dword ptr [eax + 4] */
    fp[1] = x87_ld(xb_u2f(U32((eax + 0x4u), 0)));
    /* 2F7ACE: fld dword ptr [eax] */
    fp[2] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7AD0: fld st(0) */
    fp[3] = fp[2];
    /* 2F7AD2: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 2F7AD4: fld st(2) */
    fp[4] = fp[1];
    /* 2F7AD6: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 2F7AD8: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 2F7ADA: fld st(3) */
    fp[4] = fp[0];
    /* 2F7ADC: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 2F7ADE: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 2F7AE0: fsqrt  */
    fp[3] = x87_r24(sqrt(fp[3]));
    /* 2F7AE2: fstp st(3) */
    fp[0] = fp[3];
    /* 2F7AE4: fstp st(0) */
    /* 2F7AE6: fstp st(0) */
    /* 2F7AE8: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
