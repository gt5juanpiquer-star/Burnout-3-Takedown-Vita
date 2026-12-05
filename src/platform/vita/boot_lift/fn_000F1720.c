/* 0x000F1720 — elevado automáticamente de 225 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000FBC10(void);
typedef uint32_t (*lfs_uint32_t_u_u_f_u_u_u_u)(uint32_t, uint32_t, float, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000F1720(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2896);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_F1720: ;
    /* F1720: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F1721: mov ebp, esp */
    ebp = esp;
    /* F1723: sub esp, 0x18 */
    esp = lf_sub(&fl, esp, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* F1726: mov ecx, dword ptr [eax + 0xc] */
    ecx = U32((eax + 0xCu), 0);
    /* F1729: movzx ecx, word ptr [ecx] */
    ecx = U16((ecx), 0);
    /* F172C: mov edx, dword ptr [eax + ecx*4 + 0x14] */
    edx = U32((eax + ecx * 4 + 0x14u), 0);
    /* F1730: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1735: addss xmm2, dword ptr [0x5724f8] */
    xm2.f[0] = xm2.f[0] + F32(0x005724F8u, 0);
    /* F173D: movss xmm1, dword ptr [eax + 0xbc] */
    xm1.u[0] = U32((eax + 0xBCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* F1745: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* F174D: xorps xmm5, xmm5 */
    xm5.u[0] = xm5.u[0] ^ xm5.u[0];
    xm5.u[1] = xm5.u[1] ^ xm5.u[1];
    xm5.u[2] = xm5.u[2] ^ xm5.u[2];
    xm5.u[3] = xm5.u[3] ^ xm5.u[3];
    /* F1750: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* F1754: addss xmm1, dword ptr [0x572518] */
    xm1.f[0] = xm1.f[0] + F32(0x00572518u, 0);
    /* F175C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* F175F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* F1763: mulss xmm0, dword ptr [ebp + 8] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x8u), 0);
    /* F1768: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* F176C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F176D: mov bl, byte ptr [eax + 0xd4] */
    SET_LO8(ebx, U8((eax + 0xD4u), 0));
    /* F1773: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* F1775: movss dword ptr [ebp + 8], xmm0 */
    U32((ebp + 0x8u), 0) = xm0.u[0];
    /* F177A: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* F177E: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* F1786: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* F1789: addss xmm1, dword ptr [0x3b22c0] */
    xm1.f[0] = xm1.f[0] + F32(0x003B22C0u, 0);
    /* F1791: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* F1799: movaps xmm3, xmm5 */
    xm3 = xm5;
    /* F179C: je 0xf17a7 */
    if (CC_E(fl)) goto L_F17A7;
    /* F179E: movss xmm3, dword ptr [edx + 8] */
    xm3.u[0] = U32((edx + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* F17A3: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
L_F17A7: ;
    /* F17A7: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* F17AA: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* F17AE: push 0x557d50 */
    esp -= 4;
    P_U32(esp, 0) = 0x557D50u;
    /* F17B3: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F17B4: mov edx, dword ptr [eax + 0x5c] */
    edx = U32((eax + 0x5Cu), 0);
    /* F17B7: movss dword ptr [ebp - 8], xmm2 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm2.u[0];
    /* F17BC: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* F17C0: mov ecx, dword ptr [eax + 0xbc] */
    ecx = U32((eax + 0xBCu), 0);
    /* F17C6: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* F17CB: movss xmm0, dword ptr [eax + 0xb0] */
    xm0.u[0] = U32((eax + 0xB0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* F17D3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F17D4: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* F17D8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* F17DC: addss xmm0, dword ptr [eax + 0xb8] */
    xm0.f[0] = xm0.f[0] + F32((eax + 0xB8u), 0);
    /* F17E4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* F17E5: lea ecx, [ebp - 0xc] */
    ecx = (ebp + 0xFFFFFFF4u);
    /* F17E8: lea edx, [ebp - 0x14] */
    edx = (ebp + 0xFFFFFFECu);
    /* F17EB: movss dword ptr [ebp - 0xc], xmm5 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* F17F0: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* F17F5: call 0xfbc10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_f_u_u_u_u)fn_000FBC10)(ecx, edx, xm1.f[0], P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* F17FA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* F17FB: mov esp, ebp */
    esp = ebp;
    /* F17FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* F17FE: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
