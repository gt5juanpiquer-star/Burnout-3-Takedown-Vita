/* 0x001E9170 — elevado automáticamente de 309 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001E9170(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(4709);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1E9170: ;
    /* 1E9170: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9173: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9178: addss xmm0, dword ptr [ecx + 0x14] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x14u), 0);
    /* 1E917D: movss dword ptr [edx + 0x14], xmm0 */
    U32((edx + 0x14u), 0) = xm0.u[0];
    /* 1E9182: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9186: movss dword ptr [esp], xmm0 */
    U32((esp), 0) = xm0.u[0];
    /* 1E918B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E918E: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E9191: jbe 0x1e9259 */
    if (CC_BE(fl)) goto L_1E9259;
    /* 1E9197: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E919B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E919E: jbe 0x1e9259 */
    if (CC_BE(fl)) goto L_1E9259;
    /* 1E91A4: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E91AC: movss xmm7, dword ptr [ecx + 8] */
    xm7.u[0] = U32((ecx + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E91B1: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E91B6: movss xmm5, dword ptr [eax + 0x10] */
    xm5.u[0] = U32((eax + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E91BB: movss xmm6, dword ptr [ecx + 4] */
    xm6.u[0] = U32((ecx + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1E91C0: movss xmm4, dword ptr [eax + 0xc] */
    xm4.u[0] = U32((eax + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E91C5: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E91CA: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1E91CD: divss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] / F32((ecx), 0);
    /* 1E91D1: divss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] / F32((eax), 0);
    /* 1E91D5: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E91D9: movss dword ptr [esp + 8], xmm7 */
    P_U32((esp + 0x8u), 0) = xm7.u[0];
    /* 1E91DF: movss xmm7, dword ptr [ecx + 0xc] */
    xm7.u[0] = U32((ecx + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E91E4: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1E91E8: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E91EC: movss dword ptr [esp + 0xc], xmm7 */
    P_U32((esp + 0xCu), 0) = xm7.u[0];
    /* 1E91F2: movss xmm7, dword ptr [ecx + 0x10] */
    xm7.u[0] = U32((ecx + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E91F7: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1E91FB: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E91FF: subss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    /* 1E9203: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E9207: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 1E920B: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E920F: subss xmm4, dword ptr [esp + 0xc] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0xCu), 0);
    /* 1E9215: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 1E9218: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 1E921C: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E9220: subss xmm3, dword ptr [esp + 8] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x8u), 0);
    /* 1E9226: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 1E9229: mulss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    /* 1E922D: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1E9230: addss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] + xm5.f[0];
    /* 1E9234: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1E9238: addss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] + xm4.f[0];
    /* 1E923C: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1E923F: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1E9243: addss xmm6, xmm3 */
    xm6.f[0] = xm6.f[0] + xm3.f[0];
    /* 1E9247: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 1E924B: divss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] / xm1.f[0];
    /* 1E924F: addss xmm6, dword ptr [esp] */
    xm6.f[0] = xm6.f[0] + F32((esp), 0);
    /* 1E9254: movss dword ptr [edx + 0x14], xmm6 */
    U32((edx + 0x14u), 0) = xm6.u[0];
L_1E9259: ;
    /* 1E9259: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E925E: addss xmm0, dword ptr [ecx + 4] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x4u), 0);
    /* 1E9263: movss dword ptr [edx + 4], xmm0 */
    U32((edx + 0x4u), 0) = xm0.u[0];
    /* 1E9268: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E926D: addss xmm0, dword ptr [ecx + 8] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x8u), 0);
    /* 1E9272: movss dword ptr [edx + 8], xmm0 */
    U32((edx + 0x8u), 0) = xm0.u[0];
    /* 1E9277: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E927C: addss xmm0, dword ptr [ecx + 0xc] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0xCu), 0);
    /* 1E9281: movss dword ptr [edx + 0xc], xmm0 */
    U32((edx + 0xCu), 0) = xm0.u[0];
    /* 1E9286: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E928B: addss xmm0, dword ptr [ecx + 0x10] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x10u), 0);
    /* 1E9290: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
    /* 1E9295: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9299: addss xmm0, dword ptr [ecx] */
    xm0.f[0] = xm0.f[0] + F32((ecx), 0);
    /* 1E929D: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1E92A1: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E92A4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
