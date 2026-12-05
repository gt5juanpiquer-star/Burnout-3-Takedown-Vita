/* 0x001CA440 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001CA440(uint32_t eax, uint32_t ecx)
{
    XB_COV(4126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 4;
    P_U32(esp, 0) = 0;
L_1CA440: ;
    /* 1CA440: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA443: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA447: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1CA44C: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA451: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1CA454: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1CA45A: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA45F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA462: add eax, 0x54 */
    eax = lf_add(&fl, eax, 0x54u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA465: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CA467: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1CA46B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CA46E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1CA474: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1CA478: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA47B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA47E: movss xmm0, dword ptr [eax + 0x5c] */
    xm0.u[0] = U32((eax + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA483: mulss xmm0, dword ptr [eax + 0x4c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4Cu), 0);
    /* 1CA488: movss xmm1, dword ptr [eax + 0x58] */
    xm1.u[0] = U32((eax + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA48D: mulss xmm1, dword ptr [eax + 0x50] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x50u), 0);
    /* 1CA492: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA496: movss dword ptr [eax + 0x60], xmm0 */
    U32((eax + 0x60u), 0) = xm0.u[0];
    /* 1CA49B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA49E: movss xmm0, dword ptr [eax + 0x54] */
    xm0.u[0] = U32((eax + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA4A3: mulss xmm0, dword ptr [eax + 0x50] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x50u), 0);
    /* 1CA4A8: movss xmm1, dword ptr [eax + 0x5c] */
    xm1.u[0] = U32((eax + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA4AD: mulss xmm1, dword ptr [eax + 0x48] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x48u), 0);
    /* 1CA4B2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA4B6: movss dword ptr [eax + 0x64], xmm0 */
    U32((eax + 0x64u), 0) = xm0.u[0];
    /* 1CA4BB: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA4BE: movss xmm0, dword ptr [eax + 0x58] */
    xm0.u[0] = U32((eax + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA4C3: movss xmm1, dword ptr [eax + 0x54] */
    xm1.u[0] = U32((eax + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA4C8: mulss xmm0, dword ptr [eax + 0x48] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x48u), 0);
    /* 1CA4CD: mulss xmm1, dword ptr [eax + 0x4c] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4Cu), 0);
    /* 1CA4D2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA4D6: movss dword ptr [eax + 0x68], xmm0 */
    U32((eax + 0x68u), 0) = xm0.u[0];
    /* 1CA4DB: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CA4DE: or dword ptr [ecx + 0x6c], 4 */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x6Cu), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CA4E2: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA4E5: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
