/* 0x0023CE50 — elevado automáticamente de 3075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023CE50(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6260);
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
L_23CE50: ;
    /* 23CE50: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23CE51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23CE52: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23CE53: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23CE54: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CE57: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 23CE5B: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23CE5F: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23CE63: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23CE66: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23CE6A: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 23CE6E: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23CE74: jne 0x23ce7e */
    if (CC_NE(fl)) goto L_23CE7E;
    /* 23CE76: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23CE7C: je 0x23ce8c */
    if (CC_E(fl)) goto L_23CE8C;
L_23CE7E: ;
    /* 23CE7E: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 23CE82: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23CE85: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 23CE88: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
L_23CE8C: ;
    /* 23CE8C: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23CE91: je 0x23d386 */
    if (CC_E(fl)) goto L_23D386;
    /* 23CE97: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CE9A: mov ebx, eax */
    ebx = eax;
    /* 23CE9C: lea edx, [0x3c6400] */
    edx = 0x003C6400u;
    /* 23CEA2: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23CEA6: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23CEAA: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 23CEAD: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 23CEB1: lea esp, [esp] */
    esp = (esp);
    /* 23CEB8: lea esp, [esp] */
    esp = (esp);
    /* 23CEBF: nop  */
L_23CEC0: ;
    /* 23CEC0: movlps xmm3, qword ptr [esi + 0x10] */
    xm3.u[0] = U32((esi + 0x10u), 0); xm3.u[1] = U32((esi + 0x10u), 4);
    /* 23CEC4: movhps xmm3, qword ptr [edi + 0x10] */
    xm3.u[2] = U32((edi + 0x10u), 0); xm3.u[3] = U32((edi + 0x10u), 4);
    /* 23CEC8: movlps xmm5, qword ptr [esi + 0x18] */
    xm5.u[0] = U32((esi + 0x18u), 0); xm5.u[1] = U32((esi + 0x18u), 4);
    /* 23CECC: movhps xmm5, qword ptr [edi + 0x18] */
    xm5.u[2] = U32((edi + 0x18u), 0); xm5.u[3] = U32((edi + 0x18u), 4);
    /* 23CED0: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23CED3: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23CED7: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23CEDB: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23CEDE: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23CEE1: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23CEE8: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23CEEB: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23CEEE: movhps xmm0, qword ptr [edi] */
    xm0.u[2] = U32((edi), 0); xm0.u[3] = U32((edi), 4);
    /* 23CEF1: movlps xmm2, qword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = U32((esi + 0x8u), 4);
    /* 23CEF5: movhps xmm2, qword ptr [edi + 8] */
    xm2.u[2] = U32((edi + 0x8u), 0); xm2.u[3] = U32((edi + 0x8u), 4);
    /* 23CEF9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23CEFC: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23CF00: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23CF04: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23CF07: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23CF0A: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23CF11: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23CF14: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23CF17: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23CF1B: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23CF1E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23CF21: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23CF25: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23CF28: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23CF2B: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23CF2E: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23CF31: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23CF34: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23CF37: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23CF3A: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23CF3D: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23CF41: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23CF45: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23CF48: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23CF4C: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23CF50: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CF53: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CF56: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 23CF59: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 23CF5C: movaps xmm5, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm5, (edx + 0x10u));
    /* 23CF60: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 23CF63: mulps xmm4, xmmword ptr [edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 23CF67: mulps xmm3, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23CF6A: addps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    xm2.f[1] = xm2.f[1] + xm5.f[1];
    xm2.f[2] = xm2.f[2] + xm5.f[2];
    xm2.f[3] = xm2.f[3] + xm5.f[3];
    /* 23CF6D: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23CF70: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 23CF73: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23CF76: movaps xmmword ptr [ecx], xmm4 */
    lf_store_ps((ecx), &xm4);
    /* 23CF79: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 23CF7C: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* 23CF80: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CF83: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 23CF86: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 23CF89: movaps xmmword ptr [ebp], xmm4 */
    lf_store_ps((ebp), &xm4);
    /* 23CF8D: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23CF90: movaps xmmword ptr [ebp + 0x10], xmm0 */
    lf_store_ps((ebp + 0x10u), &xm0);
    /* 23CF94: add ebp, 0x20 */
    ebp = lf_add(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CF97: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23CF98: jg 0x23cec0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23CEC0; }
    /* 23CF9E: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23CFA2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CFA5: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23CFAB: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23CFAE: mov ebx, eax */
    ebx = eax;
    /* 23CFB0: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23CFB3: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23CFB7: lea esp, [esp] */
    esp = (esp);
    /* 23CFBE: mov edi, edi */
    edi = edi;
L_23CFC0: ;
    /* 23CFC0: lea edx, [ebp] */
    edx = (ebp);
    /* 23CFC3: mov ecx, 2 */
    ecx = 0x2u;
    /* 23CFC8: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 23CFCC: nop  */
    /* 23CFCD: lea ecx, [ecx] */
    ecx = (ecx);
L_23CFD0: ;
    /* 23CFD0: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23CFD3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23CFD6: movaps xmm6, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm6, (edi + 0x40u));
    /* 23CFDA: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23CFDD: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23CFE1: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23CFE4: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23CFE8: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23CFEB: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23CFEE: movaps xmm4, xmmword ptr [esi + 0x60] */
    lf_load_ps(&xm4, (esi + 0x60u));
    /* 23CFF2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23CFF6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23CFF9: movaps xmm6, xmmword ptr [edi + 0x60] */
    lf_load_ps(&xm6, (edi + 0x60u));
    /* 23CFFD: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D000: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D004: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D007: mulps xmm7, xmmword ptr [esi + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D00B: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D00E: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D011: movaps xmm2, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm2, (esi + 0x20u));
    /* 23D015: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D019: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D01C: movaps xmm6, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm6, (edi + 0x20u));
    /* 23D020: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D023: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D027: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D02A: mulps xmm7, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D02E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D031: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D034: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D037: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D03A: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D03D: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D040: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D043: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D046: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D049: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D04C: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D04F: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D052: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D055: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D058: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D05B: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D05E: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D061: movaps xmmword ptr [esi + 0x40], xmm2 */
    lf_store_ps((esi + 0x40u), &xm2);
    /* 23D065: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D068: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D06B: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D06E: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D071: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D074: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D077: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D07A: movaps xmmword ptr [edi + 0x40], xmm3 */
    lf_store_ps((edi + 0x40u), &xm3);
    /* 23D07E: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D081: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D084: movaps xmmword ptr [esi + 0x20], xmm6 */
    lf_store_ps((esi + 0x20u), &xm6);
    /* 23D088: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D08B: movaps xmmword ptr [esi + 0x60], xmm7 */
    lf_store_ps((esi + 0x60u), &xm7);
    /* 23D08F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D092: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D095: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 23D099: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D09C: movaps xmmword ptr [edi + 0x60], xmm5 */
    lf_store_ps((edi + 0x60u), &xm5);
    /* 23D0A0: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0A3: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0A6: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 23D0AA: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D0AB: jg 0x23cfd0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23CFD0; }
    /* 23D0B1: add esi, 0x60 */
    esi = lf_add(&fl, esi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0B4: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0B7: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D0B8: jg 0x23cfc0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23CFC0; }
    /* 23D0BE: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0C1: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23D0C7: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D0CA: mov ebx, eax */
    ebx = eax;
    /* 23D0CC: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D0CF: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23D0D3: lea esp, [esp] */
    esp = (esp);
    /* 23D0DA: lea ebx, [ebx] */
    ebx = (ebx);
L_23D0E0: ;
    /* 23D0E0: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 23D0E6: mov ecx, 8 */
    ecx = 0x8u;
    /* 23D0EB: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 23D0F2: nop  */
    /* 23D0F3: lea esp, [esp] */
    esp = (esp);
    /* 23D0FA: lea ebx, [ebx] */
    ebx = (ebx);
L_23D100: ;
    /* 23D100: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23D103: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23D106: movaps xmm6, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm6, (edi + 0x100u));
    /* 23D10D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23D110: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D114: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D117: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D11E: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23D121: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D124: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 23D12B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23D12F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23D132: movaps xmm6, xmmword ptr [edi + 0x180] */
    lf_load_ps(&xm6, (edi + 0x180u));
    /* 23D139: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D13C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D140: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D143: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D14A: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D14D: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D150: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 23D157: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D15B: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D15E: movaps xmm6, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm6, (edi + 0x80u));
    /* 23D165: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D168: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D16C: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D16F: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D176: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D179: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D17C: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D17F: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D182: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D185: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D188: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D18B: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D18E: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D191: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D194: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D197: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D19A: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D19D: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D1A0: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D1A3: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D1A6: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D1A9: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 23D1B0: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D1B3: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D1B6: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D1B9: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D1BC: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D1BF: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D1C2: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D1C5: movaps xmmword ptr [edi + 0x100], xmm3 */
    lf_store_ps((edi + 0x100u), &xm3);
    /* 23D1CC: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D1CF: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D1D2: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 23D1D9: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D1DC: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 23D1E3: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D1E6: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D1E9: movaps xmmword ptr [edi + 0x80], xmm4 */
    lf_store_ps((edi + 0x80u), &xm4);
    /* 23D1F0: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D1F3: movaps xmmword ptr [edi + 0x180], xmm5 */
    lf_store_ps((edi + 0x180u), &xm5);
    /* 23D1FA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D1FD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D200: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 23D207: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D208: jg 0x23d100 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D100; }
    /* 23D20E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D214: add edi, 0x180 */
    edi = lf_add(&fl, edi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D21A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D21B: jg 0x23d0e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D0E0; }
    /* 23D221: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D224: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23D22A: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D22D: mov ebx, eax */
    ebx = eax;
    /* 23D22F: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D232: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23D236: lea esp, [esp] */
    esp = (esp);
    /* 23D23D: lea ecx, [ecx] */
    ecx = (ecx);
L_23D240: ;
    /* 23D240: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 23D246: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 23D24B: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 23D252: nop  */
    /* 23D253: lea esp, [esp] */
    esp = (esp);
    /* 23D25A: lea ebx, [ebx] */
    ebx = (ebx);
L_23D260: ;
    /* 23D260: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23D263: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23D266: movaps xmm6, xmmword ptr [edi + 0x400] */
    lf_load_ps(&xm6, (edi + 0x400u));
    /* 23D26D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23D270: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D274: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D277: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D27E: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23D281: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D284: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 23D28B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23D28F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23D292: movaps xmm6, xmmword ptr [edi + 0x600] */
    lf_load_ps(&xm6, (edi + 0x600u));
    /* 23D299: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D29C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D2A0: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D2A3: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D2AA: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D2AD: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D2B0: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 23D2B7: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D2BB: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D2BE: movaps xmm6, xmmword ptr [edi + 0x200] */
    lf_load_ps(&xm6, (edi + 0x200u));
    /* 23D2C5: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D2C8: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D2CC: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D2CF: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D2D6: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D2D9: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D2DC: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D2DF: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D2E2: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D2E5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D2E8: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D2EB: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D2EE: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D2F1: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D2F4: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D2F7: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D2FA: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D2FD: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D300: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D303: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D306: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D309: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 23D310: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D313: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D316: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D319: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D31C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D31F: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D322: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D325: movaps xmmword ptr [edi + 0x400], xmm3 */
    lf_store_ps((edi + 0x400u), &xm3);
    /* 23D32C: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D32F: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D332: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 23D339: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D33C: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 23D343: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D346: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D349: movaps xmmword ptr [edi + 0x200], xmm4 */
    lf_store_ps((edi + 0x200u), &xm4);
    /* 23D350: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D353: movaps xmmword ptr [edi + 0x600], xmm5 */
    lf_store_ps((edi + 0x600u), &xm5);
    /* 23D35A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D35D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D360: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 23D367: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D368: jg 0x23d260 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D260; }
    /* 23D36E: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D374: add edi, 0x600 */
    edi = lf_add(&fl, edi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D37A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D37B: jg 0x23d240 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D240; }
    /* 23D381: jmp 0x23d99d */
    goto L_23D99D;
L_23D386: ;
    /* 23D386: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D389: mov ebx, eax */
    ebx = eax;
    /* 23D38B: lea edx, [ebp] */
    edx = (ebp);
    /* 23D38E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23D392: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23D396: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 23D399: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 23D39D: lea ecx, [ecx] */
    ecx = (ecx);
L_23D3A0: ;
    /* 23D3A0: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23D3A3: movhps xmm0, qword ptr [edi] */
    xm0.u[2] = U32((edi), 0); xm0.u[3] = U32((edi), 4);
    /* 23D3A6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23D3A9: movlps xmm2, qword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = U32((esi + 0x8u), 4);
    /* 23D3AD: movhps xmm2, qword ptr [edi + 8] */
    xm2.u[2] = U32((edi + 0x8u), 0); xm2.u[3] = U32((edi + 0x8u), 4);
    /* 23D3B1: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23D3B5: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23D3B9: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23D3BC: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23D3BF: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23D3C6: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23D3C9: movlps xmm3, qword ptr [esi + 0x10] */
    xm3.u[0] = U32((esi + 0x10u), 0); xm3.u[1] = U32((esi + 0x10u), 4);
    /* 23D3CD: movhps xmm3, qword ptr [edi + 0x10] */
    xm3.u[2] = U32((edi + 0x10u), 0); xm3.u[3] = U32((edi + 0x10u), 4);
    /* 23D3D1: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23D3D4: movlps xmm5, qword ptr [esi + 0x18] */
    xm5.u[0] = U32((esi + 0x18u), 0); xm5.u[1] = U32((esi + 0x18u), 4);
    /* 23D3D8: movhps xmm5, qword ptr [edi + 0x18] */
    xm5.u[2] = U32((edi + 0x18u), 0); xm5.u[3] = U32((edi + 0x18u), 4);
    /* 23D3DC: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23D3E0: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23D3E4: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23D3E7: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23D3EA: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23D3F1: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23D3F4: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23D3F7: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23D3FB: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23D3FE: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D401: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23D405: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23D408: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23D40B: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23D40E: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23D411: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23D414: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23D417: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23D41A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23D41D: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23D421: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 23D424: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23D428: movaps xmmword ptr [ebp], xmm0 */
    lf_store_ps((ebp), &xm0);
    /* 23D42C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23D42F: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23D433: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23D437: movlps xmm2, qword ptr [esi + 0x20] */
    xm2.u[0] = U32((esi + 0x20u), 0); xm2.u[1] = U32((esi + 0x20u), 4);
    /* 23D43B: movhps xmm2, qword ptr [edi + 0x20] */
    xm2.u[2] = U32((edi + 0x20u), 0); xm2.u[3] = U32((edi + 0x20u), 4);
    /* 23D43F: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 23D442: movlps xmm7, qword ptr [esi + 0x28] */
    xm7.u[0] = U32((esi + 0x28u), 0); xm7.u[1] = U32((esi + 0x28u), 4);
    /* 23D446: movhps xmm7, qword ptr [edi + 0x28] */
    xm7.u[2] = U32((edi + 0x28u), 0); xm7.u[3] = U32((edi + 0x28u), 4);
    /* 23D44A: shufps xmm2, xmm7, 0x88 */
    lf_shufps(&xm2, &xm7, 0x88);
    /* 23D44E: shufps xmm1, xmm7, 0xdd */
    lf_shufps(&xm1, &xm7, 0xDD);
    /* 23D452: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23D455: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 23D458: xorps xmm2, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 23D45F: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23D462: movlps xmm6, qword ptr [esi + 0x30] */
    xm6.u[0] = U32((esi + 0x30u), 0); xm6.u[1] = U32((esi + 0x30u), 4);
    /* 23D466: movhps xmm6, qword ptr [edi + 0x30] */
    xm6.u[2] = U32((edi + 0x30u), 0); xm6.u[3] = U32((edi + 0x30u), 4);
    /* 23D46A: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 23D46D: movlps xmm7, qword ptr [esi + 0x38] */
    xm7.u[0] = U32((esi + 0x38u), 0); xm7.u[1] = U32((esi + 0x38u), 4);
    /* 23D471: movhps xmm7, qword ptr [edi + 0x38] */
    xm7.u[2] = U32((edi + 0x38u), 0); xm7.u[3] = U32((edi + 0x38u), 4);
    /* 23D475: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23D479: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23D47D: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D480: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 23D483: xorps xmm6, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 23D48A: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23D48D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23D490: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 23D494: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 23D497: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D49A: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 23D49E: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 23D4A1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23D4A4: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23D4A7: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 23D4AA: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23D4AD: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23D4B0: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 23D4B3: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23D4B6: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 23D4BA: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 23D4BE: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23D4C1: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23D4C5: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23D4C9: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 23D4CC: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 23D4CF: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D4D3: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 23D4D6: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 23D4D9: mulps xmm1, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23D4DC: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 23D4DF: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 23D4E2: movaps xmm2, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm2, (edx + 0x40u));
    /* 23D4E6: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 23D4E9: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D4ED: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D4F0: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 23D4F3: addps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    xm2.f[1] = xm2.f[1] + xm7.f[1];
    xm2.f[2] = xm2.f[2] + xm7.f[2];
    xm2.f[3] = xm2.f[3] + xm7.f[3];
    /* 23D4F6: mulps xmm5, xmmword ptr [edx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23D4FA: subps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    xm5.f[1] = xm5.f[1] - xm6.f[1];
    xm5.f[2] = xm5.f[2] - xm6.f[2];
    xm5.f[3] = xm5.f[3] - xm6.f[3];
    /* 23D4FD: movaps xmm6, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm6, (edx + 0x20u));
    /* 23D501: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 23D504: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D508: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 23D50B: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 23D50E: addps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    xm6.f[1] = xm6.f[1] + xm7.f[1];
    xm6.f[2] = xm6.f[2] + xm7.f[2];
    xm6.f[3] = xm6.f[3] + xm7.f[3];
    /* 23D511: mulps xmm3, xmmword ptr [edx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23D515: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23D518: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D51B: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23D51E: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 23D521: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D524: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D527: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D52A: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 23D52D: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23D530: addps xmm6, xmmword ptr [ecx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 23D533: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D536: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D539: movaps xmmword ptr [ecx], xmm2 */
    lf_store_ps((ecx), &xm2);
    /* 23D53C: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D53F: movaps xmmword ptr [ecx + 0x20], xmm6 */
    lf_store_ps((ecx + 0x20u), &xm6);
    /* 23D543: movaps xmm2, xmmword ptr [ebp] */
    lf_load_ps(&xm2, (ebp));
    /* 23D547: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 23D54A: addps xmm3, xmmword ptr [ebp] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D54E: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D551: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D554: movaps xmmword ptr [ebp], xmm5 */
    lf_store_ps((ebp), &xm5);
    /* 23D558: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D55B: movaps xmmword ptr [ebp + 0x20], xmm3 */
    lf_store_ps((ebp + 0x20u), &xm3);
    /* 23D55F: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D562: subps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    xm4.f[1] = xm4.f[1] - xm1.f[1];
    xm4.f[2] = xm4.f[2] - xm1.f[2];
    xm4.f[3] = xm4.f[3] - xm1.f[3];
    /* 23D565: movaps xmmword ptr [ecx + 0x10], xmm4 */
    lf_store_ps((ecx + 0x10u), &xm4);
    /* 23D569: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D56C: movaps xmmword ptr [ecx + 0x30], xmm7 */
    lf_store_ps((ecx + 0x30u), &xm7);
    /* 23D570: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D573: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23D576: movaps xmmword ptr [ebp + 0x10], xmm2 */
    lf_store_ps((ebp + 0x10u), &xm2);
    /* 23D57A: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 23D57D: movaps xmmword ptr [ebp + 0x30], xmm7 */
    lf_store_ps((ebp + 0x30u), &xm7);
    /* 23D581: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D584: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D587: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D58A: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D58D: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D58E: jg 0x23d3a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D3A0; }
    /* 23D594: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23D598: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D59B: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23D5A1: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D5A4: mov ebx, eax */
    ebx = eax;
    /* 23D5A6: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D5A9: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23D5AD: lea ecx, [ecx] */
    ecx = (ecx);
L_23D5B0: ;
    /* 23D5B0: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 23D5B3: mov ecx, 4 */
    ecx = 0x4u;
    /* 23D5B8: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 23D5BF: nop  */
L_23D5C0: ;
    /* 23D5C0: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23D5C3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23D5C6: movaps xmm6, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm6, (edi + 0x80u));
    /* 23D5CD: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23D5D0: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D5D4: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D5D7: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D5DE: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23D5E1: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D5E4: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 23D5EB: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23D5EF: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23D5F2: movaps xmm6, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm6, (edi + 0xC0u));
    /* 23D5F9: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D5FC: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D600: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D603: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D60A: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D60D: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D610: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 23D614: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D618: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D61B: movaps xmm6, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm6, (edi + 0x40u));
    /* 23D61F: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D622: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D626: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D629: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D62D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D630: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D633: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D636: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D639: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D63C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D63F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D642: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D645: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D648: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D64B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D64E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D651: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D654: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D657: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D65A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D65D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D660: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 23D667: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D66A: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D66D: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D670: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D673: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D676: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D679: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D67C: movaps xmmword ptr [edi + 0x80], xmm3 */
    lf_store_ps((edi + 0x80u), &xm3);
    /* 23D683: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D686: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D689: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 23D68D: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D690: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 23D697: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D69A: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D69D: movaps xmmword ptr [edi + 0x40], xmm4 */
    lf_store_ps((edi + 0x40u), &xm4);
    /* 23D6A1: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D6A4: movaps xmmword ptr [edi + 0xc0], xmm5 */
    lf_store_ps((edi + 0xC0u), &xm5);
    /* 23D6AB: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6AE: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6B1: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 23D6B8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D6B9: jg 0x23d5c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D5C0; }
    /* 23D6BF: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6C5: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6CB: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D6CC: jg 0x23d5b0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D5B0; }
    /* 23D6D2: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6D5: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23D6DB: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D6DE: mov ebx, eax */
    ebx = eax;
    /* 23D6E0: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D6E3: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23D6E7: lea esp, [esp] */
    esp = (esp);
    /* 23D6EE: mov edi, edi */
    edi = edi;
L_23D6F0: ;
    /* 23D6F0: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 23D6F6: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 23D6FB: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 23D702: nop  */
    /* 23D703: lea esp, [esp] */
    esp = (esp);
    /* 23D70A: lea ebx, [ebx] */
    ebx = (ebx);
L_23D710: ;
    /* 23D710: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23D713: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23D716: movaps xmm6, xmmword ptr [edi + 0x200] */
    lf_load_ps(&xm6, (edi + 0x200u));
    /* 23D71D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23D720: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D724: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D727: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D72E: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23D731: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D734: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 23D73B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23D73F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23D742: movaps xmm6, xmmword ptr [edi + 0x300] */
    lf_load_ps(&xm6, (edi + 0x300u));
    /* 23D749: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D74C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D750: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D753: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D75A: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D75D: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D760: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 23D767: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D76B: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D76E: movaps xmm6, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm6, (edi + 0x100u));
    /* 23D775: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D778: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D77C: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D77F: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D786: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D789: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D78C: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D78F: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D792: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D795: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D798: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D79B: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D79E: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D7A1: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D7A4: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D7A7: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D7AA: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D7AD: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D7B0: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D7B3: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D7B6: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D7B9: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 23D7C0: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D7C3: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D7C6: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D7C9: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D7CC: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D7CF: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D7D2: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D7D5: movaps xmmword ptr [edi + 0x200], xmm3 */
    lf_store_ps((edi + 0x200u), &xm3);
    /* 23D7DC: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D7DF: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D7E2: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 23D7E9: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D7EC: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 23D7F3: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D7F6: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D7F9: movaps xmmword ptr [edi + 0x100], xmm4 */
    lf_store_ps((edi + 0x100u), &xm4);
    /* 23D800: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D803: movaps xmmword ptr [edi + 0x300], xmm5 */
    lf_store_ps((edi + 0x300u), &xm5);
    /* 23D80A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D80D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D810: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 23D817: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D818: jg 0x23d710 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D710; }
    /* 23D81E: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D824: add edi, 0x300 */
    edi = lf_add(&fl, edi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D82A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D82B: jg 0x23d6f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D6F0; }
    /* 23D831: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D834: jl 0x23d99d */
    if (CC_L(fl)) goto L_23D99D;
    /* 23D83A: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D83D: mov ebx, eax */
    ebx = eax;
    /* 23D83F: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D842: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23D846: lea esp, [esp] */
    esp = (esp);
    /* 23D84D: lea ecx, [ecx] */
    ecx = (ecx);
L_23D850: ;
    /* 23D850: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 23D856: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 23D85B: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 23D862: nop  */
    /* 23D863: lea esp, [esp] */
    esp = (esp);
    /* 23D86A: lea ebx, [ebx] */
    ebx = (ebx);
L_23D870: ;
    /* 23D870: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23D873: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23D876: movaps xmm6, xmmword ptr [edi + 0x800] */
    lf_load_ps(&xm6, (edi + 0x800u));
    /* 23D87D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23D880: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23D884: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D887: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D88E: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23D891: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D894: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 23D89B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23D89F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23D8A2: movaps xmm6, xmmword ptr [edi + 0xc00] */
    lf_load_ps(&xm6, (edi + 0xC00u));
    /* 23D8A9: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23D8AC: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23D8B0: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D8B3: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D8BA: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23D8BD: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23D8C0: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 23D8C7: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23D8CB: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23D8CE: movaps xmm6, xmmword ptr [edi + 0x400] */
    lf_load_ps(&xm6, (edi + 0x400u));
    /* 23D8D5: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23D8D8: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23D8DC: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23D8DF: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23D8E6: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D8E9: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D8EC: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D8EF: prefetcht0 byte ptr [edx + 0x20] */
    /* 23D8F3: prefetcht0 byte ptr [edx + 0x40] */
    /* 23D8F7: prefetcht0 byte ptr [edx + 0x60] */
    /* 23D8FB: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23D8FE: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D901: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23D904: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D907: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23D90A: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23D90D: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23D910: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23D913: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23D916: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23D919: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23D91C: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23D91F: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23D922: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23D925: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 23D92C: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23D92F: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23D932: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23D935: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23D938: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23D93B: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23D93E: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23D941: movaps xmmword ptr [edi + 0x800], xmm3 */
    lf_store_ps((edi + 0x800u), &xm3);
    /* 23D948: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23D94B: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23D94E: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 23D955: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23D958: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 23D95F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23D962: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23D965: movaps xmmword ptr [edi + 0x400], xmm4 */
    lf_store_ps((edi + 0x400u), &xm4);
    /* 23D96C: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23D96F: movaps xmmword ptr [edi + 0xc00], xmm5 */
    lf_store_ps((edi + 0xC00u), &xm5);
    /* 23D976: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D979: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D97C: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 23D983: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D984: jg 0x23d870 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D870; }
    /* 23D98A: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D990: add edi, 0xc00 */
    edi = lf_add(&fl, edi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D996: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23D997: jg 0x23d850 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D850; }
L_23D99D: ;
    /* 23D99D: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D9A0: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23D9A4: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9A6: je 0x23da5d */
    if (CC_E(fl)) goto L_23DA5D;
    /* 23D9AC: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 23D9B0: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23D9B3: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23D9B7: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9BD: jne 0x23d9e0 */
    if (CC_NE(fl)) goto L_23D9E0;
    /* 23D9BF: nop  */
L_23D9C0: ;
    /* 23D9C0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23D9C3: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23D9C6: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23D9CA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9CD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9D0: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9D3: jg 0x23d9c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D9C0; }
    /* 23D9D5: jmp 0x23d9fd */
    goto L_23D9FD;
L_23D9E0: ;
    /* 23D9E0: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 23D9E4: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 23D9E8: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23D9EA: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23D9EC: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23D9EF: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 23D9F2: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9F5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9F8: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23D9FB: jg 0x23d9e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23D9E0; }
L_23D9FD: ;
    /* 23D9FD: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 23DA01: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 23DA05: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23DA09: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA0F: jne 0x23da40 */
    if (CC_NE(fl)) goto L_23DA40;
    /* 23DA11: lea esp, [esp] */
    esp = (esp);
    /* 23DA18: lea esp, [esp] */
    esp = (esp);
    /* 23DA1F: nop  */
L_23DA20: ;
    /* 23DA20: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23DA23: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23DA26: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23DA2A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA2D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA30: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA33: jg 0x23da20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23DA20; }
    /* 23DA35: jmp 0x23da5d */
    goto L_23DA5D;
L_23DA40: ;
    /* 23DA40: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 23DA44: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 23DA48: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23DA4A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23DA4C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23DA4F: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 23DA52: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA55: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA58: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA5B: jg 0x23da40 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23DA40; }
L_23DA5D: ;
    /* 23DA5D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23DA60: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23DA61: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23DA62: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23DA63: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23DA64: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
