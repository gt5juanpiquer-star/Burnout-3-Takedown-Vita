#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x001C5360 — elevado automáticamente de 509 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include <stdio.h>
#include "decomp/lift.h"

uint32_t fn_001C5360(uint32_t a_s0, uint32_t a_s1)
{
    { extern void boot_log(const char *, ...); static uint32_t visto[512]; static unsigned nv; uint32_t sp = U32(a_s1, 4), h = sp ^ (U32(a_s0, 0) * 7u); unsigned q2; int ya = 0; for (q2 = 0; q2 < nv && q2 < 512; q2++) if (visto[q2] == h) ya = 1; if (!ya && sp > 0x10000u && sp < 0x03FFFF00u && nv < 512) { char t2[80]; unsigned k2; visto[nv++] = h; for (k2 = 0; k2 < 76; k2++) { uint16_t c = (uint16_t)(U8(sp + 2u * k2, 0) | (U8(sp + 2u * k2 + 1u, 0) << 8)); if (!c) break; t2[k2] = (c >= 32 && c < 127) ? (char)c : '?'; } t2[k2] = 0; boot_log("TEXTO5360[%X] \"%s\" ctx=%X", U32(0x567534u, 0), t2, a_s0); } }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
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
    esp = lf_base + 192 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1C5360: ;
    /* 1C5360: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5361: mov ebp, esp */
    ebp = esp;
    /* 1C5363: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5366: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C5369: mov eax, dword ptr [ecx + 4] */
    eax = U32((ecx + 0x4u), 0);
    /* 1C536C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C536D: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 1C5370: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 1C5373: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 1C5376: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5377: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1C5378: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1C537A: mov ecx, eax */
    ecx = eax;
    /* 1C537C: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C537F: mov ecx, dword ptr [edi + ecx*4 + 0x20] */
    ecx = U32((edi + ecx * 4 + 0x20u), 0);
    /* 1C5383: cmp word ptr [ecx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C5387: je 0x1c539d */
    if (CC_E(fl)) goto L_1C539D;
    /* 1C5389: mov edx, dword ptr [edi + 0x1c] */
    edx = U32((edi + 0x1Cu), 0);
    /* 1C538C: lea esp, [esp] */
    esp = (esp);
L_1C5390: ;
    /* 1C5390: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5392: je 0x1c539d */
    if (CC_E(fl)) goto L_1C539D;
    /* 1C5394: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5397: cmp word ptr [ecx + 0x1c], ax */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 1C539B: jne 0x1c5390 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5390; }
L_1C539D: ;
    { extern volatile uint32_t xk_dbg[16]; xk_dbg[0] = eax & 0xFFFF; xk_dbg[1] = ecx; xk_dbg[2] = U32((ebp + 8u), 0); xk_dbg[3] = edi; xk_dbg[4]++; }
    { extern void boot_log(const char *, ...); static unsigned nq; if (U32(0x567534u, 0) == 0x5678C8u && (U16(ecx + 0x1Cu, 0) == 0x53 || U16(ecx + 0x1Cu, 0) == 0x45 || U16(ecx + 0x1Cu, 0) == 0x4C) && nq++ < 60) { union { uint32_t u; float f; } g10, g14, g18, f8, fc, b0, b4, b8, bc; g10.u = U32(ecx + 0x10u, 0); g14.u = U32(ecx + 0x14u, 0); g18.u = U32(ecx + 0x18u, 0); f8.u = U32(edi + 8u, 0); fc.u = U32(edi + 0xCu, 0); b0.u = U32(ebx, 0); b4.u = U32(ebx + 4u, 0); b8.u = U32(ebx + 8u, 0); bc.u = U32(ebx + 0xCu, 0);
        boot_log("GLIFO ch=%X glifo=%X [+10]=%g [+14]=%g [+18]=%g font[+8]=%g font[+C]=%g ctx(b0..bc)=%g %g %g %g", (unsigned)U16(ecx + 0x1Cu, 0), ecx, g10.f, g14.f, g18.f, f8.f, fc.f, b0.f, b4.f, b8.f, bc.f); } } /* PGFN */
    /* 1C539D: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 1C53A0: movss xmm0, dword ptr [ebx + 8] */
    xm0.u[0] = U32((ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C53A5: movss xmm2, dword ptr [ecx + 0x10] */
    xm2.u[0] = U32((ecx + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C53AA: movss xmm1, dword ptr [ebx] */
    xm1.u[0] = U32((ebx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1C53AE: movss xmm3, dword ptr [ebx + 4] */
    xm3.u[0] = U32((ebx + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1C53B3: xorps xmm4, xmm4 */
    xm4.u[0] = xm4.u[0] ^ xm4.u[0];
    xm4.u[1] = xm4.u[1] ^ xm4.u[1];
    xm4.u[2] = xm4.u[2] ^ xm4.u[2];
    xm4.u[3] = xm4.u[3] ^ xm4.u[3];
    /* 1C53B6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C53B9: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 1C53BE: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 1C53C1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1C53C4: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 1C53C9: mov eax, dword ptr [ebp - 0x18] */
    eax = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C53CC: movss xmm0, dword ptr [ebx + 0xc] */
    xm0.u[0] = U32((ebx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C53D1: mulss xmm0, dword ptr [ebp - 0xc] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF4u), 0);
    /* 1C53D6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1C53D9: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 1C53DE: mov eax, dword ptr [ebp - 0x14] */
    eax = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C53E1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 1C53E4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1C53E7: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1C53EC: mulss xmm0, dword ptr [ebp - 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFF0u), 0);
    /* 1C53F1: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1C53F5: mov dword ptr [ebp - 4], 0 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x0u);
    /* 1C53FC: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C53FF: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 1C5403: movss xmm2, dword ptr [ebp - 0xc] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1C5408: mov edx, 0x49fe90 */
    edx = 0x49FE90u;
    /* 1C540D: mov esi, 0x4a0e70 */
    esi = 0x4A0E70u;
L_1C5412: ;
    /* 1C5412: movss xmm5, dword ptr [ecx] */
    xm5.u[0] = U32((ecx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C5416: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 1C5419: jb 0x1c5504 */
    if (CC_B(fl)) goto L_1C5504;
    /* 1C541F: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 1C5422: mulss xmm5, dword ptr [ecx + 0x10] */
    xm5.f[0] = xm5.f[0] * F32((ecx + 0x10u), 0);
    /* 1C5427: movss dword ptr [ebp - 0x18], xmm5 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm5.u[0];
    /* 1C542C: movss xmm5, dword ptr [ecx + 0x14] */
    xm5.u[0] = U32((ecx + 0x14u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C5431: mov edi, dword ptr [ebp - 0x18] */
    edi = U32((ebp + 0xFFFFFFE8u), 0);
    /* 1C5434: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1C5438: movss dword ptr [ebp - 0x14], xmm5 */
    U32((ebp + 0xFFFFFFECu), 0) = xm5.u[0];
    /* 1C543D: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* 1C5440: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 1C5443: movss xmm5, dword ptr [ebp - 0x10] */
    xm5.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C5448: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 1C544C: movss dword ptr [ebp - 8], xmm5 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm5.u[0];
    /* 1C5451: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 1C5454: movss xmm5, dword ptr [ebp - 0xc] */
    xm5.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C5459: mov edi, dword ptr [ebp - 8] */
    edi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1C545C: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 1C545E: addss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    /* 1C5462: movss dword ptr [ebp - 4], xmm5 */
    U32((ebp + 0xFFFFFFFCu), 0) = xm5.u[0];
    /* 1C5467: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 1C546A: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* 1C546D: mov dword ptr [ebp - 0x30], edi */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(edi);
    /* 1C5470: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 1C5472: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1C5474: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 1C5477: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1C547A: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C547F: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1C5483: movss dword ptr [ebp - 0x20], xmm5 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm5.u[0];
    /* 1C5488: movss xmm5, dword ptr [ecx + 0xc] */
    xm5.u[0] = U32((ecx + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C548D: mov edi, dword ptr [ebp - 0x20] */
    edi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 1C5490: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1C5494: movss dword ptr [ebp - 0x1c], xmm5 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm5.u[0];
    /* 1C5499: mov dword ptr [ebp - 0x28], edi */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(edi);
    /* 1C549C: mov edi, dword ptr [ebp - 0x1c] */
    edi = U32((ebp + 0xFFFFFFE4u), 0);
    /* 1C549F: movss xmm5, dword ptr [ebp - 0x28] */
    xm5.u[0] = U32((ebp + 0xFFFFFFD8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C54A4: addss xmm5, dword ptr [ebp - 0x30] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFD0u), 0);
    /* 1C54A9: movss dword ptr [ebp - 0x38], xmm5 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm5.u[0];
    /* 1C54AE: mov dword ptr [ebp - 0x24], edi */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(edi);
    /* 1C54B1: mov edi, dword ptr [ebp - 0x38] */
    edi = U32((ebp + 0xFFFFFFC8u), 0);
    /* 1C54B4: movss xmm5, dword ptr [ebp - 0x24] */
    xm5.u[0] = U32((ebp + 0xFFFFFFDCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C54B9: mov dword ptr [edx + 8], edi */
    U32((edx + 0x8u), 0) = (uint32_t)(edi);
    /* 1C54BC: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C54BF: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 1C54C2: addss xmm5, dword ptr [ebp - 0x2c] */
    xm5.f[0] = xm5.f[0] + F32((ebp + 0xFFFFFFD4u), 0);
    /* 1C54C7: movss dword ptr [ebp - 0x34], xmm5 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm5.u[0];
    /* 1C54CC: mov edi, dword ptr [ebp - 0x34] */
    edi = U32((ebp + 0xFFFFFFCCu), 0);
    /* 1C54CF: mov dword ptr [edx + 4], edi */
    U32((edx + 0x4u), 0) = (uint32_t)(edi);
    /* 1C54D2: movss xmm5, dword ptr [ecx + 8] */
    xm5.u[0] = U32((ecx + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C54D7: addss xmm5, dword ptr [ecx] */
    xm5.f[0] = xm5.f[0] + F32((ecx), 0);
    /* 1C54DB: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C54DE: movss dword ptr [ebp - 0x40], xmm5 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm5.u[0];
    /* 1C54E3: movss xmm5, dword ptr [ecx + 0xc] */
    xm5.u[0] = U32((ecx + 0xCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C54E8: addss xmm5, dword ptr [ecx + 4] */
    xm5.f[0] = xm5.f[0] + F32((ecx + 0x4u), 0);
    /* 1C54ED: mov edi, dword ptr [ebp - 0x40] */
    edi = U32((ebp + 0xFFFFFFC0u), 0);
    /* 1C54F0: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* 1C54F2: movss dword ptr [ebp - 0x3c], xmm5 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm5.u[0];
    /* 1C54F7: mov edi, dword ptr [ebp - 0x3c] */
    edi = U32((ebp + 0xFFFFFFC4u), 0);
    /* 1C54FA: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
    /* 1C54FD: add edx, 8 */
    edx = lf_add(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5500: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5503: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_1C5504: ;
    /* 1C5504: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 1C5507: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C550A: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 1C550D: mov di, word ptr [edi] */
    SET_LO16(edi, U16((edi), 0));
    /* 1C5510: test di, di */
    (void)lf_logic(&fl, LO16(edi) & LO16(edi), 0xFFFFu, 0x8000u);
    /* 1C5513: je 0x1c5556 */
    if (CC_E(fl)) goto L_1C5556;
    /* 1C5515: movss xmm5, dword ptr [ecx + 0x18] */
    xm5.u[0] = U32((ecx + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1C551A: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1C551D: mov ebx, dword ptr [ecx] */
    ebx = U32((ecx), 0);
    /* 1C551F: mov ecx, edi */
    ecx = edi;
    /* 1C5521: and ecx, 0x7f */
    ecx = lf_logic(&fl, ecx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5524: mov ecx, dword ptr [ebx + ecx*4 + 0x20] */
    ecx = U32((ebx + ecx * 4 + 0x20u), 0);
    /* 1C5528: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1C552C: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1C5530: addss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    /* 1C5534: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 1C5537: je 0x1c5412 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C5412; }
    /* 1C553D: mov ebx, dword ptr [ebx + 0x1c] */
    ebx = U32((ebx + 0x1Cu), 0);
L_1C5540: ;
    /* 1C5540: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1C5542: je 0x1c5412 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_1C5412; }
    /* 1C5548: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1C554B: cmp word ptr [ecx + 0x1c], di */
    (void)lf_sub(&fl, U16((ecx + 0x1Cu), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 1C554F: jne 0x1c5540 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1C5540; }
    /* 1C5551: jmp 0x1c5412 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_1C5412; }
L_1C5556: ;
    /* 1C5556: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1C5557: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1C5558: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1C5559: mov esp, ebp */
    esp = ebp;
    /* 1C555B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1C555C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
