/* 0x002CD86B — elevado automáticamente de 484 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002CD86B(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7000);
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
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    uint64_t mmx[8] = {0};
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
L_2CD86B: ;
    /* 2CD86B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD86C: mov ebp, esp */
    ebp = esp;
    /* 2CD86E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD86F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD870: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2CD871: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 2CD874: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 2CD877: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 2CD87A: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 2CD87D: mov eax, 0x10 */
    eax = 0x10u;
L_2CD882: ;
    /* 2CD882: movd mm0, dword ptr [ecx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ecx), 0));
    /* 2CD885: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CD888: movq mm3, mm0 */
    mmx[3] = mmx[0];
    /* 2CD88B: punpcklwd mm0, mm4 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[4]);
    /* 2CD88E: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CD891: cvtpi2ps xmm1, mm0 */
    xm1.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm1.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CD894: shufps xmm1, xmm1, 0x50 */
    lf_shufps(&xm1, &xm1, 0x50);
    /* 2CD898: movd mm0, dword ptr [edx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((edx), 0));
    /* 2CD89B: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CD89E: movq mm1, mm0 */
    mmx[1] = mmx[0];
    /* 2CD8A1: punpcklwd mm0, mm4 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[4]);
    /* 2CD8A4: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CD8A7: cvtpi2ps xmm2, mm0 */
    xm2.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm2.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CD8AA: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 2CD8AE: punpckhwd mm3, mm1 */
    mmx[3] = lf_mm_punpckhwd(mmx[3], mmx[1]);
    /* 2CD8B1: movd mm0, dword ptr [esi] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 2CD8B4: mov ebx, 0x2cd8be */
    ebx = 0x2CD8BEu;
    /* 2CD8B9: jmp 0x2cd971 */
    goto L_2CD971;
L_2CD8BE: ;
    /* 2CD8BE: movq qword ptr [edi], mm0 */
    U32((edi), 0) = (uint32_t)mmx[0]; U32((edi), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD8C1: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD8C5: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CD8C8: movd mm0, dword ptr [esi + ebx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ebx), 0));
    /* 2CD8CC: mov ebx, 0x2cd8d6 */
    ebx = 0x2CD8D6u;
    /* 2CD8D1: jmp 0x2cd971 */
    goto L_2CD971;
L_2CD8D6: ;
    /* 2CD8D6: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CD8D9: movq qword ptr [edi + ebx], mm0 */
    U32((edi + ebx), 0) = (uint32_t)mmx[0]; U32((edi + ebx), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD8DD: movq qword ptr [edi + ebx + 8], mm1 */
    U32((edi + ebx + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + ebx + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD8E2: movq mm0, mm3 */
    mmx[0] = mmx[3];
    /* 2CD8E5: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 2CD8E9: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 2CD8ED: paddd mm0, mm6 */
    mmx[0] = lf_mm_add2(mmx[0], mmx[6]);
    /* 2CD8F0: cvtpi2ps xmm1, mm0 */
    xm1.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm1.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CD8F3: shufps xmm1, xmm1, 0x50 */
    lf_shufps(&xm1, &xm1, 0x50);
    /* 2CD8F7: psrld mm3, 0x10 */
    mmx[3] = lf_mm_psrld(mmx[3], 16);
    /* 2CD8FB: paddd mm3, mm6 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[6]);
    /* 2CD8FE: cvtpi2ps xmm2, mm3 */
    xm2.f[0] = (float)(int32_t)(uint32_t)mmx[3]; xm2.f[1] = (float)(int32_t)(uint32_t)(mmx[3] >> 32);
    /* 2CD901: shufps xmm2, xmm2, 0x50 */
    lf_shufps(&xm2, &xm2, 0x50);
    /* 2CD905: movd mm0, dword ptr [esi + 4] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + 0x4u), 0));
    /* 2CD909: mov ebx, 0x2cd910 */
    ebx = 0x2CD910u;
    /* 2CD90E: jmp 0x2cd971 */
    goto L_2CD971;
L_2CD910: ;
    /* 2CD910: movq qword ptr [edi + 0x10], mm0 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[0]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD914: movq qword ptr [edi + 0x18], mm1 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD918: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CD91B: movd mm0, dword ptr [esi + ebx + 4] */
    mmx[0] = (uint64_t)(uint32_t)(U32((esi + ebx + 0x4u), 0));
    /* 2CD920: mov ebx, 0x2cd927 */
    ebx = 0x2CD927u;
    /* 2CD925: jmp 0x2cd971 */
    goto L_2CD971;
L_2CD927: ;
    /* 2CD927: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CD92A: movq qword ptr [edi + ebx + 0x10], mm0 */
    U32((edi + ebx + 0x10u), 0) = (uint32_t)mmx[0]; U32((edi + ebx + 0x10u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 2CD92F: movq qword ptr [edi + ebx + 0x18], mm1 */
    U32((edi + ebx + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + ebx + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 2CD934: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2CD935: je 0x2cda4f */
    if (CC_E(fl)) goto L_2CDA4F;
    /* 2CD93B: mov ebx, eax */
    ebx = eax;
    /* 2CD93D: and ebx, 1 */
    ebx = lf_logic(&fl, ebx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD940: je 0x2cd953 */
    if (CC_E(fl)) goto L_2CD953;
    /* 2CD942: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD945: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD948: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD94B: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2CD94E: jmp 0x2cd882 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CD882; }
L_2CD953: ;
    /* 2CD953: mov ebx, dword ptr [ebp + 0x20] */
    ebx = U32((ebp + 0x20u), 0);
    /* 2CD956: lea edi, [edi + ebx*2 - 0x20] */
    edi = (edi + ebx * 2 + 0xFFFFFFE0u);
    /* 2CD95A: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 2CD95D: lea esi, [esi + ebx*2 - 8] */
    esi = (esi + ebx * 2 + 0xFFFFFFF8u);
    /* 2CD961: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 2CD964: lea ecx, [ecx + ebx - 4] */
    ecx = (ecx + ebx + 0xFFFFFFFCu);
    /* 2CD968: lea edx, [edx + ebx - 4] */
    edx = (edx + ebx + 0xFFFFFFFCu);
    /* 2CD96C: jmp 0x2cd882 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2CD882; }
L_2CD971: ;
    /* 2CD971: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CD974: paddw mm0, mm7 */
    mmx[0] = lf_mm_paddw(mmx[0], mmx[7]);
    /* 2CD977: pshufw mm1, mm0, 0xfa */
    mmx[1] = lf_mm_pshufw(mmx[0], 250);
    /* 2CD97B: pshufw mm0, mm0, 0x50 */
    mmx[0] = lf_mm_pshufw(mmx[0], 80);
    /* 2CD97F: pmaddwd mm0, mm5 */
    mmx[0] = lf_mm_pmaddwd(mmx[0], mmx[5]);
    /* 2CD982: pmaddwd mm1, mm5 */
    mmx[1] = lf_mm_pmaddwd(mmx[1], mmx[5]);
    /* 2CD985: cvtpi2ps xmm0, mm0 */
    xm0.f[0] = (float)(int32_t)(uint32_t)mmx[0]; xm0.f[1] = (float)(int32_t)(uint32_t)(mmx[0] >> 32);
    /* 2CD988: cvtpi2ps xmm3, mm1 */
    xm3.f[0] = (float)(int32_t)(uint32_t)mmx[1]; xm3.f[1] = (float)(int32_t)(uint32_t)(mmx[1] >> 32);
    /* 2CD98B: shufps xmm0, xmm3, 0x44 */
    lf_shufps(&xm0, &xm3, 0x44);
    /* 2CD98F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2CD992: mulps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    xm3.f[1] = xm3.f[1] * xm4.f[1];
    xm3.f[2] = xm3.f[2] * xm4.f[2];
    xm3.f[3] = xm3.f[3] * xm4.f[3];
    /* 2CD995: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 2CD998: cvtps2pi mm0, xmm3 */
    mmx[0] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CD99B: psrad mm0, 0xf */
    mmx[0] = lf_mm_psrad(mmx[0], 15);
    /* 2CD99F: packssdw mm0, mm4 */
    mmx[0] = lf_mm_packssdw(mmx[0], mmx[4]);
    /* 2CD9A2: packuswb mm0, mm4 */
    mmx[0] = lf_mm_packuswb(mmx[0], mmx[4]);
    /* 2CD9A5: punpcklbw mm0, mm4 */
    mmx[0] = lf_mm_punpcklbw(mmx[0], mmx[4]);
    /* 2CD9A8: punpcklwd mm0, mm4 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[4]);
    /* 2CD9AB: shufps xmm3, xmm3, 0x2e */
    lf_shufps(&xm3, &xm3, 0x2E);
    /* 2CD9AF: cvtps2pi mm1, xmm3 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CD9B2: psrad mm1, 0xf */
    mmx[1] = lf_mm_psrad(mmx[1], 15);
    /* 2CD9B6: packssdw mm1, mm4 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[4]);
    /* 2CD9B9: packuswb mm1, mm4 */
    mmx[1] = lf_mm_packuswb(mmx[1], mmx[4]);
    /* 2CD9BC: punpcklbw mm1, mm4 */
    mmx[1] = lf_mm_punpcklbw(mmx[1], mmx[4]);
    /* 2CD9BF: punpcklwd mm1, mm4 */
    mmx[1] = lf_mm_punpcklwd(mmx[1], mmx[4]);
    /* 2CD9C2: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CD9C5: mulps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] * xm7.f[0];
    xm3.f[1] = xm3.f[1] * xm7.f[1];
    xm3.f[2] = xm3.f[2] * xm7.f[2];
    xm3.f[3] = xm3.f[3] * xm7.f[3];
    /* 2CD9C8: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 2CD9CB: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CD9CE: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CD9D2: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CD9D5: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CD9D8: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CD9DB: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CD9DE: psllq mm2, 0x10 */
    mmx[2] = lf_mm_psllq(mmx[2], 16);
    /* 2CD9E2: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CD9E5: shufps xmm3, xmm3, 0x2e */
    lf_shufps(&xm3, &xm3, 0x2E);
    /* 2CD9E9: cvtps2pi mm2, xmm3 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm3.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm3.f[1]) << 32);
    /* 2CD9EC: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CD9F0: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CD9F3: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CD9F6: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CD9F9: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CD9FC: psllq mm2, 0x10 */
    mmx[2] = lf_mm_psllq(mmx[2], 16);
    /* 2CDA00: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CDA03: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 2CDA06: mulps xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    xm3.f[1] = xm3.f[1] * xm5.f[1];
    xm3.f[2] = xm3.f[2] * xm5.f[2];
    xm3.f[3] = xm3.f[3] * xm5.f[3];
    /* 2CDA09: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 2CDA0C: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 2CDA0F: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2CDA12: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 2CDA15: cvtps2pi mm2, xmm0 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 2CDA18: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDA1C: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDA1F: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDA22: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDA25: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDA28: psllq mm2, 8 */
    mmx[2] = lf_mm_psllq(mmx[2], 8);
    /* 2CDA2C: por mm0, mm2 */
    mmx[0] |= mmx[2];
    /* 2CDA2F: shufps xmm0, xmm0, 0x2e */
    lf_shufps(&xm0, &xm0, 0x2E);
    /* 2CDA33: cvtps2pi mm2, xmm0 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 2CDA36: psrad mm2, 0xf */
    mmx[2] = lf_mm_psrad(mmx[2], 15);
    /* 2CDA3A: packssdw mm2, mm4 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[4]);
    /* 2CDA3D: packuswb mm2, mm4 */
    mmx[2] = lf_mm_packuswb(mmx[2], mmx[4]);
    /* 2CDA40: punpcklbw mm2, mm4 */
    mmx[2] = lf_mm_punpcklbw(mmx[2], mmx[4]);
    /* 2CDA43: punpcklwd mm2, mm4 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[4]);
    /* 2CDA46: psllq mm2, 8 */
    mmx[2] = lf_mm_psllq(mmx[2], 8);
    /* 2CDA4A: por mm1, mm2 */
    mmx[1] |= mmx[2];
    /* 2CDA4D: jmp ebx */
    switch (ebx) {
    case 0x2CD8BEu: goto L_2CD8BE;
    case 0x2CD8D6u: goto L_2CD8D6;
    case 0x2CD910u: goto L_2CD910;
    case 0x2CD927u: goto L_2CD927;
    default: goto Lret;
    }
L_2CDA4F: ;
    /* 2CDA4F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2CDA50: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2CDA51: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2CDA52: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2CDA53: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
