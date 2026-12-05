/* 0x0023A1A0 — elevado automáticamente de 2967 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023A1A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6258);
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_23A1A0: ;
    /* 23A1A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23A1A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23A1A2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23A1A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23A1A4: sub esp, 4 */
    esp = lf_sub(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A1A7: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23A1AB: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 23A1AF: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 23A1B3: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
    /* 23A1B6: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23A1BC: je 0x23a1c5 */
    if (CC_E(fl)) goto L_23A1C5;
    /* 23A1BE: mov esi, dword ptr [esp + 0x24] */
    esi = P_U32((esp + 0x24u), 0);
    /* 23A1C2: mov dword ptr [esp], esi */
    U32((esp), 0) = (uint32_t)(esi);
L_23A1C5: ;
    /* 23A1C5: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23A1CA: je 0x23a670 */
    if (CC_E(fl)) goto L_23A670;
    /* 23A1D0: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A1D3: mov ebx, eax */
    ebx = eax;
    /* 23A1D5: lea edx, [0x3c6400] */
    edx = 0x003C6400u;
    /* 23A1DB: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23A1DF: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 23A1E2: lea esp, [esp] */
    esp = (esp);
    /* 23A1E9: lea esp, [esp] */
    esp = (esp);
L_23A1F0: ;
    /* 23A1F0: movlps xmm3, qword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = U32((esi + 0x20u), 4);
    /* 23A1F4: movhps xmm3, qword ptr [esi + 0x30] */
    xm3.u[2] = U32((esi + 0x30u), 0); xm3.u[3] = U32((esi + 0x30u), 4);
    /* 23A1F8: movlps xmm4, qword ptr [esi + 0x28] */
    xm4.u[0] = U32((esi + 0x28u), 0); xm4.u[1] = U32((esi + 0x28u), 4);
    /* 23A1FC: movhps xmm4, qword ptr [esi + 0x38] */
    xm4.u[2] = U32((esi + 0x38u), 0); xm4.u[3] = U32((esi + 0x38u), 4);
    /* 23A200: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23A203: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23A206: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23A20D: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23A210: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23A213: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23A217: movlps xmm1, qword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = U32((esi + 0x8u), 4);
    /* 23A21B: movhps xmm1, qword ptr [esi + 0x18] */
    xm1.u[2] = U32((esi + 0x18u), 0); xm1.u[3] = U32((esi + 0x18u), 4);
    /* 23A21F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23A222: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23A225: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23A22C: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23A22F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A232: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23A236: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23A239: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23A23C: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23A240: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23A243: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23A246: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23A249: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23A24C: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23A24F: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23A252: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23A255: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23A258: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23A25C: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23A260: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23A263: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23A267: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23A26B: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A26E: movaps xmm2, xmmword ptr [edx] */
    lf_load_ps(&xm2, (edx));
    /* 23A271: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 23A274: movaps xmm5, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm5, (edx + 0x10u));
    /* 23A278: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 23A27B: mulps xmm4, xmmword ptr [edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 23A27F: mulps xmm3, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23A282: addps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    xm2.f[1] = xm2.f[1] + xm5.f[1];
    xm2.f[2] = xm2.f[2] + xm5.f[2];
    xm2.f[3] = xm2.f[3] + xm5.f[3];
    /* 23A285: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23A288: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 23A28B: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A28E: movaps xmmword ptr [edi], xmm4 */
    lf_store_ps((edi), &xm4);
    /* 23A291: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 23A294: movaps xmmword ptr [edi + 0x20], xmm1 */
    lf_store_ps((edi + 0x20u), &xm1);
    /* 23A298: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 23A29B: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 23A29E: movaps xmmword ptr [edi + 0x10], xmm4 */
    lf_store_ps((edi + 0x10u), &xm4);
    /* 23A2A2: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 23A2A5: movaps xmmword ptr [edi + 0x30], xmm0 */
    lf_store_ps((edi + 0x30u), &xm0);
    /* 23A2A9: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A2AC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A2AD: jg 0x23a1f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A1F0; }
    /* 23A2B3: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A2B6: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23A2BC: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A2BF: mov ebx, eax */
    ebx = eax;
    /* 23A2C1: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23A2C4: lea esp, [esp] */
    esp = (esp);
    /* 23A2CB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_23A2D0: ;
    /* 23A2D0: lea edx, [ebp] */
    edx = (ebp);
    /* 23A2D3: mov ecx, 2 */
    ecx = 0x2u;
    /* 23A2D8: lea esp, [esp] */
    esp = (esp);
    /* 23A2DF: nop  */
L_23A2E0: ;
    /* 23A2E0: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 23A2E7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23A2EA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23A2ED: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 23A2F4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23A2F7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A2FB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A2FE: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A305: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23A308: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A30B: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 23A312: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23A316: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23A319: movaps xmm6, xmmword ptr [esi + 0xd0] */
    lf_load_ps(&xm6, (esi + 0xD0u));
    /* 23A320: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A323: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A327: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A32A: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A331: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23A334: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23A337: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 23A33B: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23A33F: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23A342: movaps xmm6, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm6, (esi + 0x50u));
    /* 23A346: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23A349: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A34D: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A350: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A354: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A357: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A35A: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A35D: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23A360: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A363: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23A366: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A369: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A36C: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A36F: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23A372: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A375: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A378: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A37B: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A37E: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A381: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23A384: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23A387: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 23A38E: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23A392: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23A395: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A399: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A39C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A39F: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23A3A3: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A3A6: movaps xmmword ptr [esi + 0x90], xmm3 */
    lf_store_ps((esi + 0x90u), &xm3);
    /* 23A3AD: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A3B0: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23A3B3: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 23A3B7: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A3BA: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 23A3C1: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A3C4: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A3C7: movaps xmmword ptr [esi + 0x50], xmm4 */
    lf_store_ps((esi + 0x50u), &xm4);
    /* 23A3CB: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23A3CE: movaps xmmword ptr [esi + 0xd0], xmm5 */
    lf_store_ps((esi + 0xD0u), &xm5);
    /* 23A3D5: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A3D8: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A3D9: jg 0x23a2e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A2E0; }
    /* 23A3DF: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A3E5: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A3E6: jg 0x23a2d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A2D0; }
    /* 23A3EC: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A3EF: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23A3F5: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A3F8: mov ebx, eax */
    ebx = eax;
    /* 23A3FA: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23A3FD: lea ecx, [ecx] */
    ecx = (ecx);
L_23A400: ;
    /* 23A400: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 23A406: mov ecx, 8 */
    ecx = 0x8u;
    /* 23A40B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_23A410: ;
    /* 23A410: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 23A417: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23A41A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23A41D: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 23A424: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23A427: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A42B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A42E: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A435: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23A438: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A43B: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 23A442: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23A446: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23A449: movaps xmm6, xmmword ptr [esi + 0x310] */
    lf_load_ps(&xm6, (esi + 0x310u));
    /* 23A450: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A453: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A457: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A45A: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A461: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23A464: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23A467: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 23A46E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23A472: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23A475: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 23A47C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23A47F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A483: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A486: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A48D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A490: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A493: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A496: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23A499: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A49C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23A49F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A4A2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A4A5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A4A8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23A4AB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A4AE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A4B1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A4B4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A4B7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A4BA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23A4BD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23A4C0: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 23A4C7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23A4CB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23A4CE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A4D2: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A4D5: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A4D8: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23A4DC: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A4DF: movaps xmmword ptr [esi + 0x210], xmm3 */
    lf_store_ps((esi + 0x210u), &xm3);
    /* 23A4E6: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A4E9: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23A4EC: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 23A4F3: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A4F6: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 23A4FD: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A500: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A503: movaps xmmword ptr [esi + 0x110], xmm4 */
    lf_store_ps((esi + 0x110u), &xm4);
    /* 23A50A: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23A50D: movaps xmmword ptr [esi + 0x310], xmm5 */
    lf_store_ps((esi + 0x310u), &xm5);
    /* 23A514: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A517: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A518: jg 0x23a410 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A410; }
    /* 23A51E: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A524: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A525: jg 0x23a400 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A400; }
    /* 23A52B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A52E: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23A534: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A537: mov ebx, eax */
    ebx = eax;
    /* 23A539: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23A53C: lea esp, [esp] */
    esp = (esp);
L_23A540: ;
    /* 23A540: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 23A546: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 23A54B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_23A550: ;
    /* 23A550: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 23A557: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23A55A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23A55D: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 23A564: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23A567: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A56B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A56E: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A575: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23A578: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A57B: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 23A582: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23A586: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23A589: movaps xmm6, xmmword ptr [esi + 0xc10] */
    lf_load_ps(&xm6, (esi + 0xC10u));
    /* 23A590: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A593: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A597: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A59A: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A5A1: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23A5A4: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23A5A7: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 23A5AE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23A5B2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23A5B5: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 23A5BC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23A5BF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A5C3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A5C6: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A5CD: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A5D0: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A5D3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A5D6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23A5D9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A5DC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23A5DF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A5E2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A5E5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A5E8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23A5EB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A5EE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A5F1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A5F4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A5F7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A5FA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23A5FD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23A600: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 23A607: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23A60B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23A60E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A612: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A615: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A618: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23A61C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A61F: movaps xmmword ptr [esi + 0x810], xmm3 */
    lf_store_ps((esi + 0x810u), &xm3);
    /* 23A626: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A629: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23A62C: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 23A633: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A636: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 23A63D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A640: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A643: movaps xmmword ptr [esi + 0x410], xmm4 */
    lf_store_ps((esi + 0x410u), &xm4);
    /* 23A64A: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23A64D: movaps xmmword ptr [esi + 0xc10], xmm5 */
    lf_store_ps((esi + 0xC10u), &xm5);
    /* 23A654: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A657: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A658: jg 0x23a550 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A550; }
    /* 23A65E: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A664: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A665: jg 0x23a540 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A540; }
    /* 23A66B: jmp 0x23ac17 */
    goto L_23AC17;
L_23A670: ;
    /* 23A670: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A673: mov ebx, eax */
    ebx = eax;
    /* 23A675: lea edx, [ebp] */
    edx = (ebp);
    /* 23A678: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23A67C: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 23A67F: nop  */
L_23A680: ;
    /* 23A680: movlps xmm0, qword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = U32((esi), 4);
    /* 23A683: movhps xmm0, qword ptr [esi + 0x10] */
    xm0.u[2] = U32((esi + 0x10u), 0); xm0.u[3] = U32((esi + 0x10u), 4);
    /* 23A687: movlps xmm1, qword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = U32((esi + 0x8u), 4);
    /* 23A68B: movhps xmm1, qword ptr [esi + 0x18] */
    xm1.u[2] = U32((esi + 0x18u), 0); xm1.u[3] = U32((esi + 0x18u), 4);
    /* 23A68F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 23A692: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 23A695: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 23A69C: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23A69F: movlps xmm3, qword ptr [esi + 0x20] */
    xm3.u[0] = U32((esi + 0x20u), 0); xm3.u[1] = U32((esi + 0x20u), 4);
    /* 23A6A3: movhps xmm3, qword ptr [esi + 0x30] */
    xm3.u[2] = U32((esi + 0x30u), 0); xm3.u[3] = U32((esi + 0x30u), 4);
    /* 23A6A7: movlps xmm4, qword ptr [esi + 0x28] */
    xm4.u[0] = U32((esi + 0x28u), 0); xm4.u[1] = U32((esi + 0x28u), 4);
    /* 23A6AB: movhps xmm4, qword ptr [esi + 0x38] */
    xm4.u[2] = U32((esi + 0x38u), 0); xm4.u[3] = U32((esi + 0x38u), 4);
    /* 23A6AF: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 23A6B2: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23A6B5: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 23A6BC: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23A6BF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23A6C2: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23A6C6: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23A6C9: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23A6CC: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 23A6CF: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 23A6D2: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A6D5: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23A6D9: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 23A6DC: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23A6DF: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 23A6E2: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 23A6E5: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23A6E8: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 23A6EC: movaps xmmword ptr [edi], xmm1 */
    lf_store_ps((edi), &xm1);
    /* 23A6EF: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 23A6F3: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 23A6F7: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23A6FA: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 23A6FE: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 23A702: movlps xmm2, qword ptr [esi + 0x40] */
    xm2.u[0] = U32((esi + 0x40u), 0); xm2.u[1] = U32((esi + 0x40u), 4);
    /* 23A706: movhps xmm2, qword ptr [esi + 0x50] */
    xm2.u[2] = U32((esi + 0x50u), 0); xm2.u[3] = U32((esi + 0x50u), 4);
    /* 23A70A: movlps xmm1, qword ptr [esi + 0x48] */
    xm1.u[0] = U32((esi + 0x48u), 0); xm1.u[1] = U32((esi + 0x48u), 4);
    /* 23A70E: movhps xmm1, qword ptr [esi + 0x58] */
    xm1.u[2] = U32((esi + 0x58u), 0); xm1.u[3] = U32((esi + 0x58u), 4);
    /* 23A712: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 23A715: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 23A718: xorps xmm2, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 23A71F: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23A722: movlps xmm6, qword ptr [esi + 0x60] */
    xm6.u[0] = U32((esi + 0x60u), 0); xm6.u[1] = U32((esi + 0x60u), 4);
    /* 23A726: movhps xmm6, qword ptr [esi + 0x70] */
    xm6.u[2] = U32((esi + 0x70u), 0); xm6.u[3] = U32((esi + 0x70u), 4);
    /* 23A72A: movlps xmm5, qword ptr [esi + 0x68] */
    xm5.u[0] = U32((esi + 0x68u), 0); xm5.u[1] = U32((esi + 0x68u), 4);
    /* 23A72E: movhps xmm5, qword ptr [esi + 0x78] */
    xm5.u[2] = U32((esi + 0x78u), 0); xm5.u[3] = U32((esi + 0x78u), 4);
    /* 23A732: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A735: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 23A738: xorps xmm6, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 23A73F: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23A742: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23A745: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 23A749: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 23A74C: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A74F: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 23A753: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 23A756: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23A759: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 23A75C: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 23A75F: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23A762: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 23A765: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 23A768: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 23A76B: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 23A76F: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 23A773: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 23A776: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 23A77A: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 23A77E: movaps xmm0, xmmword ptr [edx] */
    lf_load_ps(&xm0, (edx));
    /* 23A781: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 23A784: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A788: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 23A78B: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 23A78E: mulps xmm1, xmmword ptr [edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 23A791: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 23A794: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 23A797: movaps xmm2, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm2, (edx + 0x40u));
    /* 23A79B: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 23A79E: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A7A2: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A7A5: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 23A7A8: mulps xmm5, xmmword ptr [edx + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23A7AC: addps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    xm2.f[1] = xm2.f[1] + xm7.f[1];
    xm2.f[2] = xm2.f[2] + xm7.f[2];
    xm2.f[3] = xm2.f[3] + xm7.f[3];
    /* 23A7AF: subps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    xm5.f[1] = xm5.f[1] - xm6.f[1];
    xm5.f[2] = xm5.f[2] - xm6.f[2];
    xm5.f[3] = xm5.f[3] - xm6.f[3];
    /* 23A7B2: movaps xmm6, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm6, (edx + 0x20u));
    /* 23A7B6: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 23A7B9: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A7BD: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 23A7C0: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 23A7C3: mulps xmm3, xmmword ptr [edx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 23A7C7: addps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    xm6.f[1] = xm6.f[1] + xm7.f[1];
    xm6.f[2] = xm6.f[2] + xm7.f[2];
    xm6.f[3] = xm6.f[3] + xm7.f[3];
    /* 23A7CA: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23A7CD: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A7D0: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23A7D3: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 23A7D6: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A7D9: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A7DC: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A7DF: movaps xmm4, xmmword ptr [edi] */
    lf_load_ps(&xm4, (edi));
    /* 23A7E2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 23A7E5: addps xmm6, xmmword ptr [edi] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 23A7E8: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A7EB: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A7EE: movaps xmmword ptr [edi], xmm2 */
    lf_store_ps((edi), &xm2);
    /* 23A7F1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A7F4: movaps xmmword ptr [edi + 0x40], xmm6 */
    lf_store_ps((edi + 0x40u), &xm6);
    /* 23A7F8: movaps xmm2, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm2, (edi + 0x10u));
    /* 23A7FC: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 23A7FF: addps xmm3, xmmword ptr [edi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A803: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A806: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A809: movaps xmmword ptr [edi + 0x10], xmm5 */
    lf_store_ps((edi + 0x10u), &xm5);
    /* 23A80D: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A810: movaps xmmword ptr [edi + 0x50], xmm3 */
    lf_store_ps((edi + 0x50u), &xm3);
    /* 23A814: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A817: subps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    xm4.f[1] = xm4.f[1] - xm1.f[1];
    xm4.f[2] = xm4.f[2] - xm1.f[2];
    xm4.f[3] = xm4.f[3] - xm1.f[3];
    /* 23A81A: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 23A81E: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A821: movaps xmmword ptr [edi + 0x60], xmm7 */
    lf_store_ps((edi + 0x60u), &xm7);
    /* 23A825: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A828: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 23A82B: movaps xmmword ptr [edi + 0x30], xmm2 */
    lf_store_ps((edi + 0x30u), &xm2);
    /* 23A82F: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 23A832: movaps xmmword ptr [edi + 0x70], xmm7 */
    lf_store_ps((edi + 0x70u), &xm7);
    /* 23A836: add esi, 0x80 */
    esi = lf_add(&fl, esi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A83C: add edi, 0x80 */
    edi = lf_add(&fl, edi, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A842: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A843: jg 0x23a680 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A680; }
    /* 23A849: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A84C: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23A852: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A855: mov ebx, eax */
    ebx = eax;
    /* 23A857: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23A85A: lea ebx, [ebx] */
    ebx = (ebx);
L_23A860: ;
    /* 23A860: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 23A863: mov ecx, 4 */
    ecx = 0x4u;
    /* 23A868: lea esp, [esp] */
    esp = (esp);
    /* 23A86F: nop  */
L_23A870: ;
    /* 23A870: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 23A877: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23A87A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23A87D: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 23A884: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23A887: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A88B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A88E: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A895: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23A898: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A89B: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 23A8A2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23A8A6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23A8A9: movaps xmm6, xmmword ptr [esi + 0x190] */
    lf_load_ps(&xm6, (esi + 0x190u));
    /* 23A8B0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A8B3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A8B7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A8BA: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A8C1: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23A8C4: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23A8C7: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 23A8CE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23A8D2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23A8D5: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 23A8DC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23A8DF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A8E3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A8E6: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A8ED: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A8F0: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A8F3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A8F6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23A8F9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A8FC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23A8FF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A902: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A905: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A908: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23A90B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A90E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A911: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A914: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A917: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A91A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23A91D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23A920: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 23A927: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23A92B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23A92E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A932: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A935: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A938: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23A93C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A93F: movaps xmmword ptr [esi + 0x110], xmm3 */
    lf_store_ps((esi + 0x110u), &xm3);
    /* 23A946: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A949: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23A94C: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 23A953: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A956: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 23A95D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A960: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A963: movaps xmmword ptr [esi + 0x90], xmm4 */
    lf_store_ps((esi + 0x90u), &xm4);
    /* 23A96A: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23A96D: movaps xmmword ptr [esi + 0x190], xmm5 */
    lf_store_ps((esi + 0x190u), &xm5);
    /* 23A974: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A977: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A978: jg 0x23a870 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A870; }
    /* 23A97E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A984: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A985: jg 0x23a860 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A860; }
    /* 23A98B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A98E: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23A994: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A997: mov ebx, eax */
    ebx = eax;
    /* 23A999: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23A99C: lea esp, [esp] */
    esp = (esp);
L_23A9A0: ;
    /* 23A9A0: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 23A9A6: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 23A9AB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_23A9B0: ;
    /* 23A9B0: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 23A9B7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23A9BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23A9BD: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 23A9C4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23A9C7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23A9CB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A9CE: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A9D5: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23A9D8: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A9DB: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 23A9E2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23A9E6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23A9E9: movaps xmm6, xmmword ptr [esi + 0x610] */
    lf_load_ps(&xm6, (esi + 0x610u));
    /* 23A9F0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A9F3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A9F7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A9FA: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23AA01: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23AA04: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23AA07: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 23AA0E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23AA12: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23AA15: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 23AA1C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23AA1F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23AA23: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23AA26: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23AA2D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23AA30: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23AA33: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AA36: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23AA39: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23AA3C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23AA3F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23AA42: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23AA45: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23AA48: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23AA4B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23AA4E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23AA51: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23AA54: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23AA57: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23AA5A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23AA5D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23AA60: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 23AA67: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23AA6B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23AA6E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23AA72: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23AA75: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23AA78: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23AA7C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23AA7F: movaps xmmword ptr [esi + 0x410], xmm3 */
    lf_store_ps((esi + 0x410u), &xm3);
    /* 23AA86: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23AA89: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23AA8C: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 23AA93: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23AA96: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 23AA9D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23AAA0: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23AAA3: movaps xmmword ptr [esi + 0x210], xmm4 */
    lf_store_ps((esi + 0x210u), &xm4);
    /* 23AAAA: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23AAAD: movaps xmmword ptr [esi + 0x610], xmm5 */
    lf_store_ps((esi + 0x610u), &xm5);
    /* 23AAB4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AAB7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23AAB8: jg 0x23a9b0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A9B0; }
    /* 23AABE: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AAC4: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23AAC5: jg 0x23a9a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A9A0; }
    /* 23AACB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AACE: jl 0x23ac17 */
    if (CC_L(fl)) goto L_23AC17;
    /* 23AAD4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AAD7: mov ebx, eax */
    ebx = eax;
    /* 23AAD9: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23AADC: lea esp, [esp] */
    esp = (esp);
L_23AAE0: ;
    /* 23AAE0: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 23AAE6: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 23AAEB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_23AAF0: ;
    /* 23AAF0: movaps xmm0, xmmword ptr [esi + 0x1000] */
    lf_load_ps(&xm0, (esi + 0x1000u));
    /* 23AAF7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23AAFA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23AAFD: movaps xmm6, xmmword ptr [esi + 0x1010] */
    lf_load_ps(&xm6, (esi + 0x1010u));
    /* 23AB04: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 23AB07: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23AB0B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23AB0E: mulps xmm7, xmmword ptr [esi + 0x1000] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1000u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23AB15: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 23AB18: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23AB1B: movaps xmm4, xmmword ptr [esi + 0x1800] */
    lf_load_ps(&xm4, (esi + 0x1800u));
    /* 23AB22: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 23AB26: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 23AB29: movaps xmm6, xmmword ptr [esi + 0x1810] */
    lf_load_ps(&xm6, (esi + 0x1810u));
    /* 23AB30: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23AB33: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23AB37: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23AB3A: mulps xmm7, xmmword ptr [esi + 0x1800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23AB41: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23AB44: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23AB47: movaps xmm2, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm2, (esi + 0x800u));
    /* 23AB4E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23AB52: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23AB55: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 23AB5C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23AB5F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23AB63: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23AB66: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23AB6D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23AB70: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23AB73: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AB76: prefetcht0 byte ptr [edx + 0x20] */
    /* 23AB7A: prefetcht0 byte ptr [edx + 0x40] */
    /* 23AB7E: prefetcht0 byte ptr [edx + 0x60] */
    /* 23AB82: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23AB85: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23AB88: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23AB8B: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23AB8E: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23AB91: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23AB94: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23AB97: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23AB9A: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23AB9D: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23ABA0: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23ABA3: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23ABA6: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23ABA9: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23ABAC: movaps xmmword ptr [esi + 0x1000], xmm2 */
    lf_store_ps((esi + 0x1000u), &xm2);
    /* 23ABB3: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23ABB7: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23ABBA: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23ABBE: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23ABC1: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23ABC4: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23ABC8: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23ABCB: movaps xmmword ptr [esi + 0x1010], xmm3 */
    lf_store_ps((esi + 0x1010u), &xm3);
    /* 23ABD2: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23ABD5: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23ABD8: movaps xmmword ptr [esi + 0x800], xmm6 */
    lf_store_ps((esi + 0x800u), &xm6);
    /* 23ABDF: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23ABE2: movaps xmmword ptr [esi + 0x1800], xmm7 */
    lf_store_ps((esi + 0x1800u), &xm7);
    /* 23ABE9: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23ABEC: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23ABEF: movaps xmmword ptr [esi + 0x810], xmm4 */
    lf_store_ps((esi + 0x810u), &xm4);
    /* 23ABF6: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23ABF9: movaps xmmword ptr [esi + 0x1810], xmm5 */
    lf_store_ps((esi + 0x1810u), &xm5);
    /* 23AC00: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC03: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23AC04: jg 0x23aaf0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23AAF0; }
    /* 23AC0A: add esi, 0x1800 */
    esi = lf_add(&fl, esi, 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC10: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23AC11: jg 0x23aae0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23AAE0; }
L_23AC17: ;
    /* 23AC17: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 23AC1B: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC1E: je 0x23ac92 */
    if (CC_E(fl)) goto L_23AC92;
    /* 23AC20: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23AC23: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23AC27: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC29: je 0x23ad3b */
    if (CC_E(fl)) goto L_23AD3B;
    /* 23AC2F: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 23AC33: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC35: mov ebx, eax */
    ebx = eax;
    /* 23AC37: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23AC3A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23AC3E: test edi, 7 */
    (void)lf_logic(&fl, edi & 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC44: jne 0x23ac70 */
    if (CC_NE(fl)) goto L_23AC70;
    /* 23AC46: lea esp, [esp] */
    esp = (esp);
    /* 23AC4D: lea ecx, [ecx] */
    ecx = (ecx);
L_23AC50: ;
    /* 23AC50: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23AC53: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23AC56: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23AC5A: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC5D: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC60: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC63: jg 0x23ac50 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23AC50; }
    /* 23AC65: jmp 0x23ac8d */
    goto L_23AC8D;
L_23AC70: ;
    /* 23AC70: movlps xmm0, qword ptr [esi + 4] */
    xm0.u[0] = U32((esi + 0x4u), 0); xm0.u[1] = U32((esi + 0x4u), 4);
    /* 23AC74: movlps qword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0]; U32((edi + 0x4u), 4) = xm0.u[1];
    /* 23AC78: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23AC7A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 23AC7C: mov ecx, dword ptr [esi + 0xc] */
    ecx = U32((esi + 0xCu), 0);
    /* 23AC7F: mov dword ptr [edi + 0xc], ecx */
    U32((edi + 0xCu), 0) = (uint32_t)(ecx);
    /* 23AC82: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC85: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC88: sub ebx, 4 */
    ebx = lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AC8B: jg 0x23ac70 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23AC70; }
L_23AC8D: ;
    /* 23AC8D: jmp 0x23ad3b */
    goto L_23AD3B;
L_23AC92: ;
    /* 23AC92: mov ebx, dword ptr [esp + 0x1c] */
    ebx = P_U32((esp + 0x1Cu), 0);
    /* 23AC96: mov esi, dword ptr [esp] */
    esi = U32((esp), 0);
    /* 23AC99: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23AC9D: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23ACA3: jne 0x23acf0 */
    if (CC_NE(fl)) goto L_23ACF0;
    /* 23ACA5: lea esp, [esp] */
    esp = (esp);
    /* 23ACAC: lea esp, [esp] */
    esp = (esp);
L_23ACB0: ;
    /* 23ACB0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23ACB3: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 23ACB7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23ACBA: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 23ACBD: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 23ACC0: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 23ACC4: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 23ACC8: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 23ACCB: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23ACCE: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 23ACD1: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 23ACD5: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 23ACD8: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 23ACDC: movaps xmmword ptr [edi + 0x30], xmm5 */
    lf_store_ps((edi + 0x30u), &xm5);
    /* 23ACE0: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ACE3: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ACE6: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23ACE9: jg 0x23acb0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23ACB0; }
    /* 23ACEB: jmp 0x23ad3b */
    goto L_23AD3B;
L_23ACF0: ;
    /* 23ACF0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23ACF3: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 23ACF7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23ACFA: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 23ACFD: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 23AD00: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 23AD04: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23AD07: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23AD0B: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 23AD0F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23AD12: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 23AD15: movlps qword ptr [edi + 0x10], xmm1 */
    U32((edi + 0x10u), 0) = xm1.u[0]; U32((edi + 0x10u), 4) = xm1.u[1];
    /* 23AD19: movhps qword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[2]; U32((edi + 0x18u), 4) = xm1.u[3];
    /* 23AD1D: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 23AD20: movlps qword ptr [edi + 0x20], xmm4 */
    U32((edi + 0x20u), 0) = xm4.u[0]; U32((edi + 0x20u), 4) = xm4.u[1];
    /* 23AD24: movhps qword ptr [edi + 0x28], xmm4 */
    U32((edi + 0x28u), 0) = xm4.u[2]; U32((edi + 0x28u), 4) = xm4.u[3];
    /* 23AD28: movlps qword ptr [edi + 0x30], xmm5 */
    U32((edi + 0x30u), 0) = xm5.u[0]; U32((edi + 0x30u), 4) = xm5.u[1];
    /* 23AD2C: movhps qword ptr [edi + 0x38], xmm5 */
    U32((edi + 0x38u), 0) = xm5.u[2]; U32((edi + 0x38u), 4) = xm5.u[3];
    /* 23AD30: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AD33: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AD36: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AD39: jg 0x23acf0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23ACF0; }
L_23AD3B: ;
    /* 23AD3B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23AD3E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23AD3F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23AD40: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23AD41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23AD42: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
