#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001B5520 — elevado automáticamente de 1220 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001B5AA0(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u_f)(uint32_t, float);

uint32_t fn_001B5520(uint32_t ecx)
{
    XB_COV(3848);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_1B5520: ;
    /* 1B5520: mov eax, ecx */
    eax = ecx;
    /* 1B5522: mov ecx, dword ptr [eax + 0x118] */
    ecx = U32((eax + 0x118u), 0);
    /* 1B5528: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B552A: je 0x1b59e3 */
    if (CC_E(fl)) goto L_1B59E3;
    /* 1B5530: mov edx, dword ptr [eax + 0x11c] */
    edx = U32((eax + 0x11Cu), 0);
    /* 1B5536: shl edx, 5 */
    edx = lf_shl(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B5539: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B553B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B553C: cmp dword ptr [ecx], 2 */
    (void)lf_sub(&fl, U32((ecx), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B553F: sete dl */
    SET_LO8(edx, (CC_E(fl) ? 1u : 0u));
    /* 1B5542: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1B5544: mov byte ptr [eax + 8], dl */
    U8((eax + 0x8u), 0) = (uint8_t)(LO8(edx));
    /* 1B5547: je 0x1b59e2 */
    if (CC_E(fl)) goto L_1B59E2;
    /* 1B554D: test byte ptr [ecx + 0xc], 1 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x1u, 0xFFu, 0x80u);
    /* 1B5551: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1B5554: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B555C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B555D: lea esi, [eax + 0x44] */
    esi = (eax + 0x44u);
    /* 1B5560: je 0x1b5568 */
    if (CC_E(fl)) goto L_1B5568;
    /* 1B5562: movss dword ptr [esi], xmm2 */
    U32((esi), 0) = xm2.u[0];
    /* 1B5566: jmp 0x1b556c */
    goto L_1B556C;
L_1B5568: ;
    /* 1B5568: movss dword ptr [esi], xmm3 */
    U32((esi), 0) = xm3.u[0];
L_1B556C: ;
    /* 1B556C: test byte ptr [ecx + 0xc], 2 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x2u, 0xFFu, 0x80u);
    /* 1B5570: je 0x1b5579 */
    if (CC_E(fl)) goto L_1B5579;
    /* 1B5572: movss dword ptr [eax + 0x48], xmm2 */
    U32((eax + 0x48u), 0) = xm2.u[0];
    /* 1B5577: jmp 0x1b557e */
    goto L_1B557E;
L_1B5579: ;
    /* 1B5579: movss dword ptr [eax + 0x48], xmm3 */
    U32((eax + 0x48u), 0) = xm3.u[0];
L_1B557E: ;
    /* 1B557E: test byte ptr [ecx + 0xc], 4 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x4u, 0xFFu, 0x80u);
    /* 1B5582: je 0x1b558b */
    if (CC_E(fl)) goto L_1B558B;
    /* 1B5584: movss dword ptr [eax + 0x4c], xmm2 */
    U32((eax + 0x4Cu), 0) = xm2.u[0];
    /* 1B5589: jmp 0x1b5590 */
    goto L_1B5590;
L_1B558B: ;
    /* 1B558B: movss dword ptr [eax + 0x4c], xmm3 */
    U32((eax + 0x4Cu), 0) = xm3.u[0];
L_1B5590: ;
    /* 1B5590: test byte ptr [ecx + 0xc], 8 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x8u, 0xFFu, 0x80u);
    /* 1B5594: je 0x1b559d */
    if (CC_E(fl)) goto L_1B559D;
    /* 1B5596: movss dword ptr [eax + 0x50], xmm2 */
    U32((eax + 0x50u), 0) = xm2.u[0];
    /* 1B559B: jmp 0x1b55a2 */
    goto L_1B55A2;
L_1B559D: ;
    /* 1B559D: movss dword ptr [eax + 0x50], xmm3 */
    U32((eax + 0x50u), 0) = xm3.u[0];
L_1B55A2: ;
    /* 1B55A2: test byte ptr [ecx + 0xc], 0x10 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x10u, 0xFFu, 0x80u);
    /* 1B55A6: je 0x1b55af */
    if (CC_E(fl)) goto L_1B55AF;
    /* 1B55A8: movss dword ptr [eax + 0x74], xmm2 */
    U32((eax + 0x74u), 0) = xm2.u[0];
    /* 1B55AD: jmp 0x1b55b4 */
    goto L_1B55B4;
L_1B55AF: ;
    /* 1B55AF: movss dword ptr [eax + 0x74], xmm3 */
    U32((eax + 0x74u), 0) = xm3.u[0];
L_1B55B4: ;
    /* 1B55B4: test byte ptr [ecx + 0xc], 0x20 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x20u, 0xFFu, 0x80u);
    /* 1B55B8: je 0x1b55c1 */
    if (CC_E(fl)) goto L_1B55C1;
    /* 1B55BA: movss dword ptr [eax + 0x78], xmm2 */
    U32((eax + 0x78u), 0) = xm2.u[0];
    /* 1B55BF: jmp 0x1b55c6 */
    goto L_1B55C6;
L_1B55C1: ;
    /* 1B55C1: movss dword ptr [eax + 0x78], xmm3 */
    U32((eax + 0x78u), 0) = xm3.u[0];
L_1B55C6: ;
    /* 1B55C6: test byte ptr [ecx + 0xc], 0x40 */
    (void)lf_logic(&fl, U8((ecx + 0xCu), 0) & 0x40u, 0xFFu, 0x80u);
    /* 1B55CA: je 0x1b55d3 */
    if (CC_E(fl)) goto L_1B55D3;
    /* 1B55CC: movss dword ptr [eax + 0x7c], xmm2 */
    U32((eax + 0x7Cu), 0) = xm2.u[0];
    /* 1B55D1: jmp 0x1b55d8 */
    goto L_1B55D8;
L_1B55D3: ;
    /* 1B55D3: movss dword ptr [eax + 0x7c], xmm3 */
    U32((eax + 0x7Cu), 0) = xm3.u[0];
L_1B55D8: ;
    /* 1B55D8: mov dl, byte ptr [ecx + 0xc] */
    SET_LO8(edx, U8((ecx + 0xCu), 0));
    /* 1B55DB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 1B55DD: jns 0x1b55e9 */
    if (CC_NS(fl)) goto L_1B55E9;
    /* 1B55DF: movss dword ptr [eax + 0x80], xmm2 */
    U32((eax + 0x80u), 0) = xm2.u[0];
    /* 1B55E7: jmp 0x1b55f1 */
    goto L_1B55F1;
L_1B55E9: ;
    /* 1B55E9: movss dword ptr [eax + 0x80], xmm3 */
    U32((eax + 0x80u), 0) = xm3.u[0];
L_1B55F1: ;
    /* 1B55F1: movzx edx, byte ptr [ecx + 0xe] */
    edx = U8((ecx + 0xEu), 0);
    /* 1B55F5: movss xmm4, dword ptr [0x3b1a6c] */
    xm4.u[0] = U32(0x003B1A6Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B55FD: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B5601: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5605: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B560C: jbe 0x1b5616 */
    if (CC_BE(fl)) goto L_1B5616;
    /* 1B560E: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B5616: ;
    /* 1B5616: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B561E: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B5621: jbe 0x1b5628 */
    if (CC_BE(fl)) goto L_1B5628;
    /* 1B5623: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B5626: jmp 0x1b5643 */
    goto L_1B5643;
L_1B5628: ;
    /* 1B5628: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B5630: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B5638: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B563B: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B563F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B5643: ;
    /* 1B5643: movss dword ptr [eax + 0x84], xmm1 */
    U32((eax + 0x84u), 0) = xm1.u[0];
    /* 1B564B: movzx edx, byte ptr [ecx + 0xf] */
    edx = U8((ecx + 0xFu), 0);
    /* 1B564F: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B5653: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5657: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B565E: jbe 0x1b5668 */
    if (CC_BE(fl)) goto L_1B5668;
    /* 1B5660: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B5668: ;
    /* 1B5668: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B5670: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B5673: jbe 0x1b567a */
    if (CC_BE(fl)) goto L_1B567A;
    /* 1B5675: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B5678: jmp 0x1b5695 */
    goto L_1B5695;
L_1B567A: ;
    /* 1B567A: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B5682: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B568A: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B568D: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B5691: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B5695: ;
    /* 1B5695: movss dword ptr [eax + 0x88], xmm1 */
    U32((eax + 0x88u), 0) = xm1.u[0];
    /* 1B569D: movzx edx, byte ptr [ecx + 0x10] */
    edx = U8((ecx + 0x10u), 0);
    /* 1B56A1: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B56A5: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B56A9: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B56B0: jbe 0x1b56ba */
    if (CC_BE(fl)) goto L_1B56BA;
    /* 1B56B2: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B56BA: ;
    /* 1B56BA: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B56C2: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B56C5: jbe 0x1b56cc */
    if (CC_BE(fl)) goto L_1B56CC;
    /* 1B56C7: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B56CA: jmp 0x1b56e7 */
    goto L_1B56E7;
L_1B56CC: ;
    /* 1B56CC: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B56D4: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B56DC: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B56DF: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B56E3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B56E7: ;
    /* 1B56E7: movss dword ptr [eax + 0x8c], xmm1 */
    U32((eax + 0x8Cu), 0) = xm1.u[0];
    /* 1B56EF: movzx edx, byte ptr [ecx + 0x11] */
    edx = U8((ecx + 0x11u), 0);
    /* 1B56F3: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B56F7: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B56FB: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B5702: jbe 0x1b570c */
    if (CC_BE(fl)) goto L_1B570C;
    /* 1B5704: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B570C: ;
    /* 1B570C: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B5714: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B5717: jbe 0x1b571e */
    if (CC_BE(fl)) goto L_1B571E;
    /* 1B5719: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B571C: jmp 0x1b5739 */
    goto L_1B5739;
L_1B571E: ;
    /* 1B571E: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B5726: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B572E: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B5731: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B5735: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B5739: ;
    /* 1B5739: movss dword ptr [eax + 0x90], xmm1 */
    U32((eax + 0x90u), 0) = xm1.u[0];
    /* 1B5741: movzx edx, byte ptr [ecx + 0x12] */
    edx = U8((ecx + 0x12u), 0);
    /* 1B5745: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B5749: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B574D: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B5754: jbe 0x1b575e */
    if (CC_BE(fl)) goto L_1B575E;
    /* 1B5756: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B575E: ;
    /* 1B575E: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B5766: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B5769: jbe 0x1b5770 */
    if (CC_BE(fl)) goto L_1B5770;
    /* 1B576B: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B576E: jmp 0x1b578b */
    goto L_1B578B;
L_1B5770: ;
    /* 1B5770: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B5778: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B5780: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B5783: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B5787: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B578B: ;
    /* 1B578B: movss dword ptr [eax + 0x94], xmm1 */
    U32((eax + 0x94u), 0) = xm1.u[0];
    /* 1B5793: movzx edx, byte ptr [ecx + 0x13] */
    edx = U8((ecx + 0x13u), 0);
    /* 1B5797: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B579B: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B579F: comiss xmm0, dword ptr [eax + 0xb8] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB8u), 0));
    /* 1B57A6: jbe 0x1b57b0 */
    if (CC_BE(fl)) goto L_1B57B0;
    /* 1B57A8: movss xmm0, dword ptr [eax + 0xb8] */
    xm0.u[0] = U32((eax + 0xB8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B57B0: ;
    /* 1B57B0: subss xmm0, dword ptr [eax + 0xbc] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xBCu), 0);
    /* 1B57B8: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B57BB: jbe 0x1b57c2 */
    if (CC_BE(fl)) goto L_1B57C2;
    /* 1B57BD: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B57C0: jmp 0x1b57dd */
    goto L_1B57DD;
L_1B57C2: ;
    /* 1B57C2: movss xmm5, dword ptr [eax + 0xb8] */
    xm5.u[0] = U32((eax + 0xB8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B57CA: subss xmm5, dword ptr [eax + 0xbc] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xBCu), 0);
    /* 1B57D2: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B57D5: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B57D9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B57DD: ;
    /* 1B57DD: movss dword ptr [eax + 0x98], xmm1 */
    U32((eax + 0x98u), 0) = xm1.u[0];
    /* 1B57E5: movzx edx, byte ptr [ecx + 0x14] */
    edx = U8((ecx + 0x14u), 0);
    /* 1B57E9: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B57ED: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B57F1: comiss xmm0, dword ptr [eax + 0xc0] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xC0u), 0));
    /* 1B57F8: jbe 0x1b5802 */
    if (CC_BE(fl)) goto L_1B5802;
    /* 1B57FA: movss xmm0, dword ptr [eax + 0xc0] */
    xm0.u[0] = U32((eax + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B5802: ;
    /* 1B5802: subss xmm0, dword ptr [eax + 0xc4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xC4u), 0);
    /* 1B580A: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B580D: jbe 0x1b5814 */
    if (CC_BE(fl)) goto L_1B5814;
    /* 1B580F: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B5812: jmp 0x1b582f */
    goto L_1B582F;
L_1B5814: ;
    /* 1B5814: movss xmm5, dword ptr [eax + 0xc0] */
    xm5.u[0] = U32((eax + 0xC0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B581C: subss xmm5, dword ptr [eax + 0xc4] */
    xm5.f[0] = xm5.f[0] - F32((eax + 0xC4u), 0);
    /* 1B5824: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1B5827: divss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] / xm5.f[0];
    /* 1B582B: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
L_1B582F: ;
    /* 1B582F: movss dword ptr [eax + 0x9c], xmm1 */
    U32((eax + 0x9Cu), 0) = xm1.u[0];
    /* 1B5837: movzx edx, byte ptr [ecx + 0x15] */
    edx = U8((ecx + 0x15u), 0);
    /* 1B583B: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B583F: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5843: comiss xmm0, dword ptr [eax + 0xc0] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xC0u), 0));
    /* 1B584A: jbe 0x1b5854 */
    if (CC_BE(fl)) goto L_1B5854;
    /* 1B584C: movss xmm0, dword ptr [eax + 0xc0] */
    xm0.u[0] = U32((eax + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1B5854: ;
    /* 1B5854: subss xmm0, dword ptr [eax + 0xc4] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0xC4u), 0);
    /* 1B585C: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 1B585F: jbe 0x1b5866 */
    if (CC_BE(fl)) goto L_1B5866;
    /* 1B5861: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1B5864: jmp 0x1b5881 */
    goto L_1B5881;
L_1B5866: ;
    /* 1B5866: movss xmm1, dword ptr [eax + 0xc0] */
    xm1.u[0] = U32((eax + 0xC0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B586E: subss xmm1, dword ptr [eax + 0xc4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0xC4u), 0);
    /* 1B5876: divss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] / xm1.f[0];
    /* 1B587A: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1B587E: movaps xmm0, xmm2 */
    xm0 = xm2;
L_1B5881: ;
    /* 1B5881: movss xmm4, dword ptr [0x3b1bec] */
    xm4.u[0] = U32(0x003B1BECu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B5889: movss xmm5, dword ptr [0x3b1be8] */
    xm5.u[0] = U32(0x003B1BE8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1B5891: movss dword ptr [eax + 0xa0], xmm0 */
    U32((eax + 0xA0u), 0) = xm0.u[0];
    /* 1B5899: mov dx, word ptr [ecx + 0x18] */
    SET_LO16(edx, U16((ecx + 0x18u), 0));
    /* 1B589D: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1B58A0: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 1B58A3: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B58A7: jle 0x1b58be */
    if (CC_LE(fl)) goto L_1B58BE;
    /* 1B58A9: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1B58AD: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B58B2: movss dword ptr [eax + 0x54], xmm0 */
    U32((eax + 0x54u), 0) = xm0.u[0];
    /* 1B58B7: movss dword ptr [eax + 0x58], xmm3 */
    U32((eax + 0x58u), 0) = xm3.u[0];
    /* 1B58BC: jmp 0x1b58d8 */
    goto L_1B58D8;
L_1B58BE: ;
    /* 1B58BE: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B58C2: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B58C7: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B58CA: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1B58CE: movss dword ptr [eax + 0x54], xmm3 */
    U32((eax + 0x54u), 0) = xm3.u[0];
    /* 1B58D3: movss dword ptr [eax + 0x58], xmm1 */
    U32((eax + 0x58u), 0) = xm1.u[0];
L_1B58D8: ;
    /* 1B58D8: movss dword ptr [eax + 0xa8], xmm0 */
    U32((eax + 0xA8u), 0) = xm0.u[0];
    /* 1B58E0: mov dx, word ptr [ecx + 0x16] */
    SET_LO16(edx, U16((ecx + 0x16u), 0));
    /* 1B58E4: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1B58E7: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 1B58EA: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B58EE: jle 0x1b5905 */
    if (CC_LE(fl)) goto L_1B5905;
    /* 1B58F0: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1B58F4: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B58F9: movss dword ptr [eax + 0x60], xmm0 */
    U32((eax + 0x60u), 0) = xm0.u[0];
    /* 1B58FE: movss dword ptr [eax + 0x5c], xmm3 */
    U32((eax + 0x5Cu), 0) = xm3.u[0];
    /* 1B5903: jmp 0x1b591f */
    goto L_1B591F;
L_1B5905: ;
    /* 1B5905: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5909: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B590E: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B5911: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1B5915: movss dword ptr [eax + 0x60], xmm3 */
    U32((eax + 0x60u), 0) = xm3.u[0];
    /* 1B591A: movss dword ptr [eax + 0x5c], xmm1 */
    U32((eax + 0x5Cu), 0) = xm1.u[0];
L_1B591F: ;
    /* 1B591F: movss dword ptr [eax + 0xa4], xmm0 */
    U32((eax + 0xA4u), 0) = xm0.u[0];
    /* 1B5927: mov dx, word ptr [ecx + 0x1c] */
    SET_LO16(edx, U16((ecx + 0x1Cu), 0));
    /* 1B592B: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 1B592E: movsx edx, dx */
    edx = SX16(LO16(edx));
    /* 1B5931: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B5935: jle 0x1b594c */
    if (CC_LE(fl)) goto L_1B594C;
    /* 1B5937: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1B593B: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B5940: movss dword ptr [eax + 0x64], xmm0 */
    U32((eax + 0x64u), 0) = xm0.u[0];
    /* 1B5945: movss dword ptr [eax + 0x68], xmm3 */
    U32((eax + 0x68u), 0) = xm3.u[0];
    /* 1B594A: jmp 0x1b5966 */
    goto L_1B5966;
L_1B594C: ;
    /* 1B594C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5950: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B5955: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B5958: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1B595C: movss dword ptr [eax + 0x64], xmm3 */
    U32((eax + 0x64u), 0) = xm3.u[0];
    /* 1B5961: movss dword ptr [eax + 0x68], xmm1 */
    U32((eax + 0x68u), 0) = xm1.u[0];
L_1B5966: ;
    /* 1B5966: movss dword ptr [eax + 0xb0], xmm0 */
    U32((eax + 0xB0u), 0) = xm0.u[0];
    /* 1B596E: mov cx, word ptr [ecx + 0x1a] */
    SET_LO16(ecx, U16((ecx + 0x1Au), 0));
    /* 1B5972: test cx, cx */
    (void)lf_logic(&fl, LO16(ecx) & LO16(ecx), 0xFFFFu, 0x8000u);
    /* 1B5975: jle 0x1b598e */
    if (CC_LE(fl)) goto L_1B598E;
    /* 1B5977: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 1B597A: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 1B597E: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1B5982: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B5987: movss dword ptr [eax + 0x70], xmm0 */
    U32((eax + 0x70u), 0) = xm0.u[0];
    /* 1B598C: jmp 0x1b59a7 */
    goto L_1B59A7;
L_1B598E: ;
    /* 1B598E: movsx edx, cx */
    edx = SX16(LO16(ecx));
    /* 1B5991: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1B5995: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1B5999: call 0x1b5aa0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_f)fn_001B5AA0)(eax, xm0.f[0]);
    /* 1B599E: movss dword ptr [eax + 0x70], xmm3 */
    U32((eax + 0x70u), 0) = xm3.u[0];
    /* 1B59A3: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
L_1B59A7: ;
    /* 1B59A7: movss dword ptr [eax + 0xac], xmm0 */
    U32((eax + 0xACu), 0) = xm0.u[0];
    /* 1B59AF: movss dword ptr [eax + 0x6c], xmm3 */
    U32((eax + 0x6Cu), 0) = xm3.u[0];
    /* 1B59B4: lea ecx, [eax + 0x25] */
    ecx = (eax + 0x25u);
    /* 1B59B7: mov edi, 0x17 */
    edi = 0x17u;
    /* 1B59BC: lea esp, [esp] */
    esp = (esp);
L_1B59C0: ;
    /* 1B59C0: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 1B59C2: mov byte ptr [ecx - 0x1c], dl */
    U8((ecx + 0xFFFFFFE4u), 0) = (uint8_t)(LO8(edx));
    /* 1B59C5: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B59C9: comiss xmm0, dword ptr [eax + 0xb4] */
    lf_comiss(&fl, xm0.f[0], F32((eax + 0xB4u), 0));
    /* 1B59D0: jbe 0x1b59d7 */
    if (CC_BE(fl)) goto L_1B59D7;
    /* 1B59D2: mov byte ptr [ecx], 1 */
    U8((ecx), 0) = (uint8_t)(0x1u);
    /* 1B59D5: jmp 0x1b59da */
    goto L_1B59DA;
L_1B59D7: ;
    /* 1B59D7: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
L_1B59DA: ;
    /* 1B59DA: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B59DD: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B59DE: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B59DF: jne 0x1b59c0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1B59C0; }
    /* 1B59E1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_1B59E2: ;
    /* 1B59E2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1B59E3: ;
    /* 1B59E3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
