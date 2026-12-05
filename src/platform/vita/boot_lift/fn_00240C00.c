/* 0x00240C00 — elevado automáticamente de 423 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00240C00(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6285);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_240C00: ;
    /* 240C00: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240C01: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240C02: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240C03: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 240C07: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 240C0B: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 240C0F: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 240C12: lea edx, [edi + eax*2] */
    edx = (edi + eax * 2);
    /* 240C15: mov ebp, dword ptr [esp + 0x18] */
    ebp = P_U32((esp + 0x18u), 0);
    /* 240C19: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 240C1C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 240C20: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 240C23: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 240C27: jne 0x240cf0 */
    if (CC_NE(fl)) goto L_240CF0;
    /* 240C2D: lea ecx, [ecx] */
    ecx = (ecx);
L_240C30: ;
    /* 240C30: movlps xmm0, qword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = U32((edi), 4);
    /* 240C33: movlps xmm1, qword ptr [edi + 0x10] */
    xm1.u[0] = U32((edi + 0x10u), 0); xm1.u[1] = U32((edi + 0x10u), 4);
    /* 240C37: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 240C3A: movlps xmm2, qword ptr [eax + edi] */
    xm2.u[0] = U32((eax + edi), 0); xm2.u[1] = U32((eax + edi), 4);
    /* 240C3E: movlps xmm3, qword ptr [eax + edi + 0x10] */
    xm3.u[0] = U32((eax + edi + 0x10u), 0); xm3.u[1] = U32((eax + edi + 0x10u), 4);
    /* 240C43: unpcklps xmm2, xmm3 */
    lf_unpcklps(&xm2, &xm3);
    /* 240C46: movlps xmm4, qword ptr [edx] */
    xm4.u[0] = U32((edx), 0); xm4.u[1] = U32((edx), 4);
    /* 240C49: movlps xmm5, qword ptr [edx + 0x10] */
    xm5.u[0] = U32((edx + 0x10u), 0); xm5.u[1] = U32((edx + 0x10u), 4);
    /* 240C4D: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 240C50: movlps xmm6, qword ptr [eax + edx] */
    xm6.u[0] = U32((eax + edx), 0); xm6.u[1] = U32((eax + edx), 4);
    /* 240C54: movlps xmm7, qword ptr [eax + edx + 0x10] */
    xm7.u[0] = U32((eax + edx + 0x10u), 0); xm7.u[1] = U32((eax + edx + 0x10u), 4);
    /* 240C59: unpcklps xmm6, xmm7 */
    lf_unpcklps(&xm6, &xm7);
    /* 240C5C: movlps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0]; U32((esi), 4) = xm0.u[1];
    /* 240C5F: movlps qword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0]; U32((esi + 0x8u), 4) = xm2.u[1];
    /* 240C63: movlps qword ptr [esi + 0x10], xmm4 */
    U32((esi + 0x10u), 0) = xm4.u[0]; U32((esi + 0x10u), 4) = xm4.u[1];
    /* 240C67: movlps qword ptr [esi + 0x18], xmm6 */
    U32((esi + 0x18u), 0) = xm6.u[0]; U32((esi + 0x18u), 4) = xm6.u[1];
    /* 240C6B: movhps qword ptr [ebp + esi], xmm0 */
    U32((ebp + esi), 0) = xm0.u[2]; U32((ebp + esi), 4) = xm0.u[3];
    /* 240C70: movhps qword ptr [ebp + esi + 8], xmm2 */
    U32((ebp + esi + 0x8u), 0) = xm2.u[2]; U32((ebp + esi + 0x8u), 4) = xm2.u[3];
    /* 240C75: movhps qword ptr [ebp + esi + 0x10], xmm4 */
    U32((ebp + esi + 0x10u), 0) = xm4.u[2]; U32((ebp + esi + 0x10u), 4) = xm4.u[3];
    /* 240C7A: movhps qword ptr [ebp + esi + 0x18], xmm6 */
    U32((ebp + esi + 0x18u), 0) = xm6.u[2]; U32((ebp + esi + 0x18u), 4) = xm6.u[3];
    /* 240C7F: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240C82: movlps xmm0, qword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = U32((edi + 0x8u), 4);
    /* 240C86: movlps xmm1, qword ptr [edi + 0x18] */
    xm1.u[0] = U32((edi + 0x18u), 0); xm1.u[1] = U32((edi + 0x18u), 4);
    /* 240C8A: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 240C8D: movlps xmm2, qword ptr [eax + edi + 8] */
    xm2.u[0] = U32((eax + edi + 0x8u), 0); xm2.u[1] = U32((eax + edi + 0x8u), 4);
    /* 240C92: movlps xmm3, qword ptr [eax + edi + 0x18] */
    xm3.u[0] = U32((eax + edi + 0x18u), 0); xm3.u[1] = U32((eax + edi + 0x18u), 4);
    /* 240C97: unpcklps xmm2, xmm3 */
    lf_unpcklps(&xm2, &xm3);
    /* 240C9A: movlps xmm4, qword ptr [edx + 8] */
    xm4.u[0] = U32((edx + 0x8u), 0); xm4.u[1] = U32((edx + 0x8u), 4);
    /* 240C9E: movlps xmm5, qword ptr [edx + 0x18] */
    xm5.u[0] = U32((edx + 0x18u), 0); xm5.u[1] = U32((edx + 0x18u), 4);
    /* 240CA2: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 240CA5: movlps xmm6, qword ptr [eax + edx + 8] */
    xm6.u[0] = U32((eax + edx + 0x8u), 0); xm6.u[1] = U32((eax + edx + 0x8u), 4);
    /* 240CAA: movlps xmm7, qword ptr [eax + edx + 0x18] */
    xm7.u[0] = U32((eax + edx + 0x18u), 0); xm7.u[1] = U32((eax + edx + 0x18u), 4);
    /* 240CAF: unpcklps xmm6, xmm7 */
    lf_unpcklps(&xm6, &xm7);
    /* 240CB2: movlps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0]; U32((esi), 4) = xm0.u[1];
    /* 240CB5: movlps qword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0]; U32((esi + 0x8u), 4) = xm2.u[1];
    /* 240CB9: movlps qword ptr [esi + 0x10], xmm4 */
    U32((esi + 0x10u), 0) = xm4.u[0]; U32((esi + 0x10u), 4) = xm4.u[1];
    /* 240CBD: movlps qword ptr [esi + 0x18], xmm6 */
    U32((esi + 0x18u), 0) = xm6.u[0]; U32((esi + 0x18u), 4) = xm6.u[1];
    /* 240CC1: movhps qword ptr [ebp + esi], xmm0 */
    U32((ebp + esi), 0) = xm0.u[2]; U32((ebp + esi), 4) = xm0.u[3];
    /* 240CC6: movhps qword ptr [ebp + esi + 8], xmm2 */
    U32((ebp + esi + 0x8u), 0) = xm2.u[2]; U32((ebp + esi + 0x8u), 4) = xm2.u[3];
    /* 240CCB: movhps qword ptr [ebp + esi + 0x10], xmm4 */
    U32((ebp + esi + 0x10u), 0) = xm4.u[2]; U32((ebp + esi + 0x10u), 4) = xm4.u[3];
    /* 240CD0: movhps qword ptr [ebp + esi + 0x18], xmm6 */
    U32((ebp + esi + 0x18u), 0) = xm6.u[2]; U32((ebp + esi + 0x18u), 4) = xm6.u[3];
    /* 240CD5: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240CD8: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240CDB: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240CDE: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 240CE1: jg 0x240c30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240C30; }
    /* 240CE7: jmp 0x240da7 */
    goto L_240DA7;
L_240CF0: ;
    /* 240CF0: movlps xmm0, qword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = U32((edi), 4);
    /* 240CF3: movlps xmm1, qword ptr [eax + edi] */
    xm1.u[0] = U32((eax + edi), 0); xm1.u[1] = U32((eax + edi), 4);
    /* 240CF7: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 240CFA: movlps xmm2, qword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = U32((edx), 4);
    /* 240CFD: movlps xmm3, qword ptr [eax + edx] */
    xm3.u[0] = U32((eax + edx), 0); xm3.u[1] = U32((eax + edx), 4);
    /* 240D01: unpcklps xmm2, xmm3 */
    lf_unpcklps(&xm2, &xm3);
    /* 240D04: movlps xmm4, qword ptr [edi + 0x10] */
    xm4.u[0] = U32((edi + 0x10u), 0); xm4.u[1] = U32((edi + 0x10u), 4);
    /* 240D08: movlps xmm5, qword ptr [eax + edi + 0x10] */
    xm5.u[0] = U32((eax + edi + 0x10u), 0); xm5.u[1] = U32((eax + edi + 0x10u), 4);
    /* 240D0D: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 240D10: movlps xmm6, qword ptr [edx + 0x10] */
    xm6.u[0] = U32((edx + 0x10u), 0); xm6.u[1] = U32((edx + 0x10u), 4);
    /* 240D14: movlps xmm7, qword ptr [eax + edx + 0x10] */
    xm7.u[0] = U32((eax + edx + 0x10u), 0); xm7.u[1] = U32((eax + edx + 0x10u), 4);
    /* 240D19: unpcklps xmm6, xmm7 */
    lf_unpcklps(&xm6, &xm7);
    /* 240D1C: movlps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0]; U32((esi), 4) = xm0.u[1];
    /* 240D1F: movlps qword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0]; U32((esi + 0x8u), 4) = xm2.u[1];
    /* 240D23: movlps qword ptr [esi + 0x10], xmm4 */
    U32((esi + 0x10u), 0) = xm4.u[0]; U32((esi + 0x10u), 4) = xm4.u[1];
    /* 240D27: movlps qword ptr [esi + 0x18], xmm6 */
    U32((esi + 0x18u), 0) = xm6.u[0]; U32((esi + 0x18u), 4) = xm6.u[1];
    /* 240D2B: movhps qword ptr [ebp + esi], xmm0 */
    U32((ebp + esi), 0) = xm0.u[2]; U32((ebp + esi), 4) = xm0.u[3];
    /* 240D30: movhps qword ptr [ebp + esi + 8], xmm2 */
    U32((ebp + esi + 0x8u), 0) = xm2.u[2]; U32((ebp + esi + 0x8u), 4) = xm2.u[3];
    /* 240D35: movhps qword ptr [ebp + esi + 0x10], xmm4 */
    U32((ebp + esi + 0x10u), 0) = xm4.u[2]; U32((ebp + esi + 0x10u), 4) = xm4.u[3];
    /* 240D3A: movhps qword ptr [ebp + esi + 0x18], xmm6 */
    U32((ebp + esi + 0x18u), 0) = xm6.u[2]; U32((ebp + esi + 0x18u), 4) = xm6.u[3];
    /* 240D3F: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240D42: movlps xmm0, qword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = U32((edi + 0x8u), 4);
    /* 240D46: movlps xmm1, qword ptr [eax + edi + 8] */
    xm1.u[0] = U32((eax + edi + 0x8u), 0); xm1.u[1] = U32((eax + edi + 0x8u), 4);
    /* 240D4B: unpcklps xmm0, xmm1 */
    lf_unpcklps(&xm0, &xm1);
    /* 240D4E: movlps xmm2, qword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = U32((edx + 0x8u), 4);
    /* 240D52: movlps xmm3, qword ptr [eax + edx + 8] */
    xm3.u[0] = U32((eax + edx + 0x8u), 0); xm3.u[1] = U32((eax + edx + 0x8u), 4);
    /* 240D57: unpcklps xmm2, xmm3 */
    lf_unpcklps(&xm2, &xm3);
    /* 240D5A: movlps xmm4, qword ptr [edi + 0x18] */
    xm4.u[0] = U32((edi + 0x18u), 0); xm4.u[1] = U32((edi + 0x18u), 4);
    /* 240D5E: movlps xmm5, qword ptr [eax + edi + 0x18] */
    xm5.u[0] = U32((eax + edi + 0x18u), 0); xm5.u[1] = U32((eax + edi + 0x18u), 4);
    /* 240D63: unpcklps xmm4, xmm5 */
    lf_unpcklps(&xm4, &xm5);
    /* 240D66: movlps xmm6, qword ptr [edx + 0x18] */
    xm6.u[0] = U32((edx + 0x18u), 0); xm6.u[1] = U32((edx + 0x18u), 4);
    /* 240D6A: movlps xmm7, qword ptr [eax + edx + 0x18] */
    xm7.u[0] = U32((eax + edx + 0x18u), 0); xm7.u[1] = U32((eax + edx + 0x18u), 4);
    /* 240D6F: unpcklps xmm6, xmm7 */
    lf_unpcklps(&xm6, &xm7);
    /* 240D72: movlps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0]; U32((esi), 4) = xm0.u[1];
    /* 240D75: movlps qword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0]; U32((esi + 0x8u), 4) = xm2.u[1];
    /* 240D79: movlps qword ptr [esi + 0x10], xmm4 */
    U32((esi + 0x10u), 0) = xm4.u[0]; U32((esi + 0x10u), 4) = xm4.u[1];
    /* 240D7D: movlps qword ptr [esi + 0x18], xmm6 */
    U32((esi + 0x18u), 0) = xm6.u[0]; U32((esi + 0x18u), 4) = xm6.u[1];
    /* 240D81: movhps qword ptr [ebp + esi], xmm0 */
    U32((ebp + esi), 0) = xm0.u[2]; U32((ebp + esi), 4) = xm0.u[3];
    /* 240D86: movhps qword ptr [ebp + esi + 8], xmm2 */
    U32((ebp + esi + 0x8u), 0) = xm2.u[2]; U32((ebp + esi + 0x8u), 4) = xm2.u[3];
    /* 240D8B: movhps qword ptr [ebp + esi + 0x10], xmm4 */
    U32((ebp + esi + 0x10u), 0) = xm4.u[2]; U32((ebp + esi + 0x10u), 4) = xm4.u[3];
    /* 240D90: movhps qword ptr [ebp + esi + 0x18], xmm6 */
    U32((ebp + esi + 0x18u), 0) = xm6.u[2]; U32((ebp + esi + 0x18u), 4) = xm6.u[3];
    /* 240D95: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240D98: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240D9B: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240D9E: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 240DA1: jg 0x240cf0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240CF0; }
L_240DA7: ;
    /* 240DA7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 240DA8: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 240DA9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 240DAA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
