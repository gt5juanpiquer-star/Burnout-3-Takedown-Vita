/* 0x0023B7C0 — elevado automáticamente de 3075 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023B7C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6259);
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
L_23B7C0: ;
    /* 23B7C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23B7C1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23B7C2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23B7C3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23B7C4: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B7C7: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 23B7CB: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23B7CF: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23B7D3: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23B7D6: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23B7DA: mov dword ptr [esp + 4], edi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(edi);
    /* 23B7DE: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23B7E4: jne 0x23b7ee */
    if (CC_NE(fl)) goto L_23B7EE;
    /* 23B7E6: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23B7EC: je 0x23b7fc */
    if (CC_E(fl)) goto L_23B7FC;
L_23B7EE: ;
    /* 23B7EE: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 23B7F2: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23B7F5: lea esi, [esi + eax*4] */
    esi = (esi + eax * 4);
    /* 23B7F8: mov dword ptr [esp + 4], esi */
    P_U32((esp + 0x4u), 0) = (uint32_t)(esi);
L_23B7FC: ;
    /* 23B7FC: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23B801: je 0x23bcf6 */
    if (CC_E(fl)) goto L_23BCF6;
    /* 23B807: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B80A: mov ebx, eax */
    ebx = eax;
    /* 23B80C: lea edx, [0x3c6400] */
    edx = 0x003C6400u;
    /* 23B812: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23B816: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23B81A: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 23B81D: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 23B821: lea esp, [esp] */
    esp = (esp);
    /* 23B828: lea esp, [esp] */
    esp = (esp);
    /* 23B82F: nop  */
L_23B830: ;
    /* 23B830: movlps xmm3, qword ptr [esi + 0x10] */
    xm3.u[0] = U32((esi + 0x10u), 0); xm3.u[1] = U32((esi + 0x10u), 4);
    /* 23B834: movhps xmm3, qword ptr [edi + 0x10] */
    xm3.u[2] = U32((edi + 0x10u), 0); xm3.u[3] = U32((edi + 0x10u), 4);
    /* 23B838: movlps xmm5, qword ptr [esi + 0x18] */
    xm5.u[0] = U32((esi + 0x18u), 0); xm5.u[1] = U32((esi + 0x18u), 4);
    /* 23B83C: movhps xmm5, qword ptr [edi + 0x18] */
    xm5.u[2] = U32((edi + 0x18u), 0); xm5.u[3] = U32((edi + 0x18u), 4);
    /* 23B840: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23B843: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23B847: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23B84B: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23B84E: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23B851: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23B858: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23B85B: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23B85E: movhps xmm0, qword ptr [edi] */
    xm0.u[2] = U32((edi), 0); xm0.u[3] = U32((edi), 4);
    /* 23B861: movlps xmm2, qword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = U32((esi + 0x8u), 4);
    /* 23B865: movhps xmm2, qword ptr [edi + 8] */
    xm2.u[2] = U32((edi + 0x8u), 0); xm2.u[3] = U32((edi + 0x8u), 4);
    /* 23B869: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23B86C: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23B870: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23B874: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23B877: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23B87A: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23B881: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23B884: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23B887: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23B88B: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23B88E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23B891: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23B895: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23B898: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23B89B: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23B89E: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23B8A1: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23B8A4: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23B8A7: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23B8AA: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23B8AD: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23B8B1: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23B8B5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23B8B8: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23B8BC: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23B8C0: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B8C3: add edi, 0x20 */
    edi = lf_add(&fl, edi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B8C6: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 23B8C9: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 23B8CC: movaps xmm5, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm5, (edx + 0x10u));
    /* 23B8D0: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 23B8D3: mulps xmm4, xmmword ptr [edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 23B8D7: mulps xmm3, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23B8DA: subps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    xm2.f[1] = xm2.f[1] - xm5.f[1];
    xm2.f[2] = xm2.f[2] - xm5.f[2];
    xm2.f[3] = xm2.f[3] - xm5.f[3];
    /* 23B8DD: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 23B8E0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 23B8E3: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23B8E6: movaps xmmword ptr [ecx], xmm4 */
    lf_store_ps((ecx), &xm4);
    /* 23B8E9: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 23B8EC: movaps xmmword ptr [ecx + 0x10], xmm1 */
    lf_store_ps((ecx + 0x10u), &xm1);
    /* 23B8F0: add ecx, 0x20 */
    ecx = lf_add(&fl, ecx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B8F3: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 23B8F6: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 23B8F9: movaps xmmword ptr [ebp], xmm4 */
    lf_store_ps((ebp), &xm4);
    /* 23B8FD: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23B900: movaps xmmword ptr [ebp + 0x10], xmm0 */
    lf_store_ps((ebp + 0x10u), &xm0);
    /* 23B904: add ebp, 0x20 */
    ebp = lf_add(&fl, ebp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B907: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23B908: jg 0x23b830 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23B830; }
    /* 23B90E: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23B912: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B915: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23B91B: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B91E: mov ebx, eax */
    ebx = eax;
    /* 23B920: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23B923: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23B927: lea esp, [esp] */
    esp = (esp);
    /* 23B92E: mov edi, edi */
    edi = edi;
L_23B930: ;
    /* 23B930: lea edx, [ebp] */
    edx = (ebp);
    /* 23B933: mov ecx, 2 */
    ecx = 0x2u;
    /* 23B938: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 23B93C: nop  */
    /* 23B93D: lea ecx, [ecx] */
    ecx = (ecx);
L_23B940: ;
    /* 23B940: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23B943: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23B946: movaps xmm6, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm6, (edi + 0x40u));
    /* 23B94A: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23B94D: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23B951: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23B954: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23B958: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23B95B: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23B95E: movaps xmm4, xmmword ptr [esi + 0x60] */
    lf_load_ps(&xm4, (esi + 0x60u));
    /* 23B962: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23B966: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23B969: movaps xmm6, xmmword ptr [edi + 0x60] */
    lf_load_ps(&xm6, (edi + 0x60u));
    /* 23B96D: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23B970: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23B974: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23B977: mulps xmm7, xmmword ptr [esi + 0x60] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x60u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23B97B: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23B97E: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23B981: movaps xmm2, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm2, (esi + 0x20u));
    /* 23B985: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23B989: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23B98C: movaps xmm6, xmmword ptr [edi + 0x20] */
    lf_load_ps(&xm6, (edi + 0x20u));
    /* 23B990: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23B993: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23B997: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23B99A: mulps xmm7, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23B99E: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23B9A1: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23B9A4: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23B9A7: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23B9AA: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23B9AD: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23B9B0: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23B9B3: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23B9B6: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23B9B9: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23B9BC: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23B9BF: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23B9C2: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23B9C5: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23B9C8: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23B9CB: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23B9CE: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23B9D1: movaps xmmword ptr [esi + 0x40], xmm2 */
    lf_store_ps((esi + 0x40u), &xm2);
    /* 23B9D5: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23B9D8: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23B9DB: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23B9DE: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23B9E1: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23B9E4: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23B9E7: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23B9EA: movaps xmmword ptr [edi + 0x40], xmm3 */
    lf_store_ps((edi + 0x40u), &xm3);
    /* 23B9EE: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23B9F1: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23B9F4: movaps xmmword ptr [esi + 0x20], xmm6 */
    lf_store_ps((esi + 0x20u), &xm6);
    /* 23B9F8: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23B9FB: movaps xmmword ptr [esi + 0x60], xmm7 */
    lf_store_ps((esi + 0x60u), &xm7);
    /* 23B9FF: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23BA02: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23BA05: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 23BA09: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23BA0C: movaps xmmword ptr [edi + 0x60], xmm5 */
    lf_store_ps((edi + 0x60u), &xm5);
    /* 23BA10: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA13: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA16: movaps xmm0, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm0, (esi + 0x40u));
    /* 23BA1A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BA1B: jg 0x23b940 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23B940; }
    /* 23BA21: add esi, 0x60 */
    esi = lf_add(&fl, esi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA24: add edi, 0x60 */
    edi = lf_add(&fl, edi, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA27: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BA28: jg 0x23b930 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23B930; }
    /* 23BA2E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA31: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23BA37: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BA3A: mov ebx, eax */
    ebx = eax;
    /* 23BA3C: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23BA3F: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23BA43: lea esp, [esp] */
    esp = (esp);
    /* 23BA4A: lea ebx, [ebx] */
    ebx = (ebx);
L_23BA50: ;
    /* 23BA50: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 23BA56: mov ecx, 8 */
    ecx = 0x8u;
    /* 23BA5B: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 23BA62: nop  */
    /* 23BA63: lea esp, [esp] */
    esp = (esp);
    /* 23BA6A: lea ebx, [ebx] */
    ebx = (ebx);
L_23BA70: ;
    /* 23BA70: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23BA73: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23BA76: movaps xmm6, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm6, (edi + 0x100u));
    /* 23BA7D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23BA80: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23BA84: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BA87: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BA8E: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BA91: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23BA94: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 23BA9B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23BA9F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23BAA2: movaps xmm6, xmmword ptr [edi + 0x180] */
    lf_load_ps(&xm6, (edi + 0x180u));
    /* 23BAA9: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23BAAC: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23BAB0: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BAB3: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BABA: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23BABD: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23BAC0: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 23BAC7: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23BACB: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23BACE: movaps xmm6, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm6, (edi + 0x80u));
    /* 23BAD5: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23BAD8: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23BADC: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BADF: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BAE6: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23BAE9: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23BAEC: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BAEF: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23BAF2: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23BAF5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BAF8: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BAFB: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23BAFE: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23BB01: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23BB04: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BB07: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23BB0A: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23BB0D: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23BB10: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23BB13: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23BB16: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23BB19: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 23BB20: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23BB23: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23BB26: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23BB29: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BB2C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23BB2F: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23BB32: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23BB35: movaps xmmword ptr [edi + 0x100], xmm3 */
    lf_store_ps((edi + 0x100u), &xm3);
    /* 23BB3C: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23BB3F: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23BB42: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 23BB49: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23BB4C: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 23BB53: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23BB56: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23BB59: movaps xmmword ptr [edi + 0x80], xmm4 */
    lf_store_ps((edi + 0x80u), &xm4);
    /* 23BB60: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23BB63: movaps xmmword ptr [edi + 0x180], xmm5 */
    lf_store_ps((edi + 0x180u), &xm5);
    /* 23BB6A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB6D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB70: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 23BB77: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BB78: jg 0x23ba70 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BA70; }
    /* 23BB7E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB84: add edi, 0x180 */
    edi = lf_add(&fl, edi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB8A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BB8B: jg 0x23ba50 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BA50; }
    /* 23BB91: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB94: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23BB9A: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BB9D: mov ebx, eax */
    ebx = eax;
    /* 23BB9F: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23BBA2: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23BBA6: lea esp, [esp] */
    esp = (esp);
    /* 23BBAD: lea ecx, [ecx] */
    ecx = (ecx);
L_23BBB0: ;
    /* 23BBB0: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 23BBB6: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 23BBBB: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 23BBC2: nop  */
    /* 23BBC3: lea esp, [esp] */
    esp = (esp);
    /* 23BBCA: lea ebx, [ebx] */
    ebx = (ebx);
L_23BBD0: ;
    /* 23BBD0: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23BBD3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23BBD6: movaps xmm6, xmmword ptr [edi + 0x400] */
    lf_load_ps(&xm6, (edi + 0x400u));
    /* 23BBDD: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23BBE0: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23BBE4: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BBE7: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BBEE: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BBF1: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23BBF4: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 23BBFB: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23BBFF: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23BC02: movaps xmm6, xmmword ptr [edi + 0x600] */
    lf_load_ps(&xm6, (edi + 0x600u));
    /* 23BC09: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23BC0C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23BC10: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BC13: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BC1A: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23BC1D: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23BC20: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 23BC27: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23BC2B: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23BC2E: movaps xmm6, xmmword ptr [edi + 0x200] */
    lf_load_ps(&xm6, (edi + 0x200u));
    /* 23BC35: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23BC38: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23BC3C: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BC3F: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BC46: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23BC49: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23BC4C: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BC4F: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23BC52: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23BC55: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BC58: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BC5B: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23BC5E: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23BC61: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23BC64: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BC67: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23BC6A: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23BC6D: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23BC70: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23BC73: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23BC76: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23BC79: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 23BC80: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23BC83: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23BC86: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23BC89: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BC8C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23BC8F: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23BC92: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23BC95: movaps xmmword ptr [edi + 0x400], xmm3 */
    lf_store_ps((edi + 0x400u), &xm3);
    /* 23BC9C: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23BC9F: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23BCA2: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 23BCA9: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23BCAC: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 23BCB3: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23BCB6: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23BCB9: movaps xmmword ptr [edi + 0x200], xmm4 */
    lf_store_ps((edi + 0x200u), &xm4);
    /* 23BCC0: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23BCC3: movaps xmmword ptr [edi + 0x600], xmm5 */
    lf_store_ps((edi + 0x600u), &xm5);
    /* 23BCCA: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCCD: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCD0: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 23BCD7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BCD8: jg 0x23bbd0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BBD0; }
    /* 23BCDE: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCE4: add edi, 0x600 */
    edi = lf_add(&fl, edi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCEA: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BCEB: jg 0x23bbb0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BBB0; }
    /* 23BCF1: jmp 0x23c30d */
    goto L_23C30D;
L_23BCF6: ;
    /* 23BCF6: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BCF9: mov ebx, eax */
    ebx = eax;
    /* 23BCFB: lea edx, [ebp] */
    edx = (ebp);
    /* 23BCFE: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23BD02: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23BD06: mov ecx, dword ptr [esp] */
    ecx = U32((esp), 0);
    /* 23BD09: mov ebp, dword ptr [esp + 4] */
    ebp = P_U32((esp + 0x4u), 0);
    /* 23BD0D: lea ecx, [ecx] */
    ecx = (ecx);
L_23BD10: ;
    /* 23BD10: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23BD13: movhps xmm0, qword ptr [edi] */
    xm0.u[2] = U32((edi), 0); xm0.u[3] = U32((edi), 4);
    /* 23BD16: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23BD19: movlps xmm2, qword ptr [esi + 8] */
    xm2.u[0] = U32((esi + 0x8u), 0); xm2.u[1] = U32((esi + 0x8u), 4);
    /* 23BD1D: movhps xmm2, qword ptr [edi + 8] */
    xm2.u[2] = U32((edi + 0x8u), 0); xm2.u[3] = U32((edi + 0x8u), 4);
    /* 23BD21: shufps xmm0, xmm2, 0x88 */
    lf_shufps(&xm0, &xm2, 0x88);
    /* 23BD25: shufps xmm1, xmm2, 0xdd */
    lf_shufps(&xm1, &xm2, 0xDD);
    /* 23BD29: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23BD2C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23BD2F: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23BD36: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23BD39: movlps xmm3, qword ptr [esi + 0x10] */
    xm3.u[0] = U32((esi + 0x10u), 0); xm3.u[1] = U32((esi + 0x10u), 4);
    /* 23BD3D: movhps xmm3, qword ptr [edi + 0x10] */
    xm3.u[2] = U32((edi + 0x10u), 0); xm3.u[3] = U32((edi + 0x10u), 4);
    /* 23BD41: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 23BD44: movlps xmm5, qword ptr [esi + 0x18] */
    xm5.u[0] = U32((esi + 0x18u), 0); xm5.u[1] = U32((esi + 0x18u), 4);
    /* 23BD48: movhps xmm5, qword ptr [edi + 0x18] */
    xm5.u[2] = U32((edi + 0x18u), 0); xm5.u[3] = U32((edi + 0x18u), 4);
    /* 23BD4C: shufps xmm3, xmm5, 0x88 */
    lf_shufps(&xm3, &xm5, 0x88);
    /* 23BD50: shufps xmm4, xmm5, 0xdd */
    lf_shufps(&xm4, &xm5, 0xDD);
    /* 23BD54: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23BD57: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23BD5A: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23BD61: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23BD64: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23BD67: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23BD6B: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23BD6E: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23BD71: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23BD75: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23BD78: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23BD7B: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23BD7E: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23BD81: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23BD84: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23BD87: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23BD8A: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23BD8D: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23BD91: movaps xmmword ptr [ecx], xmm1 */
    lf_store_ps((ecx), &xm1);
    /* 23BD94: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23BD98: movaps xmmword ptr [ebp], xmm0 */
    lf_store_ps((ebp), &xm0);
    /* 23BD9C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23BD9F: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23BDA3: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23BDA7: movlps xmm2, qword ptr [esi + 0x20] */
    xm2.u[0] = U32((esi + 0x20u), 0); xm2.u[1] = U32((esi + 0x20u), 4);
    /* 23BDAB: movhps xmm2, qword ptr [edi + 0x20] */
    xm2.u[2] = U32((edi + 0x20u), 0); xm2.u[3] = U32((edi + 0x20u), 4);
    /* 23BDAF: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 23BDB2: movlps xmm7, qword ptr [esi + 0x28] */
    xm7.u[0] = U32((esi + 0x28u), 0); xm7.u[1] = U32((esi + 0x28u), 4);
    /* 23BDB6: movhps xmm7, qword ptr [edi + 0x28] */
    xm7.u[2] = U32((edi + 0x28u), 0); xm7.u[3] = U32((edi + 0x28u), 4);
    /* 23BDBA: shufps xmm2, xmm7, 0x88 */
    lf_shufps(&xm2, &xm7, 0x88);
    /* 23BDBE: shufps xmm1, xmm7, 0xdd */
    lf_shufps(&xm1, &xm7, 0xDD);
    /* 23BDC2: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23BDC5: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 23BDC8: xorps xmm2, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 23BDCF: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23BDD2: movlps xmm6, qword ptr [esi + 0x30] */
    xm6.u[0] = U32((esi + 0x30u), 0); xm6.u[1] = U32((esi + 0x30u), 4);
    /* 23BDD6: movhps xmm6, qword ptr [edi + 0x30] */
    xm6.u[2] = U32((edi + 0x30u), 0); xm6.u[3] = U32((edi + 0x30u), 4);
    /* 23BDDA: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 23BDDD: movlps xmm7, qword ptr [esi + 0x38] */
    xm7.u[0] = U32((esi + 0x38u), 0); xm7.u[1] = U32((esi + 0x38u), 4);
    /* 23BDE1: movhps xmm7, qword ptr [edi + 0x38] */
    xm7.u[2] = U32((edi + 0x38u), 0); xm7.u[3] = U32((edi + 0x38u), 4);
    /* 23BDE5: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23BDE9: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23BDED: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23BDF0: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 23BDF3: xorps xmm6, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 23BDFA: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23BDFD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23BE00: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 23BE04: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 23BE07: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BE0A: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 23BE0E: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 23BE11: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23BE14: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23BE17: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 23BE1A: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23BE1D: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23BE20: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 23BE23: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23BE26: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 23BE2A: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 23BE2E: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23BE31: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23BE35: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23BE39: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 23BE3C: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 23BE3F: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23BE43: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 23BE46: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 23BE49: mulps xmm1, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23BE4C: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 23BE4F: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23BE52: movaps xmm2, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm2, (edx + 0x40u));
    /* 23BE56: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 23BE59: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23BE5D: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BE60: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 23BE63: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23BE66: mulps xmm5, xmmword ptr [edx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23BE6A: addps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    xm5.f[1] = xm5.f[1] + xm6.f[1];
    xm5.f[2] = xm5.f[2] + xm6.f[2];
    xm5.f[3] = xm5.f[3] + xm6.f[3];
    /* 23BE6D: movaps xmm6, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm6, (edx + 0x20u));
    /* 23BE71: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 23BE74: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23BE78: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 23BE7B: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 23BE7E: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23BE81: mulps xmm3, xmmword ptr [edx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23BE85: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 23BE88: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BE8B: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23BE8E: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 23BE91: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BE94: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23BE97: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23BE9A: movaps xmm4, xmmword ptr [ecx] */
    lf_load_ps(&xm4, (ecx));
    /* 23BE9D: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23BEA0: addps xmm6, xmmword ptr [ecx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 23BEA3: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BEA6: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23BEA9: movaps xmmword ptr [ecx], xmm2 */
    lf_store_ps((ecx), &xm2);
    /* 23BEAC: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23BEAF: movaps xmmword ptr [ecx + 0x20], xmm6 */
    lf_store_ps((ecx + 0x20u), &xm6);
    /* 23BEB3: movaps xmm2, xmmword ptr [ebp] */
    lf_load_ps(&xm2, (ebp));
    /* 23BEB7: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 23BEBA: addps xmm3, xmmword ptr [ebp] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23BEBE: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BEC1: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23BEC4: movaps xmmword ptr [ebp], xmm5 */
    lf_store_ps((ebp), &xm5);
    /* 23BEC8: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23BECB: movaps xmmword ptr [ebp + 0x20], xmm3 */
    lf_store_ps((ebp + 0x20u), &xm3);
    /* 23BECF: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23BED2: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 23BED5: movaps xmmword ptr [ecx + 0x10], xmm4 */
    lf_store_ps((ecx + 0x10u), &xm4);
    /* 23BED9: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23BEDC: movaps xmmword ptr [ecx + 0x30], xmm7 */
    lf_store_ps((ecx + 0x30u), &xm7);
    /* 23BEE0: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BEE3: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23BEE6: movaps xmmword ptr [ebp + 0x10], xmm2 */
    lf_store_ps((ebp + 0x10u), &xm2);
    /* 23BEEA: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 23BEED: movaps xmmword ptr [ebp + 0x30], xmm7 */
    lf_store_ps((ebp + 0x30u), &xm7);
    /* 23BEF1: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BEF4: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BEF7: add ecx, 0x40 */
    ecx = lf_add(&fl, ecx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BEFA: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BEFD: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23BEFE: jg 0x23bd10 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BD10; }
    /* 23BF04: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 23BF08: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BF0B: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23BF11: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BF14: mov ebx, eax */
    ebx = eax;
    /* 23BF16: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23BF19: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23BF1D: lea ecx, [ecx] */
    ecx = (ecx);
L_23BF20: ;
    /* 23BF20: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 23BF23: mov ecx, 4 */
    ecx = 0x4u;
    /* 23BF28: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 23BF2F: nop  */
L_23BF30: ;
    /* 23BF30: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23BF33: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23BF36: movaps xmm6, xmmword ptr [edi + 0x80] */
    lf_load_ps(&xm6, (edi + 0x80u));
    /* 23BF3D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23BF40: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23BF44: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BF47: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BF4E: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BF51: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23BF54: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 23BF5B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23BF5F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23BF62: movaps xmm6, xmmword ptr [edi + 0xc0] */
    lf_load_ps(&xm6, (edi + 0xC0u));
    /* 23BF69: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23BF6C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23BF70: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BF73: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BF7A: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23BF7D: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23BF80: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 23BF84: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23BF88: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23BF8B: movaps xmm6, xmmword ptr [edi + 0x40] */
    lf_load_ps(&xm6, (edi + 0x40u));
    /* 23BF8F: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23BF92: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23BF96: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23BF99: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23BF9D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23BFA0: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23BFA3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23BFA6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23BFA9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23BFAC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23BFAF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BFB2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23BFB5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23BFB8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23BFBB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23BFBE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23BFC1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23BFC4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23BFC7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23BFCA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23BFCD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23BFD0: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 23BFD7: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23BFDA: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23BFDD: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23BFE0: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23BFE3: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23BFE6: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23BFE9: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23BFEC: movaps xmmword ptr [edi + 0x80], xmm3 */
    lf_store_ps((edi + 0x80u), &xm3);
    /* 23BFF3: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23BFF6: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23BFF9: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 23BFFD: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23C000: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 23C007: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23C00A: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23C00D: movaps xmmword ptr [edi + 0x40], xmm4 */
    lf_store_ps((edi + 0x40u), &xm4);
    /* 23C011: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23C014: movaps xmmword ptr [edi + 0xc0], xmm5 */
    lf_store_ps((edi + 0xC0u), &xm5);
    /* 23C01B: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C01E: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C021: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 23C028: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C029: jg 0x23bf30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BF30; }
    /* 23C02F: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C035: add edi, 0xc0 */
    edi = lf_add(&fl, edi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C03B: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C03C: jg 0x23bf20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23BF20; }
    /* 23C042: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C045: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23C04B: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C04E: mov ebx, eax */
    ebx = eax;
    /* 23C050: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23C053: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23C057: lea esp, [esp] */
    esp = (esp);
    /* 23C05E: mov edi, edi */
    edi = edi;
L_23C060: ;
    /* 23C060: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 23C066: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 23C06B: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 23C072: nop  */
    /* 23C073: lea esp, [esp] */
    esp = (esp);
    /* 23C07A: lea ebx, [ebx] */
    ebx = (ebx);
L_23C080: ;
    /* 23C080: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23C083: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23C086: movaps xmm6, xmmword ptr [edi + 0x200] */
    lf_load_ps(&xm6, (edi + 0x200u));
    /* 23C08D: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23C090: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23C094: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C097: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C09E: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23C0A1: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23C0A4: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 23C0AB: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23C0AF: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23C0B2: movaps xmm6, xmmword ptr [edi + 0x300] */
    lf_load_ps(&xm6, (edi + 0x300u));
    /* 23C0B9: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23C0BC: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23C0C0: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C0C3: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C0CA: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23C0CD: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23C0D0: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 23C0D7: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23C0DB: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23C0DE: movaps xmm6, xmmword ptr [edi + 0x100] */
    lf_load_ps(&xm6, (edi + 0x100u));
    /* 23C0E5: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23C0E8: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23C0EC: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C0EF: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C0F6: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23C0F9: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23C0FC: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C0FF: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23C102: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23C105: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23C108: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23C10B: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23C10E: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23C111: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23C114: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23C117: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23C11A: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23C11D: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23C120: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23C123: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23C126: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23C129: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 23C130: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23C133: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23C136: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23C139: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23C13C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23C13F: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23C142: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23C145: movaps xmmword ptr [edi + 0x200], xmm3 */
    lf_store_ps((edi + 0x200u), &xm3);
    /* 23C14C: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23C14F: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23C152: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 23C159: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23C15C: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 23C163: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23C166: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23C169: movaps xmmword ptr [edi + 0x100], xmm4 */
    lf_store_ps((edi + 0x100u), &xm4);
    /* 23C170: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23C173: movaps xmmword ptr [edi + 0x300], xmm5 */
    lf_store_ps((edi + 0x300u), &xm5);
    /* 23C17A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C17D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C180: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 23C187: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C188: jg 0x23c080 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C080; }
    /* 23C18E: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C194: add edi, 0x300 */
    edi = lf_add(&fl, edi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C19A: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C19B: jg 0x23c060 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C060; }
    /* 23C1A1: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C1A4: jl 0x23c30d */
    if (CC_L(fl)) goto L_23C30D;
    /* 23C1AA: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C1AD: mov ebx, eax */
    ebx = eax;
    /* 23C1AF: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23C1B2: mov edi, dword ptr [esp + 4] */
    edi = P_U32((esp + 0x4u), 0);
    /* 23C1B6: lea esp, [esp] */
    esp = (esp);
    /* 23C1BD: lea ecx, [ecx] */
    ecx = (ecx);
L_23C1C0: ;
    /* 23C1C0: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 23C1C6: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 23C1CB: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 23C1D2: nop  */
    /* 23C1D3: lea esp, [esp] */
    esp = (esp);
    /* 23C1DA: lea ebx, [ebx] */
    ebx = (ebx);
L_23C1E0: ;
    /* 23C1E0: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23C1E3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23C1E6: movaps xmm6, xmmword ptr [edi + 0x800] */
    lf_load_ps(&xm6, (edi + 0x800u));
    /* 23C1ED: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23C1F0: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23C1F4: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C1F7: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C1FE: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23C201: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23C204: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 23C20B: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23C20F: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23C212: movaps xmm6, xmmword ptr [edi + 0xc00] */
    lf_load_ps(&xm6, (edi + 0xC00u));
    /* 23C219: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23C21C: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23C220: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C223: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C22A: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23C22D: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23C230: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 23C237: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23C23B: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23C23E: movaps xmm6, xmmword ptr [edi + 0x400] */
    lf_load_ps(&xm6, (edi + 0x400u));
    /* 23C245: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23C248: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23C24C: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23C24F: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23C256: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 23C259: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 23C25C: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C25F: prefetcht0 byte ptr [edx + 0x20] */
    /* 23C263: prefetcht0 byte ptr [edx + 0x40] */
    /* 23C267: prefetcht0 byte ptr [edx + 0x60] */
    /* 23C26B: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23C26E: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23C271: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23C274: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23C277: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23C27A: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23C27D: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23C280: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23C283: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23C286: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23C289: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23C28C: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23C28F: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23C292: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23C295: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 23C29C: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23C29F: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23C2A2: addps xmm3, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23C2A5: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23C2A8: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23C2AB: movaps xmmword ptr [edi], xmm5 */
    lf_store_ps((edi), &xm5);
    /* 23C2AE: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23C2B1: movaps xmmword ptr [edi + 0x800], xmm3 */
    lf_store_ps((edi + 0x800u), &xm3);
    /* 23C2B8: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23C2BB: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23C2BE: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 23C2C5: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23C2C8: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 23C2CF: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23C2D2: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23C2D5: movaps xmmword ptr [edi + 0x400], xmm4 */
    lf_store_ps((edi + 0x400u), &xm4);
    /* 23C2DC: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23C2DF: movaps xmmword ptr [edi + 0xc00], xmm5 */
    lf_store_ps((edi + 0xC00u), &xm5);
    /* 23C2E6: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C2E9: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C2EC: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 23C2F3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C2F4: jg 0x23c1e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C1E0; }
    /* 23C2FA: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C300: add edi, 0xc00 */
    edi = lf_add(&fl, edi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C306: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23C307: jg 0x23c1c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C1C0; }
L_23C30D: ;
    /* 23C30D: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23C310: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23C314: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23C316: je 0x23c3cd */
    if (CC_E(fl)) goto L_23C3CD;
    /* 23C31C: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 23C320: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23C323: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23C327: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C32D: jne 0x23c350 */
    if (CC_NE(fl)) goto L_23C350;
    /* 23C32F: nop  */
L_23C330: ;
    /* 23C330: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23C333: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23C336: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23C33A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C33D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C340: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C343: jg 0x23c330 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C330; }
    /* 23C345: jmp 0x23c36d */
    goto L_23C36D;
L_23C350: ;
    /* 23C350: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 23C354: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 23C358: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23C35A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23C35C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23C35F: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 23C362: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C365: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C368: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C36B: jg 0x23c350 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C350; }
L_23C36D: ;
    /* 23C36D: mov ebx, dword ptr [esp + 0x24] */
    ebx = P_U32((esp + 0x24u), 0);
    /* 23C371: mov esi, dword ptr [esp + 4] */
    esi = P_U32((esp + 0x4u), 0);
    /* 23C375: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 23C379: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C37F: jne 0x23c3b0 */
    if (CC_NE(fl)) goto L_23C3B0;
    /* 23C381: lea esp, [esp] */
    esp = (esp);
    /* 23C388: lea esp, [esp] */
    esp = (esp);
    /* 23C38F: nop  */
L_23C390: ;
    /* 23C390: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23C393: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23C396: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23C39A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C39D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3A0: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3A3: jg 0x23c390 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C390; }
    /* 23C3A5: jmp 0x23c3cd */
    goto L_23C3CD;
L_23C3B0: ;
    /* 23C3B0: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 23C3B4: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 23C3B8: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23C3BA: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23C3BC: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23C3BF: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 23C3C2: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3C5: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3C8: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3CB: jg 0x23c3b0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23C3B0; }
L_23C3CD: ;
    /* 23C3CD: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23C3D0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23C3D1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23C3D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23C3D3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23C3D4: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
