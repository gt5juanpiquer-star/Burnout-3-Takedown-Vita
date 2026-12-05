/* 0x00241720 — elevado automáticamente de 566 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00241720(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6288);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_241720: ;
    /* 241720: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241721: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241722: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241723: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 241724: mov esi, dword ptr [esp + 0x14] */
    esi = P_U32((esp + 0x14u), 0);
    /* 241728: mov ebx, dword ptr [esp + 0x18] */
    ebx = P_U32((esp + 0x18u), 0);
    /* 24172C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 241730: lea edi, [esi + ecx*2] */
    edi = (esi + ecx * 2);
    /* 241733: lea ebp, [ebx + ecx*2] */
    ebp = (ebx + ecx * 2);
    /* 241736: mov edx, dword ptr [esp + 0x20] */
    edx = P_U32((esp + 0x20u), 0);
    /* 24173A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24173C: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 241742: jne 0x241860 */
    if (CC_NE(fl)) goto L_241860;
    /* 241748: test ebx, 0xf */
    (void)lf_logic(&fl, ebx & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 24174E: jne 0x241860 */
    if (CC_NE(fl)) goto L_241860;
    /* 241754: lea esp, [esp] */
    esp = (esp);
    /* 24175B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_241760: ;
    /* 241760: prefetchnta byte ptr [edx + eax*2 + 0x20] */
    /* 241765: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24176A: prefetchnta byte ptr [eax + ebp + 0x20] */
    /* 24176F: movaps xmm0, xmmword ptr [edx + eax*2] */
    lf_load_ps(&xm0, (edx + eax * 2));
    /* 241773: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241777: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24177A: movaps xmm2, xmmword ptr [edx + eax*2 + 0x10] */
    lf_load_ps(&xm2, (edx + eax * 2 + 0x10u));
    /* 24177F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 241782: movaps xmm3, xmmword ptr [eax + ebp] */
    lf_load_ps(&xm3, (eax + ebp));
    /* 241786: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241789: mulps xmm3, xmmword ptr [edx + eax*2] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + eax * 2));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24178D: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 241790: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 241793: prefetchnta byte ptr [eax + esi + 0x20] */
    /* 241798: prefetchnta byte ptr [eax + ebx + 0x20] */
    /* 24179D: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2417A1: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2417A4: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2417A8: movaps xmm2, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm2, (eax + ebx));
    /* 2417AC: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2417AF: addps xmm3, xmmword ptr [eax + ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + ebx));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2417B3: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2417B7: movaps xmmword ptr [eax + ebx], xmm3 */
    lf_store_ps((eax + ebx), &xm3);
    /* 2417BB: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2417BF: movaps xmmword ptr [eax + ebp], xmm2 */
    lf_store_ps((eax + ebp), &xm2);
    /* 2417C3: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2417C6: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2417C9: jg 0x241760 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241760; }
    /* 2417CB: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2417CF: lea esi, [esi + ecx] */
    esi = (esi + ecx);
    /* 2417D2: lea edi, [edi + ecx] */
    edi = (edi + ecx);
    /* 2417D5: lea ebx, [ebx + ecx] */
    ebx = (ebx + ecx);
    /* 2417D8: lea ebp, [ebp + ecx] */
    ebp = (ebp + ecx);
    /* 2417DC: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2417DE: mov edi, edi */
    edi = edi;
L_2417E0: ;
    /* 2417E0: prefetchnta byte ptr [edx + eax*2 + 0x20] */
    /* 2417E5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 2417EA: prefetchnta byte ptr [eax + ebp + 0x20] */
    /* 2417EF: movaps xmm0, xmmword ptr [edx + eax*2 + 0x10] */
    lf_load_ps(&xm0, (edx + eax * 2 + 0x10u));
    /* 2417F4: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2417F8: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2417FB: movaps xmm2, xmmword ptr [edx + eax*2] */
    lf_load_ps(&xm2, (edx + eax * 2));
    /* 2417FF: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 241802: movaps xmm3, xmmword ptr [eax + ebp] */
    lf_load_ps(&xm3, (eax + ebp));
    /* 241806: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241809: mulps xmm3, xmmword ptr [edx + eax*2 + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + eax * 2 + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24180E: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 241811: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 241814: prefetchnta byte ptr [eax + esi + 0x20] */
    /* 241819: prefetchnta byte ptr [eax + ebx + 0x20] */
    /* 24181E: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241822: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241825: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 241829: movaps xmm2, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm2, (eax + ebx));
    /* 24182D: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241830: addps xmm3, xmmword ptr [eax + ebx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + ebx));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 241834: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 241838: movaps xmmword ptr [eax + ebx], xmm3 */
    lf_store_ps((eax + ebx), &xm3);
    /* 24183C: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241840: movaps xmmword ptr [eax + ebp], xmm2 */
    lf_store_ps((eax + ebp), &xm2);
    /* 241844: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241847: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24184A: jg 0x2417e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2417E0; }
    /* 24184C: jmp 0x241960 */
    goto L_241960;
L_241860: ;
    /* 241860: prefetchnta byte ptr [edx + eax*2 + 0x20] */
    /* 241865: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24186A: prefetchnta byte ptr [eax + ebp + 0x20] */
    /* 24186F: movaps xmm0, xmmword ptr [edx + eax*2] */
    lf_load_ps(&xm0, (edx + eax * 2));
    /* 241873: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241877: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24187A: movaps xmm2, xmmword ptr [edx + eax*2 + 0x10] */
    lf_load_ps(&xm2, (edx + eax * 2 + 0x10u));
    /* 24187F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 241882: movups xmm3, xmmword ptr [eax + ebp] */
    lf_load_ps(&xm3, (eax + ebp));
    /* 241886: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241889: mulps xmm3, xmmword ptr [edx + eax*2] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + eax * 2));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24188D: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 241890: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 241893: prefetchnta byte ptr [eax + esi + 0x20] */
    /* 241898: prefetchnta byte ptr [eax + ebx + 0x20] */
    /* 24189D: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2418A1: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 2418A4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2418A7: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 2418AA: movups xmm2, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm2, (eax + ebx));
    /* 2418AE: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2418B1: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2418B4: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2418B7: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2418BB: movups xmmword ptr [eax + ebx], xmm3 */
    lf_store_ps((eax + ebx), &xm3);
    /* 2418BF: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2418C3: movups xmmword ptr [eax + ebp], xmm2 */
    lf_store_ps((eax + ebp), &xm2);
    /* 2418C7: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2418CA: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2418CD: jg 0x241860 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241860; }
    /* 2418CF: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 2418D3: lea esi, [esi + ecx] */
    esi = (esi + ecx);
    /* 2418D6: lea edi, [edi + ecx] */
    edi = (edi + ecx);
    /* 2418D9: lea ebx, [ebx + ecx] */
    ebx = (ebx + ecx);
    /* 2418DC: lea ebp, [ebp + ecx] */
    ebp = (ebp + ecx);
    /* 2418E0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2418E2: lea esp, [esp] */
    esp = (esp);
    /* 2418E9: lea esp, [esp] */
    esp = (esp);
L_2418F0: ;
    /* 2418F0: prefetchnta byte ptr [edx + eax*2 + 0x20] */
    /* 2418F5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 2418FA: prefetchnta byte ptr [eax + ebp + 0x20] */
    /* 2418FF: movaps xmm0, xmmword ptr [edx + eax*2 + 0x10] */
    lf_load_ps(&xm0, (edx + eax * 2 + 0x10u));
    /* 241904: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241908: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 24190B: movaps xmm2, xmmword ptr [edx + eax*2] */
    lf_load_ps(&xm2, (edx + eax * 2));
    /* 24190F: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 241912: movups xmm3, xmmword ptr [eax + ebp] */
    lf_load_ps(&xm3, (eax + ebp));
    /* 241916: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241919: mulps xmm3, xmmword ptr [edx + eax*2 + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (edx + eax * 2 + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24191E: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 241921: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 241924: prefetchnta byte ptr [eax + esi + 0x20] */
    /* 241929: prefetchnta byte ptr [eax + ebx + 0x20] */
    /* 24192E: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241932: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241935: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241938: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24193B: movups xmm2, xmmword ptr [eax + ebx] */
    lf_load_ps(&xm2, (eax + ebx));
    /* 24193F: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241942: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241945: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 241948: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24194C: movups xmmword ptr [eax + ebx], xmm3 */
    lf_store_ps((eax + ebx), &xm3);
    /* 241950: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241954: movups xmmword ptr [eax + ebp], xmm2 */
    lf_store_ps((eax + ebp), &xm2);
    /* 241958: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24195B: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 24195E: jg 0x2418f0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2418F0; }
L_241960: ;
    /* 241960: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 241961: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 241962: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 241963: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 241964: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
