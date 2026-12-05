/* 0x002CDC32 — elevado automáticamente de 504 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CDC32(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7002);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1248), esp;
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
    #define xm4 (xb_xmg[4])
    #define xm5 (xb_xmg[5])
    #define xm6 (xb_xmg[6])
    #define xm7 (xb_xmg[7])
    uint64_t *mmx = xb_mmx_g;
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 1248 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_2CDC32: ;
    /* 2CDC32: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDC33: mov ebp, esp */
    ebp = esp;
    /* 2CDC35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDC36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDC37: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CDC38: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CDC3B: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 2CDC3E: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2CDC41: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2CDC44: mov eax, 0x10 */
    eax = 0x10u;
L_2CDC49: ;
    /* 2CDC49: movd mm0, dword ptr [ecx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ecx), 0));
    /* 2CDC4C: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CDC4F: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CDC52: punpcklwd mm0, mm4 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[4]);
    /* 2CDC55: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CDC58: cvtpi2ps xmm1, mm0 */
    xm1.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm1.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CDC5B: shufps xmm1, xmm1, 0x50 */
    lf_shufps(&xm1, &xm1, 0x50);
    /* 2CDC5F: movd mm0, dword ptr [edx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((edx), 0));
    /* 2CDC62: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CDC65: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2CDC68: punpcklwd mm0, mm4 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[4]);
    /* 2CDC6B: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CDC6E: cvtpi2ps xmm2, mm0 */
    xm2.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm2.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CDC71: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 2CDC75: punpckhwd mm3, mm1 */
    mmx[3] = lf_mm_punpckhwd(mmx[3], mmx[1]);
    /* 2CDC78: movd mm0, dword ptr [esi] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 2CDC7B: mov ebx, 0x2cdc85 */
    ebx = 0x2CDC85u;
    /* 2CDC80: jmp 0x2cdd38 */
    goto L_2CDD38;
L_2CDC85: ;
    /* 2CDC85: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CDC88: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CDC8C: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CDC8F: movd mm0, dword ptr [esi + ebx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ebx), 0));
    /* 2CDC93: mov ebx, 0x2cdc9d */
    ebx = 0x2CDC9Du;
    /* 2CDC98: jmp 0x2cdd38 */
    goto L_2CDD38;
L_2CDC9D: ;
    /* 2CDC9D: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CDCA0: movq qword ptr [edi + ebx], mm0 */
    U32((edi + ebx), 0) = (uint32_t)mmx[0]; U32((edi + ebx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CDCA4: movq qword ptr [edi + ebx + 8], mm1 */
    U32((edi + ebx + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + ebx + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CDCA9: movq mm0, mm3 */
    mmx[0] = mmx[3];
    /* 2CDCAC: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2CDCB0: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 2CDCB4: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CDCB7: cvtpi2ps xmm1, mm0 */
    xm1.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm1.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CDCBA: shufps xmm1, xmm1, 0x50 */
    lf_shufps(&xm1, &xm1, 0x50);
    /* 2CDCBE: psrld mm3, 0x10 */
    mmx[3] = lf_mm_psrld(mmx[3], 16);
    /* 2CDCC2: paddd mm3, mm6 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[6]);
    /* 2CDCC5: cvtpi2ps xmm2, mm3 */
    xm2.f[0] = (float)(int32_t)(uint32_t)mmx[3]; xm2.f[1] = (float)(int32_t)(uint32_t)(mmx[3] >> 32);
    /* 2CDCC8: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 2CDCCC: movd mm0, dword ptr [esi + 4] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + 0x4u), 0));
    /* 2CDCD0: mov ebx, 0x2cdcd7 */
    ebx = 0x2CDCD7u;
    /* 2CDCD5: jmp 0x2cdd38 */
    goto L_2CDD38;
L_2CDCD7: ;
    /* 2CDCD7: movq qword ptr [edi + 0x10], mm0 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[0]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CDCDB: movq qword ptr [edi + 0x18], mm1 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CDCDF: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CDCE2: movd mm0, dword ptr [esi + ebx + 4] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ebx + 0x4u), 0));
    /* 2CDCE7: mov ebx, 0x2cdcee */
    ebx = 0x2CDCEEu;
    /* 2CDCEC: jmp 0x2cdd38 */
    goto L_2CDD38;
L_2CDCEE: ;
    /* 2CDCEE: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CDCF1: movq qword ptr [edi + ebx + 0x10], mm0 */
    U32((edi + ebx + 0x10u), 0) = (uint32_t)mmx[0]; U32((edi + ebx + 0x10u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CDCF6: movq qword ptr [edi + ebx + 0x18], mm1 */
    U32((edi + ebx + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + ebx + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CDCFB: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CDCFC: je 0x2cde2a */
    if (CC_E(fl)) goto L_2CDE2A;
    /* 2CDD02: mov ebx, eax */
    ebx = eax;
    /* 2CDD04: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDD07: je 0x2cdd1a */
    if (CC_E(fl)) goto L_2CDD1A;
    /* 2CDD09: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDD0C: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDD0F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDD12: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CDD15: jmp 0x2cdc49 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CDC49; }
L_2CDD1A: ;
    /* 2CDD1A: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CDD1D: lea edi, [edi + ebx*2 - 0x20] */
    edi = (edi + ebx * 2 + 0xFFFFFFE0u);
    /* 2CDD21: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CDD24: lea esi, [esi + ebx*2 - 8] */
    esi = (esi + ebx * 2 + 0xFFFFFFF8u);
    /* 2CDD28: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2CDD2B: lea ecx, [ecx + ebx - 4] */
    ecx = (ecx + ebx + 0xFFFFFFFCu);
    /* 2CDD2F: lea edx, [edx + ebx - 4] */
    edx = (edx + ebx + 0xFFFFFFFCu);
    /* 2CDD33: jmp 0x2cdc49 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CDC49; }
L_2CDD38: ;
    /* 2CDD38: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CDD3B: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2CDD3E: pshufw mm1, mm0, 0xfa */
    mmx[1] = lf_mm_pshufw(mmx[0], 250);
    /* 2CDD42: pshufw mm0, mm0, 0x50 */
    mmx[0] = lf_mm_pshufw(mmx[0], 80);
    /* 2CDD46: pmaddwd mm0, mm5 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[5]);
    /* 2CDD49: pmaddwd mm1, mm5 */
    mmx[1] = lf_mm_pmaddwd(mmx[1], mmx[5]);
    /* 2CDD4C: cvtpi2ps xmm0, mm0 */
    xm0.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm0.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CDD4F: cvtpi2ps xmm3, mm1 */
    xm3.f[0] = (float)(int32_t)(uint32_t)mmx[1]; xm3.f[1] = (float)(int32_t)(uint32_t)(mmx[1] >> 32);
    /* 2CDD52: shufps xmm0, xmm3, 0x44 */
    lf_shufps(&xm0, &xm3, 0x44);
    /* 2CDD56: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2CDD59: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 2CDD5C: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 2CDD5F: movq mm0, mm7 */
    mmx[0] = mmx[7];
    /* 2CDD62: pslld mm0, 0x14 */
    mmx[0] = lf_mm_pslld(mmx[0], 20);
    /* 2CDD66: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CDD69: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDD6D: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDD70: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDD73: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDD76: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDD79: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CDD7C: movq mm1, mm7 */
    mmx[1] = mmx[7];
    /* 2CDD7F: pslld mm1, 0x14 */
    mmx[1] = lf_mm_pslld(mmx[1], 20);
    /* 2CDD83: shufps xmm3, xmm3, 0x2e */
    lf_shufps(&xm3, &xm3, 0x2E);
    /* 2CDD87: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CDD8A: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDD8E: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDD91: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDD94: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDD97: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDD9A: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CDD9D: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CDDA0: mulps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    xm3.f[1] = xm3.f[1] * xm7.f[1];
    xm3.f[2] = xm3.f[2] * xm7.f[2];
    xm3.f[3] = xm3.f[3] * xm7.f[3];
    /* 2CDDA3: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 2CDDA6: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CDDA9: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDDAD: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDDB0: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDDB3: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDDB6: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDDB9: psllq mm2, 0x10 */
    mmx[2] = lf_mm_psllq(mmx[2], 16);
    /* 2CDDBD: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CDDC0: shufps xmm3, xmm3, 0x2e */
    lf_shufps(&xm3, &xm3, 0x2E);
    /* 2CDDC4: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CDDC7: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDDCB: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDDCE: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDDD1: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDDD4: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDDD7: psllq mm2, 0x10 */
    mmx[2] = lf_mm_psllq(mmx[2], 16);
    /* 2CDDDB: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CDDDE: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CDDE1: mulps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    xm3.f[1] = xm3.f[1] * xm5.f[1];
    xm3.f[2] = xm3.f[2] * xm5.f[2];
    xm3.f[3] = xm3.f[3] * xm5.f[3];
    /* 2CDDE4: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 2CDDE7: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2CDDEA: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2CDDED: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 2CDDF0: cvtps2pi mm2, xmm0 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 2CDDF3: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDDF7: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDDFA: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDDFD: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDE00: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDE03: psllq mm2, 8 */
    mmx[2] = lf_mm_psllq(mmx[2], 8);
    /* 2CDE07: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CDE0A: shufps xmm0, xmm0, 0x2e */
    lf_shufps(&xm0, &xm0, 0x2E);
    /* 2CDE0E: cvtps2pi mm2, xmm0 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 2CDE11: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDE15: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDE18: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDE1B: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDE1E: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDE21: psllq mm2, 8 */
    mmx[2] = lf_mm_psllq(mmx[2], 8);
    /* 2CDE25: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CDE28: jmp ebx */
    switch (ebx) {
    case 0x2CDC85u: goto L_2CDC85;
    case 0x2CDC9Du: goto L_2CDC9D;
    case 0x2CDCD7u: goto L_2CDCD7;
    case 0x2CDCEEu: goto L_2CDCEE;
    default: goto Lret;
    }
L_2CDE2A: ;
    /* 2CDE2A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CDE2B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CDE2C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CDE2D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CDE2E: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
