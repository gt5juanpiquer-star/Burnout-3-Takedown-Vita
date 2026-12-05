/* 0x0023DD20 — elevado automáticamente de 598 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023DD20(float xmm0, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6262);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_23DD20: ;
    /* 23DD20: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DD21: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23DD22: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 23DD26: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 23DD2A: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DD2D: jle 0x23df81 */
    if (CC_LE(fl)) goto L_23DF81;
    /* 23DD33: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DD36: jne 0x23de64 */
    if (CC_NE(fl)) goto L_23DE64;
    /* 23DD3C: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 23DD40: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 23DD44: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 23DD47: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DD4A: je 0x23de17 */
    if (CC_E(fl)) goto L_23DE17;
    /* 23DD50: lea edi, [esi + eax*8] */
    edi = (esi + eax * 8);
    /* 23DD53: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DD56: jg 0x23dd66 */
    if (CC_G(fl)) goto L_23DD66;
    /* 23DD58: jmp 0x23de23 */
    goto L_23DE23;
L_23DD60: ;
    /* 23DD60: movhps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[2]; U32((esi), 4) = xm0.u[3];
    /* 23DD63: movhps qword ptr [edi], xmm5 */
    U32((edi), 0) = xm5.u[2]; U32((edi), 4) = xm5.u[3];
L_23DD66: ;
    /* 23DD66: movlps xmm0, qword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = U32((esi + 0x8u), 4);
    /* 23DD6A: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23DD6E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23DD71: movlps xmm2, qword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = U32((esi + 0x18u), 4);
    /* 23DD75: movhps xmm2, qword ptr [esi + 0x20] */
    xm2.u[2] = U32((esi + 0x20u), 0); xm2.u[3] = U32((esi + 0x20u), 4);
    /* 23DD79: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23DD7D: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23DD81: movlps xmm3, qword ptr [edi - 8] */
    xm3.u[0] = U32((edi + 0xFFFFFFF8u), 0); xm3.u[1] = U32((edi + 0xFFFFFFF8u), 4);
    /* 23DD85: movhps xmm3, qword ptr [edi - 0x10] */
    xm3.u[2] = U32((edi + 0xFFFFFFF0u), 0); xm3.u[3] = U32((edi + 0xFFFFFFF0u), 4);
    /* 23DD89: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23DD8C: movlps xmm5, qword ptr [edi - 0x18] */
    xm5.u[0] = U32((edi + 0xFFFFFFE8u), 0); xm5.u[1] = U32((edi + 0xFFFFFFE8u), 4);
    /* 23DD90: movhps xmm5, qword ptr [edi - 0x20] */
    xm5.u[2] = U32((edi + 0xFFFFFFE0u), 0); xm5.u[3] = U32((edi + 0xFFFFFFE0u), 4);
    /* 23DD94: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23DD98: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23DD9C: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23DD9F: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23DDA2: movaps xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 23DDA5: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23DDA8: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 23DDAB: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 23DDAE: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23DDB2: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23DDB5: mulps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    xm7.f[1] = xm7.f[1] * xm4.f[1];
    xm7.f[2] = xm7.f[2] * xm4.f[2];
    xm7.f[3] = xm7.f[3] * xm4.f[3];
    /* 23DDB8: mulps xmm4, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 23DDBB: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 23DDBE: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23DDC1: prefetcht0 byte ptr [esi + 0x48] */
    /* 23DDC5: prefetcht0 byte ptr [edi - 0x60] */
    /* 23DDC9: prefetchnta byte ptr [edx + 0x40] */
    /* 23DDCD: movaps xmm6, xmm7 */
    xm6 = xm7;
    /* 23DDD0: subps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    xm7.f[1] = xm7.f[1] - xm5.f[1];
    xm7.f[2] = xm7.f[2] - xm5.f[2];
    xm7.f[3] = xm7.f[3] - xm5.f[3];
    /* 23DDD3: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 23DDD6: subps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    xm2.f[1] = xm2.f[1] - xm4.f[1];
    xm2.f[2] = xm2.f[2] - xm4.f[2];
    xm2.f[3] = xm2.f[3] - xm4.f[3];
    /* 23DDD9: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 23DDDC: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DDDF: unpcklps xmm3, xmm7 */
    lf_unpcklps(&xm3, &xm7);
    /* 23DDE2: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23DDE5: movlps qword ptr [esi + 8], xmm3 */
    U32((esi + 0x8u), 0) = xm3.u[0]; U32((esi + 0x8u), 4) = xm3.u[1];
    /* 23DDE9: movhps qword ptr [esi + 0x10], xmm3 */
    U32((esi + 0x10u), 0) = xm3.u[2]; U32((esi + 0x10u), 4) = xm3.u[3];
    /* 23DDED: unpckhps xmm0, xmm7 */
    lf_unpckhps(&xm0, &xm7);
    /* 23DDF0: movlps qword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0]; U32((esi + 0x18u), 4) = xm0.u[1];
    /* 23DDF4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DDF7: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 23DDFA: unpcklps xmm2, xmm6 */
    lf_unpcklps(&xm2, &xm6);
    /* 23DDFD: movlps qword ptr [edi - 8], xmm2 */
    U32((edi + 0xFFFFFFF8u), 0) = xm2.u[0]; U32((edi + 0xFFFFFFF8u), 4) = xm2.u[1];
    /* 23DE01: movhps qword ptr [edi - 0x10], xmm2 */
    U32((edi + 0xFFFFFFF0u), 0) = xm2.u[2]; U32((edi + 0xFFFFFFF0u), 4) = xm2.u[3];
    /* 23DE05: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 23DE08: movlps qword ptr [edi - 0x18], xmm5 */
    U32((edi + 0xFFFFFFE8u), 0) = xm5.u[0]; U32((edi + 0xFFFFFFE8u), 4) = xm5.u[1];
    /* 23DE0C: sub edi, 0x20 */
    edi = lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DE0F: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23DE11: jne 0x23dd60 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23DD60; }
L_23DE17: ;
    /* 23DE17: xor dword ptr [ecx + 4], 0x80000000 */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x4u), 0) ^ 0x80000000u, 0xFFFFFFFFu, 0x80000000u));
    /* 23DE1E: jmp 0x23df81 */
    goto L_23DF81;
L_23DE23: ;
    /* 23DE23: fld dword ptr [edx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 23DE26: fld dword ptr [esi + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23DE29: fadd dword ptr [esi + 0x1c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))));
    /* 23DE2C: fmul st(1), st(0) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 23DE2E: fld dword ptr [edx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 23DE31: fmul st(1), st(0) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 23DE33: fld dword ptr [esi + 8] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23DE36: fsub dword ptr [esi + 0x18] */
    fp[3] = x87_sub(fp[3], x87_ld(xb_u2f(U32((esi + 0x18u), 0))));
    /* 23DE39: fmul st(1), st(0) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 23DE3B: fmul dword ptr [edx + 0xc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 23DE3E: faddp st(2) */
    fp[1] = x87_add(fp[1], fp[3]);
    /* 23DE40: fsubp st(2) */
    fp[0] = x87_sub(fp[0], fp[2]);
    /* 23DE42: fld dword ptr [esi + 8] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23DE45: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 23DE47: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23DE49: fadd dword ptr [esi + 0x18] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((esi + 0x18u), 0))));
    /* 23DE4C: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23DE4F: fstp dword ptr [esi + 0x18] */
    U32((esi + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23DE52: fld st(0) */
    fp[1] = fp[0];
    /* 23DE54: fsub dword ptr [esi + 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0xCu), 0))));
    /* 23DE57: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 23DE59: fsub dword ptr [esi + 0x1c] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))));
    /* 23DE5C: fstp dword ptr [esi + 0xc] */
    U32((esi + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23DE5F: fstp dword ptr [esi + 0x1c] */
    U32((esi + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23DE62: jmp 0x23de17 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_23DE17; }
L_23DE64: ;
    /* 23DE64: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 23DE68: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 23DE6C: lea ecx, [esi + eax*4] */
    ecx = (esi + eax * 4);
    /* 23DE6F: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DE72: je 0x23df81 */
    if (CC_E(fl)) goto L_23DF81;
    /* 23DE78: lea edi, [esi + eax*8] */
    edi = (esi + eax * 8);
    /* 23DE7B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DE7E: jg 0x23de96 */
    if (CC_G(fl)) goto L_23DE96;
    /* 23DE80: jmp 0x23df46 */
    goto L_23DF46;
L_23DE90: ;
    /* 23DE90: movhps qword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[2]; U32((esi), 4) = xm0.u[3];
    /* 23DE93: movhps qword ptr [edi], xmm6 */
    U32((edi), 0) = xm6.u[2]; U32((edi), 4) = xm6.u[3];
L_23DE96: ;
    /* 23DE96: movlps xmm0, qword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = U32((esi + 0x8u), 4);
    /* 23DE9A: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23DE9E: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23DEA1: movlps xmm2, qword ptr [esi + 0x18] */
    xm2.u[0] = U32((esi + 0x18u), 0); xm2.u[1] = U32((esi + 0x18u), 4);
    /* 23DEA5: movhps xmm2, qword ptr [esi + 0x20] */
    xm2.u[2] = U32((esi + 0x20u), 0); xm2.u[3] = U32((esi + 0x20u), 4);
    /* 23DEA9: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23DEAD: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23DEB1: movlps xmm3, qword ptr [edi - 8] */
    xm3.u[0] = U32((edi + 0xFFFFFFF8u), 0); xm3.u[1] = U32((edi + 0xFFFFFFF8u), 4);
    /* 23DEB5: movhps xmm3, qword ptr [edi - 0x10] */
    xm3.u[2] = U32((edi + 0xFFFFFFF0u), 0); xm3.u[3] = U32((edi + 0xFFFFFFF0u), 4);
    /* 23DEB9: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23DEBC: movlps xmm5, qword ptr [edi - 0x18] */
    xm5.u[0] = U32((edi + 0xFFFFFFE8u), 0); xm5.u[1] = U32((edi + 0xFFFFFFE8u), 4);
    /* 23DEC0: movhps xmm5, qword ptr [edi - 0x20] */
    xm5.u[2] = U32((edi + 0xFFFFFFE0u), 0); xm5.u[3] = U32((edi + 0xFFFFFFE0u), 4);
    /* 23DEC4: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23DEC8: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23DECC: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23DECF: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23DED2: movaps xmm6, xmmword ptr [edx] */
    lf_load_ps(&xm6, (edx));
    /* 23DED5: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23DED8: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 23DEDB: mulps xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    xm6.f[1] = xm6.f[1] * xm0.f[1];
    xm6.f[2] = xm6.f[2] * xm0.f[2];
    xm6.f[3] = xm6.f[3] * xm0.f[3];
    /* 23DEDE: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23DEE2: mulps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] * xm7.f[0];
    xm0.f[1] = xm0.f[1] * xm7.f[1];
    xm0.f[2] = xm0.f[2] * xm7.f[2];
    xm0.f[3] = xm0.f[3] * xm7.f[3];
    /* 23DEE5: mulps xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    xm7.f[1] = xm7.f[1] * xm4.f[1];
    xm7.f[2] = xm7.f[2] * xm4.f[2];
    xm7.f[3] = xm7.f[3] * xm4.f[3];
    /* 23DEE8: mulps xmm4, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 23DEEB: addps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] + xm6.f[0];
    xm7.f[1] = xm7.f[1] + xm6.f[1];
    xm7.f[2] = xm7.f[2] + xm6.f[2];
    xm7.f[3] = xm7.f[3] + xm6.f[3];
    /* 23DEEE: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23DEF1: prefetcht0 byte ptr [esi + 0x48] */
    /* 23DEF5: prefetcht0 byte ptr [edi - 0x60] */
    /* 23DEF9: prefetchnta byte ptr [edx + 0x40] */
    /* 23DEFD: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23DF00: addps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] + xm4.f[0];
    xm2.f[1] = xm2.f[1] + xm4.f[1];
    xm2.f[2] = xm2.f[2] + xm4.f[2];
    xm2.f[3] = xm2.f[3] + xm4.f[3];
    /* 23DF03: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23DF06: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23DF09: add edx, 0x20 */
    edx = lf_add(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DF0C: unpcklps xmm2, xmm1 */
    lf_unpcklps(&xm2, &xm1);
    /* 23DF0F: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23DF12: movlps qword ptr [esi + 8], xmm2 */
    U32((esi + 0x8u), 0) = xm2.u[0]; U32((esi + 0x8u), 4) = xm2.u[1];
    /* 23DF16: movhps qword ptr [esi + 0x10], xmm2 */
    U32((esi + 0x10u), 0) = xm2.u[2]; U32((esi + 0x10u), 4) = xm2.u[3];
    /* 23DF1A: unpckhps xmm0, xmm1 */
    lf_unpckhps(&xm0, &xm1);
    /* 23DF1D: movlps qword ptr [esi + 0x18], xmm0 */
    U32((esi + 0x18u), 0) = xm0.u[0]; U32((esi + 0x18u), 4) = xm0.u[1];
    /* 23DF21: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DF24: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 23DF27: unpcklps xmm3, xmm5 */
    lf_unpcklps(&xm3, &xm5);
    /* 23DF2A: movlps qword ptr [edi - 8], xmm3 */
    U32((edi + 0xFFFFFFF8u), 0) = xm3.u[0]; U32((edi + 0xFFFFFFF8u), 4) = xm3.u[1];
    /* 23DF2E: movhps qword ptr [edi - 0x10], xmm3 */
    U32((edi + 0xFFFFFFF0u), 0) = xm3.u[2]; U32((edi + 0xFFFFFFF0u), 4) = xm3.u[3];
    /* 23DF32: unpckhps xmm6, xmm5 */
    lf_unpckhps(&xm6, &xm5);
    /* 23DF35: movlps qword ptr [edi - 0x18], xmm6 */
    U32((edi + 0xFFFFFFE8u), 0) = xm6.u[0]; U32((edi + 0xFFFFFFE8u), 4) = xm6.u[1];
    /* 23DF39: sub edi, 0x20 */
    edi = lf_sub(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DF3C: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23DF3E: jne 0x23de90 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23DE90; }
    /* 23DF44: jmp 0x23df81 */
    goto L_23DF81;
L_23DF46: ;
    /* 23DF46: fld dword ptr [edx + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xCu), 0)));
    /* 23DF49: fld dword ptr [esi + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23DF4C: fadd dword ptr [esi + 0x1c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))));
    /* 23DF4F: fmul st(1), st(0) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 23DF51: fld dword ptr [edx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 23DF54: fmul st(1), st(0) */
    fp[1] = x87_mul(fp[1], fp[2]);
    /* 23DF56: fld dword ptr [esi + 8] */
    fp[3] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23DF59: fsub dword ptr [esi + 0x18] */
    fp[3] = x87_sub(fp[3], x87_ld(xb_u2f(U32((esi + 0x18u), 0))));
    /* 23DF5C: fmul st(1), st(0) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 23DF5E: fmul dword ptr [edx + 0xc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0xCu), 0))));
    /* 23DF61: fsubp st(2) */
    fp[1] = x87_sub(fp[1], fp[3]);
    /* 23DF63: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 23DF65: fld dword ptr [esi + 8] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x8u), 0)));
    /* 23DF68: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 23DF6A: fstp dword ptr [esi + 8] */
    U32((esi + 0x8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23DF6D: fsubr dword ptr [esi + 0x18] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x18u), 0))), fp[1]);
    /* 23DF70: fstp dword ptr [esi + 0x18] */
    U32((esi + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23DF73: fld dword ptr [esi + 0xc] */
    fp[1] = x87_ld(xb_u2f(U32((esi + 0xCu), 0)));
    /* 23DF76: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 23DF78: fstp dword ptr [esi + 0xc] */
    U32((esi + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23DF7B: fsubr dword ptr [esi + 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32((esi + 0x1Cu), 0))), fp[0]);
    /* 23DF7E: fstp dword ptr [esi + 0x1c] */
    U32((esi + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
L_23DF81: ;
    /* 23DF81: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23DF82: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23DF83: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
