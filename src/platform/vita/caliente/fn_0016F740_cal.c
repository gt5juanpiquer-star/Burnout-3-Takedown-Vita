extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x0016F740 — elevado automáticamente de 696 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | +0x444 / +0x448 / +0x44C | | | road **width** (not half-width) / the car's distance from the LEFT edge / from the RIGHT edge. `strip(p) = (int)((dot(p - right, axis) - lat_right) * 5) + 128`, proved by executing `FUN_0016F400`; the origin */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0016F740_elev(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3470);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    uint32_t ecx = 0;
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
    esp = lf_base + 160 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_16F740: ;
    /* 16F740: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F741: mov ebp, esp */
    ebp = esp;
    /* 16F743: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F746: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F749: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 16F74C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 16F74E: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F756: movzx edx, dx */
    edx = LO16(edx);
    /* 16F759: movzx ecx, word ptr [eax + edx*4] */
    ecx = U16((eax + edx * 4), 0);
    /* 16F75D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F75E: movzx esi, word ptr [eax + edx*4 + 4] */
    esi = U16((eax + edx * 4 + 0x4u), 0);
    /* 16F763: lea eax, [eax + edx*4] */
    eax = (eax + edx * 4);
    /* 16F766: movzx edx, word ptr [eax + 2] */
    edx = U16((eax + 0x2u), 0);
    /* 16F76A: movzx eax, word ptr [eax + 6] */
    eax = U16((eax + 0x6u), 0);
    /* 16F76E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16F76F: mov edi, dword ptr [ebx + 0x454] */
    edi = U32((ebx + 0x454u), 0);
    /* 16F775: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16F77B: movss xmm0, dword ptr [edi + 0x18cc] */
    xm0.u[0] = U32((edi + 0x18CCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F783: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F789: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F78F: minss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 16F795: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16F79B: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 16F79E: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 16F7A4: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F7AA: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 16F7B0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F7B6: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F7BC: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 16F7C2: mov edi, dword ptr [0x73a524] */
    edi = U32(0x0073A524u, 0);
    /* 16F7C8: movss xmm3, dword ptr [esp + 0xc] */
    xm3.u[0] = P_U32((esp + 0xCu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 16F7CE: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F7D1: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F7D4: add esi, edi */
    esi = lf_add(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F7D6: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F7D8: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 16F7DE: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 16F7E2: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 16F7E6: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 16F7EA: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 16F7EE: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 16F7F1: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16F7F4: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F7FA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16F7FE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F801: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 16F804: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 16F809: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 16F80D: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 16F812: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16F815: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 16F819: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F81C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F81F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16F823: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 16F826: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 16F82A: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 16F82E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16F832: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 16F836: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 16F83A: mov ecx, dword ptr [0x73a524] */
    ecx = U32(0x0073A524u, 0);
    /* 16F840: movss xmm2, dword ptr [esp + 0x14] */
    xm2.u[0] = P_U32((esp + 0x14u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16F846: subss xmm2, dword ptr [ebx + 0x44c] */
    xm2.f[0] = xm2.f[0] - F32((ebx + 0x44Cu), 0);
    /* 16F84E: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F851: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F854: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F856: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 16F858: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* 16F85E: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 16F862: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 16F866: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 16F86A: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 16F86E: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 16F871: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 16F874: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F87A: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 16F87E: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F881: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 16F884: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 16F889: movaps xmm1, xmmword ptr [ebx + 0x10] */
    lf_load_ps(&xm1, (ebx + 0x10u));
    /* 16F88D: movaps xmm0, xmmword ptr [esp + 0x20] */
    lf_load_ps(&xm0, (esp + 0x20u));
    /* 16F892: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16F895: movaps xmm1, xmmword ptr [ebx + 0x30] */
    lf_load_ps(&xm1, (ebx + 0x30u));
    /* 16F899: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 16F89C: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F89F: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 16F8A3: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16F8A6: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 16F8AA: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 16F8AE: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 16F8B2: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 16F8B6: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 16F8BA: movss xmm0, dword ptr [0x5a9a9c] */
    xm0.u[0] = U32(0x005A9A9Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F8C2: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16F8C5: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 16F8C9: cvttss2si edi, xmm1 */
    edi = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 16F8CD: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F8D3: subss xmm1, dword ptr [ebx + 0x44c] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x44Cu), 0);
    /* 16F8DB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 16F8DF: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F8E5: cvttss2si esi, xmm1 */
    esi = (uint32_t)x86_cvtt(xm1.f[0]);
    /* 16F8E9: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F8EF: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F8F1: jl 0x16f9f0 */
    if (CC_L(fl)) goto L_16F9F0;
    /* 16F8F7: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F8FD: jge 0x16f9f0 */
    if (CC_GE(fl)) goto L_16F9F0;
    /* 16F903: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F905: jge 0x16f909 */
    if (CC_GE(fl)) goto L_16F909;
    /* 16F907: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_16F909: ;
    /* 16F909: cmp edi, 0x100 */
    (void)lf_sub(&fl, edi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F90F: jl 0x16f916 */
    if (CC_L(fl)) goto L_16F916;
    /* 16F911: mov edi, 0xff */
    edi = 0xFFu;
L_16F916: ;
    /* 16F916: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F918: jg 0x16f9f0 */
    if (CC_G(fl)) goto L_16F9F0;
    /* 16F91E: lea eax, [ebx + esi*2 + 0x240] */
    eax = (ebx + esi * 2 + 0x240u);
    /* 16F925: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 16F929: lea esp, [esp] */
    esp = (esp);
L_16F930: ;
    /* 16F930: movzx ecx, byte ptr [ebx + esi + 0x140] */
    ecx = U8((ebx + esi + 0x140u), 0);
    /* 16F938: cvtsi2ss xmm0, ecx */
    xm0.f[0] = (float)(int32_t)ecx;
    /* 16F93C: mulss xmm0, dword ptr [0x3b1adc] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1ADCu, 0);
    /* 16F944: comiss xmm0, dword ptr [ebp + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((ebp + 0xCu), 0));
    /* 16F948: jbe 0x16f970 */
    if (CC_BE(fl)) goto L_16F970;
    /* 16F94A: fld dword ptr [ebp + 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xCu), 0)));
    /* 16F94D: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 16F953: fmul dword ptr [0x3b1ae8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AE8u, 0))));
    /* 16F959: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 16F95E: mov dl, byte ptr [ebp + 8] */
    SET_LO8(edx, U8((ebp + 0x8u), 0));
    /* 16F961: mov byte ptr [ebx + esi + 0x140], al */
    U8((ebx + esi + 0x140u), 0) = (uint8_t)(LO8(eax));
    /* 16F968: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 16F96C: mov byte ptr [esi + ebx + 0x40], dl */
    U8((esi + ebx + 0x40u), 0) = (uint8_t)(LO8(edx));
L_16F970: ;
    /* 16F970: movsx ecx, word ptr [eax] */
    ecx = SX16(U16((eax), 0));
    /* 16F973: movss xmm0, dword ptr [ebp + 0x10] */
    xm0.u[0] = U32((ebp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F978: cvtsi2ss xmm1, ecx */
    xm1.f[0] = (float)(int32_t)ecx;
    /* 16F97C: mulss xmm1, dword ptr [0x3b1ae4] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AE4u, 0);
    /* 16F984: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 16F987: jbe 0x16f9e0 */
    if (CC_BE(fl)) goto L_16F9E0;
    /* 16F989: movss xmm1, dword ptr [0x3a2bc8] */
    xm1.u[0] = U32(0x003A2BC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F991: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 16F997: movss xmm1, dword ptr [0x3b1c0c] */
    xm1.u[0] = U32(0x003B1C0Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 16F99F: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 16F9A5: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 16F9AB: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F9B1: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 16F9B7: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 16F9BD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 16F9C3: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16F9C9: mulss xmm0, dword ptr [0x3b1c08] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1C08u, 0);
    /* 16F9D1: mulss xmm0, dword ptr [0x3b1bf4] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1BF4u, 0);
    /* 16F9D9: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 16F9DD: mov word ptr [eax], dx */
    U16((eax), 0) = (uint16_t)(LO16(edx));
L_16F9E0: ;
    /* 16F9E0: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16F9E1: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 16F9E4: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 16F9E6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 16F9EA: jle 0x16f930 */
    if (CC_LE(fl)) { XB_PUNTO(); goto L_16F930; }
L_16F9F0: ;
    /* 16F9F0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 16F9F1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 16F9F2: mov esp, ebp */
    esp = ebp;
    /* 16F9F4: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 16F9F5: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}

/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,
 * las dos (primero la elevada) comparando el valor devuelto y ebx+0x40[1024]; se queda con lo de la elevada. */
#include <string.h>
int xk_elev_cal(uint32_t);
uint32_t fn_0016F740_nat(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2);
extern void boot_log(const char *, ...);
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#else
#include <psp2/io/stat.h>
static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#endif
uint32_t fn_0016F740(uint32_t eax, uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    static unsigned n_, d_; int mal_ = 0;
    if (xk_elev_cal(0x0016F740U)) return fn_0016F740_elev(eax, edx, ebx, a_s0, a_s1, a_s2); 
    if (!cmp_on_()) return fn_0016F740_nat(eax, edx, ebx, a_s0, a_s1, a_s2);
    {
        uint8_t a_[1024], e_[1024]; uint32_t q_ = 0;
        memcpy(a_ + 0, (void *)&U8((uint32_t)(ebx+0x40), 0), 1024);
        uint32_t re_, rn_;
        re_ = fn_0016F740_elev(eax, edx, ebx, a_s0, a_s1, a_s2);
        memcpy(e_ + 0, (void *)&U8((uint32_t)(ebx+0x40), 0), 1024); memcpy((void *)&U8((uint32_t)(ebx+0x40), 0), a_ + 0, 1024);
        rn_ = fn_0016F740_nat(eax, edx, ebx, a_s0, a_s1, a_s2); n_++;
        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT 16F740 devuelve elev=%08X nat=%08X", x_, y_); } }
        if (memcmp((void *)&U8((uint32_t)(ebx+0x40), 0), e_ + 0, 1024)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT 16F740 zona 0 distinta"); }
        if (mal_) {
            memcpy((void *)&U8((uint32_t)(ebx+0x40), 0), e_ + 0, 1024);
        }
        (void)q_;
        if (mal_) d_++;
        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT 16F740 llamadas=%u diferencias=%u", n_, d_);
        return re_;
    }
}
