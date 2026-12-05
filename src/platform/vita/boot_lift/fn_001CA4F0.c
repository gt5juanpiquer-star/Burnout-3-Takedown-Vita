/* 0x001CA4F0 — elevado automáticamente de 166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001CA4F0(uint32_t eax, uint32_t ecx)
{
    XB_COV(4127);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1CA4F0: ;
    /* 1CA4F0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA4F3: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA4F7: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1CA4FC: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA501: mov edx, dword ptr [esp] */
    edx = U32((esp), 0);
    /* 1CA504: movss dword ptr [esp + 4], xmm0 */
    P_U32((esp + 0x4u), 0) = xm0.u[0];
    /* 1CA50A: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA50F: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA512: add eax, 0x48 */
    eax = lf_add(&fl, eax, 0x48u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA515: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 1CA517: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 1CA51B: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 1CA51E: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1CA524: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 1CA528: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 1CA52B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA52E: movss xmm0, dword ptr [eax + 0x5c] */
    xm0.u[0] = U32((eax + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA533: mulss xmm0, dword ptr [eax + 0x4c] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x4Cu), 0);
    /* 1CA538: movss xmm1, dword ptr [eax + 0x58] */
    xm1.u[0] = U32((eax + 0x58u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA53D: mulss xmm1, dword ptr [eax + 0x50] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x50u), 0);
    /* 1CA542: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA546: movss dword ptr [eax + 0x60], xmm0 */
    U32((eax + 0x60u), 0) = xm0.u[0];
    /* 1CA54B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA54E: movss xmm0, dword ptr [eax + 0x54] */
    xm0.u[0] = U32((eax + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA553: mulss xmm0, dword ptr [eax + 0x50] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x50u), 0);
    /* 1CA558: movss xmm1, dword ptr [eax + 0x5c] */
    xm1.u[0] = U32((eax + 0x5Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA55D: mulss xmm1, dword ptr [eax + 0x48] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x48u), 0);
    /* 1CA562: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA566: movss dword ptr [eax + 0x64], xmm0 */
    U32((eax + 0x64u), 0) = xm0.u[0];
    /* 1CA56B: mov eax, dword ptr [ecx + 8] */
    eax = U32((ecx + 0x8u), 0);
    /* 1CA56E: movss xmm0, dword ptr [eax + 0x58] */
    xm0.u[0] = U32((eax + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1CA573: movss xmm1, dword ptr [eax + 0x54] */
    xm1.u[0] = U32((eax + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CA578: mulss xmm0, dword ptr [eax + 0x48] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x48u), 0);
    /* 1CA57D: mulss xmm1, dword ptr [eax + 0x4c] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4Cu), 0);
    /* 1CA582: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1CA586: movss dword ptr [eax + 0x68], xmm0 */
    U32((eax + 0x68u), 0) = xm0.u[0];
    /* 1CA58B: mov ecx, dword ptr [ecx + 8] */
    ecx = U32((ecx + 0x8u), 0);
    /* 1CA58E: or dword ptr [ecx + 0x6c], 8 */
    U32((ecx + 0x6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x6Cu), 0) | 0x8u, 0xFFFFFFFFu, 0x80000000u));
    /* 1CA592: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1CA595: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
