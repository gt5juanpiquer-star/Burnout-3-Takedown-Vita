/* 0x001E9070 — elevado automáticamente de 251 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001E9070(uint32_t eax, uint32_t ecx)
{
    XB_COV(4708);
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
L_1E9070: ;
    /* 1E9070: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E9075: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E907A: movss xmm1, dword ptr [eax + 0xc] */
    xm1.u[0] = U32((eax + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E907F: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9084: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1E9087: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1E908B: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1E908E: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1E9092: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1E9095: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E9099: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 1E909D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E90A0: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E90A4: movss xmm0, dword ptr [eax + 0x14] */
    xm0.u[0] = U32((eax + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E90A9: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1E90AD: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1E90B1: divss xmm4, dword ptr [eax] */
    xm4.f[0] = xm4.f[0] / F32((eax), 0);
    /* 1E90B5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1E90B8: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1E90BC: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E90BF: movss dword ptr [eax + 0x14], xmm0 */
    U32((eax + 0x14u), 0) = xm0.u[0];
    /* 1E90C4: jbe 0x1e90cb */
    if (CC_BE(fl)) goto L_1E90CB;
    /* 1E90C6: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
L_1E90CB: ;
    /* 1E90CB: movzx edx, byte ptr [ecx] */
    edx = U8((ecx), 0);
    /* 1E90CE: movss xmm2, dword ptr [0x3b1a6c] */
    xm2.u[0] = U32(0x003B1A6Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E90D6: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E90DA: movzx edx, byte ptr [ecx + 1] */
    edx = U8((ecx + 0x1u), 0);
    /* 1E90DE: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1E90E2: mulss xmm0, dword ptr [0x36d634] */
    xm0.f[0] = xm0.f[0] * F32(0x0036D634u, 0);
    /* 1E90EA: cvtsi2ss xmm3, edx */
    xm3.f[0] = (float)(int32_t)edx;
    /* 1E90EE: movzx edx, byte ptr [ecx + 2] */
    edx = U8((ecx + 0x2u), 0);
    /* 1E90F2: movzx ecx, byte ptr [ecx + 3] */
    ecx = U8((ecx + 0x3u), 0);
    /* 1E90F6: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1E90FA: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 1E90FE: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1E9102: mulss xmm1, dword ptr [0x36d630] */
    xm1.f[0] = xm1.f[0] * F32(0x0036D630u, 0);
    /* 1E910A: cvtsi2ss xmm4, ecx */
    xm4.f[0] = (float)(int32_t)ecx;
    /* 1E910E: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1E9112: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9116: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E911A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E911E: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1E9122: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E9126: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1E912A: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E912E: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1E9132: movss xmm4, dword ptr [eax + 4] */
    xm4.u[0] = U32((eax + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E9137: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1E913B: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9140: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 1E9144: movss xmm0, dword ptr [eax + 0xc] */
    xm0.u[0] = U32((eax + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9149: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1E914D: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1E9152: movss xmm0, dword ptr [eax + 0x10] */
    xm0.u[0] = U32((eax + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9157: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E915B: movss dword ptr [eax + 4], xmm4 */
    U32((eax + 0x4u), 0) = xm4.u[0];
    /* 1E9160: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 1E9165: movss dword ptr [eax + 0x10], xmm0 */
    U32((eax + 0x10u), 0) = xm0.u[0];
    /* 1E916A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
