/* 0x001B0BC0 — elevado automáticamente de 413 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001B0BC0(uint32_t eax, uint32_t esi, uint32_t a_s0)
{
    XB_COV(3788);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1B0BC0: ;
    /* 1B0BC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0BC1: mov ebp, esp */
    ebp = esp;
    /* 1B0BC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0BC6: sub esp, 0x2c */
    esp = lf_sub(&fl, esp, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0BC9: movaps xmm3, xmmword ptr [eax] */
    lf_load_ps(&xm3, (eax));
    /* 1B0BCC: movss xmm2, dword ptr [eax + 0xc] */
    xm2.u[0] = U32((eax + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B0BD1: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* 1B0BD4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0BD5: movaps xmmword ptr [esp + 0x20], xmm3 */
    lf_store_ps_p((esp + 0x20u), &xm3);
    /* 1B0BDA: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* 1B0BDE: mov eax, 2 */
    eax = 0x2u;
    /* 1B0BE3: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0BE5: mov edx, esi */
    edx = esi;
L_1B0BE7: ;
    /* 1B0BE7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 1B0BEA: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1B0BED: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B0BF0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B0BF3: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1B0BF7: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1B0BFB: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1B0BFE: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 1B0C02: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 1B0C06: lea edi, [esp + 0x10] */
    edi = (esp + 0x10u);
    /* 1B0C0A: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1B0C0E: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C14: subss xmm0, dword ptr [edx + 0xc] */
    xm0.f[0] = xm0.f[0] - F32((edx + 0xCu), 0);
    /* 1B0C19: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1B0C1C: ja 0x1b0d56 */
    if (CC_A(fl)) goto L_1B0D56;
    /* 1B0C22: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 1B0C25: jbe 0x1b0c2c */
    if (CC_BE(fl)) goto L_1B0C2C;
    /* 1B0C27: mov eax, 1 */
    eax = 0x1u;
L_1B0C2C: ;
    /* 1B0C2C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B0C2D: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0C30: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0C33: jl 0x1b0be7 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B0BE7; }
    /* 1B0C35: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C3B: movaps xmm1, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm1, (esi + 0x40u));
    /* 1B0C3F: movaps xmm3, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm3, (esi + 0x30u));
    /* 1B0C43: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1B0C49: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1B0C4D: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C51: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1B0C55: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1B0C58: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C5E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1B0C64: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 1B0C68: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C6C: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1B0C70: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1B0C73: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0C79: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1B0C7F: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 1B0C83: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 1B0C87: movss xmm4, dword ptr [ecx] */
    xm4.u[0] = U32((ecx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0C8B: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1B0C8F: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 1B0C92: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 1B0C95: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 1B0C98: movaps xmm1, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm1, (esi + 0x50u));
    /* 1B0C9C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1B0C9F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1B0CA4: movss xmm1, dword ptr [esp + 0x20] */
    xm1.u[0] = P_U32((esp + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B0CAA: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 1B0CAD: ja 0x1b0d56 */
    if (CC_A(fl)) goto L_1B0D56;
    /* 1B0CB3: movss xmm4, dword ptr [esp + 0x24] */
    xm4.u[0] = P_U32((esp + 0x24u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0CB9: comiss xmm4, xmm2 */
    lf_comiss(&fl, xm4.f[0], xm2.f[0]);
    /* 1B0CBC: ja 0x1b0d56 */
    if (CC_A(fl)) goto L_1B0D56;
    /* 1B0CC2: movss xmm3, dword ptr [esp + 0x28] */
    xm3.u[0] = P_U32((esp + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B0CC8: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 1B0CCB: ja 0x1b0d56 */
    if (CC_A(fl)) goto L_1B0D56;
    /* 1B0CD1: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0CD7: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1B0CDA: ja 0x1b0d56 */
    if (CC_A(fl)) goto L_1B0D56;
    /* 1B0CDC: comiss xmm1, xmm5 */
    lf_comiss(&fl, xm1.f[0], xm5.f[0]);
    /* 1B0CDF: ja 0x1b0cf0 */
    if (CC_A(fl)) goto L_1B0CF0;
    /* 1B0CE1: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 1B0CE4: ja 0x1b0cf0 */
    if (CC_A(fl)) goto L_1B0CF0;
    /* 1B0CE6: comiss xmm3, xmm5 */
    lf_comiss(&fl, xm3.f[0], xm5.f[0]);
    /* 1B0CE9: ja 0x1b0cf0 */
    if (CC_A(fl)) goto L_1B0CF0;
    /* 1B0CEB: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 1B0CEE: jbe 0x1b0d58 */
    if (CC_BE(fl)) goto L_1B0D58;
L_1B0CF0: ;
    /* 1B0CF0: mov eax, 1 */
    eax = 0x1u;
    /* 1B0CF5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1B0CFB: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 1B0D01: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0D07: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1B0D0D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1B0D13: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0D19: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1B0D1F: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 1B0D25: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1B0D2B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0D31: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1B0D37: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1B0D3D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1B0D43: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1B0D46: subss xmm2, dword ptr [esp + 0x1c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 1B0D4C: movss dword ptr [edx + 0x20], xmm2 */
    U32((edx + 0x20u), 0) = xm2.u[0];
    /* 1B0D51: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B0D52: mov esp, ebp */
    esp = ebp;
    /* 1B0D54: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B0D55: ret  */
    goto Lret;
L_1B0D56: ;
    /* 1B0D56: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1B0D58: ;
    /* 1B0D58: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B0D59: mov esp, ebp */
    esp = ebp;
    /* 1B0D5B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B0D5C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
