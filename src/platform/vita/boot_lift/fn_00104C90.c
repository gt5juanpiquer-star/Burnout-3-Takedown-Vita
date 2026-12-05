/* 0x00104C90 — elevado automáticamente de 265 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00104C90(uint32_t eax)
{
    XB_COV(3007);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t ecx = 0;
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
L_104C90: ;
    /* 104C90: movss xmm1, dword ptr [eax + 0x14] */
    xm1.u[0] = U32((eax + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104C95: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 104C98: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 104C9B: jbe 0x104caa */
    if (CC_BE(fl)) goto L_104CAA;
    /* 104C9D: subss xmm1, dword ptr [0x60edcc] */
    xm1.f[0] = xm1.f[0] - F32(0x0060EDCCu, 0);
    /* 104CA5: movss dword ptr [eax + 0x14], xmm1 */
    U32((eax + 0x14u), 0) = xm1.u[0];
L_104CAA: ;
    /* 104CAA: mov cl, byte ptr [eax + 0x18] */
    SET_LO8(ecx, U8((eax + 0x18u), 0));
    /* 104CAD: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 104CAF: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104CB4: je 0x104d56 */
    if (CC_E(fl)) goto L_104D56;
    /* 104CBA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 104CBD: jbe 0x104d46 */
    if (CC_BE(fl)) goto L_104D46;
    /* 104CC3: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 104CCB: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 104CCE: divss xmm3, dword ptr [eax + 0xc] */
    xm3.f[0] = xm3.f[0] / F32((eax + 0xCu), 0);
    /* 104CD3: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 104CD6: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 104CDA: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 104CDD: ja 0x104d26 */
    if (CC_A(fl)) goto L_104D26;
    /* 104CDF: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 104CE2: jb 0x104d07 */
    if (CC_B(fl)) goto L_104D07;
    /* 104CE4: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104CE9: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 104CEC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 104CF0: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104CF5: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 104CF9: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 104D01: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 104D06: ret  */
    goto Lret;
L_104D07: ;
    /* 104D07: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104D0F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 104D12: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 104D1A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 104D1E: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 104D22: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
L_104D26: ;
    /* 104D26: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104D2B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 104D2F: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104D34: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 104D38: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 104D40: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
    /* 104D45: ret  */
    goto Lret;
L_104D46: ;
    /* 104D46: mov ecx, dword ptr [eax + 0x10] */
    ecx = U32((eax + 0x10u), 0);
    /* 104D49: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 104D4C: mov byte ptr [eax + 0x18], 0 */
    U8((eax + 0x18u), 0) = (uint8_t)(0x0u);
    /* 104D50: mov dword ptr [eax + 4], ecx */
    U32((eax + 0x4u), 0) = (uint32_t)(ecx);
    /* 104D53: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 104D55: ret  */
    goto Lret;
L_104D56: ;
    /* 104D56: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 104D59: jbe 0x104d98 */
    if (CC_BE(fl)) goto L_104D98;
    /* 104D5B: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 104D60: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 104D65: divss xmm2, dword ptr [eax + 0x10] */
    xm2.f[0] = xm2.f[0] / F32((eax + 0x10u), 0);
    /* 104D6A: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 104D72: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 104D76: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 104D7A: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 104D7E: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 104D83: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 104D87: movss dword ptr [eax], xmm3 */
    U32((eax), 0) = xm3.u[0];
    /* 104D8B: subss xmm0, dword ptr [0x60edcc] */
    xm0.f[0] = xm0.f[0] - F32(0x0060EDCCu, 0);
    /* 104D93: movss dword ptr [eax + 4], xmm0 */
    U32((eax + 0x4u), 0) = xm0.u[0];
L_104D98: ;
    /* 104D98: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
