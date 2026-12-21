extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016F340 — elevado automáticamente de 1011 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — aim = FUN_0016F000() + road_fwd*... # straight on */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0016F340_elev(uint32_t a_s0)
{
    XB_COV(3469);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
L_16F340: ;
    /* 16F340: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F343: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 16F346: movss xmm0, dword ptr [0x5a9a9c] */
    xm0.u[0] = U32(0x005A9A9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F34E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F34F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F350: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F351: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F352: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 16F356: subss xmm1, dword ptr [edi + 0x44c] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x44Cu), 0);
    /* 16F35E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 16F362: cvttss2si esi, xmm1 */
    esi = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 16F366: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F36C: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 16F370: jns 0x16f376 */
    if (CC_NS(fl)) goto L_16F376;
    /* 16F372: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F374: jmp 0x16f383 */
    goto L_16F383;
L_16F376: ;
    /* 16F376: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F37C: jl 0x16f387 */
    if (CC_L(fl)) goto L_16F387;
    /* 16F37E: mov esi, 0xff */
    esi = 0xFFu;
L_16F383: ;
    /* 16F383: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
L_16F387: ;
    /* 16F387: movss xmm1, dword ptr [edi + 0x444] */
    xm1.u[0] = U32((edi + 0x444u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F38F: subss xmm1, dword ptr [edi + 0x44c] */
    xm1.f[0] = xm1.f[0] - F32((edi + 0x44Cu), 0);
    /* 16F397: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 16F39B: cvttss2si ecx, xmm1 */
    ecx = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 16F39F: add ecx, 0x80 */
    ecx = lf_add(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F3A5: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 16F3A9: jns 0x16f3af */
    if (CC_NS(fl)) goto L_16F3AF;
    /* 16F3AB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F3AD: jmp 0x16f3bc */
    goto L_16F3BC;
L_16F3AF: ;
    /* 16F3AF: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F3B5: jl 0x16f3c0 */
    if (CC_L(fl)) goto L_16F3C0;
    /* 16F3B7: mov ecx, 0xff */
    ecx = 0xFFu;
L_16F3BC: ;
    /* 16F3BC: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
L_16F3C0: ;
    /* 16F3C0: movss xmm0, dword ptr [0x3b1ae0] */
    xm0.u[0] = U32(0x003B1AE0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F3C8: movss xmm4, dword ptr [0x3a6d74] */
    xm4.u[0] = U32(0x003A6D74u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 16F3D0: movss xmm5, dword ptr [0x3b1adc] */
    xm5.u[0] = U32(0x003B1ADCu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 16F3D8: movss xmm6, dword ptr [0x3b1ab4] */
    xm6.u[0] = U32(0x003B1AB4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 16F3E0: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16F3E8: lea ebx, [ecx - 3] */
    ebx = (ecx + 0xFFFFFFFDu);
    /* 16F3EB: lea edx, [esi + 3] */
    edx = (esi + 0x3u);
    /* 16F3EE: mov ebp, ebx */
    ebp = ebx;
    /* 16F3F0: sub ebp, edx */
    ebp = lf_sub(&fl, ebp, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F3F2: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F3F5: mov eax, 0x80 */
    eax = 0x80u;
    /* 16F3FA: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F400: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 16F404: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* 16F408: jl 0x16f673 */
    if (CC_L(fl)) goto L_16F673;
    /* 16F40E: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F410: mov eax, edx */
    eax = edx;
    /* 16F412: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F414: lea esi, [eax + eax + 4] */
    esi = (eax + eax + 0x4u);
    /* 16F418: mov eax, 0xfffffec0 */
    eax = 0xFFFFFEC0u;
    /* 16F41D: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F41F: mov dword ptr [esp + 0x24], eax */
    P_U32((esp + 0x24u), 0) = (uint32_t)(eax);
    /* 16F423: mov eax, 0xfffffec1 */
    eax = 0xFFFFFEC1u;
    /* 16F428: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F42A: mov dword ptr [esp + 0x28], eax */
    P_U32((esp + 0x28u), 0) = (uint32_t)(eax);
    /* 16F42E: mov eax, 0xfffffec2 */
    eax = 0xFFFFFEC2u;
    /* 16F433: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16F437: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F439: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16F43F: lea ecx, [edx + edi + 0x141] */
    ecx = (edx + edi + 0x141u);
    /* 16F446: mov dword ptr [esp + 0x2c], eax */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 16F44A: lea ebx, [ebx] */
    ebx = (ebx);
L_16F450: ;
    /* 16F450: movzx ebx, byte ptr [ecx] */
    ebx = U8((ecx), 0);
    /* 16F453: movzx ebp, byte ptr [ecx - 4] */
    ebp = U8((ecx + 0xFFFFFFFCu), 0);
    /* 16F457: movzx edi, byte ptr [ecx - 2] */
    edi = U8((ecx + 0xFFFFFFFEu), 0);
    /* 16F45B: movzx eax, byte ptr [ecx + 2] */
    eax = U8((ecx + 0x2u), 0);
    /* 16F45F: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F461: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F463: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 16F467: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F469: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16F46B: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 16F46F: lea eax, [esi - 4] */
    eax = (esi + 0xFFFFFFFCu);
    /* 16F472: cvtsi2ss xmm2, ebp */
    xm2.f[0] = (float)(int32_t)ebp;
    /* 16F476: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 16F47A: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 16F47D: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 16F481: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 16F485: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 16F48B: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16F48F: jbe 0x16f4a0 */
    if (CC_BE(fl)) goto L_16F4A0;
    /* 16F491: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F499: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 16F49D: movaps xmm1, xmm7 */
    xm1 = xm7;
L_16F4A0: ;
    /* 16F4A0: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F4A3: jbe 0x16f4b4 */
    if (CC_BE(fl)) goto L_16F4B4;
    /* 16F4A5: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F4AD: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* 16F4B1: movaps xmm0, xmm7 */
    xm0 = xm7;
L_16F4B4: ;
    /* 16F4B4: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16F4B8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16F4BC: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F4C1: jb 0x16f4cd */
    if (CC_B(fl)) goto L_16F4CD;
    /* 16F4C3: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F4C9: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_16F4CD: ;
    /* 16F4CD: movzx ebp, byte ptr [ecx - 3] */
    ebp = U8((ecx + 0xFFFFFFFDu), 0);
    /* 16F4D1: movzx edi, byte ptr [ecx + 1] */
    edi = U8((ecx + 0x1u), 0);
    /* 16F4D5: movzx eax, byte ptr [ecx + 3] */
    eax = U8((ecx + 0x3u), 0);
    /* 16F4D9: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F4DB: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F4DD: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16F4DF: movzx eax, byte ptr [ecx - 1] */
    eax = U8((ecx + 0xFFFFFFFFu), 0);
    /* 16F4E3: add ebp, eax */
    ebp = lf_add(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 16F4E5: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 16F4E9: cvtsi2ss xmm2, ebp */
    xm2.f[0] = (float)(int32_t)ebp;
    /* 16F4ED: lea ebp, [ecx + eax] */
    ebp = (ecx + eax);
    /* 16F4F0: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 16F4F4: lea eax, [esi - 2] */
    eax = (esi + 0xFFFFFFFEu);
    /* 16F4F7: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 16F4FB: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 16F4FE: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 16F502: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 16F506: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 16F50C: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16F510: jbe 0x16f521 */
    if (CC_BE(fl)) goto L_16F521;
    /* 16F512: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F51A: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 16F51E: movaps xmm1, xmm7 */
    xm1 = xm7;
L_16F521: ;
    /* 16F521: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F524: jbe 0x16f535 */
    if (CC_BE(fl)) goto L_16F535;
    /* 16F526: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F52E: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* 16F532: movaps xmm0, xmm7 */
    xm0 = xm7;
L_16F535: ;
    /* 16F535: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16F539: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16F53D: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F542: jb 0x16f552 */
    if (CC_B(fl)) goto L_16F552;
    /* 16F544: mov eax, ebp */
    eax = ebp;
    /* 16F546: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F54C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 16F550: jmp 0x16f556 */
    goto L_16F556;
L_16F552: ;
    /* 16F552: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_16F556: ;
    /* 16F556: movzx ebp, byte ptr [ecx + 4] */
    ebp = U8((ecx + 0x4u), 0);
    /* 16F55A: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F55C: movzx ebx, byte ptr [ecx - 2] */
    ebx = U8((ecx + 0xFFFFFFFEu), 0);
    /* 16F560: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F562: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F564: movzx ebx, byte ptr [ecx + 2] */
    ebx = U8((ecx + 0x2u), 0);
    /* 16F568: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F56A: cvtsi2ss xmm2, ebp */
    xm2.f[0] = (float)(int32_t)ebp;
    /* 16F56E: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 16F572: add ebp, ecx */
    ebp = lf_add(&fl, ebp, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F574: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 16F578: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 16F57C: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 16F57F: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 16F583: cvtsi2ss xmm0, esi */
    xm0.f[0] = (float)(int32_t)esi;
    /* 16F587: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 16F58D: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16F591: jbe 0x16f5a2 */
    if (CC_BE(fl)) goto L_16F5A2;
    /* 16F593: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F59B: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 16F59F: movaps xmm1, xmm7 */
    xm1 = xm7;
L_16F5A2: ;
    /* 16F5A2: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F5A5: jbe 0x16f5b6 */
    if (CC_BE(fl)) goto L_16F5B6;
    /* 16F5A7: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F5AF: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* 16F5B3: movaps xmm0, xmm7 */
    xm0 = xm7;
L_16F5B6: ;
    /* 16F5B6: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16F5BA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16F5BE: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F5C3: jb 0x16f5d1 */
    if (CC_B(fl)) goto L_16F5D1;
    /* 16F5C5: mov eax, ebp */
    eax = ebp;
    /* 16F5C7: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F5CD: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_16F5D1: ;
    /* 16F5D1: movzx ebp, byte ptr [ecx + 5] */
    ebp = U8((ecx + 0x5u), 0);
    /* 16F5D5: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F5D7: movzx edi, byte ptr [ecx + 3] */
    edi = U8((ecx + 0x3u), 0);
    /* 16F5DB: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F5DD: movzx edi, byte ptr [ecx - 1] */
    edi = U8((ecx + 0xFFFFFFFFu), 0);
    /* 16F5E1: add ebp, edi */
    ebp = lf_add(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F5E3: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 16F5E7: add ebp, ebx */
    ebp = lf_add(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F5E9: add edi, ecx */
    edi = lf_add(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F5EB: cvtsi2ss xmm1, edi */
    xm1.f[0] = (float)(int32_t)edi;
    /* 16F5EF: lea ebx, [esi + 2] */
    ebx = (esi + 0x2u);
    /* 16F5F2: cvtsi2ss xmm2, ebp */
    xm2.f[0] = (float)(int32_t)ebp;
    /* 16F5F6: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 16F5FA: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 16F5FD: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 16F601: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* 16F605: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 16F60B: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16F60F: jbe 0x16f620 */
    if (CC_BE(fl)) goto L_16F620;
    /* 16F611: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F619: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 16F61D: movaps xmm1, xmm7 */
    xm1 = xm7;
L_16F620: ;
    /* 16F620: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F623: jbe 0x16f634 */
    if (CC_BE(fl)) goto L_16F634;
    /* 16F625: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F62D: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* 16F631: movaps xmm0, xmm7 */
    xm0 = xm7;
L_16F634: ;
    /* 16F634: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16F638: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16F63C: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F641: jb 0x16f64f */
    if (CC_B(fl)) goto L_16F64F;
    /* 16F643: mov eax, edi */
    eax = edi;
    /* 16F645: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F64B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
L_16F64F: ;
    /* 16F64F: mov ebx, dword ptr [esp + 0x30] */
    ebx = P_U32((esp + 0x30u), 0);
    /* 16F653: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F656: lea edi, [ebx - 3] */
    edi = (ebx + 0xFFFFFFFDu);
    /* 16F659: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F65C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F65F: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F661: jl 0x16f450 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16F450; }
    /* 16F667: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 16F66B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 16F66F: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
L_16F673: ;
    /* 16F673: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F675: jge 0x16f729 */
    if (CC_GE(fl)) goto L_16F729;
    /* 16F67B: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F67D: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16F681: mov ecx, edx */
    ecx = edx;
    /* 16F683: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F685: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16F68B: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F68D: lea ecx, [ecx] */
    ecx = (ecx);
L_16F690: ;
    /* 16F690: movzx ebp, byte ptr [edi + edx + 0x13f] */
    ebp = U8((edi + edx + 0x13Fu), 0);
    /* 16F698: movzx esi, byte ptr [edi + edx + 0x13d] */
    esi = U8((edi + edx + 0x13Du), 0);
    /* 16F6A0: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 16F6A2: movzx ebp, byte ptr [edi + edx + 0x140] */
    ebp = U8((edi + edx + 0x140u), 0);
    /* 16F6AA: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 16F6AC: movzx ebp, byte ptr [edi + edx + 0x143] */
    ebp = U8((edi + edx + 0x143u), 0);
    /* 16F6B4: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 16F6B6: movzx ebp, byte ptr [edi + edx + 0x141] */
    ebp = U8((edi + edx + 0x141u), 0);
    /* 16F6BE: add esi, ebp */
    esi = lf_add(&fl, esi, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 16F6C0: cvtsi2ss xmm1, edx */
    xm1.f[0] = (float)(int32_t)edx;
    /* 16F6C4: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 16F6C8: mulss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    /* 16F6CC: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 16F6CF: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 16F6D3: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16F6D7: divss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x14u), 0);
    /* 16F6DD: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 16F6E1: jbe 0x16f6f2 */
    if (CC_BE(fl)) goto L_16F6F2;
    /* 16F6E3: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F6EB: subss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    /* 16F6EF: movaps xmm1, xmm7 */
    xm1 = xm7;
L_16F6F2: ;
    /* 16F6F2: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 16F6F5: jbe 0x16f706 */
    if (CC_BE(fl)) goto L_16F706;
    /* 16F6F7: movss xmm7, dword ptr [0x3b1a48] */
    xm7.u[0] = U32(0x003B1A48u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 16F6FF: subss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    /* 16F703: movaps xmm0, xmm7 */
    xm0 = xm7;
L_16F706: ;
    /* 16F706: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 16F70A: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 16F70E: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F713: jb 0x16f71d */
    if (CC_B(fl)) goto L_16F71D;
    /* 16F715: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F71B: mov eax, edx */
    eax = edx;
L_16F71D: ;
    /* 16F71D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16F71E: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F721: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F723: jl 0x16f690 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_16F690; }
L_16F729: ;
    /* 16F729: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16F72A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16F72B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16F72C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 16F72D: add esp, 0x24 */
    esp = lf_add(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F730: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016F340_nat(uint32_t a_s0);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016F340(uint32_t a_s0)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016F340U)) return fn_0016F340_elev(a_s0); 
    if (!cmp_on_()) return fn_0016F340_nat(a_s0);
    {
        uint32_t re_, rn_;
        re_ = fn_0016F340_elev(a_s0);
        rn_ = fn_0016F340_nat(a_s0); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16F340 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16F340 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
