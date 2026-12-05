/* 0x0023FA20 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00232DC0(void);
typedef float (*lfs_float_u)(uint32_t);

float fn_0023FA20(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6280);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_23FA20: ;
    /* 23FA20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA21: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_23FA23: ;
    /* 23FA23: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 23FA27: fcomp dword ptr [esi*4 + 0x373f80] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((esi * 4 + 0x373F80u), 0))));
    /* 23FA2E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 23FA30: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 23FA33: je 0x23fa3b */
    if (CC_E(fl)) goto L_23FA3B;
    /* 23FA35: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FA36: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA39: jl 0x23fa23 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_23FA23; }
L_23FA3B: ;
    /* 23FA3B: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 23FA3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA40: call 0x232dc0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00232DC0)(P_U32(esp, 0)));
    /* 23FA45: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 23FA4B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA4E: fadd dword ptr [esi*4 + 0x373f68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((esi * 4 + 0x373F68u), 0))));
    /* 23FA55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23FA56: fsub dword ptr [0x373f94] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32(0x00373F94u, 0))));
    /* 23FA5C: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
