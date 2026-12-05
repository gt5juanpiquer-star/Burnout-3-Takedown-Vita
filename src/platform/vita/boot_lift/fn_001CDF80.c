/* 0x001CDF80 — elevado automáticamente de 1076 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — `0x002BC0F0`, `FUN_0013F840`, `FUN_001CDBC0`), mode-audio `Sound/HUD.cfg` || ### 9.2 The 12-State x 15-Group Priority & Ducking Matrix (`0x004191B0`, `FUN_0013F610`, `FUN_0013F840`, `FUN_001CDBC0`) */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001CDF80(uint32_t eax, float xmm0)
{
    XB_COV(4173);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_1CDF80: ;
    /* 1CDF80: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1CDF83: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1CDF8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF8C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1CDF8D: mov ecx, 0x4a1fb4 */
    ecx = 0x4A1FB4u;
    /* 1CDF92: add eax, 0x2654 */
    eax = lf_add(&fl, eax, 0x2654u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CDF97: mov esi, 2 */
    esi = 0x2u;
    /* 1CDF9C: lea esp, [esp] */
    esp = (esp);
L_1CDFA0: ;
    /* 1CDFA0: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CDFA4: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CDFA7: jb 0x1ce008 */
    if (CC_B(fl)) goto L_1CE008;
    /* 1CDFA9: movss xmm2, dword ptr [eax - 4] */
    xm2.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CDFAE: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CDFB1: jbe 0x1ce008 */
    if (CC_BE(fl)) goto L_1CE008;
    /* 1CDFB3: movss xmm3, dword ptr [eax] */
    xm3.u[0] = U32((eax), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CDFB7: mov edx, dword ptr [eax - 8] */
    edx = U32((eax + 0xFFFFFFF8u), 0);
    /* 1CDFBA: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CDFBE: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CDFC2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CDFC5: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CDFC9: movss xmm3, dword ptr [eax - 0x10] */
    xm3.u[0] = U32((eax + 0xFFFFFFF0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CDFCE: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CDFD2: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CDFD6: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CDFDA: movss dword ptr [ecx - 0xc], xmm5 */
    U32((ecx + 0xFFFFFFF4u), 0) = xm5.u[0];
    /* 1CDFDF: movss xmm3, dword ptr [eax - 0xc] */
    xm3.u[0] = U32((eax + 0xFFFFFFF4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CDFE4: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CDFE9: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CDFED: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CDFF1: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CDFF5: movss dword ptr [ecx - 8], xmm5 */
    U32((ecx + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* 1CDFFA: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CDFFE: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE002: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 1CE006: jmp 0x1ce01a */
    goto L_1CE01A;
L_1CE008: ;
    /* 1CE008: mov edx, dword ptr [eax - 8] */
    edx = U32((eax + 0xFFFFFFF8u), 0);
    /* 1CE00B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE00D: je 0x1ce01a */
    if (CC_E(fl)) goto L_1CE01A;
    /* 1CE00F: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE011: mov dword ptr [ecx - 0xc], edi */
    U32((ecx + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 1CE014: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE017: mov dword ptr [ecx - 8], edx */
    U32((ecx + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
L_1CE01A: ;
    /* 1CE01A: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE01F: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE022: jb 0x1ce085 */
    if (CC_B(fl)) goto L_1CE085;
    /* 1CE024: movss xmm2, dword ptr [eax + 0x10] */
    xm2.u[0] = U32((eax + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE029: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE02C: jbe 0x1ce085 */
    if (CC_BE(fl)) goto L_1CE085;
    /* 1CE02E: movss xmm3, dword ptr [eax + 0x14] */
    xm3.u[0] = U32((eax + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE033: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1CE036: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE03A: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE03E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE041: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE045: movss xmm3, dword ptr [eax + 4] */
    xm3.u[0] = U32((eax + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE04A: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE04E: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE052: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE056: movss dword ptr [ecx - 4], xmm5 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm5.u[0];
    /* 1CE05B: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE060: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE065: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE069: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE06D: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE071: movss dword ptr [ecx], xmm5 */
    U32((ecx), 0) = xm5.u[0];
    /* 1CE075: movss xmm2, dword ptr [eax + 0x14] */
    xm2.u[0] = U32((eax + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE07A: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE07E: movss dword ptr [eax + 0x14], xmm2 */
    U32((eax + 0x14u), 0) = xm2.u[0];
    /* 1CE083: jmp 0x1ce096 */
    goto L_1CE096;
L_1CE085: ;
    /* 1CE085: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1CE088: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE08A: je 0x1ce096 */
    if (CC_E(fl)) goto L_1CE096;
    /* 1CE08C: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE08E: mov dword ptr [ecx - 4], edi */
    U32((ecx + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 1CE091: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE094: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_1CE096: ;
    /* 1CE096: movss xmm2, dword ptr [eax + 0x28] */
    xm2.u[0] = U32((eax + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE09B: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE09E: jb 0x1ce102 */
    if (CC_B(fl)) goto L_1CE102;
    /* 1CE0A0: movss xmm2, dword ptr [eax + 0x24] */
    xm2.u[0] = U32((eax + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE0A5: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE0A8: jbe 0x1ce102 */
    if (CC_BE(fl)) goto L_1CE102;
    /* 1CE0AA: movss xmm3, dword ptr [eax + 0x28] */
    xm3.u[0] = U32((eax + 0x28u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE0AF: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 1CE0B2: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE0B6: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE0BA: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE0BD: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE0C1: movss xmm3, dword ptr [eax + 0x18] */
    xm3.u[0] = U32((eax + 0x18u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE0C6: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE0CA: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE0CE: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE0D2: movss dword ptr [ecx + 4], xmm5 */
    U32((ecx + 0x4u), 0) = xm5.u[0];
    /* 1CE0D7: movss xmm3, dword ptr [eax + 0x1c] */
    xm3.u[0] = U32((eax + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE0DC: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE0E1: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE0E5: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE0E9: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE0ED: movss dword ptr [ecx + 8], xmm5 */
    U32((ecx + 0x8u), 0) = xm5.u[0];
    /* 1CE0F2: movss xmm2, dword ptr [eax + 0x28] */
    xm2.u[0] = U32((eax + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE0F7: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE0FB: movss dword ptr [eax + 0x28], xmm2 */
    U32((eax + 0x28u), 0) = xm2.u[0];
    /* 1CE100: jmp 0x1ce114 */
    goto L_1CE114;
L_1CE102: ;
    /* 1CE102: mov edx, dword ptr [eax + 0x20] */
    edx = U32((eax + 0x20u), 0);
    /* 1CE105: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE107: je 0x1ce114 */
    if (CC_E(fl)) goto L_1CE114;
    /* 1CE109: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE10B: mov dword ptr [ecx + 4], edi */
    U32((ecx + 0x4u), 0) = (uint32_t)(edi);
    /* 1CE10E: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE111: mov dword ptr [ecx + 8], edx */
    U32((ecx + 0x8u), 0) = (uint32_t)(edx);
L_1CE114: ;
    /* 1CE114: movss xmm2, dword ptr [eax + 0x3c] */
    xm2.u[0] = U32((eax + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE119: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE11C: jb 0x1ce180 */
    if (CC_B(fl)) goto L_1CE180;
    /* 1CE11E: movss xmm2, dword ptr [eax + 0x38] */
    xm2.u[0] = U32((eax + 0x38u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE123: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE126: jbe 0x1ce180 */
    if (CC_BE(fl)) goto L_1CE180;
    /* 1CE128: movss xmm3, dword ptr [eax + 0x3c] */
    xm3.u[0] = U32((eax + 0x3Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE12D: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* 1CE130: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE134: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE138: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE13B: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE13F: movss xmm3, dword ptr [eax + 0x2c] */
    xm3.u[0] = U32((eax + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE144: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE148: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE14C: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE150: movss dword ptr [ecx + 0xc], xmm5 */
    U32((ecx + 0xCu), 0) = xm5.u[0];
    /* 1CE155: movss xmm3, dword ptr [eax + 0x30] */
    xm3.u[0] = U32((eax + 0x30u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE15A: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE15F: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE163: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE167: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE16B: movss dword ptr [ecx + 0x10], xmm5 */
    U32((ecx + 0x10u), 0) = xm5.u[0];
    /* 1CE170: movss xmm2, dword ptr [eax + 0x3c] */
    xm2.u[0] = U32((eax + 0x3Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE175: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE179: movss dword ptr [eax + 0x3c], xmm2 */
    U32((eax + 0x3Cu), 0) = xm2.u[0];
    /* 1CE17E: jmp 0x1ce192 */
    goto L_1CE192;
L_1CE180: ;
    /* 1CE180: mov edx, dword ptr [eax + 0x34] */
    edx = U32((eax + 0x34u), 0);
    /* 1CE183: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE185: je 0x1ce192 */
    if (CC_E(fl)) goto L_1CE192;
    /* 1CE187: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE189: mov dword ptr [ecx + 0xc], edi */
    U32((ecx + 0xCu), 0) = (uint32_t)(edi);
    /* 1CE18C: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE18F: mov dword ptr [ecx + 0x10], edx */
    U32((ecx + 0x10u), 0) = (uint32_t)(edx);
L_1CE192: ;
    /* 1CE192: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE197: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE19A: jb 0x1ce1fe */
    if (CC_B(fl)) goto L_1CE1FE;
    /* 1CE19C: movss xmm2, dword ptr [eax + 0x4c] */
    xm2.u[0] = U32((eax + 0x4Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE1A1: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE1A4: jbe 0x1ce1fe */
    if (CC_BE(fl)) goto L_1CE1FE;
    /* 1CE1A6: movss xmm3, dword ptr [eax + 0x50] */
    xm3.u[0] = U32((eax + 0x50u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE1AB: mov edx, dword ptr [eax + 0x48] */
    edx = U32((eax + 0x48u), 0);
    /* 1CE1AE: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE1B2: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE1B6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE1B9: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE1BD: movss xmm3, dword ptr [eax + 0x40] */
    xm3.u[0] = U32((eax + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE1C2: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE1C6: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE1CA: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE1CE: movss dword ptr [ecx + 0x14], xmm5 */
    U32((ecx + 0x14u), 0) = xm5.u[0];
    /* 1CE1D3: movss xmm3, dword ptr [eax + 0x44] */
    xm3.u[0] = U32((eax + 0x44u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE1D8: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE1DD: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE1E1: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE1E5: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE1E9: movss dword ptr [ecx + 0x18], xmm5 */
    U32((ecx + 0x18u), 0) = xm5.u[0];
    /* 1CE1EE: movss xmm2, dword ptr [eax + 0x50] */
    xm2.u[0] = U32((eax + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE1F3: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE1F7: movss dword ptr [eax + 0x50], xmm2 */
    U32((eax + 0x50u), 0) = xm2.u[0];
    /* 1CE1FC: jmp 0x1ce210 */
    goto L_1CE210;
L_1CE1FE: ;
    /* 1CE1FE: mov edx, dword ptr [eax + 0x48] */
    edx = U32((eax + 0x48u), 0);
    /* 1CE201: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE203: je 0x1ce210 */
    if (CC_E(fl)) goto L_1CE210;
    /* 1CE205: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE207: mov dword ptr [ecx + 0x14], edi */
    U32((ecx + 0x14u), 0) = (uint32_t)(edi);
    /* 1CE20A: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE20D: mov dword ptr [ecx + 0x18], edx */
    U32((ecx + 0x18u), 0) = (uint32_t)(edx);
L_1CE210: ;
    /* 1CE210: movss xmm2, dword ptr [eax + 0x64] */
    xm2.u[0] = U32((eax + 0x64u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE215: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE218: jb 0x1ce27c */
    if (CC_B(fl)) goto L_1CE27C;
    /* 1CE21A: movss xmm2, dword ptr [eax + 0x60] */
    xm2.u[0] = U32((eax + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE21F: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE222: jbe 0x1ce27c */
    if (CC_BE(fl)) goto L_1CE27C;
    /* 1CE224: movss xmm3, dword ptr [eax + 0x64] */
    xm3.u[0] = U32((eax + 0x64u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE229: mov edx, dword ptr [eax + 0x5c] */
    edx = U32((eax + 0x5Cu), 0);
    /* 1CE22C: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE230: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE234: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE237: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE23B: movss xmm3, dword ptr [eax + 0x54] */
    xm3.u[0] = U32((eax + 0x54u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE240: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE244: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE248: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE24C: movss dword ptr [ecx + 0x1c], xmm5 */
    U32((ecx + 0x1Cu), 0) = xm5.u[0];
    /* 1CE251: movss xmm3, dword ptr [eax + 0x58] */
    xm3.u[0] = U32((eax + 0x58u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE256: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE25B: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE25F: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE263: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE267: movss dword ptr [ecx + 0x20], xmm5 */
    U32((ecx + 0x20u), 0) = xm5.u[0];
    /* 1CE26C: movss xmm2, dword ptr [eax + 0x64] */
    xm2.u[0] = U32((eax + 0x64u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE271: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE275: movss dword ptr [eax + 0x64], xmm2 */
    U32((eax + 0x64u), 0) = xm2.u[0];
    /* 1CE27A: jmp 0x1ce28e */
    goto L_1CE28E;
L_1CE27C: ;
    /* 1CE27C: mov edx, dword ptr [eax + 0x5c] */
    edx = U32((eax + 0x5Cu), 0);
    /* 1CE27F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE281: je 0x1ce28e */
    if (CC_E(fl)) goto L_1CE28E;
    /* 1CE283: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE285: mov dword ptr [ecx + 0x1c], edi */
    U32((ecx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1CE288: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE28B: mov dword ptr [ecx + 0x20], edx */
    U32((ecx + 0x20u), 0) = (uint32_t)(edx);
L_1CE28E: ;
    /* 1CE28E: movss xmm2, dword ptr [eax + 0x78] */
    xm2.u[0] = U32((eax + 0x78u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE293: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE296: jb 0x1ce2fa */
    if (CC_B(fl)) goto L_1CE2FA;
    /* 1CE298: movss xmm2, dword ptr [eax + 0x74] */
    xm2.u[0] = U32((eax + 0x74u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE29D: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE2A0: jbe 0x1ce2fa */
    if (CC_BE(fl)) goto L_1CE2FA;
    /* 1CE2A2: movss xmm3, dword ptr [eax + 0x78] */
    xm3.u[0] = U32((eax + 0x78u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE2A7: mov edx, dword ptr [eax + 0x70] */
    edx = U32((eax + 0x70u), 0);
    /* 1CE2AA: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE2AE: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE2B2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE2B5: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE2B9: movss xmm3, dword ptr [eax + 0x68] */
    xm3.u[0] = U32((eax + 0x68u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE2BE: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE2C2: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE2C6: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE2CA: movss dword ptr [ecx + 0x24], xmm5 */
    U32((ecx + 0x24u), 0) = xm5.u[0];
    /* 1CE2CF: movss xmm3, dword ptr [eax + 0x6c] */
    xm3.u[0] = U32((eax + 0x6Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE2D4: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE2D9: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE2DD: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE2E1: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE2E5: movss dword ptr [ecx + 0x28], xmm5 */
    U32((ecx + 0x28u), 0) = xm5.u[0];
    /* 1CE2EA: movss xmm2, dword ptr [eax + 0x78] */
    xm2.u[0] = U32((eax + 0x78u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE2EF: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE2F3: movss dword ptr [eax + 0x78], xmm2 */
    U32((eax + 0x78u), 0) = xm2.u[0];
    /* 1CE2F8: jmp 0x1ce30c */
    goto L_1CE30C;
L_1CE2FA: ;
    /* 1CE2FA: mov edx, dword ptr [eax + 0x70] */
    edx = U32((eax + 0x70u), 0);
    /* 1CE2FD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE2FF: je 0x1ce30c */
    if (CC_E(fl)) goto L_1CE30C;
    /* 1CE301: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE303: mov dword ptr [ecx + 0x24], edi */
    U32((ecx + 0x24u), 0) = (uint32_t)(edi);
    /* 1CE306: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE309: mov dword ptr [ecx + 0x28], edx */
    U32((ecx + 0x28u), 0) = (uint32_t)(edx);
L_1CE30C: ;
    /* 1CE30C: movss xmm2, dword ptr [eax + 0x8c] */
    xm2.u[0] = U32((eax + 0x8Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE314: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE317: jb 0x1ce38d */
    if (CC_B(fl)) goto L_1CE38D;
    /* 1CE319: movss xmm2, dword ptr [eax + 0x88] */
    xm2.u[0] = U32((eax + 0x88u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE321: comiss xmm2, xmm4 */
    lf_comiss(&fl, xm2.f[0], xm4.f[0]);
    /* 1CE324: jbe 0x1ce38d */
    if (CC_BE(fl)) goto L_1CE38D;
    /* 1CE326: movss xmm3, dword ptr [eax + 0x8c] */
    xm3.u[0] = U32((eax + 0x8Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE32E: mov edx, dword ptr [eax + 0x84] */
    edx = U32((eax + 0x84u), 0);
    /* 1CE334: movss xmm5, dword ptr [edx] */
    xm5.u[0] = U32((edx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE338: divss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] / xm2.f[0];
    /* 1CE33C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1CE33F: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1CE343: movss xmm3, dword ptr [eax + 0x7c] */
    xm3.u[0] = U32((eax + 0x7Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE348: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE34C: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE350: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE354: movss dword ptr [ecx + 0x2c], xmm5 */
    U32((ecx + 0x2Cu), 0) = xm5.u[0];
    /* 1CE359: movss xmm3, dword ptr [eax + 0x80] */
    xm3.u[0] = U32((eax + 0x80u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1CE361: movss xmm5, dword ptr [edx + 4] */
    xm5.u[0] = U32((edx + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1CE366: subss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    /* 1CE36A: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1CE36E: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1CE372: movss dword ptr [ecx + 0x30], xmm5 */
    U32((ecx + 0x30u), 0) = xm5.u[0];
    /* 1CE377: movss xmm2, dword ptr [eax + 0x8c] */
    xm2.u[0] = U32((eax + 0x8Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1CE37F: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 1CE383: movss dword ptr [eax + 0x8c], xmm2 */
    U32((eax + 0x8Cu), 0) = xm2.u[0];
    /* 1CE38B: jmp 0x1ce3a2 */
    goto L_1CE3A2;
L_1CE38D: ;
    /* 1CE38D: mov edx, dword ptr [eax + 0x84] */
    edx = U32((eax + 0x84u), 0);
    /* 1CE393: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE395: je 0x1ce3a2 */
    if (CC_E(fl)) goto L_1CE3A2;
    /* 1CE397: mov edi, dword ptr [edx] */
    edi = U32((edx), 0);
    /* 1CE399: mov dword ptr [ecx + 0x2c], edi */
    U32((ecx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 1CE39C: mov edx, dword ptr [edx + 4] */
    edx = U32((edx + 0x4u), 0);
    /* 1CE39F: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
L_1CE3A2: ;
    /* 1CE3A2: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE3A5: add eax, 0xa0 */
    eax = lf_add(&fl, eax, 0xA0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1CE3AA: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1CE3AB: jne 0x1cdfa0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1CDFA0; }
    /* 1CE3B1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1CE3B2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1CE3B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
