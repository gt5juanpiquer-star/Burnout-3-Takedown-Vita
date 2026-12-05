/* 0x0023DF90 — elevado automáticamente de 697 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023DF90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6263);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_23DF90: ;
    /* 23DF90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DF91: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DF92: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DF93: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DF94: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 23DF98: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 23DF9C: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DF9F: jle 0x23e24a */
    if (CC_LE(fl)) goto L_23E24A;
    /* 23DFA5: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DFA8: jne 0x23e102 */
    if (CC_NE(fl)) goto L_23E102;
    /* 23DFAE: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 23DFB2: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 23DFB6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23DFBA: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 23DFBD: lea ebp, [ebx + eax*4] */
    ebp = (ebx + eax * 4);
    /* 23DFC0: movlps xmm0, qword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = U32((ecx), 4);
    /* 23DFC3: mulps xmm0, xmmword ptr [0x3c6450] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6450u);
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 23DFCA: movlps qword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0]; U32((ebp), 4) = xm0.u[1];
    /* 23DFCE: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DFD1: je 0x23e24a */
    if (CC_E(fl)) goto L_23E24A;
    /* 23DFD7: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23DFDB: lea edi, [esi + eax*8] */
    edi = (esi + eax * 8);
    /* 23DFDE: lea ebp, [ebx + eax*8] */
    ebp = (ebx + eax * 8);
    /* 23DFE1: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DFE4: jg 0x23dff7 */
    if (CC_G(fl)) goto L_23DFF7;
    /* 23DFE6: jmp 0x23e0bc */
    goto L_23E0BC;
L_23DFF0: ;
    /* 23DFF0: movhps qword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[2]; U32((ebx), 4) = xm0.u[3];
    /* 23DFF3: movhps qword ptr [ebp], xmm7 */
    U32((ebp), 0) = xm7.u[2]; U32((ebp), 4) = xm7.u[3];
L_23DFF7: ;
    /* 23DFF7: movlps xmm0, qword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = U32((esi + 0x8u), 4);
    /* 23DFFB: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23DFFF: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23E002: movlps xmm2, qword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = U32((esi + 0x18u), 4);
    /* 23E006: movhps xmm2, qword ptr [esi + 0x20] */
    xm2.u[2] = U32((esi + 0x20u), 0); xm2.u[3] = U32((esi + 0x20u), 4);
    /* 23E00A: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23E00E: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23E012: movlps xmm3, qword ptr [edi - 8] */
    xm3.u[0] = U32((edi + 0xFFFFFFF8u), 0); xm3.u[1] = U32((edi + 0xFFFFFFF8u), 4);
    /* 23E016: movhps xmm3, qword ptr [edi - 0x10] */
    xm3.u[2] = U32((edi + 0xFFFFFFF0u), 0); xm3.u[3] = U32((edi + 0xFFFFFFF0u), 4);
    /* 23E01A: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23E01D: movlps xmm5, qword ptr [edi - 0x18] */
    xm5.u[0] = U32((edi + 0xFFFFFFE8u), 0); xm5.u[1] = U32((edi + 0xFFFFFFE8u), 4);
    /* 23E021: movhps xmm5, qword ptr [edi - 0x20] */
    xm5.u[2] = U32((edi + 0xFFFFFFE0u), 0); xm5.u[3] = U32((edi + 0xFFFFFFE0u), 4);
    /* 23E025: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23E029: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23E02D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23E030: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23E033: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 23E036: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 23E039: addps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    xm5.f[1] = xm5.f[1] + xm4.f[1];
    xm5.f[2] = xm5.f[2] + xm4.f[2];
    xm5.f[3] = xm5.f[3] + xm4.f[3];
    /* 23E03C: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 23E03F: movaps xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 23E042: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 23E045: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23E049: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23E04C: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 23E04F: mulps xmm5, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23E052: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23E055: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 23E058: prefetcht0 byte ptr [esi + 0x68] */
    /* 23E05C: prefetcht0 byte ptr [edi - 0x80] */
    /* 23E060: prefetchnta byte ptr [edx + 0x60] */
    /* 23E064: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E067: sub edi, 0x20 */
    edi = lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E06A: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 23E06D: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23E070: addps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    xm3.f[1] = xm3.f[1] + xm0.f[1];
    xm3.f[2] = xm3.f[2] + xm0.f[2];
    xm3.f[3] = xm3.f[3] + xm0.f[3];
    /* 23E073: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 23E076: addps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] + xm6.f[0];
    xm1.f[1] = xm1.f[1] + xm6.f[1];
    xm1.f[2] = xm1.f[2] + xm6.f[2];
    xm1.f[3] = xm1.f[3] + xm6.f[3];
    /* 23E079: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 23E07C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23E07F: unpcklps xmm2, xmm1 */
    lf_unpcklps(&xm2, &xm1);
    /* 23E082: movlps qword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0]; U32((ebx + 0x8u), 4) = xm2.u[1];
    /* 23E086: movhps qword ptr [ebx + 0x10], xmm2 */
    U32((ebx + 0x10u), 0) = xm2.u[2]; U32((ebx + 0x10u), 4) = xm2.u[3];
    /* 23E08A: unpckhps xmm0, xmm1 */
    lf_unpckhps(&xm0, &xm1);
    /* 23E08D: movlps qword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0]; U32((ebx + 0x18u), 4) = xm0.u[1];
    /* 23E091: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E094: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 23E097: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E09A: unpcklps xmm3, xmm6 */
    lf_unpcklps(&xm3, &xm6);
    /* 23E09D: movlps qword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0]; U32((ebp + 0xFFFFFFF8u), 4) = xm3.u[1];
    /* 23E0A1: movhps qword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[2]; U32((ebp + 0xFFFFFFF0u), 4) = xm3.u[3];
    /* 23E0A5: unpckhps xmm7, xmm6 */
    lf_unpckhps(&xm7, &xm6);
    /* 23E0A8: movlps qword ptr [ebp - 0x18], xmm7 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm7.u[0]; U32((ebp + 0xFFFFFFE8u), 4) = xm7.u[1];
    /* 23E0AC: sub ebp, 0x20 */
    ebp = lf_sub(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E0AF: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23E0B1: jne 0x23dff0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23DFF0; }
    /* 23E0B7: jmp 0x23e24a */
    goto L_23E24A;
L_23E0BC: ;
    /* 23E0BC: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23E0BF: fld dword ptr [esi + 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23E0C2: fld dword ptr [edx + 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 23E0C5: fld dword ptr [esi + 0x1c] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x1Cu), 0)));
    /* 23E0C8: fsub st(3), st(0) */
    fp[0] = x87_sub(fp[0], fp[3]);
    /* 23E0CA: fadd dword ptr [esi + 0xc] */
    fp[3] = x87_add(fp[3], x87_ld(xb_u2f(U32((esi + 0xCu), 0))));
    /* 23E0CD: fmul st(1), st(0) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 23E0CF: fld dword ptr [edx + 8] */
    fp[4] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 23E0D2: fmul st(1), st(0) */
    fp[3] = x87_mul(fp[3], fp[4]);
    /* 23E0D4: fld dword ptr [esi + 0x18] */
    fp[5] = x87_ld(xb_u2f(U32((esi + 0x18u), 0)));
    /* 23E0D7: fadd st(4), st(0) */
    fp[1] = x87_add(fp[1], fp[5]);
    /* 23E0D9: fsubr dword ptr [esi + 8] */
    fp[5] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x8u), 0))), fp[5]);
    /* 23E0DC: fmul st(1), st(0) */
    fp[4] = x87_mul(fp[4], fp[5]);
    /* 23E0DE: fmul dword ptr [edx + 0xc] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 23E0E1: faddp st(2) */
    fp[3] = x87_add(fp[3], fp[5]);
    /* 23E0E3: fsubrp st(2) */
    fp[2] = x87_sub(fp[4], fp[2]);
    /* 23E0E5: fld st(2) */
    fp[4] = fp[1];
    /* 23E0E7: fsub st(1) */
    fp[4] = x87_sub(fp[4], fp[3]);
    /* 23E0E9: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 23E0EC: faddp st(2) */
    fp[1] = x87_add(fp[1], fp[3]);
    /* 23E0EE: fld st(2) */
    fp[3] = fp[0];
    /* 23E0F0: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 23E0F2: fstp dword ptr [ebx + 0xc] */
    U32((ebx + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 23E0F5: fsubrp st(2) */
    fp[0] = x87_sub(fp[2], fp[0]);
    /* 23E0F7: fstp dword ptr [ebx + 0x18] */
    U32((ebx + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23E0FA: fstp dword ptr [ebx + 0x1c] */
    U32((ebx + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23E0FD: jmp 0x23e24a */
    goto L_23E24A;
L_23E102: ;
    /* 23E102: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 23E106: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 23E10A: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23E10E: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 23E111: lea ebp, [ebx + eax*4] */
    ebp = (ebx + eax * 4);
    /* 23E114: movlps xmm0, qword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = U32((ecx), 4);
    /* 23E117: mulps xmm0, xmmword ptr [0x3c6460] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6460u);
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 23E11E: movlps qword ptr [ebp], xmm0 */
    U32((ebp), 0) = xm0.u[0]; U32((ebp), 4) = xm0.u[1];
    /* 23E122: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E125: je 0x23e24a */
    if (CC_E(fl)) goto L_23E24A;
    /* 23E12B: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 23E12F: lea edi, [esi + eax*8] */
    edi = (esi + eax * 8);
    /* 23E132: lea ebp, [ebx + eax*8] */
    ebp = (ebx + eax * 8);
    /* 23E135: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E138: jg 0x23e147 */
    if (CC_G(fl)) goto L_23E147;
    /* 23E13A: jmp 0x23e209 */
    goto L_23E209;
L_23E140: ;
    /* 23E140: movhps qword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[2]; U32((ebx), 4) = xm0.u[3];
    /* 23E143: movhps qword ptr [ebp], xmm6 */
    U32((ebp), 0) = xm6.u[2]; U32((ebp), 4) = xm6.u[3];
L_23E147: ;
    /* 23E147: movlps xmm0, qword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = U32((esi + 0x8u), 4);
    /* 23E14B: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23E14F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23E152: movlps xmm2, qword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = U32((esi + 0x18u), 4);
    /* 23E156: movhps xmm2, qword ptr [esi + 0x20] */
    xm2.u[2] = U32((esi + 0x20u), 0); xm2.u[3] = U32((esi + 0x20u), 4);
    /* 23E15A: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23E15E: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23E162: movlps xmm3, qword ptr [edi - 8] */
    xm3.u[0] = U32((edi + 0xFFFFFFF8u), 0); xm3.u[1] = U32((edi + 0xFFFFFFF8u), 4);
    /* 23E166: movhps xmm3, qword ptr [edi - 0x10] */
    xm3.u[2] = U32((edi + 0xFFFFFFF0u), 0); xm3.u[3] = U32((edi + 0xFFFFFFF0u), 4);
    /* 23E16A: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23E16D: movlps xmm5, qword ptr [edi - 0x18] */
    xm5.u[0] = U32((edi + 0xFFFFFFE8u), 0); xm5.u[1] = U32((edi + 0xFFFFFFE8u), 4);
    /* 23E171: movhps xmm5, qword ptr [edi - 0x20] */
    xm5.u[2] = U32((edi + 0xFFFFFFE0u), 0); xm5.u[3] = U32((edi + 0xFFFFFFE0u), 4);
    /* 23E175: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23E179: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23E17D: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23E180: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23E183: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 23E186: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 23E189: addps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    xm5.f[1] = xm5.f[1] + xm4.f[1];
    xm5.f[2] = xm5.f[2] + xm4.f[2];
    xm5.f[3] = xm5.f[3] + xm4.f[3];
    /* 23E18C: subps xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] - xm4.f[0];
    xm1.f[1] = xm1.f[1] - xm4.f[1];
    xm1.f[2] = xm1.f[2] - xm4.f[2];
    xm1.f[3] = xm1.f[3] - xm4.f[3];
    /* 23E18F: movaps xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 23E192: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 23E195: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23E199: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23E19C: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 23E19F: mulps xmm5, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23E1A2: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23E1A5: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 23E1A8: prefetcht0 byte ptr [esi + 0x68] */
    /* 23E1AC: prefetcht0 byte ptr [edi - 0x80] */
    /* 23E1B0: prefetchnta byte ptr [edx + 0x60] */
    /* 23E1B4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E1B7: sub edi, 0x20 */
    edi = lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E1BA: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 23E1BD: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23E1C0: subps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    xm3.f[1] = xm3.f[1] - xm0.f[1];
    xm3.f[2] = xm3.f[2] - xm0.f[2];
    xm3.f[3] = xm3.f[3] - xm0.f[3];
    /* 23E1C3: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 23E1C6: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23E1C9: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 23E1CC: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23E1CF: unpcklps xmm2, xmm1 */
    lf_unpcklps(&xm2, &xm1);
    /* 23E1D2: movlps qword ptr [ebx + 8], xmm2 */
    U32((ebx + 0x8u), 0) = xm2.u[0]; U32((ebx + 0x8u), 4) = xm2.u[1];
    /* 23E1D6: movhps qword ptr [ebx + 0x10], xmm2 */
    U32((ebx + 0x10u), 0) = xm2.u[2]; U32((ebx + 0x10u), 4) = xm2.u[3];
    /* 23E1DA: unpckhps xmm0, xmm1 */
    lf_unpckhps(&xm0, &xm1);
    /* 23E1DD: movlps qword ptr [ebx + 0x18], xmm0 */
    U32((ebx + 0x18u), 0) = xm0.u[0]; U32((ebx + 0x18u), 4) = xm0.u[1];
    /* 23E1E1: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E1E4: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 23E1E7: add ebx, 0x20 */
    ebx = lf_add(&fl, ebx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E1EA: unpcklps xmm3, xmm7 */
    lf_unpcklps(&xm3, &xm7);
    /* 23E1ED: movlps qword ptr [ebp - 8], xmm3 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm3.u[0]; U32((ebp + 0xFFFFFFF8u), 4) = xm3.u[1];
    /* 23E1F1: movhps qword ptr [ebp - 0x10], xmm3 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm3.u[2]; U32((ebp + 0xFFFFFFF0u), 4) = xm3.u[3];
    /* 23E1F5: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 23E1F8: movlps qword ptr [ebp - 0x18], xmm6 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm6.u[0]; U32((ebp + 0xFFFFFFE8u), 4) = xm6.u[1];
    /* 23E1FC: sub ebp, 0x20 */
    ebp = lf_sub(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23E1FF: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23E201: jne 0x23e140 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23E140; }
    /* 23E207: jmp 0x23e24a */
    goto L_23E24A;
L_23E209: ;
    /* 23E209: fld dword ptr [esi + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23E20C: fld dword ptr [esi + 8] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23E20F: fld dword ptr [edx + 0xc] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 23E212: fld dword ptr [esi + 0x1c] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x1Cu), 0)));
    /* 23E215: fsub st(3), st(0) */
    fp[0] = x87_sub(fp[0], fp[3]);
    /* 23E217: fadd dword ptr [esi + 0xc] */
    fp[3] = x87_add(fp[3], x87_ld(xb_u2f(U32((esi + 0xCu), 0))));
    /* 23E21A: fmul st(1), st(0) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 23E21C: fld dword ptr [edx + 8] */
    fp[4] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 23E21F: fmul st(1), st(0) */
    fp[3] = x87_mul(fp[3], fp[4]);
    /* 23E221: fld dword ptr [esi + 0x18] */
    fp[5] = x87_ld(xb_u2f(U32((esi + 0x18u), 0)));
    /* 23E224: fadd st(4), st(0) */
    fp[1] = x87_add(fp[1], fp[5]);
    /* 23E226: fsubr dword ptr [esi + 8] */
    fp[5] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x8u), 0))), fp[5]);
    /* 23E229: fmul st(1), st(0) */
    fp[4] = x87_mul(fp[4], fp[5]);
    /* 23E22B: fmul dword ptr [edx + 0xc] */
    fp[5] = x87_mul(fp[5], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 23E22E: fsubrp st(2) */
    fp[3] = x87_sub(fp[5], fp[3]);
    /* 23E230: faddp st(2) */
    fp[2] = x87_add(fp[2], fp[4]);
    /* 23E232: fld st(2) */
    fp[4] = fp[1];
    /* 23E234: fadd st(1) */
    fp[4] = x87_add(fp[4], fp[3]);
    /* 23E236: fstp dword ptr [ebx + 8] */
    U32((ebx + 0x8u), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 23E239: fsubp st(2) */
    fp[1] = x87_sub(fp[1], fp[3]);
    /* 23E23B: fld st(2) */
    fp[3] = fp[0];
    /* 23E23D: fadd st(1) */
    fp[3] = x87_add(fp[3], fp[2]);
    /* 23E23F: fstp dword ptr [ebx + 0xc] */
    U32((ebx + 0xCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 23E242: fsubrp st(2) */
    fp[0] = x87_sub(fp[2], fp[0]);
    /* 23E244: fstp dword ptr [ebx + 0x18] */
    U32((ebx + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23E247: fstp dword ptr [ebx + 0x1c] */
    U32((ebx + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_23E24A: ;
    /* 23E24A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23E24B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23E24C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23E24D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23E24E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
