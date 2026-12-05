/* 0x002412E0 — elevado automáticamente de 1081 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_002412E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6287);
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
L_2412E0: ;
    /* 2412E0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2412E1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2412E2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 2412E6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2412EA: lea edi, [esi + ecx*4] */
    edi = (esi + ecx * 4);
    /* 2412ED: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2412F1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 2412F5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2412F8: je 0x2414ef */
    if (CC_E(fl)) goto L_2414EF;
    /* 2412FE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241300: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 241306: jne 0x241400 */
    if (CC_NE(fl)) goto L_241400;
    /* 24130C: lea esp, [esp] */
    esp = (esp);
L_241310: ;
    /* 241310: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241315: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24131A: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 24131E: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241322: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241325: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 24132A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24132D: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241332: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241335: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 241339: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24133C: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 24133F: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241343: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241346: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 24134A: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 24134F: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241352: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 241357: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 24135C: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 241360: movaps xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 241365: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241369: movaps xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 24136E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241371: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241374: jg 0x241310 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241310; }
    /* 241376: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24137A: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 24137D: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241380: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241382: lea esp, [esp] */
    esp = (esp);
    /* 241389: lea esp, [esp] */
    esp = (esp);
L_241390: ;
    /* 241390: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241395: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24139A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24139F: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2413A3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2413A6: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 2413AA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2413AD: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2413B2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2413B5: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2413BA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2413BD: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2413C0: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2413C4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2413C7: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2413CB: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2413D0: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2413D3: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2413D8: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 2413DD: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2413E1: movaps xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 2413E6: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2413EA: movaps xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 2413EF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2413F2: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2413F5: jg 0x241390 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241390; }
    /* 2413F7: jmp 0x24171c */
    goto L_24171C;
L_241400: ;
    /* 241400: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241405: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24140A: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 24140E: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241412: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241415: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 24141A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24141D: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241422: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241425: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 241429: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24142C: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 24142F: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241433: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241436: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241439: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24143C: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241441: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241444: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241447: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 24144A: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 24144F: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 241453: movups xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 241458: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 24145C: movups xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 241461: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241464: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241467: jg 0x241400 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241400; }
    /* 241469: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24146D: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 241470: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241473: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241475: lea esp, [esp] */
    esp = (esp);
    /* 24147C: lea esp, [esp] */
    esp = (esp);
L_241480: ;
    /* 241480: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241485: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24148A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24148F: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241493: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241496: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 24149A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24149D: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2414A2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2414A5: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2414AA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2414AD: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2414B0: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2414B4: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 2414B7: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2414BA: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 2414BD: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2414C2: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2414C5: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2414C8: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2414CB: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 2414D0: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2414D4: movups xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 2414D9: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2414DD: movups xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 2414E2: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2414E5: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2414E8: jg 0x241480 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241480; }
    /* 2414EA: jmp 0x24171c */
    goto L_24171C;
L_2414EF: ;
    /* 2414EF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2414F1: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2414F7: jne 0x241610 */
    if (CC_NE(fl)) goto L_241610;
    /* 2414FD: lea ecx, [ecx] */
    ecx = (ecx);
L_241500: ;
    /* 241500: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241505: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24150A: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 24150E: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241512: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241515: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 24151A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24151D: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241522: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241525: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 241529: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24152C: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 24152F: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241533: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241536: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 24153A: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 24153F: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241542: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 241547: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 24154A: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 24154D: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 241550: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 241553: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 241556: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 241559: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 24155E: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241562: movaps xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 241567: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24156B: movaps xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241570: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241573: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241576: jg 0x241500 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241500; }
    /* 241578: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24157C: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 24157F: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241582: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241584: lea esp, [esp] */
    esp = (esp);
    /* 24158B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_241590: ;
    /* 241590: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241595: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24159A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24159F: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2415A3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2415A6: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 2415AA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2415AD: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2415B2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2415B5: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2415BA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2415BD: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2415C0: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2415C4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2415C7: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2415CB: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2415D0: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2415D3: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2415D8: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 2415DB: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 2415DE: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 2415E1: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2415E4: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2415E7: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 2415EA: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 2415EF: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2415F3: movaps xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 2415F8: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2415FC: movaps xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241601: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241604: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241607: jg 0x241590 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241590; }
    /* 241609: jmp 0x24171c */
    goto L_24171C;
L_241610: ;
    /* 241610: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241615: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24161A: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 24161E: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241622: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241625: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 24162A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24162D: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241632: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241635: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 241639: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24163C: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 24163F: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241643: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241646: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241649: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24164C: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241651: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241654: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241657: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 24165A: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 24165D: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 241660: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 241663: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 241666: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 241669: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 24166C: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 241671: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241675: movups xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 24167A: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24167E: movups xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241683: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241686: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241689: jg 0x241610 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241610; }
    /* 24168B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24168F: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 241692: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241695: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241697: lea esp, [esp] */
    esp = (esp);
    /* 24169E: mov edi, edi */
    edi = edi;
L_2416A0: ;
    /* 2416A0: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 2416A5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 2416AA: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 2416AF: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2416B3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2416B6: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 2416BA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2416BD: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2416C2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2416C5: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2416CA: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2416CD: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2416D0: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2416D4: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 2416D7: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2416DA: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 2416DD: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2416E2: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2416E5: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2416E8: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2416EB: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 2416EE: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 2416F1: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 2416F4: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2416F7: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2416FA: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 2416FD: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 241702: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241706: movups xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 24170B: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24170F: movups xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241714: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241717: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24171A: jg 0x2416a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2416A0; }
L_24171C: ;
    /* 24171C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 24171D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24171E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
