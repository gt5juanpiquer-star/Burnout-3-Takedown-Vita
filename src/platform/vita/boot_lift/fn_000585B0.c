/* 0x000585B0 — elevado automáticamente de 311 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000585B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(1666);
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
L_585B0: ;
    /* 585B0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 585B1: mov ebp, esp */
    ebp = esp;
    /* 585B3: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 585B6: movss xmm0, dword ptr [0x54ffd0] */
    xm0.u[0] = U32(0x0054FFD0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 585BE: comiss xmm0, dword ptr [eax + 0x8c] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x8Cu), 0));
    /* 585C5: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 585CD: jbe 0x585f4 */
    if (CC_BE(fl)) goto L_585F4;
    /* 585CF: subss xmm0, dword ptr [eax + 0x8c] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x8Cu), 0);
    /* 585D7: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 585DF: mulss xmm0, dword ptr [0x54ffc8] */
    xm0.f[0] = xm0.f[0] * F32(0x0054FFC8u, 0);
    /* 585E7: addss xmm0, dword ptr [0x54ff7c] */
    xm0.f[0] = xm0.f[0] + F32(0x0054FF7Cu, 0);
    /* 585EF: jmp 0x58689 */
    goto L_58689;
L_585F4: ;
    /* 585F4: movss xmm0, dword ptr [0x54ffe0] */
    xm0.u[0] = U32(0x0054FFE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 585FC: comiss xmm0, dword ptr [eax + 0x8c] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x8Cu), 0));
    /* 58603: jbe 0x58627 */
    if (CC_BE(fl)) goto L_58627;
    /* 58605: subss xmm0, dword ptr [eax + 0x8c] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x8Cu), 0);
    /* 5860D: mulss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] * F32(0x003A82F4u, 0);
    /* 58615: mulss xmm0, dword ptr [0x54ffe8] */
    xm0.f[0] = xm0.f[0] * F32(0x0054FFE8u, 0);
    /* 5861D: addss xmm0, dword ptr [0x54ff8c] */
    xm0.f[0] = xm0.f[0] + F32(0x0054FF8Cu, 0);
    /* 58625: jmp 0x58689 */
    goto L_58689;
L_58627: ;
    /* 58627: movss xmm0, dword ptr [0x54ff90] */
    xm0.u[0] = U32(0x0054FF90u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5862F: comiss xmm0, dword ptr [eax + 0x8c] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x8Cu), 0));
    /* 58636: jbe 0x58642 */
    if (CC_BE(fl)) goto L_58642;
    /* 58638: movss xmm0, dword ptr [0x54ff98] */
    xm0.u[0] = U32(0x0054FF98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 58640: jmp 0x58689 */
    goto L_58689;
L_58642: ;
    /* 58642: movss xmm0, dword ptr [0x54ff60] */
    xm0.u[0] = U32(0x0054FF60u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 5864A: comiss xmm0, dword ptr [eax + 0x8c] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0x8Cu), 0));
    /* 58651: jbe 0x58684 */
    if (CC_BE(fl)) goto L_58684;
    /* 58653: movss xmm2, dword ptr [0x54ffac] */
    xm2.u[0] = U32(0x0054FFACu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 5865B: subss xmm2, dword ptr [eax + 0x8c] */
    xm2.f[0] = xm2.f[0] - F32((eax + 0x8Cu), 0);
    /* 58663: mulss xmm2, dword ptr [0x3b1a54] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A54u, 0);
    /* 5866B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 5866E: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 58672: mulss xmm0, dword ptr [0x550010] */
    xm0.f[0] = xm0.f[0] * F32(0x00550010u, 0);
    /* 5867A: addss xmm0, dword ptr [0x54ff98] */
    xm0.f[0] = xm0.f[0] + F32(0x0054FF98u, 0);
    /* 58682: jmp 0x58689 */
    goto L_58689;
L_58684: ;
    /* 58684: movss xmm0, dword ptr [ebp - 4] */
    xm0.u[0] = U32((ebp + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_58689: ;
    /* 58689: movss xmm2, dword ptr [0x54ffc0] */
    xm2.u[0] = U32(0x0054FFC0u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 58691: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* 58699: mov dl, byte ptr [ecx + 0x13e] */
    SET_LO8(edx, U8((ecx + 0x13Eu), 0));
    /* 5869F: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 586A1: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 586A5: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 586AA: movss xmm0, dword ptr [0x3b1c68] */
    xm0.u[0] = U32(0x003B1C68u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 586B2: jne 0x586b7 */
    if (CC_NE(fl)) goto L_586B7;
    /* 586B4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_586B7: ;
    /* 586B7: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 586BA: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 586BD: mov dword ptr [edx], ecx */
    U32((edx), 0) = (uint32_t)(ecx);
    /* 586BF: movss dword ptr [ebp - 4], xmm0 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 586C4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 586C7: mov dword ptr [edx + 4], ecx */
    U32((edx + 0x4u), 0) = (uint32_t)(ecx);
    /* 586CA: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 586CD: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 586D2: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 586D5: movss dword ptr [ebp - 4], xmm1 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 586DA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 586DD: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* 586E0: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* 586E3: mov esp, ebp */
    esp = ebp;
    /* 586E5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 586E6: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
