/* 0x00240090 — elevado automáticamente de 1366 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00240090(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6284);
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
    esp = lf_base + 112 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_240090: ;
    /* 240090: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240091: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240092: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240093: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240094: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 240098: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 24009C: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 2400A0: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2400A3: lea edx, [edi + eax*2] */
    edx = (edi + eax * 2);
    /* 2400A6: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 2400AA: shl ebp, 3 */
    ebp = lf_shl(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2400AD: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 2400B1: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 2400B5: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2400B8: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 2400BC: jne 0x240362 */
    if (CC_NE(fl)) goto L_240362;
    /* 2400C2: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2400C8: jne 0x240220 */
    if (CC_NE(fl)) goto L_240220;
    /* 2400CE: mov edi, edi */
    edi = edi;
L_2400D0: ;
    /* 2400D0: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 2400D3: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 2400D6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2400D9: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 2400DD: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2400E0: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 2400E4: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2400E7: mulps xmm3, xmmword ptr [ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2400EA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2400ED: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2400F0: movaps xmm4, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm4, (ebx + 0x20u));
    /* 2400F4: movaps xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 2400F9: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2400FC: movaps xmm6, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm6, (ebx + 0x30u));
    /* 240100: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 240103: movaps xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 240108: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 24010B: mulps xmm7, xmmword ptr [ebx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 24010F: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 240112: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 240115: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240118: prefetchnta byte ptr [ebp + esi] */
    /* 24011D: prefetchnta byte ptr [esi + ebp*2] */
    /* 240121: prefetchnta byte ptr [ebx + 0x80] */
    /* 240128: prefetchnta byte ptr [ebx + 0xa0] */
    /* 24012F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 240132: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 240135: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 240138: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 24013B: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 24013E: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 240141: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 240144: movlps qword ptr [edi + 8], xmm4 */
    U32((edi + 0x8u), 0) = xm4.u[0]; U32((edi + 0x8u), 4) = xm4.u[1];
    /* 240148: movhps qword ptr [eax + edi], xmm0 */
    U32((eax + edi), 0) = xm0.u[2]; U32((eax + edi), 4) = xm0.u[3];
    /* 24014C: movhps qword ptr [eax + edi + 8], xmm4 */
    U32((eax + edi + 0x8u), 0) = xm4.u[2]; U32((eax + edi + 0x8u), 4) = xm4.u[3];
    /* 240151: movlps qword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0]; U32((edx), 4) = xm2.u[1];
    /* 240154: movlps qword ptr [edx + 8], xmm6 */
    U32((edx + 0x8u), 0) = xm6.u[0]; U32((edx + 0x8u), 4) = xm6.u[1];
    /* 240158: movhps qword ptr [eax + edx], xmm2 */
    U32((eax + edx), 0) = xm2.u[2]; U32((eax + edx), 4) = xm2.u[3];
    /* 24015C: movhps qword ptr [eax + edx + 8], xmm6 */
    U32((eax + edx + 0x8u), 0) = xm6.u[2]; U32((eax + edx + 0x8u), 4) = xm6.u[3];
    /* 240161: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 240165: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 240168: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24016B: movaps xmm2, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm2, (ebx + 0x50u));
    /* 24016F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240172: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 240176: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240179: mulps xmm3, xmmword ptr [ebx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x40u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24017D: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 240180: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 240183: movaps xmm4, xmmword ptr [ebx + 0x60] */
    lf_load_ps(&xm4, (ebx + 0x60u));
    /* 240187: movaps xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 24018C: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 24018F: movaps xmm6, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm6, (ebx + 0x70u));
    /* 240193: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 240196: movaps xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 24019B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 24019E: mulps xmm7, xmmword ptr [ebx + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2401A2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2401A5: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 2401A8: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 2401AB: prefetchnta byte ptr [ebp + esi] */
    /* 2401B0: prefetchnta byte ptr [esi + ebp*2] */
    /* 2401B4: prefetchnta byte ptr [ebx + 0xc0] */
    /* 2401BB: prefetchnta byte ptr [ebx + 0xe0] */
    /* 2401C2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2401C5: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2401C8: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 2401CB: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2401CE: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 2401D1: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 2401D4: movlps qword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0]; U32((edi + 0x10u), 4) = xm0.u[1];
    /* 2401D8: movlps qword ptr [edi + 0x18], xmm4 */
    U32((edi + 0x18u), 0) = xm4.u[0]; U32((edi + 0x18u), 4) = xm4.u[1];
    /* 2401DC: movhps qword ptr [eax + edi + 0x10], xmm0 */
    U32((eax + edi + 0x10u), 0) = xm0.u[2]; U32((eax + edi + 0x10u), 4) = xm0.u[3];
    /* 2401E1: movhps qword ptr [eax + edi + 0x18], xmm4 */
    U32((eax + edi + 0x18u), 0) = xm4.u[2]; U32((eax + edi + 0x18u), 4) = xm4.u[3];
    /* 2401E6: movlps qword ptr [edx + 0x10], xmm2 */
    U32((edx + 0x10u), 0) = xm2.u[0]; U32((edx + 0x10u), 4) = xm2.u[1];
    /* 2401EA: movlps qword ptr [edx + 0x18], xmm6 */
    U32((edx + 0x18u), 0) = xm6.u[0]; U32((edx + 0x18u), 4) = xm6.u[1];
    /* 2401EE: movhps qword ptr [eax + edx + 0x10], xmm2 */
    U32((eax + edx + 0x10u), 0) = xm2.u[2]; U32((eax + edx + 0x10u), 4) = xm2.u[3];
    /* 2401F3: movhps qword ptr [eax + edx + 0x18], xmm6 */
    U32((eax + edx + 0x18u), 0) = xm6.u[2]; U32((eax + edx + 0x18u), 4) = xm6.u[3];
    /* 2401F8: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2401FE: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240201: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240204: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 240207: jg 0x2400d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2400D0; }
    /* 24020D: jmp 0x2405fd */
    goto L_2405FD;
L_240220: ;
    /* 240220: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 240223: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 240226: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 240229: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 24022D: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240230: movups xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 240234: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240237: mulps xmm3, xmmword ptr [ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24023A: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 24023D: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 240240: movaps xmm4, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm4, (ebx + 0x20u));
    /* 240244: movups xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 240249: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 24024C: movaps xmm6, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm6, (ebx + 0x30u));
    /* 240250: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 240253: movups xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 240258: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 24025B: mulps xmm7, xmmword ptr [ebx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 24025F: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 240262: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 240265: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240268: prefetchnta byte ptr [ebp + esi] */
    /* 24026D: prefetchnta byte ptr [esi + ebp*2] */
    /* 240271: prefetchnta byte ptr [ebx + 0x80] */
    /* 240278: prefetchnta byte ptr [ebx + 0xa0] */
    /* 24027F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 240282: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 240285: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 240288: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 24028B: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 24028E: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 240291: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 240294: movlps qword ptr [edi + 8], xmm4 */
    U32((edi + 0x8u), 0) = xm4.u[0]; U32((edi + 0x8u), 4) = xm4.u[1];
    /* 240298: movhps qword ptr [eax + edi], xmm0 */
    U32((eax + edi), 0) = xm0.u[2]; U32((eax + edi), 4) = xm0.u[3];
    /* 24029C: movhps qword ptr [eax + edi + 8], xmm4 */
    U32((eax + edi + 0x8u), 0) = xm4.u[2]; U32((eax + edi + 0x8u), 4) = xm4.u[3];
    /* 2402A1: movlps qword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0]; U32((edx), 4) = xm2.u[1];
    /* 2402A4: movlps qword ptr [edx + 8], xmm6 */
    U32((edx + 0x8u), 0) = xm6.u[0]; U32((edx + 0x8u), 4) = xm6.u[1];
    /* 2402A8: movhps qword ptr [eax + edx], xmm2 */
    U32((eax + edx), 0) = xm2.u[2]; U32((eax + edx), 4) = xm2.u[3];
    /* 2402AC: movhps qword ptr [eax + edx + 8], xmm6 */
    U32((eax + edx + 0x8u), 0) = xm6.u[2]; U32((eax + edx + 0x8u), 4) = xm6.u[3];
    /* 2402B1: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 2402B5: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 2402B8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2402BB: movaps xmm2, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm2, (ebx + 0x50u));
    /* 2402BF: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2402C2: movups xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 2402C6: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2402C9: mulps xmm3, xmmword ptr [ebx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x40u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2402CD: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2402D0: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2402D3: movaps xmm4, xmmword ptr [ebx + 0x60] */
    lf_load_ps(&xm4, (ebx + 0x60u));
    /* 2402D7: movups xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 2402DC: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2402DF: movaps xmm6, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm6, (ebx + 0x70u));
    /* 2402E3: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2402E6: movups xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 2402EB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2402EE: mulps xmm7, xmmword ptr [ebx + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2402F2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2402F5: addps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] + xm5.f[0];
    xm7.f[1] = xm7.f[1] + xm5.f[1];
    xm7.f[2] = xm7.f[2] + xm5.f[2];
    xm7.f[3] = xm7.f[3] + xm5.f[3];
    /* 2402F8: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 2402FB: prefetchnta byte ptr [ebp + esi] */
    /* 240300: prefetchnta byte ptr [esi + ebp*2] */
    /* 240304: prefetchnta byte ptr [ebx + 0xc0] */
    /* 24030B: prefetchnta byte ptr [ebx + 0xe0] */
    /* 240312: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 240315: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 240318: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 24031B: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 24031E: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 240321: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 240324: movlps qword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0]; U32((edi + 0x10u), 4) = xm0.u[1];
    /* 240328: movlps qword ptr [edi + 0x18], xmm4 */
    U32((edi + 0x18u), 0) = xm4.u[0]; U32((edi + 0x18u), 4) = xm4.u[1];
    /* 24032C: movhps qword ptr [eax + edi + 0x10], xmm0 */
    U32((eax + edi + 0x10u), 0) = xm0.u[2]; U32((eax + edi + 0x10u), 4) = xm0.u[3];
    /* 240331: movhps qword ptr [eax + edi + 0x18], xmm4 */
    U32((eax + edi + 0x18u), 0) = xm4.u[2]; U32((eax + edi + 0x18u), 4) = xm4.u[3];
    /* 240336: movlps qword ptr [edx + 0x10], xmm2 */
    U32((edx + 0x10u), 0) = xm2.u[0]; U32((edx + 0x10u), 4) = xm2.u[1];
    /* 24033A: movlps qword ptr [edx + 0x18], xmm6 */
    U32((edx + 0x18u), 0) = xm6.u[0]; U32((edx + 0x18u), 4) = xm6.u[1];
    /* 24033E: movhps qword ptr [eax + edx + 0x10], xmm2 */
    U32((eax + edx + 0x10u), 0) = xm2.u[2]; U32((eax + edx + 0x10u), 4) = xm2.u[3];
    /* 240343: movhps qword ptr [eax + edx + 0x18], xmm6 */
    U32((eax + edx + 0x18u), 0) = xm6.u[2]; U32((eax + edx + 0x18u), 4) = xm6.u[3];
    /* 240348: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 24034E: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240351: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240354: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 240357: jg 0x240220 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240220; }
    /* 24035D: jmp 0x2405fd */
    goto L_2405FD;
L_240362: ;
    /* 240362: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 240368: jne 0x2404c0 */
    if (CC_NE(fl)) goto L_2404C0;
    /* 24036E: mov edi, edi */
    edi = edi;
L_240370: ;
    /* 240370: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 240373: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 240376: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 240379: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 24037D: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240380: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 240384: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240387: mulps xmm3, xmmword ptr [ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24038A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24038D: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 240390: movaps xmm4, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm4, (ebx + 0x20u));
    /* 240394: movaps xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 240399: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 24039C: movaps xmm6, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm6, (ebx + 0x30u));
    /* 2403A0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2403A3: movaps xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 2403A8: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2403AB: mulps xmm7, xmmword ptr [ebx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2403AF: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 2403B2: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 2403B5: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 2403B8: prefetchnta byte ptr [ebp + esi] */
    /* 2403BD: prefetchnta byte ptr [esi + ebp*2] */
    /* 2403C1: prefetchnta byte ptr [ebx + 0x80] */
    /* 2403C8: prefetchnta byte ptr [ebx + 0xa0] */
    /* 2403CF: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2403D2: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2403D5: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 2403D8: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2403DB: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 2403DE: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 2403E1: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 2403E4: movlps qword ptr [edi + 8], xmm4 */
    U32((edi + 0x8u), 0) = xm4.u[0]; U32((edi + 0x8u), 4) = xm4.u[1];
    /* 2403E8: movhps qword ptr [eax + edi], xmm0 */
    U32((eax + edi), 0) = xm0.u[2]; U32((eax + edi), 4) = xm0.u[3];
    /* 2403EC: movhps qword ptr [eax + edi + 8], xmm4 */
    U32((eax + edi + 0x8u), 0) = xm4.u[2]; U32((eax + edi + 0x8u), 4) = xm4.u[3];
    /* 2403F1: movlps qword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0]; U32((edx), 4) = xm2.u[1];
    /* 2403F4: movlps qword ptr [edx + 8], xmm6 */
    U32((edx + 0x8u), 0) = xm6.u[0]; U32((edx + 0x8u), 4) = xm6.u[1];
    /* 2403F8: movhps qword ptr [eax + edx], xmm2 */
    U32((eax + edx), 0) = xm2.u[2]; U32((eax + edx), 4) = xm2.u[3];
    /* 2403FC: movhps qword ptr [eax + edx + 8], xmm6 */
    U32((eax + edx + 0x8u), 0) = xm6.u[2]; U32((eax + edx + 0x8u), 4) = xm6.u[3];
    /* 240401: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 240405: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 240408: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24040B: movaps xmm2, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm2, (ebx + 0x50u));
    /* 24040F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240412: movaps xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 240416: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240419: mulps xmm3, xmmword ptr [ebx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x40u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24041D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 240420: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 240423: movaps xmm4, xmmword ptr [ebx + 0x60] */
    lf_load_ps(&xm4, (ebx + 0x60u));
    /* 240427: movaps xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 24042C: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 24042F: movaps xmm6, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm6, (ebx + 0x70u));
    /* 240433: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 240436: movaps xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 24043B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 24043E: mulps xmm7, xmmword ptr [ebx + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 240442: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 240445: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 240448: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 24044B: prefetchnta byte ptr [ebp + esi] */
    /* 240450: prefetchnta byte ptr [esi + ebp*2] */
    /* 240454: prefetchnta byte ptr [ebx + 0xc0] */
    /* 24045B: prefetchnta byte ptr [ebx + 0xe0] */
    /* 240462: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 240465: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 240468: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 24046B: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 24046E: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 240471: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 240474: movlps qword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0]; U32((edi + 0x10u), 4) = xm0.u[1];
    /* 240478: movlps qword ptr [edi + 0x18], xmm4 */
    U32((edi + 0x18u), 0) = xm4.u[0]; U32((edi + 0x18u), 4) = xm4.u[1];
    /* 24047C: movhps qword ptr [eax + edi + 0x10], xmm0 */
    U32((eax + edi + 0x10u), 0) = xm0.u[2]; U32((eax + edi + 0x10u), 4) = xm0.u[3];
    /* 240481: movhps qword ptr [eax + edi + 0x18], xmm4 */
    U32((eax + edi + 0x18u), 0) = xm4.u[2]; U32((eax + edi + 0x18u), 4) = xm4.u[3];
    /* 240486: movlps qword ptr [edx + 0x10], xmm2 */
    U32((edx + 0x10u), 0) = xm2.u[0]; U32((edx + 0x10u), 4) = xm2.u[1];
    /* 24048A: movlps qword ptr [edx + 0x18], xmm6 */
    U32((edx + 0x18u), 0) = xm6.u[0]; U32((edx + 0x18u), 4) = xm6.u[1];
    /* 24048E: movhps qword ptr [eax + edx + 0x10], xmm2 */
    U32((eax + edx + 0x10u), 0) = xm2.u[2]; U32((eax + edx + 0x10u), 4) = xm2.u[3];
    /* 240493: movhps qword ptr [eax + edx + 0x18], xmm6 */
    U32((eax + edx + 0x18u), 0) = xm6.u[2]; U32((eax + edx + 0x18u), 4) = xm6.u[3];
    /* 240498: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 24049E: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2404A1: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2404A4: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2404A7: jg 0x240370 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240370; }
    /* 2404AD: jmp 0x2405fd */
    goto L_2405FD;
L_2404C0: ;
    /* 2404C0: movaps xmm0, xmmword ptr [ebx] */
    lf_load_ps(&xm0, (ebx));
    /* 2404C3: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 2404C6: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2404C9: movaps xmm2, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm2, (ebx + 0x10u));
    /* 2404CD: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2404D0: movups xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 2404D4: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2404D7: mulps xmm3, xmmword ptr [ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2404DA: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 2404DD: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 2404E0: movaps xmm4, xmmword ptr [ebx + 0x20] */
    lf_load_ps(&xm4, (ebx + 0x20u));
    /* 2404E4: movups xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 2404E9: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2404EC: movaps xmm6, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm6, (ebx + 0x30u));
    /* 2404F0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2404F3: movups xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 2404F8: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2404FB: mulps xmm7, xmmword ptr [ebx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2404FF: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 240502: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 240505: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 240508: prefetchnta byte ptr [ebp + esi] */
    /* 24050D: prefetchnta byte ptr [esi + ebp*2] */
    /* 240511: prefetchnta byte ptr [ebx + 0x80] */
    /* 240518: prefetchnta byte ptr [ebx + 0xa0] */
    /* 24051F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 240522: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 240525: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 240528: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 24052B: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 24052E: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 240531: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 240534: movlps qword ptr [edi + 8], xmm4 */
    U32((edi + 0x8u), 0) = xm4.u[0]; U32((edi + 0x8u), 4) = xm4.u[1];
    /* 240538: movhps qword ptr [eax + edi], xmm0 */
    U32((eax + edi), 0) = xm0.u[2]; U32((eax + edi), 4) = xm0.u[3];
    /* 24053C: movhps qword ptr [eax + edi + 8], xmm4 */
    U32((eax + edi + 0x8u), 0) = xm4.u[2]; U32((eax + edi + 0x8u), 4) = xm4.u[3];
    /* 240541: movlps qword ptr [edx], xmm2 */
    U32((edx), 0) = xm2.u[0]; U32((edx), 4) = xm2.u[1];
    /* 240544: movlps qword ptr [edx + 8], xmm6 */
    U32((edx + 0x8u), 0) = xm6.u[0]; U32((edx + 0x8u), 4) = xm6.u[1];
    /* 240548: movhps qword ptr [eax + edx], xmm2 */
    U32((eax + edx), 0) = xm2.u[2]; U32((eax + edx), 4) = xm2.u[3];
    /* 24054C: movhps qword ptr [eax + edx + 8], xmm6 */
    U32((eax + edx + 0x8u), 0) = xm6.u[2]; U32((eax + edx + 0x8u), 4) = xm6.u[3];
    /* 240551: movaps xmm0, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm0, (ebx + 0x40u));
    /* 240555: movups xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 240558: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24055B: movaps xmm2, xmmword ptr [ebx + 0x50] */
    lf_load_ps(&xm2, (ebx + 0x50u));
    /* 24055F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240562: movups xmm3, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm3, (esi + 0x10u));
    /* 240566: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240569: mulps xmm3, xmmword ptr [ebx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x40u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24056D: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 240570: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 240573: movaps xmm4, xmmword ptr [ebx + 0x60] */
    lf_load_ps(&xm4, (ebx + 0x60u));
    /* 240577: movups xmm5, xmmword ptr [ebp + esi] */
    lf_load_ps(&xm5, (ebp + esi));
    /* 24057C: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 24057F: movaps xmm6, xmmword ptr [ebx + 0x70] */
    lf_load_ps(&xm6, (ebx + 0x70u));
    /* 240583: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 240586: movups xmm7, xmmword ptr [ebp + esi + 0x10] */
    lf_load_ps(&xm7, (ebp + esi + 0x10u));
    /* 24058B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 24058E: mulps xmm7, xmmword ptr [ebx + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebx + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 240592: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 240595: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 240598: lea esi, [esi + ebp*2] */
    esi = (esi + ebp * 2);
    /* 24059B: prefetchnta byte ptr [ebp + esi] */
    /* 2405A0: prefetchnta byte ptr [esi + ebp*2] */
    /* 2405A4: prefetchnta byte ptr [ebx + 0xc0] */
    /* 2405AB: prefetchnta byte ptr [ebx + 0xe0] */
    /* 2405B2: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2405B5: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2405B8: unpckhps xmm2, xmm3 */
    lf_unpckhps(&xm2, &xm3);
    /* 2405BB: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2405BE: unpcklps xmm4, xmm7 */
    lf_unpcklps(&xm4, &xm7);
    /* 2405C1: unpckhps xmm6, xmm7 */
    lf_unpckhps(&xm6, &xm7);
    /* 2405C4: movlps qword ptr [edi + 0x10], xmm0 */
    U32((edi + 0x10u), 0) = xm0.u[0]; U32((edi + 0x10u), 4) = xm0.u[1];
    /* 2405C8: movlps qword ptr [edi + 0x18], xmm4 */
    U32((edi + 0x18u), 0) = xm4.u[0]; U32((edi + 0x18u), 4) = xm4.u[1];
    /* 2405CC: movhps qword ptr [eax + edi + 0x10], xmm0 */
    U32((eax + edi + 0x10u), 0) = xm0.u[2]; U32((eax + edi + 0x10u), 4) = xm0.u[3];
    /* 2405D1: movhps qword ptr [eax + edi + 0x18], xmm4 */
    U32((eax + edi + 0x18u), 0) = xm4.u[2]; U32((eax + edi + 0x18u), 4) = xm4.u[3];
    /* 2405D6: movlps qword ptr [edx + 0x10], xmm2 */
    U32((edx + 0x10u), 0) = xm2.u[0]; U32((edx + 0x10u), 4) = xm2.u[1];
    /* 2405DA: movlps qword ptr [edx + 0x18], xmm6 */
    U32((edx + 0x18u), 0) = xm6.u[0]; U32((edx + 0x18u), 4) = xm6.u[1];
    /* 2405DE: movhps qword ptr [eax + edx + 0x10], xmm2 */
    U32((eax + edx + 0x10u), 0) = xm2.u[2]; U32((eax + edx + 0x10u), 4) = xm2.u[3];
    /* 2405E3: movhps qword ptr [eax + edx + 0x18], xmm6 */
    U32((eax + edx + 0x18u), 0) = xm6.u[2]; U32((eax + edx + 0x18u), 4) = xm6.u[3];
    /* 2405E8: add ebx, 0x80 */
    ebx = lf_add(&fl, ebx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2405EE: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2405F1: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2405F4: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2405F7: jg 0x2404c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2404C0; }
L_2405FD: ;
    /* 2405FD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
