/* 0x000E2F50 — elevado automáticamente de 389 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_000E2F50(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(2784);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E2F50: ;
    /* E2F50: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E2F51: mov ebp, esp */
    ebp = esp;
    /* E2F53: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E2F56: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E2F59: cmp dword ptr [0x557e24], 5 */
    (void)lf_sub(&fl, U32(0x00557E24u, 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* E2F60: jne 0xe30cf */
    if (CC_NE(fl)) goto L_E30CF;
    /* E2F66: mov eax, dword ptr [ecx + 0xc] */
    eax = U32((ecx + 0xCu), 0);
    /* E2F69: movzx eax, word ptr [eax + 2] */
    eax = U16((eax + 0x2u), 0);
    /* E2F6D: cmp eax, dword ptr [ecx + 0x34] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E2F70: movss xmm2, dword ptr [0x3984b8] */
    xm2.u[0] = U32(0x003984B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* E2F78: je 0xe303f */
    if (CC_E(fl)) goto L_E303F;
    /* E2F7E: movss xmm0, dword ptr [ecx + 0x2c] */
    xm0.u[0] = U32((ecx + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E2F83: subss xmm0, dword ptr [0x3b1b88] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1B88u, 0);
    /* E2F8B: cvtsi2ss xmm1, eax */
    xm1.f[0] = (float)(int32_t)eax;
    /* E2F8F: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* E2F93: movss xmm1, dword ptr [0x3a82f4] */
    xm1.u[0] = U32(0x003A82F4u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2F9B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* E2F9E: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* E2FA1: movss dword ptr [ecx + 0x38], xmm0 */
    U32((ecx + 0x38u), 0) = xm0.u[0];
    /* E2FA6: jbe 0xe2fc1 */
    if (CC_BE(fl)) goto L_E2FC1;
    /* E2FA8: cvtsi2ss xmm3, eax */
    xm3.f[0] = (float)(int32_t)eax;
    /* E2FAC: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* E2FAF: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* E2FB3: movss xmm3, dword ptr [ecx + 0x38] */
    xm3.u[0] = U32((ecx + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* E2FB8: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* E2FBC: movss dword ptr [ecx + 0x38], xmm3 */
    U32((ecx + 0x38u), 0) = xm3.u[0];
L_E2FC1: ;
    /* E2FC1: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* E2FC4: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2FC8: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* E2FCE: cvtsi2ss xmm1, dword ptr [ecx + 0x30] */
    xm1.f[0] = (float)(int32_t)U32((ecx + 0x30u), 0);
    /* E2FD3: mulss xmm1, dword ptr [ecx + 0x38] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x38u), 0);
    /* E2FD8: addss xmm1, dword ptr [ecx + 0x24] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x24u), 0);
    /* E2FDD: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* E2FE1: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* E2FE3: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* E2FE7: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* E2FED: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* E2FF1: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* E2FF4: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* E2FF7: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E2FFC: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* E3002: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* E3006: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* E3009: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E300F: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* E3013: mov dword ptr [eax + 0xc], edx */
    U32((eax + 0xCu), 0) = (uint32_t)(edx);
    /* E3016: mov eax, dword ptr [ecx + 0x34] */
    eax = U32((ecx + 0x34u), 0);
    /* E3019: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* E301C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E301D: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E301F: jne 0xe3031 */
    if (CC_NE(fl)) goto L_E3031;
    /* E3021: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* E3024: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E302B: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E302F: jmp 0xe303f */
    goto L_E303F;
L_E3031: ;
    /* E3031: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* E3034: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E303B: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_E303F: ;
    /* E303F: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* E3042: movzx eax, word ptr [edx] */
    eax = U16((edx), 0);
    /* E3045: cmp eax, dword ptr [ecx + 0x30] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* E3048: je 0xe30cf */
    if (CC_E(fl)) goto L_E30CF;
    /* E304E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E3050: mov dword ptr [ecx + 0x30], eax */
    U32((ecx + 0x30u), 0) = (uint32_t)(eax);
    /* E3053: jne 0xe3065 */
    if (CC_NE(fl)) goto L_E3065;
    /* E3055: mov eax, dword ptr [ecx + 0x14] */
    eax = U32((ecx + 0x14u), 0);
    /* E3058: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E305F: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
    /* E3063: jmp 0xe3073 */
    goto L_E3073;
L_E3065: ;
    /* E3065: mov edx, dword ptr [ecx + 0x14] */
    edx = U32((ecx + 0x14u), 0);
    /* E3068: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E306F: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
L_E3073: ;
    /* E3073: mov eax, dword ptr [ecx + 0x34] */
    eax = U32((ecx + 0x34u), 0);
    /* E3076: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* E3079: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E307A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* E307C: jne 0xe308e */
    if (CC_NE(fl)) goto L_E308E;
    /* E307E: mov edx, dword ptr [ecx + 0x18] */
    edx = U32((ecx + 0x18u), 0);
    /* E3081: movaps xmm0, xmmword ptr [0x557c60] */
    lf_load_ps(&xm0, 0x00557C60u);
    /* E3088: movaps xmmword ptr [edx + 0x10], xmm0 */
    lf_store_ps((edx + 0x10u), &xm0);
    /* E308C: jmp 0xe309c */
    goto L_E309C;
L_E308E: ;
    /* E308E: mov eax, dword ptr [ecx + 0x18] */
    eax = U32((ecx + 0x18u), 0);
    /* E3091: movaps xmm0, xmmword ptr [0x557c40] */
    lf_load_ps(&xm0, 0x00557C40u);
    /* E3098: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_E309C: ;
    /* E309C: mov eax, dword ptr [ecx + 0x10] */
    eax = U32((ecx + 0x10u), 0);
    /* E309F: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E30A3: movss dword ptr [esp + 8], xmm0 */
    P_U32((esp + 0x8u), 0) = xm0.u[0];
    /* E30A9: cvtsi2ss xmm0, dword ptr [ecx + 0x30] */
    xm0.f[0] = (float)(int32_t)U32((ecx + 0x30u), 0);
    /* E30AE: mulss xmm0, dword ptr [ecx + 0x38] */
    xm0.f[0] = xm0.f[0] * F32((ecx + 0x38u), 0);
    /* E30B3: addss xmm0, dword ptr [ecx + 0x24] */
    xm0.f[0] = xm0.f[0] + F32((ecx + 0x24u), 0);
    /* E30B8: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* E30BC: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* E30C0: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* E30C6: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* E30CA: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* E30CC: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
L_E30CF: ;
    /* E30CF: mov esp, ebp */
    esp = ebp;
    /* E30D1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E30D2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
