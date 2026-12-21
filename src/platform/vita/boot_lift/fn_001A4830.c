/* 0x001A4830 — elevado automáticamente de 159 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001A4830(uint32_t ecx, uint32_t esi)
{
    XB_COV(3744);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1A4830: ;
    /* 1A4830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1A4831: mov ebp, esp */
    ebp = esp;
    /* 1A4833: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4836: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4839: mov edx, dword ptr [esi + 0x9b0] */
    edx = U32((esi + 0x9B0u), 0);
    /* 1A483F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4841: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A4843: jle 0x1a48c0 */
    if (CC_LE(fl)) goto L_1A48C0;
    /* 1A4845: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4849: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 1A484F: movss xmm0, dword ptr [ecx + 8] */
    xm0.u[0] = U32((ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1A4854: lea ecx, [esp + 8] */
    ecx = (esp + 0x8u);
    /* 1A4858: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* 1A485E: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1A4862: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1A4865: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 1A4869: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1A486D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1A4871: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 1A4875: lea ecx, [esi + 0x7e0] */
    ecx = (esi + 0x7E0u);
    /* 1A487B: jmp 0x1a4880 */
    goto L_1A4880;
L_1A4880: ;
    /* 1A4880: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 1A4883: movaps xmm5, xmmword ptr [ecx - 0x10] */
    lf_load_ps(&xm5, (ecx + 0xFFFFFFF0u));
    /* 1A4887: movaps xmm3, xmmword ptr [ecx + 0x10] */
    lf_load_ps(&xm3, (ecx + 0x10u));
    /* 1A488B: mulps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    xm5.f[1] = xm5.f[1] * xm2.f[1];
    xm5.f[2] = xm5.f[2] * xm2.f[2];
    xm5.f[3] = xm5.f[3] * xm2.f[3];
    /* 1A488E: mulps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    xm4.f[1] = xm4.f[1] * xm1.f[1];
    xm4.f[2] = xm4.f[2] * xm1.f[2];
    xm4.f[3] = xm4.f[3] * xm1.f[3];
    /* 1A4891: addps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    xm5.f[1] = xm5.f[1] + xm4.f[1];
    xm5.f[2] = xm5.f[2] + xm4.f[2];
    xm5.f[3] = xm5.f[3] + xm4.f[3];
    /* 1A4894: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 1A4897: movaps xmmword ptr [esp + 0x10], xmm5 */
    lf_store_ps_p((esp + 0x10u), &xm5);
    /* 1A489C: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 1A48A1: ja 0x1a48b8 */
    if (CC_A(fl)) goto L_1A48B8;
    /* 1A48A3: comiss xmm0, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 1A48A8: ja 0x1a48b8 */
    if (CC_A(fl)) goto L_1A48B8;
    /* 1A48AA: comiss xmm0, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x18u), 0));
    /* 1A48AF: ja 0x1a48b8 */
    if (CC_A(fl)) goto L_1A48B8;
    /* 1A48B1: comiss xmm0, dword ptr [esp + 0x1c] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 1A48B6: jbe 0x1a48c7 */
    if (CC_BE(fl)) goto L_1A48C7;
L_1A48B8: ;
    /* 1A48B8: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1A48B9: add ecx, 0x30 */
    ecx = lf_add(&fl, ecx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1A48BC: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1A48BE: jl 0x1a4880 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1A4880; }
L_1A48C0: ;
    /* 1A48C0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1A48C3: mov esp, ebp */
    esp = ebp;
    /* 1A48C5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A48C6: ret  */
    goto Lret;
L_1A48C7: ;
    /* 1A48C7: mov eax, dword ptr [esi + eax*4 + 0x980] */
    eax = U32((esi + eax * 4 + 0x980u), 0);
    /* 1A48CE: mov esp, ebp */
    esp = ebp;
    /* 1A48D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1A48D1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
