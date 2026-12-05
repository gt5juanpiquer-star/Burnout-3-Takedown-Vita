/* 0x0015F890 — elevado automáticamente de 139 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0015F890(uint32_t a_s0)
{
    XB_COV(3359);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(672), esp;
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
    esp = lf_base + 672 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15F890: ;
    /* 15F890: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15F893: movss xmm0, dword ptr [0x3a82f4] */
    xm0.u[0] = U32(0x003A82F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F89B: divss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x10u), 0);
    /* 15F8A1: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 15F8A6: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F8AE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15F8B4: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 15F8B7: fld dword ptr [esp + 0x10] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 15F8BB: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 15F8BD: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 15F8C1: movss xmm0, dword ptr [0x3f75f4] */
    xm0.u[0] = U32(0x003F75F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F8C9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 15F8CF: movss xmm0, dword ptr [0x3f75f0] */
    xm0.u[0] = U32(0x003F75F0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F8D7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 15F8DC: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F8E2: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 15F8EA: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 15F8F2: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 15F8F8: movss xmm0, dword ptr [esp + 4] */
    xm0.u[0] = P_U32((esp + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F8FE: maxss xmm0, dword ptr [esp] */
    xm0.f[0] = lf_maxss(xm0.f[0], F32((esp), 0));
    /* 15F903: minss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 15F909: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 15F90F: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F915: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 15F918: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
