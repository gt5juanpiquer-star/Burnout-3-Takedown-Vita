/* 0x00239630 — elevado automáticamente de 2912 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00239630(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6257);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_239630: ;
    /* 239630: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 239631: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 239632: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 239633: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 239634: sub esp, 4 */
    esp = lf_sub(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239637: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 23963B: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 23963F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 239643: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 239646: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 239648: je 0x239652 */
    if (CC_E(fl)) goto L_239652;
    /* 23964A: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 239650: je 0x23965a */
    if (CC_E(fl)) goto L_23965A;
L_239652: ;
    /* 239652: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 239656: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
L_23965A: ;
    /* 23965A: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23965F: je 0x239b10 */
    if (CC_E(fl)) goto L_239B10;
    /* 239665: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 239669: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 23966D: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 239671: lea edi, [esi + ebp*2] */
    edi = (esi + ebp * 2);
    /* 239674: lea ecx, [edi + ebp*2] */
    ecx = (edi + ebp * 2);
    /* 239677: lea edx, [ecx + ebp*2] */
    edx = (ecx + ebp * 2);
    /* 23967A: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 23967E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
L_239680: ;
    /* 239680: movlps xmm0, qword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = U32((esi + eax * 4), 4);
    /* 239684: movhps xmm0, qword ptr [edi + eax*4] */
    xm0.u[2] = U32((edi + eax * 4), 0); xm0.u[3] = U32((edi + eax * 4), 4);
    /* 239688: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 23968C: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 239690: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 239693: movlps xmm3, qword ptr [esi + eax*4] */
    xm3.u[0] = U32((esi + eax * 4), 0); xm3.u[1] = U32((esi + eax * 4), 4);
    /* 239697: movhps xmm3, qword ptr [edi + eax*4] */
    xm3.u[2] = U32((edi + eax * 4), 0); xm3.u[3] = U32((edi + eax * 4), 4);
    /* 23969B: movlps xmm4, qword ptr [ecx + eax*4] */
    xm4.u[0] = U32((ecx + eax * 4), 0); xm4.u[1] = U32((ecx + eax * 4), 4);
    /* 23969F: movhps xmm4, qword ptr [edx + eax*4] */
    xm4.u[2] = U32((edx + eax * 4), 0); xm4.u[3] = U32((edx + eax * 4), 4);
    /* 2396A3: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 2396A6: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 2396A9: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 2396B0: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 2396B3: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 2396B6: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 2396B9: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 2396C0: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 2396C3: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2396C6: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 2396CA: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 2396CD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 2396D0: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 2396D4: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 2396D7: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 2396DA: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 2396DD: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 2396E0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2396E3: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 2396E6: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 2396E9: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 2396EC: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 2396F0: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 2396F4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2396F7: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 2396FB: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 2396FF: lea eax, [0x3c6400] */
    eax = 0x003C6400u;
    /* 239705: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 239708: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 23970B: movaps xmm5, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm5, (eax + 0x10u));
    /* 23970F: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 239712: mulps xmm4, xmmword ptr [eax + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 239716: mulps xmm3, xmmword ptr [eax] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 239719: addps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] + xm5.f[0];
    xm2.f[1] = xm2.f[1] + xm5.f[1];
    xm2.f[2] = xm2.f[2] + xm5.f[2];
    xm2.f[3] = xm2.f[3] + xm5.f[3];
    /* 23971C: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 23971F: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 239722: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 239725: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 239728: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23972B: movaps xmmword ptr [ebp], xmm4 */
    lf_store_ps((ebp), &xm4);
    /* 23972F: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 239732: movaps xmmword ptr [ebp + 0x20], xmm1 */
    lf_store_ps((ebp + 0x20u), &xm1);
    /* 239736: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 239739: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 23973C: movaps xmmword ptr [ebp + 0x10], xmm4 */
    lf_store_ps((ebp + 0x10u), &xm4);
    /* 239740: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 239743: movaps xmmword ptr [ebp + 0x30], xmm0 */
    lf_store_ps((ebp + 0x30u), &xm0);
    /* 239747: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23974A: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23974D: jg 0x239680 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239680; }
    /* 239753: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 239757: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 23975B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 23975E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239761: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 239767: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23976A: mov ebx, eax */
    ebx = eax;
    /* 23976C: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_239770: ;
    /* 239770: lea edx, [ebp] */
    edx = (ebp);
    /* 239773: mov ecx, 2 */
    ecx = 0x2u;
    /* 239778: lea esp, [esp] */
    esp = (esp);
    /* 23977F: nop  */
L_239780: ;
    /* 239780: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 239787: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23978A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23978D: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 239794: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239797: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23979B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23979E: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2397A5: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 2397A8: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2397AB: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 2397B2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 2397B6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2397B9: movaps xmm6, xmmword ptr [esi + 0xd0] */
    lf_load_ps(&xm6, (esi + 0xD0u));
    /* 2397C0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2397C3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2397C7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2397CA: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2397D1: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 2397D4: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 2397D7: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 2397DB: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2397DF: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2397E2: movaps xmm6, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm6, (esi + 0x50u));
    /* 2397E6: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2397E9: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 2397ED: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2397F0: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2397F4: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 2397F7: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 2397FA: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2397FD: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239800: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239803: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 239806: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239809: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23980C: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23980F: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 239812: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239815: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239818: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23981B: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23981E: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 239821: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 239824: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239827: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 23982E: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 239832: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 239835: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239839: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23983C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23983F: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 239843: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239846: movaps xmmword ptr [esi + 0x90], xmm3 */
    lf_store_ps((esi + 0x90u), &xm3);
    /* 23984D: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239850: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 239853: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 239857: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23985A: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 239861: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239864: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239867: movaps xmmword ptr [esi + 0x50], xmm4 */
    lf_store_ps((esi + 0x50u), &xm4);
    /* 23986B: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23986E: movaps xmmword ptr [esi + 0xd0], xmm5 */
    lf_store_ps((esi + 0xD0u), &xm5);
    /* 239875: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239878: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239879: jg 0x239780 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239780; }
    /* 23987F: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 239885: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239886: jg 0x239770 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239770; }
    /* 23988C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23988F: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 239895: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239898: mov ebx, eax */
    ebx = eax;
    /* 23989A: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23989E: mov edi, edi */
    edi = edi;
L_2398A0: ;
    /* 2398A0: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 2398A6: mov ecx, 8 */
    ecx = 0x8u;
    /* 2398AB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_2398B0: ;
    /* 2398B0: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 2398B7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 2398BA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2398BD: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 2398C4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2398C7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2398CB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2398CE: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2398D5: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 2398D8: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2398DB: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 2398E2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 2398E6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2398E9: movaps xmm6, xmmword ptr [esi + 0x310] */
    lf_load_ps(&xm6, (esi + 0x310u));
    /* 2398F0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2398F3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2398F7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2398FA: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239901: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 239904: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 239907: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 23990E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 239912: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 239915: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 23991C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23991F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239923: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239926: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23992D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239930: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239933: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239936: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239939: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23993C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23993F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239942: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239945: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239948: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23994B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23994E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239951: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239954: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239957: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23995A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23995D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239960: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 239967: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23996B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23996E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239972: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239975: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239978: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23997C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23997F: movaps xmmword ptr [esi + 0x210], xmm3 */
    lf_store_ps((esi + 0x210u), &xm3);
    /* 239986: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239989: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23998C: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 239993: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 239996: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 23999D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2399A0: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 2399A3: movaps xmmword ptr [esi + 0x110], xmm4 */
    lf_store_ps((esi + 0x110u), &xm4);
    /* 2399AA: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 2399AD: movaps xmmword ptr [esi + 0x310], xmm5 */
    lf_store_ps((esi + 0x310u), &xm5);
    /* 2399B4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2399B7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2399B8: jg 0x2398b0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2398B0; }
    /* 2399BE: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 2399C4: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2399C5: jg 0x2398a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2398A0; }
    /* 2399CB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2399CE: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 2399D4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2399D7: mov ebx, eax */
    ebx = eax;
    /* 2399D9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2399DD: lea ecx, [ecx] */
    ecx = (ecx);
L_2399E0: ;
    /* 2399E0: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 2399E6: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 2399EB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_2399F0: ;
    /* 2399F0: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 2399F7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 2399FA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2399FD: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 239A04: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239A07: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 239A0B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239A0E: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239A15: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 239A18: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239A1B: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 239A22: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239A26: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239A29: movaps xmm6, xmmword ptr [esi + 0xc10] */
    lf_load_ps(&xm6, (esi + 0xC10u));
    /* 239A30: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 239A33: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239A37: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239A3A: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239A41: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 239A44: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 239A47: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 239A4E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 239A52: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 239A55: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 239A5C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 239A5F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239A63: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239A66: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239A6D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239A70: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239A73: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239A76: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239A79: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239A7C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 239A7F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239A82: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239A85: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239A88: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 239A8B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239A8E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239A91: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239A94: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239A97: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 239A9A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 239A9D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239AA0: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 239AA7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 239AAB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 239AAE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239AB2: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239AB5: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239AB8: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 239ABC: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239ABF: movaps xmmword ptr [esi + 0x810], xmm3 */
    lf_store_ps((esi + 0x810u), &xm3);
    /* 239AC6: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239AC9: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 239ACC: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 239AD3: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 239AD6: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 239ADD: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239AE0: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239AE3: movaps xmmword ptr [esi + 0x410], xmm4 */
    lf_store_ps((esi + 0x410u), &xm4);
    /* 239AEA: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 239AED: movaps xmmword ptr [esi + 0xc10], xmm5 */
    lf_store_ps((esi + 0xC10u), &xm5);
    /* 239AF4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239AF7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239AF8: jg 0x2399f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2399F0; }
    /* 239AFE: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 239B04: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239B05: jg 0x2399e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2399E0; }
    /* 239B0B: jmp 0x23a0e7 */
    goto L_23A0E7;
L_239B10: ;
    /* 239B10: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 239B14: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 239B18: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 239B1C: lea edi, [esi + ebp*2] */
    edi = (esi + ebp * 2);
    /* 239B1F: lea ecx, [edi + ebp*2] */
    ecx = (edi + ebp * 2);
    /* 239B22: lea edx, [ecx + ebp*2] */
    edx = (ecx + ebp * 2);
    /* 239B25: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 239B29: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 239B2B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_239B30: ;
    /* 239B30: movlps xmm0, qword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = U32((esi + eax * 4), 4);
    /* 239B34: movhps xmm0, qword ptr [edi + eax*4] */
    xm0.u[2] = U32((edi + eax * 4), 0); xm0.u[3] = U32((edi + eax * 4), 4);
    /* 239B38: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 239B3C: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 239B40: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 239B43: movlps xmm3, qword ptr [esi + eax*4] */
    xm3.u[0] = U32((esi + eax * 4), 0); xm3.u[1] = U32((esi + eax * 4), 4);
    /* 239B47: movhps xmm3, qword ptr [edi + eax*4] */
    xm3.u[2] = U32((edi + eax * 4), 0); xm3.u[3] = U32((edi + eax * 4), 4);
    /* 239B4B: movlps xmm4, qword ptr [ecx + eax*4] */
    xm4.u[0] = U32((ecx + eax * 4), 0); xm4.u[1] = U32((ecx + eax * 4), 4);
    /* 239B4F: movhps xmm4, qword ptr [edx + eax*4] */
    xm4.u[2] = U32((edx + eax * 4), 0); xm4.u[3] = U32((edx + eax * 4), 4);
    /* 239B53: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 239B56: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 239B59: xorps xmm0, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 239B60: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 239B63: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 239B66: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 239B69: xorps xmm3, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 239B70: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 239B73: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 239B76: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 239B7A: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 239B7D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 239B80: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 239B83: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 239B86: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239B89: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 239B8D: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 239B90: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 239B93: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 239B96: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 239B99: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 239B9C: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 239BA0: movaps xmmword ptr [ebp], xmm1 */
    lf_store_ps((ebp), &xm1);
    /* 239BA4: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 239BA8: movaps xmmword ptr [ebp + 0x10], xmm0 */
    lf_store_ps((ebp + 0x10u), &xm0);
    /* 239BAC: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 239BAF: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 239BB3: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 239BB7: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 239BBA: movlps xmm2, qword ptr [esi + eax*4] */
    xm2.u[0] = U32((esi + eax * 4), 0); xm2.u[1] = U32((esi + eax * 4), 4);
    /* 239BBE: movhps xmm2, qword ptr [edi + eax*4] */
    xm2.u[2] = U32((edi + eax * 4), 0); xm2.u[3] = U32((edi + eax * 4), 4);
    /* 239BC2: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 239BC6: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 239BCA: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 239BCD: movlps xmm6, qword ptr [esi + eax*4] */
    xm6.u[0] = U32((esi + eax * 4), 0); xm6.u[1] = U32((esi + eax * 4), 4);
    /* 239BD1: movhps xmm6, qword ptr [edi + eax*4] */
    xm6.u[2] = U32((edi + eax * 4), 0); xm6.u[3] = U32((edi + eax * 4), 4);
    /* 239BD5: movlps xmm5, qword ptr [ecx + eax*4] */
    xm5.u[0] = U32((ecx + eax * 4), 0); xm5.u[1] = U32((ecx + eax * 4), 4);
    /* 239BD9: movhps xmm5, qword ptr [edx + eax*4] */
    xm5.u[2] = U32((edx + eax * 4), 0); xm5.u[3] = U32((edx + eax * 4), 4);
    /* 239BDD: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 239BE0: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 239BE3: xorps xmm2, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 239BEA: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 239BED: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239BF0: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 239BF3: xorps xmm6, xmmword ptr [0x3c6430] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6430u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 239BFA: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 239BFD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 239C00: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 239C04: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 239C07: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239C0A: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 239C0E: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 239C11: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 239C14: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 239C17: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 239C1A: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 239C1D: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 239C20: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 239C23: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 239C26: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 239C2A: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 239C2E: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 239C31: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 239C35: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 239C39: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 239C3D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 239C40: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 239C43: movaps xmm7, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm7, (eax + 0x10u));
    /* 239C47: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 239C4A: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 239C4D: mulps xmm1, xmmword ptr [eax] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 239C50: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 239C53: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 239C56: movaps xmm2, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm2, (eax + 0x40u));
    /* 239C5A: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 239C5D: movaps xmm7, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm7, (eax + 0x50u));
    /* 239C61: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239C64: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 239C67: mulps xmm5, xmmword ptr [eax + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 239C6B: addps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    xm2.f[1] = xm2.f[1] + xm7.f[1];
    xm2.f[2] = xm2.f[2] + xm7.f[2];
    xm2.f[3] = xm2.f[3] + xm7.f[3];
    /* 239C6E: subps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    xm5.f[1] = xm5.f[1] - xm6.f[1];
    xm5.f[2] = xm5.f[2] - xm6.f[2];
    xm5.f[3] = xm5.f[3] - xm6.f[3];
    /* 239C71: movaps xmm6, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm6, (eax + 0x20u));
    /* 239C75: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 239C78: movaps xmm7, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm7, (eax + 0x30u));
    /* 239C7C: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 239C7F: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 239C82: mulps xmm3, xmmword ptr [eax + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 239C86: addps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    xm6.f[1] = xm6.f[1] + xm7.f[1];
    xm6.f[2] = xm6.f[2] + xm7.f[2];
    xm6.f[3] = xm6.f[3] + xm7.f[3];
    /* 239C89: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 239C8C: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239C8F: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 239C92: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 239C95: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239C98: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239C9B: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239C9E: movaps xmm4, xmmword ptr [ebp] */
    lf_load_ps(&xm4, (ebp));
    /* 239CA2: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 239CA5: addps xmm6, xmmword ptr [ebp] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 239CA9: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239CAC: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239CAF: movaps xmmword ptr [ebp], xmm2 */
    lf_store_ps((ebp), &xm2);
    /* 239CB3: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239CB6: movaps xmmword ptr [ebp + 0x40], xmm6 */
    lf_store_ps((ebp + 0x40u), &xm6);
    /* 239CBA: movaps xmm2, xmmword ptr [ebp + 0x10] */
    lf_load_ps(&xm2, (ebp + 0x10u));
    /* 239CBE: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 239CC1: addps xmm3, xmmword ptr [ebp + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239CC5: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239CC8: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239CCB: movaps xmmword ptr [ebp + 0x10], xmm5 */
    lf_store_ps((ebp + 0x10u), &xm5);
    /* 239CCF: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239CD2: movaps xmmword ptr [ebp + 0x50], xmm3 */
    lf_store_ps((ebp + 0x50u), &xm3);
    /* 239CD6: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239CD9: subps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] - xm1.f[0];
    xm4.f[1] = xm4.f[1] - xm1.f[1];
    xm4.f[2] = xm4.f[2] - xm1.f[2];
    xm4.f[3] = xm4.f[3] - xm1.f[3];
    /* 239CDC: movaps xmmword ptr [ebp + 0x20], xmm4 */
    lf_store_ps((ebp + 0x20u), &xm4);
    /* 239CE0: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 239CE3: movaps xmmword ptr [ebp + 0x60], xmm7 */
    lf_store_ps((ebp + 0x60u), &xm7);
    /* 239CE7: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239CEA: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 239CED: movaps xmmword ptr [ebp + 0x30], xmm2 */
    lf_store_ps((ebp + 0x30u), &xm2);
    /* 239CF1: subps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] - xm0.f[0];
    xm7.f[1] = xm7.f[1] - xm0.f[1];
    xm7.f[2] = xm7.f[2] - xm0.f[2];
    xm7.f[3] = xm7.f[3] - xm0.f[3];
    /* 239CF4: movaps xmmword ptr [ebp + 0x70], xmm7 */
    lf_store_ps((ebp + 0x70u), &xm7);
    /* 239CF8: add ebp, 0x80 */
    ebp = lf_add(&fl, ebp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 239CFE: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 239D01: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 239D04: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 239D07: jg 0x239b30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239B30; }
    /* 239D0D: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 239D11: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 239D15: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239D18: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239D1B: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 239D21: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239D24: mov ebx, eax */
    ebx = eax;
    /* 239D26: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 239D2A: lea ebx, [ebx] */
    ebx = (ebx);
L_239D30: ;
    /* 239D30: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 239D33: mov ecx, 4 */
    ecx = 0x4u;
    /* 239D38: lea esp, [esp] */
    esp = (esp);
    /* 239D3F: nop  */
L_239D40: ;
    /* 239D40: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 239D47: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 239D4A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 239D4D: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 239D54: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239D57: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 239D5B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239D5E: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239D65: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 239D68: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239D6B: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 239D72: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239D76: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239D79: movaps xmm6, xmmword ptr [esi + 0x190] */
    lf_load_ps(&xm6, (esi + 0x190u));
    /* 239D80: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 239D83: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239D87: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239D8A: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239D91: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 239D94: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 239D97: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 239D9E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 239DA2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 239DA5: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 239DAC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 239DAF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239DB3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239DB6: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239DBD: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239DC0: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239DC3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239DC6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239DC9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239DCC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 239DCF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239DD2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239DD5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239DD8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 239DDB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239DDE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239DE1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239DE4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239DE7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 239DEA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 239DED: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239DF0: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 239DF7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 239DFB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 239DFE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239E02: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239E05: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239E08: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 239E0C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239E0F: movaps xmmword ptr [esi + 0x110], xmm3 */
    lf_store_ps((esi + 0x110u), &xm3);
    /* 239E16: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239E19: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 239E1C: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 239E23: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 239E26: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 239E2D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239E30: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239E33: movaps xmmword ptr [esi + 0x90], xmm4 */
    lf_store_ps((esi + 0x90u), &xm4);
    /* 239E3A: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 239E3D: movaps xmmword ptr [esi + 0x190], xmm5 */
    lf_store_ps((esi + 0x190u), &xm5);
    /* 239E44: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239E47: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239E48: jg 0x239d40 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239D40; }
    /* 239E4E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 239E54: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239E55: jg 0x239d30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239D30; }
    /* 239E5B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239E5E: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 239E64: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239E67: mov ebx, eax */
    ebx = eax;
    /* 239E69: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 239E6D: lea ecx, [ecx] */
    ecx = (ecx);
L_239E70: ;
    /* 239E70: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 239E76: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 239E7B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_239E80: ;
    /* 239E80: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 239E87: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 239E8A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 239E8D: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 239E94: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239E97: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 239E9B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239E9E: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239EA5: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 239EA8: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239EAB: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 239EB2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239EB6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239EB9: movaps xmm6, xmmword ptr [esi + 0x610] */
    lf_load_ps(&xm6, (esi + 0x610u));
    /* 239EC0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 239EC3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 239EC7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239ECA: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239ED1: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 239ED4: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 239ED7: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 239EDE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 239EE2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 239EE5: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 239EEC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 239EEF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 239EF3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239EF6: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239EFD: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239F00: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239F03: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 239F06: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 239F09: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239F0C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 239F0F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239F12: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 239F15: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239F18: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 239F1B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 239F1E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 239F21: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 239F24: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 239F27: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 239F2A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 239F2D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 239F30: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 239F37: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 239F3B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 239F3E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 239F42: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 239F45: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 239F48: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 239F4C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 239F4F: movaps xmmword ptr [esi + 0x410], xmm3 */
    lf_store_ps((esi + 0x410u), &xm3);
    /* 239F56: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 239F59: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 239F5C: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 239F63: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 239F66: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 239F6D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 239F70: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 239F73: movaps xmmword ptr [esi + 0x210], xmm4 */
    lf_store_ps((esi + 0x210u), &xm4);
    /* 239F7A: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 239F7D: movaps xmmword ptr [esi + 0x610], xmm5 */
    lf_store_ps((esi + 0x610u), &xm5);
    /* 239F84: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 239F87: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239F88: jg 0x239e80 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239E80; }
    /* 239F8E: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 239F94: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 239F95: jg 0x239e70 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239E70; }
    /* 239F9B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 239F9E: jl 0x23a0e7 */
    if (CC_L(fl)) goto L_23A0E7;
    /* 239FA4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 239FA7: mov ebx, eax */
    ebx = eax;
    /* 239FA9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 239FAD: lea ecx, [ecx] */
    ecx = (ecx);
L_239FB0: ;
    /* 239FB0: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 239FB6: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 239FBB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_239FC0: ;
    /* 239FC0: movaps xmm0, xmmword ptr [esi + 0x1000] */
    lf_load_ps(&xm0, (esi + 0x1000u));
    /* 239FC7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 239FCA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 239FCD: movaps xmm6, xmmword ptr [esi + 0x1010] */
    lf_load_ps(&xm6, (esi + 0x1010u));
    /* 239FD4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 239FD7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 239FDB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 239FDE: mulps xmm7, xmmword ptr [esi + 0x1000] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1000u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 239FE5: addps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
    xm0.f[1] = xm0.f[1] + xm6.f[1];
    xm0.f[2] = xm0.f[2] + xm6.f[2];
    xm0.f[3] = xm0.f[3] + xm6.f[3];
    /* 239FE8: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 239FEB: movaps xmm4, xmmword ptr [esi + 0x1800] */
    lf_load_ps(&xm4, (esi + 0x1800u));
    /* 239FF2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 239FF6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 239FF9: movaps xmm6, xmmword ptr [esi + 0x1810] */
    lf_load_ps(&xm6, (esi + 0x1810u));
    /* 23A000: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 23A003: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 23A007: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A00A: mulps xmm7, xmmword ptr [esi + 0x1800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A011: addps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    xm4.f[1] = xm4.f[1] + xm6.f[1];
    xm4.f[2] = xm4.f[2] + xm6.f[2];
    xm4.f[3] = xm4.f[3] + xm6.f[3];
    /* 23A014: subps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] - xm7.f[0];
    xm5.f[1] = xm5.f[1] - xm7.f[1];
    xm5.f[2] = xm5.f[2] - xm7.f[2];
    xm5.f[3] = xm5.f[3] - xm7.f[3];
    /* 23A017: movaps xmm2, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm2, (esi + 0x800u));
    /* 23A01E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 23A022: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 23A025: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 23A02C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23A02F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 23A033: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23A036: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23A03D: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A040: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A043: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A046: prefetcht0 byte ptr [edx + 0x20] */
    /* 23A04A: prefetcht0 byte ptr [edx + 0x40] */
    /* 23A04E: prefetcht0 byte ptr [edx + 0x60] */
    /* 23A052: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 23A055: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A058: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23A05B: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A05E: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23A061: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23A064: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23A067: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23A06A: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23A06D: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 23A070: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 23A073: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23A076: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23A079: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23A07C: movaps xmmword ptr [esi + 0x1000], xmm2 */
    lf_store_ps((esi + 0x1000u), &xm2);
    /* 23A083: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23A087: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23A08A: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23A08E: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23A091: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23A094: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23A098: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23A09B: movaps xmmword ptr [esi + 0x1010], xmm3 */
    lf_store_ps((esi + 0x1010u), &xm3);
    /* 23A0A2: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 23A0A5: subps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] - xm1.f[0];
    xm6.f[1] = xm6.f[1] - xm1.f[1];
    xm6.f[2] = xm6.f[2] - xm1.f[2];
    xm6.f[3] = xm6.f[3] - xm1.f[3];
    /* 23A0A8: movaps xmmword ptr [esi + 0x800], xmm6 */
    lf_store_ps((esi + 0x800u), &xm6);
    /* 23A0AF: addps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] + xm1.f[0];
    xm7.f[1] = xm7.f[1] + xm1.f[1];
    xm7.f[2] = xm7.f[2] + xm1.f[2];
    xm7.f[3] = xm7.f[3] + xm1.f[3];
    /* 23A0B2: movaps xmmword ptr [esi + 0x1800], xmm7 */
    lf_store_ps((esi + 0x1800u), &xm7);
    /* 23A0B9: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A0BC: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23A0BF: movaps xmmword ptr [esi + 0x810], xmm4 */
    lf_store_ps((esi + 0x810u), &xm4);
    /* 23A0C6: subps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] - xm0.f[0];
    xm5.f[1] = xm5.f[1] - xm0.f[1];
    xm5.f[2] = xm5.f[2] - xm0.f[2];
    xm5.f[3] = xm5.f[3] - xm0.f[3];
    /* 23A0C9: movaps xmmword ptr [esi + 0x1810], xmm5 */
    lf_store_ps((esi + 0x1810u), &xm5);
    /* 23A0D0: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A0D3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A0D4: jg 0x239fc0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239FC0; }
    /* 23A0DA: add esi, 0x1800 */
    esi = lf_add(&fl, esi, 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A0E0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23A0E1: jg 0x239fb0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_239FB0; }
L_23A0E7: ;
    /* 23A0E7: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 23A0EB: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23A0EF: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 23A0F2: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 23A0F8: jne 0x23a140 */
    if (CC_NE(fl)) goto L_23A140;
    /* 23A0FA: lea ebx, [ebx] */
    ebx = (ebx);
L_23A100: ;
    /* 23A100: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23A103: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 23A107: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23A10A: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 23A10D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 23A110: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 23A114: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 23A118: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 23A11B: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A11E: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 23A121: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 23A125: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 23A128: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 23A12C: movaps xmmword ptr [edi + 0x30], xmm5 */
    lf_store_ps((edi + 0x30u), &xm5);
    /* 23A130: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A133: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A136: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A139: jg 0x23a100 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A100; }
    /* 23A13B: jmp 0x23a18b */
    goto L_23A18B;
L_23A140: ;
    /* 23A140: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 23A143: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 23A147: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 23A14A: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 23A14D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 23A150: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 23A154: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 23A157: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 23A15B: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 23A15F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23A162: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 23A165: movlps qword ptr [edi + 0x10], xmm1 */
    U32((edi + 0x10u), 0) = xm1.u[0]; U32((edi + 0x10u), 4) = xm1.u[1];
    /* 23A169: movhps qword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[2]; U32((edi + 0x18u), 4) = xm1.u[3];
    /* 23A16D: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 23A170: movlps qword ptr [edi + 0x20], xmm4 */
    U32((edi + 0x20u), 0) = xm4.u[0]; U32((edi + 0x20u), 4) = xm4.u[1];
    /* 23A174: movhps qword ptr [edi + 0x28], xmm4 */
    U32((edi + 0x28u), 0) = xm4.u[2]; U32((edi + 0x28u), 4) = xm4.u[3];
    /* 23A178: movlps qword ptr [edi + 0x30], xmm5 */
    U32((edi + 0x30u), 0) = xm5.u[0]; U32((edi + 0x30u), 4) = xm5.u[1];
    /* 23A17C: movhps qword ptr [edi + 0x38], xmm5 */
    U32((edi + 0x38u), 0) = xm5.u[2]; U32((edi + 0x38u), 4) = xm5.u[3];
    /* 23A180: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A183: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A186: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A189: jg 0x23a140 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_23A140; }
L_23A18B: ;
    /* 23A18B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23A18E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23A18F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23A190: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23A191: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23A192: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
