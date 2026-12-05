/* 0x001D9360 — elevado automáticamente de 400 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E08A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_001D9360(uint32_t esi)
{
    XB_COV(4413);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
L_1D9360: ;
    /* 1D9360: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 1D9363: movss xmm0, dword ptr [esi + 0x70] */
    xm0.u[0] = U32((esi + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D9368: movss xmm3, dword ptr [esi + 0x78] */
    xm3.u[0] = U32((esi + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D936D: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D9372: movss xmm4, dword ptr [eax + 0x54] */
    xm4.u[0] = U32((eax + 0x54u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D9377: movss xmm5, dword ptr [eax + 0x58] */
    xm5.u[0] = U32((eax + 0x58u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D937C: movss xmm7, dword ptr [0x3b1a64] */
    xm7.u[0] = U32(0x003B1A64u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D9384: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 1D9387: add eax, 0x50 */
    eax = lf_add(&fl, eax, 0x50u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D938A: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 1D938E: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1D9392: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1D9396: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1D939A: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1D939E: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D93A3: lea ecx, [esi + 0x20] */
    ecx = (esi + 0x20u);
    /* 1D93A6: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1D93A9: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1D93AD: movss xmm3, dword ptr [eax + 0x20] */
    xm3.u[0] = U32((eax + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D93B2: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1D93B6: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 1D93BA: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1D93BE: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1D93C2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1D93C5: mulss xmm2, dword ptr [eax + 0x24] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x24u), 0);
    /* 1D93CA: movss dword ptr [ecx + 0x20], xmm0 */
    U32((ecx + 0x20u), 0) = xm0.u[0];
    /* 1D93CF: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 1D93D3: addss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    /* 1D93D7: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1D93DF: movss dword ptr [ecx + 0x10], xmm2 */
    U32((ecx + 0x10u), 0) = xm2.u[0];
    /* 1D93E4: mulss xmm0, dword ptr [eax + 0x38] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x38u), 0);
    /* 1D93E9: movss xmm5, dword ptr [eax + 0x30] */
    xm5.u[0] = U32((eax + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D93EE: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1D93F2: movss xmm3, dword ptr [eax + 0x34] */
    xm3.u[0] = U32((eax + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D93F7: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1D93FB: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1D93FF: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 1D9403: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 1D9407: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1D940A: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 1D940E: movss dword ptr [ecx + 0x30], xmm0 */
    U32((ecx + 0x30u), 0) = xm0.u[0];
    /* 1D9413: movss xmm0, dword ptr [esi + 0x74] */
    xm0.u[0] = U32((esi + 0x74u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D9418: movss xmm1, dword ptr [esi + 0x7c] */
    xm1.u[0] = U32((esi + 0x7Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D941D: movss xmm2, dword ptr [eax + 0x10] */
    xm2.u[0] = U32((eax + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1D9422: movss xmm3, dword ptr [eax + 0x20] */
    xm3.u[0] = U32((eax + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D9427: movss xmm5, dword ptr [eax + 0x14] */
    xm5.u[0] = U32((eax + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D942C: mulss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    /* 1D9430: movss xmm7, dword ptr [eax + 0x18] */
    xm7.u[0] = U32((eax + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1D9435: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1D9439: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1D943D: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1D9441: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 1D9445: movss xmm0, dword ptr [eax + 0x28] */
    xm0.u[0] = U32((eax + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D944A: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1D944E: addss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] + xm2.f[0];
    /* 1D9452: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1D9456: addss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    /* 1D945A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1D945D: mulss xmm2, dword ptr [eax + 0x24] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x24u), 0);
    /* 1D9462: movss dword ptr [ecx + 4], xmm3 */
    U32((ecx + 0x4u), 0) = xm3.u[0];
    /* 1D9467: addss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    /* 1D946B: movss dword ptr [ecx + 0x14], xmm2 */
    U32((ecx + 0x14u), 0) = xm2.u[0];
    /* 1D9470: movss dword ptr [ecx + 0x24], xmm0 */
    U32((ecx + 0x24u), 0) = xm0.u[0];
    /* 1D9475: movss xmm5, dword ptr [eax + 0x30] */
    xm5.u[0] = U32((eax + 0x30u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1D947A: mulss xmm0, dword ptr [eax + 0x38] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x38u), 0);
    /* 1D947F: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1D9483: movss xmm3, dword ptr [eax + 0x34] */
    xm3.u[0] = U32((eax + 0x34u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1D9488: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1D948C: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1D9490: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 1D9494: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 1D9498: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 1D949C: movss dword ptr [ecx + 0x34], xmm4 */
    U32((ecx + 0x34u), 0) = xm4.u[0];
    /* 1D94A1: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 1D94A4: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
    /* 1D94A7: mov edx, dword ptr [eax + 0x24] */
    edx = U32((eax + 0x24u), 0);
    /* 1D94AA: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
    /* 1D94AD: mov edx, dword ptr [eax + 0x28] */
    edx = U32((eax + 0x28u), 0);
    /* 1D94B0: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
    /* 1D94B3: movss xmm0, dword ptr [eax + 0x30] */
    xm0.u[0] = U32((eax + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D94B8: mulss xmm0, dword ptr [eax + 0x20] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0x20u), 0);
    /* 1D94BD: movss xmm1, dword ptr [eax + 0x34] */
    xm1.u[0] = U32((eax + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D94C2: mulss xmm1, dword ptr [eax + 0x24] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x24u), 0);
    /* 1D94C7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D94CB: movss xmm1, dword ptr [eax + 0x28] */
    xm1.u[0] = U32((eax + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1D94D0: mulss xmm1, dword ptr [eax + 0x38] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x38u), 0);
    /* 1D94D5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1D94D9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D94DB: subss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] - xm0.f[0];
    /* 1D94DF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D94E0: movss dword ptr [ecx + 0x38], xmm6 */
    U32((ecx + 0x38u), 0) = xm6.u[0];
    /* 1D94E5: call 0x1e08a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001E08A0)(P_U32(esp, 0), P_U32(esp, 4));
    /* 1D94EA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D94ED: mov eax, esi */
    eax = esi;
    /* 1D94EF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
