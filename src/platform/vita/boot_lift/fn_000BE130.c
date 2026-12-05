/* 0x000BE130 — elevado automáticamente de 317 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000BE130(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(2530);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
L_BE130: ;
    /* BE130: movss xmm0, dword ptr [0x395fb0] */
    xm0.u[0] = U32(0x00395FB0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BE138: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE139: mov esi, edx */
    esi = edx;
    /* BE13B: mov edx, dword ptr [ecx + 0x230] */
    edx = U32((ecx + 0x230u), 0);
    /* BE141: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE143: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* BE144: jne 0xbe158 */
    if (CC_NE(fl)) goto L_BE158;
    /* BE146: movss xmm3, dword ptr [0x3b1c10] */
    xm3.u[0] = U32(0x003B1C10u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BE14E: movss xmm6, dword ptr [0x570390] */
    xm6.u[0] = U32(0x00570390u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* BE156: jmp 0xbe168 */
    goto L_BE168;
L_BE158: ;
    /* BE158: movss xmm3, dword ptr [0x395fc4] */
    xm3.u[0] = U32(0x00395FC4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* BE160: movss xmm6, dword ptr [0x570384] */
    xm6.u[0] = U32(0x00570384u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
L_BE168: ;
    /* BE168: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BE16B: jne 0xbe17e */
    if (CC_NE(fl)) goto L_BE17E;
    /* BE16D: cmp dword ptr [ecx + 0x234], 2 */
    (void)lf_sub(&fl, U32((ecx + 0x234u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BE174: jne 0xbe17e */
    if (CC_NE(fl)) goto L_BE17E;
    /* BE176: movss xmm0, dword ptr [0x3b1c60] */
    xm0.u[0] = U32(0x003B1C60u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_BE17E: ;
    /* BE17E: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* BE180: movss xmm4, dword ptr [0x3a2ce8] */
    xm4.u[0] = U32(0x003A2CE8u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* BE188: je 0xbe192 */
    if (CC_E(fl)) goto L_BE192;
    /* BE18A: movss xmm4, dword ptr [0x3982a0] */
    xm4.u[0] = U32(0x003982A0u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_BE192: ;
    /* BE192: mov edx, dword ptr [ecx + 0x238] */
    edx = U32((ecx + 0x238u), 0);
    /* BE198: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BE19B: je 0xbe1aa */
    if (CC_E(fl)) goto L_BE1AA;
    /* BE19D: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE1A0: je 0xbe1aa */
    if (CC_E(fl)) goto L_BE1AA;
    /* BE1A2: mov edi, dword ptr [ecx + 0x244] */
    edi = U32((ecx + 0x244u), 0);
    /* BE1A8: jmp 0xbe1b0 */
    goto L_BE1B0;
L_BE1AA: ;
    /* BE1AA: mov edi, dword ptr [ecx + 0x240] */
    edi = U32((ecx + 0x240u), 0);
L_BE1B0: ;
    /* BE1B0: movss xmm5, dword ptr [0x3b1a48] */
    xm5.u[0] = U32(0x003B1A48u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* BE1B8: movss xmm7, dword ptr [ecx + 0x23c] */
    xm7.u[0] = U32((ecx + 0x23Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* BE1C0: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* BE1C2: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* BE1C5: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* BE1C9: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* BE1CD: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* BE1D1: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* BE1D9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* BE1DC: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* BE1E0: subss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    /* BE1E4: mulss xmm1, dword ptr [ecx + 0x23c] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x23Cu), 0);
    /* BE1EC: mulss xmm1, dword ptr [ecx + 0x23c] */
    xm1.f[0] = xm1.f[0] * F32((ecx + 0x23Cu), 0);
    /* BE1F4: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* BE1F7: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* BE1FB: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* BE1FF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* BE200: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BE204: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* BE208: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* BE209: jne 0xbe221 */
    if (CC_NE(fl)) goto L_BE221;
    /* BE20B: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* BE20F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BE213: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* BE217: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* BE21B: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* BE220: ret  */
    goto Lret;
L_BE221: ;
    /* BE221: cmp edx, 2 */
    (void)lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* BE224: jne 0xbe23c */
    if (CC_NE(fl)) goto L_BE23C;
    /* BE226: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* BE22A: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* BE22E: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* BE232: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* BE236: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* BE23B: ret  */
    goto Lret;
L_BE23C: ;
    /* BE23C: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* BE23F: jne 0xbe256 */
    if (CC_NE(fl)) goto L_BE256;
    /* BE241: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* BE245: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* BE249: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* BE24C: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* BE250: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* BE255: ret  */
    goto Lret;
L_BE256: ;
    /* BE256: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* BE259: jne 0xbe263 */
    if (CC_NE(fl)) goto L_BE263;
    /* BE25B: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* BE25F: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
L_BE263: ;
    /* BE263: movss dword ptr [eax], xmm4 */
    U32((eax), 0) = xm4.u[0];
    /* BE267: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* BE26C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
