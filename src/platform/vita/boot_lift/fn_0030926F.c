/* 0x0030926F — elevado automáticamente de 2427 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_003071F6(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0030926F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(7552);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 224 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_30926F: ;
    /* 30926F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309270: mov ebp, esp */
    ebp = esp;
    /* 309272: sub esp, 0x4c */
    esp = lf_sub(&fl, esp, 0x4Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 309275: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309276: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 309279: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 30927A: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 30927D: mov eax, dword ptr [esi + 0xa0] */
    eax = U32((esi + 0xA0u), 0);
    /* 309283: mov dword ptr [ebp - 0x34], eax */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(eax);
    /* 309286: mov eax, dword ptr [esi + 0x390] */
    eax = U32((esi + 0x390u), 0);
    /* 30928C: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 30928F: mov eax, dword ptr [esi + 0x394] */
    eax = U32((esi + 0x394u), 0);
    /* 309295: mov dword ptr [ebp - 0x48], eax */
    U32((ebp + 0xFFFFFFB8u), 0) = (uint32_t)(eax);
    /* 309298: mov eax, dword ptr [esi + 0x428] */
    eax = U32((esi + 0x428u), 0);
    /* 30929E: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 3092A1: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 3092A7: mov ecx, dword ptr [eax + 0x3c] */
    ecx = U32((eax + 0x3Cu), 0);
    /* 3092AA: movsx edx, word ptr [eax + 0x38] */
    edx = SX16(U16((eax + 0x38u), 0));
    /* 3092AE: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 3092B1: mov ecx, dword ptr [eax + 0xac] */
    ecx = U32((eax + 0xACu), 0);
    /* 3092B7: mov eax, dword ptr [eax + 0x48] */
    eax = U32((eax + 0x48u), 0);
    /* 3092BA: mov dword ptr [ebp - 0xc], ecx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(ecx);
    /* 3092BD: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3092C0: mov dword ptr [ebp - 0x14], ecx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(ecx);
    /* 3092C3: movsx ecx, word ptr [ebx] */
    ecx = SX16(U16((ebx), 0));
    /* 3092C6: add ecx, edx */
    ecx = lf_add(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3092C8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3092C9: movzx edi, word ptr [esi + 0x58] */
    edi = U16((esi + 0x58u), 0);
    /* 3092CD: and word ptr [ebx], 0 */
    U16((ebx), 0) = (uint16_t)(lf_logic(&fl, U16((ebx), 0) & 0x0u, 0xFFFFu, 0x8000u));
    /* 3092D1: mov dword ptr [ebp - 0x20], eax */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(eax);
    /* 3092D4: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 3092D7: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 3092DD: sub eax, dword ptr [edx + 0x40] */
    eax = lf_sub(&fl, eax, U32((edx + 0x40u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3092E0: mov dword ptr [ebp - 0x18], ecx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(ecx);
    /* 3092E3: lea ecx, [edi - 1] */
    ecx = (edi + 0xFFFFFFFFu);
    /* 3092E6: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 3092E8: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 3092EA: mov dword ptr [ebp - 0x38], edi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(edi);
    /* 3092ED: mov edi, dword ptr [edx + 0x44] */
    edi = U32((edx + 0x44u), 0);
    /* 3092F0: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 3092F2: lea ecx, [eax + 0xf] */
    ecx = (eax + 0xFu);
    /* 3092F5: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3092F8: lea ecx, [edi + ecx*2] */
    ecx = (edi + ecx * 2);
    /* 3092FB: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 3092FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3092FF: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309302: mov ecx, edi */
    ecx = edi;
    /* 309304: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309306: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 309308: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 30930B: mov dword ptr [ebp - 0x30], ecx */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(ecx);
    /* 30930E: jne 0x309319 */
    if (CC_NE(fl)) goto L_309319;
    /* 309310: movzx eax, word ptr [eax] */
    eax = U16((eax), 0);
    /* 309313: add dword ptr [ebp - 0x10], 2 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u));
    /* 309317: jmp 0x30931d */
    goto L_30931D;
L_309319: ;
    /* 309319: movzx eax, word ptr [eax - 2] */
    eax = U16((eax + 0xFFFFFFFEu), 0);
L_30931D: ;
    /* 30931D: mov ecx, dword ptr [ebp - 0x38] */
    ecx = U32((ebp + 0xFFFFFFC8u), 0);
    /* 309320: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 309323: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 309326: sub eax, dword ptr [edx + 0xb0] */
    eax = lf_sub(&fl, eax, U32((edx + 0xB0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 30932C: mov edx, dword ptr [edx + 0xb4] */
    edx = U32((edx + 0xB4u), 0);
    /* 309332: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309333: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309334: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 309336: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309337: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 309339: lea ecx, [eax + 0xf] */
    ecx = (eax + 0xFu);
    /* 30933C: shr ecx, 4 */
    ecx = lf_shr(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 30933F: lea ecx, [edx + ecx*2] */
    ecx = (edx + ecx * 2);
    /* 309342: and eax, 0xf */
    eax = lf_logic(&fl, eax & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309345: mov edx, edi */
    edx = edi;
    /* 309347: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309349: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 30934B: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 30934E: jne 0x30935a */
    if (CC_NE(fl)) goto L_30935A;
    /* 309350: movzx eax, word ptr [ecx] */
    eax = U16((ecx), 0);
    /* 309353: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309354: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309355: mov dword ptr [ebp - 0x28], ecx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ecx);
    /* 309358: jmp 0x30935e */
    goto L_30935E;
L_30935A: ;
    /* 30935A: movzx eax, word ptr [ecx - 2] */
    eax = U16((ecx + 0xFFFFFFFEu), 0);
L_30935E: ;
    /* 30935E: mov ecx, dword ptr [ebp - 0x34] */
    ecx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 309361: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309364: mov dword ptr [ebp - 0x24], eax */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)(eax);
    /* 309367: jge 0x3096c1 */
    if (CC_GE(fl)) goto L_3096C1;
    /* 30936D: cmp ecx, dword ptr [ebp - 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309370: jl 0x309375 */
    if (CC_L(fl)) goto L_309375;
    /* 309372: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
L_309375: ;
    /* 309375: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309378: jge 0x3096c1 */
    if (CC_GE(fl)) goto L_3096C1;
    /* 30937E: sub ecx, dword ptr [ebp - 4] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309381: mov eax, ecx */
    eax = ecx;
    /* 309383: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 309386: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 309389: mov dword ptr [ebp - 0x3c], ecx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ecx);
    /* 30938C: mov ecx, eax */
    ecx = eax;
    /* 30938E: mov dword ptr [ebp - 0x30], eax */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(eax);
    /* 309391: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 309394: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 309397: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 30939A: mov word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(LO16(ecx));
    /* 30939D: mov ebx, dword ptr [ebp - 0x2c] */
    ebx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 3093A0: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 3093A3: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 3093A6: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 3093A9: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 3093AC: movd mm0, dword ptr [ebp - 0x1c] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ebp + 0xFFFFFFE4u), 0));
    /* 3093B0: movd mm1, dword ptr [ebp - 0x24] */
    mmx[1] = (uint64_t)(uint32_t)(U32((ebp + 0xFFFFFFDCu), 0));
    /* 3093B4: mov eax, dword ptr [ebp - 0x30] */
    eax = U32((ebp + 0xFFFFFFD0u), 0);
L_3093B7: ;
    /* 3093B7: punpcklwd mm0, mm1 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[1]);
    /* 3093BA: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 3093BD: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 3093C0: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3093C3: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 3093C6: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3093CA: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 3093CE: movd mm2, dword ptr [esi] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 3093D1: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 3093D4: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3093D7: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 3093DA: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3093DD: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3093E1: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 3093E4: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3093E7: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 3093EA: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3093EE: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 3093F1: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 3093F5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3093F8: movd mm4, dword ptr [esi + 4] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x4u), 0));
    /* 3093FC: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3093FF: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 309402: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 309406: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309409: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 30940D: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309410: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 309414: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309417: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 30941A: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 30941D: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309421: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309424: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 309427: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 30942A: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 30942D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 309430: movd mm2, dword ptr [esi + 8] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x8u), 0));
    /* 309434: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309438: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 30943B: movd mm4, dword ptr [esi + 0xc] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0xCu), 0));
    /* 30943F: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309443: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309446: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 309449: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 30944D: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 309450: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309453: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309456: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309459: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 30945C: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309460: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 309463: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 309466: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309469: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 30946C: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309470: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 309474: movd mm2, dword ptr [esi + 0x10] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x10u), 0));
    /* 309478: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 30947B: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30947E: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 309481: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309484: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309488: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 30948B: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 30948E: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 309491: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309495: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 309498: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 30949C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 30949F: movd mm4, dword ptr [esi + 0x14] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x14u), 0));
    /* 3094A3: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3094A6: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 3094A9: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3094AD: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 3094B0: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3094B4: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3094B7: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 3094BB: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 3094BE: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3094C1: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 3094C4: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 3094C8: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 3094CB: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 3094CE: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3094D1: movq qword ptr [edi + 0x10], mm1 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[1]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3094D5: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3094D8: movd mm2, dword ptr [esi + 0x18] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x18u), 0));
    /* 3094DC: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3094E0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3094E3: movd mm4, dword ptr [esi + 0x1c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x1Cu), 0));
    /* 3094E7: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3094EB: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3094EE: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 3094F1: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3094F5: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 3094F8: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3094FB: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3094FE: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309501: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309504: movq qword ptr [edi + 0x18], mm1 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309508: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 30950B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30950E: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309511: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309514: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309518: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 30951C: movd mm2, dword ptr [esi + 0x20] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x20u), 0));
    /* 309520: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 309523: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309526: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 309529: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 30952C: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309530: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 309533: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309536: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 309539: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 30953D: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 309540: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 309544: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 309547: movd mm4, dword ptr [esi + 0x24] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x24u), 0));
    /* 30954B: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30954E: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 309551: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 309555: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309558: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 30955C: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30955F: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 309563: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309566: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309569: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 30956C: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309570: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309573: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 309576: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309579: movq qword ptr [edi + 0x20], mm1 */
    U32((edi + 0x20u), 0) = (uint32_t)mmx[1]; U32((edi + 0x20u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 30957D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 309580: movd mm2, dword ptr [esi + 0x28] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x28u), 0));
    /* 309584: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309588: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 30958B: movd mm4, dword ptr [esi + 0x2c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x2Cu), 0));
    /* 30958F: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309593: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309596: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 309599: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 30959D: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 3095A0: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3095A3: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3095A6: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 3095A9: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 3095AC: movq qword ptr [edi + 0x28], mm1 */
    U32((edi + 0x28u), 0) = (uint32_t)mmx[1]; U32((edi + 0x28u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3095B0: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 3095B3: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 3095B6: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3095B9: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 3095BC: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3095C0: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 3095C4: movd mm2, dword ptr [esi + 0x30] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x30u), 0));
    /* 3095C8: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 3095CB: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3095CE: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 3095D1: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3095D4: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3095D8: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 3095DB: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3095DE: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 3095E1: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3095E5: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 3095E8: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 3095EC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3095EF: movd mm4, dword ptr [esi + 0x34] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x34u), 0));
    /* 3095F3: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3095F6: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 3095F9: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3095FD: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309600: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309604: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309607: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 30960B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 30960E: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309611: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309614: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309618: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 30961B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30961E: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309621: movq qword ptr [edi + 0x30], mm1 */
    U32((edi + 0x30u), 0) = (uint32_t)mmx[1]; U32((edi + 0x30u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309625: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 309628: movd mm2, dword ptr [esi + 0x38] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x38u), 0));
    /* 30962C: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309630: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 309633: movd mm4, dword ptr [esi + 0x3c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x3Cu), 0));
    /* 309637: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 30963B: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30963E: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 309641: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 309645: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 309648: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 30964B: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30964E: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309651: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309654: movq qword ptr [edi + 0x38], mm1 */
    U32((edi + 0x38u), 0) = (uint32_t)mmx[1]; U32((edi + 0x38u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309658: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30965B: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 30965E: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 309661: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 309664: movd mm0, dword ptr [ebx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ebx), 0));
    /* 309667: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 30966B: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 30966F: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309672: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 309675: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 309678: movd mm1, dword ptr [ebx] */
    mmx[1] = (uint64_t)(uint32_t)(U32((ebx), 0));
    /* 30967B: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 30967F: psrld mm1, 0x10 */
    mmx[1] = lf_mm_psrld(mmx[1], 16);
    /* 309683: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309686: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 309689: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 30968C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 30968D: jne 0x3093b7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3093B7; }
    /* 309693: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 309696: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 309699: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 30969C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 30969F: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 3096A2: movd dword ptr [ebp - 0x1c], mm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 3096A6: movd dword ptr [ebp - 0x24], mm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 3096AA: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3096AE: mov dword ptr [ebp - 0x30], 0x10 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x10u);
    /* 3096B5: jne 0x309a37 */
    if (CC_NE(fl)) goto L_309A37;
    /* 3096BB: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 3096BE: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_3096C1: ;
    /* 3096C1: mov ecx, dword ptr [ebp - 0x40] */
    ecx = U32((ebp + 0xFFFFFFC0u), 0);
    /* 3096C4: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3096C7: jge 0x309a5e */
    if (CC_GE(fl)) goto L_309A5E;
    /* 3096CD: cmp ecx, dword ptr [ebp - 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3096D0: jl 0x3096d5 */
    if (CC_L(fl)) goto L_3096D5;
    /* 3096D2: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
L_3096D5: ;
    /* 3096D5: cmp dword ptr [ebp - 4], ecx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3096D8: jge 0x309a5e */
    if (CC_GE(fl)) goto L_309A5E;
    /* 3096DE: sub ecx, dword ptr [ebp - 4] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3096E1: mov eax, ecx */
    eax = ecx;
    /* 3096E3: and ecx, 0xf */
    ecx = lf_logic(&fl, ecx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3096E6: sar eax, 4 */
    eax = lf_sar(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3096E9: mov dword ptr [ebp - 0x3c], ecx */
    U32((ebp + 0xFFFFFFC4u), 0) = (uint32_t)(ecx);
    /* 3096EC: mov ecx, eax */
    ecx = eax;
    /* 3096EE: mov dword ptr [ebp - 0x40], eax */
    U32((ebp + 0xFFFFFFC0u), 0) = (uint32_t)(eax);
    /* 3096F1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3096F4: add word ptr [ebx], cx */
    U16((ebx), 0) = (uint16_t)(lf_add(&fl, U16((ebx), 0), LO16(ecx), 0xFFFFu, 0x8000u));
    /* 3096F7: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 3096FA: add dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 3096FD: mov ebx, dword ptr [ebp - 0x2c] */
    ebx = U32((ebp + 0xFFFFFFD4u), 0);
    /* 309700: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 309703: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 309706: mov esi, dword ptr [ebp - 0x20] */
    esi = U32((ebp + 0xFFFFFFE0u), 0);
    /* 309709: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 30970C: movd mm0, dword ptr [ebp - 0x1c] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ebp + 0xFFFFFFE4u), 0));
    /* 309710: movd mm1, dword ptr [ebp - 0x24] */
    mmx[1] = (uint64_t)(uint32_t)(U32((ebp + 0xFFFFFFDCu), 0));
    /* 309714: mov eax, dword ptr [ebp - 0x40] */
    eax = U32((ebp + 0xFFFFFFC0u), 0);
L_309717: ;
    /* 309717: punpcklwd mm0, mm1 */
    mmx[0] = lf_mm_punpcklwd(mmx[0], mmx[1]);
    /* 30971A: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 30971D: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 309720: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309723: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309726: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 30972A: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 30972E: movd mm2, dword ptr [esi] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi), 0));
    /* 309731: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309734: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 309737: shufps xmm4, xmm4, 0x1b */
    lf_shufps(&xm4, &xm4, 0x1B);
    /* 30973B: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 30973E: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309741: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309745: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309748: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 30974B: shufps xmm2, xmm2, 0x1b */
    lf_shufps(&xm2, &xm2, 0x1B);
    /* 30974F: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 309752: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309756: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 309759: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 30975D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 309760: movd mm4, dword ptr [esi + 4] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x4u), 0));
    /* 309764: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309767: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 30976A: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 30976E: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309771: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309775: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309778: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 30977C: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 30977F: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309782: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309785: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309789: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 30978C: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30978F: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309792: movq qword ptr [edi], mm1 */
    U32((edi), 0) = (uint32_t)mmx[1]; U32((edi), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309795: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 309798: movd mm2, dword ptr [esi + 8] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x8u), 0));
    /* 30979C: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3097A0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3097A3: movd mm4, dword ptr [esi + 0xc] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0xCu), 0));
    /* 3097A7: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3097AB: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3097AE: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 3097B1: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3097B5: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 3097B8: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3097BB: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3097BE: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 3097C1: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 3097C4: movq qword ptr [edi + 8], mm1 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[1]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3097C8: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 3097CB: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 3097CE: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3097D1: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 3097D4: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3097D8: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 3097DC: movd mm2, dword ptr [esi + 0x10] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x10u), 0));
    /* 3097E0: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3097E3: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 3097E6: shufps xmm4, xmm4, 0x1b */
    lf_shufps(&xm4, &xm4, 0x1B);
    /* 3097EA: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 3097ED: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3097F0: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3097F4: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3097F7: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 3097FA: shufps xmm2, xmm2, 0x1b */
    lf_shufps(&xm2, &xm2, 0x1B);
    /* 3097FE: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 309801: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309805: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 309808: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 30980C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 30980F: movd mm4, dword ptr [esi + 0x14] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x14u), 0));
    /* 309813: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309816: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 309819: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 30981D: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309820: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309824: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309827: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 30982B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 30982E: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309831: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309834: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309838: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 30983B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30983E: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309841: movq qword ptr [edi + 0x10], mm1 */
    U32((edi + 0x10u), 0) = (uint32_t)mmx[1]; U32((edi + 0x10u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309845: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 309848: movd mm2, dword ptr [esi + 0x18] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x18u), 0));
    /* 30984C: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309850: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 309853: movd mm4, dword ptr [esi + 0x1c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x1Cu), 0));
    /* 309857: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 30985B: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30985E: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 309861: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 309865: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 309868: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 30986B: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30986E: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309871: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309874: movq qword ptr [edi + 0x18], mm1 */
    U32((edi + 0x18u), 0) = (uint32_t)mmx[1]; U32((edi + 0x18u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309878: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 30987B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30987E: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309881: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309884: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309888: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 30988C: movd mm2, dword ptr [esi + 0x20] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x20u), 0));
    /* 309890: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309893: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 309896: shufps xmm4, xmm4, 0x1b */
    lf_shufps(&xm4, &xm4, 0x1B);
    /* 30989A: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 30989D: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3098A0: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3098A4: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3098A7: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 3098AA: shufps xmm2, xmm2, 0x1b */
    lf_shufps(&xm2, &xm2, 0x1B);
    /* 3098AE: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 3098B1: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3098B5: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 3098B8: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 3098BC: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3098BF: movd mm4, dword ptr [esi + 0x24] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x24u), 0));
    /* 3098C3: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3098C6: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 3098C9: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3098CD: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 3098D0: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3098D4: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3098D7: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 3098DB: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 3098DE: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3098E1: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 3098E4: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 3098E8: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 3098EB: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 3098EE: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3098F1: movq qword ptr [edi + 0x20], mm1 */
    U32((edi + 0x20u), 0) = (uint32_t)mmx[1]; U32((edi + 0x20u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3098F5: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3098F8: movd mm2, dword ptr [esi + 0x28] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x28u), 0));
    /* 3098FC: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309900: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 309903: movd mm4, dword ptr [esi + 0x2c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x2Cu), 0));
    /* 309907: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 30990B: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30990E: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 309911: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 309915: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 309918: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 30991B: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 30991E: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309921: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 309924: movq qword ptr [edi + 0x28], mm1 */
    U32((edi + 0x28u), 0) = (uint32_t)mmx[1]; U32((edi + 0x28u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 309928: movups xmm3, xmmword ptr [ebx] */
    lf_load_ps(&xm3, (ebx));
    /* 30992B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30992E: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309931: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 309934: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 309938: shufps xmm0, xmm3, 0x50 */
    lf_shufps(&xm0, &xm3, 0x50);
    /* 30993C: movd mm2, dword ptr [esi + 0x30] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x30u), 0));
    /* 309940: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309943: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 309946: shufps xmm4, xmm4, 0x1b */
    lf_shufps(&xm4, &xm4, 0x1B);
    /* 30994A: punpcklwd mm2, mm5 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[5]);
    /* 30994D: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 309950: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309954: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309957: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 30995A: shufps xmm2, xmm2, 0x1b */
    lf_shufps(&xm2, &xm2, 0x1B);
    /* 30995E: movq mm6, mm0 */
    mmx[6] = mmx[0];
    /* 309961: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309965: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 309968: psraw mm6, 0xf */
    mmx[6] = lf_mm_psraw(mmx[6], 15);
    /* 30996C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 30996F: movd mm4, dword ptr [esi + 0x34] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x34u), 0));
    /* 309973: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309976: punpcklwd mm4, mm6 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[6]);
    /* 309979: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 30997D: movq mm7, mm0 */
    mmx[7] = mmx[0];
    /* 309980: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 309984: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 309987: psraw mm7, 0xf */
    mmx[7] = lf_mm_psraw(mmx[7], 15);
    /* 30998B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 30998E: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 309991: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 309994: shufps xmm0, xmm3, 0xfa */
    lf_shufps(&xm0, &xm3, 0xFA);
    /* 309998: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 30999B: movq mm5, mm0 */
    mmx[5] = mmx[0];
    /* 30999E: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 3099A1: movq qword ptr [edi + 0x30], mm1 */
    U32((edi + 0x30u), 0) = (uint32_t)mmx[1]; U32((edi + 0x30u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3099A5: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 3099A8: movd mm2, dword ptr [esi + 0x38] */
    mmx[2] = (uint64_t)(uint32_t)(U32((esi + 0x38u), 0));
    /* 3099AC: pslld mm0, 1 */
    mmx[0] = lf_mm_pslld(mmx[0], 1);
    /* 3099B0: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 3099B3: movd mm4, dword ptr [esi + 0x3c] */
    mmx[4] = (uint64_t)(uint32_t)(U32((esi + 0x3Cu), 0));
    /* 3099B7: psraw mm5, 0xf */
    mmx[5] = lf_mm_psraw(mmx[5], 15);
    /* 3099BB: cvtps2pi mm1, xmm0 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3099BE: punpcklwd mm2, mm7 */
    mmx[2] = lf_mm_punpcklwd(mmx[2], mmx[7]);
    /* 3099C1: shufps xmm0, xmm0, 0xe */
    lf_shufps(&xm0, &xm0, 0xE);
    /* 3099C5: punpcklwd mm4, mm5 */
    mmx[4] = lf_mm_punpcklwd(mmx[4], mmx[5]);
    /* 3099C8: paddd mm1, mm2 */
    mmx[1] = lf_mm_add2(mmx[1], mmx[2]);
    /* 3099CB: cvtps2pi mm3, xmm0 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm0.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm0.f[1]) << 32);
    /* 3099CE: paddd mm3, mm4 */
    mmx[3] = lf_mm_add2(mmx[3], mmx[4]);
    /* 3099D1: packssdw mm1, mm3 */
    mmx[1] = lf_mm_packssdw(mmx[1], mmx[3]);
    /* 3099D4: movq qword ptr [edi + 0x38], mm1 */
    U32((edi + 0x38u), 0) = (uint32_t)mmx[1]; U32((edi + 0x38u), 4) = (uint32_t)(mmx[1] >> 32);
    /* 3099D8: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3099DB: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 3099DE: mov dword ptr [ebp - 0x34], ebx */
    U32((ebp + 0xFFFFFFCCu), 0) = (uint32_t)(ebx);
    /* 3099E1: mov ebx, dword ptr [ebp - 0x10] */
    ebx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 3099E4: movd mm0, dword ptr [ebx] */
    mmx[0] = (uint64_t)(uint32_t)(U32((ebx), 0));
    /* 3099E7: pslld mm0, 0x10 */
    mmx[0] = lf_mm_pslld(mmx[0], 16);
    /* 3099EB: psrld mm0, 0x10 */
    mmx[0] = lf_mm_psrld(mmx[0], 16);
    /* 3099EF: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3099F2: mov dword ptr [ebp - 0x10], ebx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ebx);
    /* 3099F5: mov ebx, dword ptr [ebp - 0x28] */
    ebx = U32((ebp + 0xFFFFFFD8u), 0);
    /* 3099F8: movd mm1, dword ptr [ebx] */
    mmx[1] = (uint64_t)(uint32_t)(U32((ebx), 0));
    /* 3099FB: pslld mm1, 0x10 */
    mmx[1] = lf_mm_pslld(mmx[1], 16);
    /* 3099FF: psrld mm1, 0x10 */
    mmx[1] = lf_mm_psrld(mmx[1], 16);
    /* 309A03: add ebx, 2 */
    ebx = lf_add(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A06: mov dword ptr [ebp - 0x28], ebx */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(ebx);
    /* 309A09: mov ebx, dword ptr [ebp - 0x34] */
    ebx = U32((ebp + 0xFFFFFFCCu), 0);
    /* 309A0C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309A0D: jne 0x309717 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_309717; }
    /* 309A13: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* 309A16: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 309A19: mov dword ptr [ebp - 0x2c], ebx */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(ebx);
    /* 309A1C: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 309A1F: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 309A22: movd dword ptr [ebp - 0x1c], mm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)((uint32_t)mmx[0]);
    /* 309A26: movd dword ptr [ebp - 0x24], mm1 */
    U32((ebp + 0xFFFFFFDCu), 0) = (uint32_t)((uint32_t)mmx[1]);
    /* 309A2A: cmp dword ptr [ebp - 0x3c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFC4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A2E: mov dword ptr [ebp - 0x30], 0x10 */
    U32((ebp + 0xFFFFFFD0u), 0) = (uint32_t)(0x10u);
    /* 309A35: je 0x309a58 */
    if (CC_E(fl)) goto L_309A58;
L_309A37: ;
    /* 309A37: push dword ptr [ebp + 0x14] */
    { uint32_t lf_v = U32((ebp + 0x14u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A3A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 309A3D: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A40: mov dword ptr [eax + 0x3f8], 0x3071f6 */
    U32((eax + 0x3F8u), 0) = (uint32_t)(0x3071F6u);
    /* 309A4A: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A4D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 309A4E: call 0x3071f6 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_003071F6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 309A53: jmp 0x309be3 */
    goto L_309BE3;
L_309A58: ;
    /* 309A58: mov ebx, dword ptr [ebp + 0x10] */
    ebx = U32((ebp + 0x10u), 0);
    /* 309A5B: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
L_309A5E: ;
    /* 309A5E: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 309A61: mov ecx, dword ptr [ebp - 0x48] */
    ecx = U32((ebp + 0xFFFFFFB8u), 0);
    /* 309A64: cmp edx, ecx */
    (void)lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309A66: jge 0x309b64 */
    if (CC_GE(fl)) goto L_309B64;
    /* 309A6C: cmp ecx, dword ptr [ebp - 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309A6F: jl 0x309a74 */
    if (CC_L(fl)) goto L_309A74;
    /* 309A71: mov ecx, dword ptr [ebp - 0x18] */
    ecx = U32((ebp + 0xFFFFFFE8u), 0);
L_309A74: ;
    /* 309A74: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309A76: mov eax, ecx */
    eax = ecx;
    /* 309A78: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A7B: mov edi, eax */
    edi = eax;
    /* 309A7D: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A80: add word ptr [ebx], di */
    U16((ebx), 0) = (uint16_t)(lf_add(&fl, U16((ebx), 0), LO16(edi), 0xFFFFu, 0x8000u));
    /* 309A83: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 309A86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309A88: lea edx, [edx + eax*4] */
    edx = (edx + eax * 4);
    /* 309A8B: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 309A8E: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 309A91: mov dword ptr [ebp - 4], edx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 309A94: je 0x309ae9 */
    if (CC_E(fl)) goto L_309AE9;
    /* 309A96: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 309A99: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 309A9C: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
    /* 309A9F: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
L_309AA2: ;
    /* 309AA2: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309AA5: movups xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 309AA8: sub edx, 0x10 */
    edx = lf_sub(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309AAB: movups xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 309AAE: cvtps2pi mm0, xmm4 */
    mmx[0] = (uint64_t)(uint32_t)lf_rint32(xm4.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm4.f[1]) << 32);
    /* 309AB1: cvtps2pi mm1, xmm2 */
    mmx[1] = (uint64_t)(uint32_t)lf_rint32(xm2.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm2.f[1]) << 32);
    /* 309AB4: shufps xmm4, xmm4, 0xe */
    lf_shufps(&xm4, &xm4, 0xE);
    /* 309AB8: shufps xmm2, xmm2, 0xe */
    lf_shufps(&xm2, &xm2, 0xE);
    /* 309ABC: cvtps2pi mm2, xmm4 */
    mmx[2] = (uint64_t)(uint32_t)lf_rint32(xm4.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm4.f[1]) << 32);
    /* 309ABF: cvtps2pi mm3, xmm2 */
    mmx[3] = (uint64_t)(uint32_t)lf_rint32(xm2.f[0]) | ((uint64_t)(uint32_t)lf_rint32(xm2.f[1]) << 32);
    /* 309AC2: packssdw mm2, mm3 */
    mmx[2] = lf_mm_packssdw(mmx[2], mmx[3]);
    /* 309AC5: pshufw mm2, mm2, 0x8d */
    mmx[2] = lf_mm_pshufw(mmx[2], 141);
    /* 309AC9: packssdw mm0, mm1 */
    mmx[0] = lf_mm_packssdw(mmx[0], mmx[1]);
    /* 309ACC: pshufw mm0, mm0, 0x8d */
    mmx[0] = lf_mm_pshufw(mmx[0], 141);
    /* 309AD0: movq qword ptr [edi], mm2 */
    U32((edi), 0) = (uint32_t)mmx[2]; U32((edi), 4) = (uint32_t)(mmx[2] >> 32);
    /* 309AD3: movq qword ptr [edi + 8], mm0 */
    U32((edi + 0x8u), 0) = (uint32_t)mmx[0]; U32((edi + 0x8u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 309AD7: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 309ADA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 309ADB: jne 0x309aa2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_309AA2; }
    /* 309ADD: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 309AE0: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 309AE3: mov dword ptr [ebp - 0x14], edi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edi);
    /* 309AE6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_309AE9: ;
    /* 309AE9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309AEB: je 0x309b64 */
    if (CC_E(fl)) goto L_309B64;
    /* 309AED: emms  */
    /* 309AEF: jle 0x309b64 */
    if (CC_LE(fl)) goto L_309B64;
    /* 309AF1: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* 309AF4: mov edi, dword ptr [ebp - 0x14] */
    edi = U32((ebp + 0xFFFFFFECu), 0);
    /* 309AF7: add eax, eax */
    eax = lf_add(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 309AF9: add dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), ecx, 0xFFFFFFFFu, 0x80000000u));
    /* 309AFC: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 309AFF: mov dword ptr [ebp + 0xc], eax */
    U32((ebp + 0xCu), 0) = (uint32_t)(eax);
    /* 309B02: mov ecx, 0xffff8000 */
    ecx = 0xFFFF8000u;
    /* 309B07: mov edx, 0x7fff */
    edx = 0x7FFFu;
L_309B0C: ;
    /* 309B0C: sub dword ptr [ebp - 8], 4 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 309B10: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 309B13: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 309B15: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 309B18: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 309B1B: fistp dword ptr [ebp - 0x4c] */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 309B1E: mov eax, dword ptr [ebp - 0x4c] */
    eax = U32((ebp + 0xFFFFFFB4u), 0);
    /* 309B21: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309B23: jge 0x309b29 */
    if (CC_GE(fl)) goto L_309B29;
    /* 309B25: mov eax, ecx */
    eax = ecx;
    /* 309B27: jmp 0x309b2f */
    goto L_309B2F;
L_309B29: ;
    /* 309B29: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309B2B: jle 0x309b2f */
    if (CC_LE(fl)) goto L_309B2F;
    /* 309B2D: mov eax, edx */
    eax = edx;
L_309B2F: ;
    /* 309B2F: sub dword ptr [ebp - 0xc], 4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 309B33: mov word ptr [edi], ax */
    U16((edi), 0) = (uint16_t)(LO16(eax));
    /* 309B36: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 309B39: mov eax, dword ptr [eax] */
    eax = U32((eax), 0);
    /* 309B3B: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 309B3E: fld dword ptr [ebp + 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x10u), 0)));
    /* 309B41: fistp dword ptr [ebp - 0x44] */
    U32((ebp + 0xFFFFFFBCu), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 309B44: mov eax, dword ptr [ebp - 0x44] */
    eax = U32((ebp + 0xFFFFFFBCu), 0);
    /* 309B47: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 309B49: jge 0x309b4f */
    if (CC_GE(fl)) goto L_309B4F;
    /* 309B4B: mov eax, ecx */
    eax = ecx;
    /* 309B4D: jmp 0x309b55 */
    goto L_309B55;
L_309B4F: ;
    /* 309B4F: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 309B51: jle 0x309b55 */
    if (CC_LE(fl)) goto L_309B55;
    /* 309B53: mov eax, edx */
    eax = edx;
L_309B55: ;
    /* 309B55: mov word ptr [edi + 2], ax */
    U16((edi + 0x2u), 0) = (uint16_t)(LO16(eax));
    /* 309B59: add edi, dword ptr [ebp + 0xc] */
    edi = lf_add(&fl, edi, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 309B5C: inc word ptr [ebx] */
    { uint32_t lf_c = fl.cf;
      U16((ebx), 0) = (uint16_t)(lf_inc(&fl, U16((ebx), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 309B5F: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 309B62: jne 0x309b0c */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_309B0C; }
L_309B64: ;
    /* 309B64: emms  */
    /* 309B66: cmp dword ptr [ebp - 0x30], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 309B6A: je 0x309b77 */
    if (CC_E(fl)) goto L_309B77;
    /* 309B6C: mov ax, word ptr [ebp - 0x1c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFE4u), 0));
    /* 309B70: mov ecx, dword ptr [ebp - 0x10] */
    ecx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 309B73: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
L_309B77: ;
    /* 309B77: cmp dword ptr [ebp - 0x30], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFD0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 309B7B: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 309B81: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 309B84: mov dword ptr [eax + 0x3c], ecx */
    U32((eax + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 309B87: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 309B8D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 309B90: mov word ptr [eax + 0x38], cx */
    U16((eax + 0x38u), 0) = (uint16_t)(LO16(ecx));
    /* 309B94: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 309B9A: mov eax, dword ptr [ebp - 0x20] */
    eax = U32((ebp + 0xFFFFFFE0u), 0);
    /* 309B9D: mov dword ptr [edx + 0x48], eax */
    U32((edx + 0x48u), 0) = (uint32_t)(eax);
    /* 309BA0: je 0x309bad */
    if (CC_E(fl)) goto L_309BAD;
    /* 309BA2: mov dx, word ptr [ebp - 0x24] */
    SET_LO16(edx, U16((ebp + 0xFFFFFFDCu), 0));
    /* 309BA6: mov edi, dword ptr [ebp - 0x28] */
    edi = U32((ebp + 0xFFFFFFD8u), 0);
    /* 309BA9: mov word ptr [edi - 2], dx */
    U16((edi + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(edx));
L_309BAD: ;
    /* 309BAD: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 309BB3: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 309BB6: mov dword ptr [edx + 0xac], edi */
    U32((edx + 0xACu), 0) = (uint32_t)(edi);
    /* 309BBC: mov edx, dword ptr [esi + 0x3a0] */
    edx = U32((esi + 0x3A0u), 0);
    /* 309BC2: mov word ptr [edx + 0xa8], cx */
    U16((edx + 0xA8u), 0) = (uint16_t)(LO16(ecx));
    /* 309BC9: mov ecx, dword ptr [esi + 0x3a0] */
    ecx = U32((esi + 0x3A0u), 0);
    /* 309BCF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 309BD2: mov dword ptr [ecx + 0xb8], eax */
    U32((ecx + 0xB8u), 0) = (uint32_t)(eax);
    /* 309BD8: mov eax, dword ptr [ebp - 0x2c] */
    eax = U32((ebp + 0xFFFFFFD4u), 0);
    /* 309BDB: mov dword ptr [esi + 0x428], eax */
    U32((esi + 0x428u), 0) = (uint32_t)(eax);
    /* 309BE1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_309BE3: ;
    /* 309BE3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 309BE4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 309BE5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 309BE6: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 309BE7: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
