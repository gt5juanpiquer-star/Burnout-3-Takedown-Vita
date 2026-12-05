/* 0x00240EA0 — elevado automáticamente de 1081 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00240EA0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6286);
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
L_240EA0: ;
    /* 240EA0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240EA1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 240EA2: mov esi, dword ptr [esp + 0xc] */
    esi = P_U32((esp + 0xCu), 0);
    /* 240EA6: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 240EAA: lea edi, [esi + ecx*4] */
    edi = (esi + ecx * 4);
    /* 240EAD: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 240EB1: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 240EB5: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 240EB8: je 0x2410af */
    if (CC_E(fl)) goto L_2410AF;
    /* 240EBE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 240EC0: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 240EC6: jne 0x240fc0 */
    if (CC_NE(fl)) goto L_240FC0;
    /* 240ECC: lea esp, [esp] */
    esp = (esp);
L_240ED0: ;
    /* 240ED0: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 240ED5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 240EDA: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 240EDE: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 240EE2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 240EE5: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 240EEA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240EED: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 240EF2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240EF5: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 240EF9: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 240EFC: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 240EFF: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 240F03: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 240F06: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 240F0A: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 240F0F: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 240F12: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 240F17: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 240F1C: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 240F20: movaps xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 240F25: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 240F29: movaps xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 240F2E: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240F31: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 240F34: jg 0x240ed0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240ED0; }
    /* 240F36: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 240F3A: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 240F3D: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 240F40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 240F42: lea esp, [esp] */
    esp = (esp);
    /* 240F49: lea esp, [esp] */
    esp = (esp);
L_240F50: ;
    /* 240F50: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 240F55: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 240F5A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 240F5F: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 240F63: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 240F66: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 240F6A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240F6D: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 240F72: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240F75: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 240F7A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 240F7D: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 240F80: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 240F84: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 240F87: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 240F8B: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 240F90: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 240F93: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 240F98: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 240F9D: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 240FA1: movaps xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 240FA6: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 240FAA: movaps xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 240FAF: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 240FB2: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 240FB5: jg 0x240f50 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240F50; }
    /* 240FB7: jmp 0x2412dc */
    goto L_2412DC;
L_240FC0: ;
    /* 240FC0: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 240FC5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 240FCA: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 240FCE: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 240FD2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 240FD5: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 240FDA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 240FDD: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 240FE2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 240FE5: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 240FE9: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 240FEC: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 240FEF: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 240FF3: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 240FF6: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 240FF9: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 240FFC: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241001: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241004: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241007: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 24100A: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 24100F: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 241013: movups xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 241018: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 24101C: movups xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 241021: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241024: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241027: jg 0x240fc0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_240FC0; }
    /* 241029: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24102D: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 241030: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241033: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241035: lea esp, [esp] */
    esp = (esp);
    /* 24103C: lea esp, [esp] */
    esp = (esp);
L_241040: ;
    /* 241040: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241045: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24104A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24104F: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241053: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241056: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 24105A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24105D: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241062: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241065: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24106A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24106D: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 241070: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241074: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241077: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 24107A: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24107D: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241082: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241085: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241088: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 24108B: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 241090: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 241094: movups xmmword ptr [eax + esi + 0x10], xmm3 */
    lf_store_ps((eax + esi + 0x10u), &xm3);
    /* 241099: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 24109D: movups xmmword ptr [eax + edi + 0x10], xmm2 */
    lf_store_ps((eax + edi + 0x10u), &xm2);
    /* 2410A2: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2410A5: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2410A8: jg 0x241040 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241040; }
    /* 2410AA: jmp 0x2412dc */
    goto L_2412DC;
L_2410AF: ;
    /* 2410AF: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2410B1: test esi, 0xf */
    (void)lf_logic(&fl, esi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2410B7: jne 0x2411d0 */
    if (CC_NE(fl)) goto L_2411D0;
    /* 2410BD: lea ecx, [ecx] */
    ecx = (ecx);
L_2410C0: ;
    /* 2410C0: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 2410C5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 2410CA: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 2410CE: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2410D2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2410D5: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 2410DA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2410DD: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2410E2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2410E5: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2410E9: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2410EC: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2410EF: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 2410F3: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 2410F6: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 2410FA: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2410FF: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241102: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 241107: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 24110A: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 24110D: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 241110: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 241113: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 241116: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 241119: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 24111E: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241122: movaps xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 241127: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24112B: movaps xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241130: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241133: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241136: jg 0x2410c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2410C0; }
    /* 241138: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24113C: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 24113F: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241142: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241144: lea esp, [esp] */
    esp = (esp);
    /* 24114B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_241150: ;
    /* 241150: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241155: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24115A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24115F: movaps xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241163: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241166: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 24116A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24116D: movaps xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241172: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241175: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24117A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24117D: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 241180: movaps xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241184: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241187: addps xmm0, xmmword ptr [eax + esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 24118B: movaps xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241190: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241193: addps xmm3, xmmword ptr [eax + esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 241198: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 24119B: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 24119E: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 2411A1: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2411A4: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2411A7: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 2411AA: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 2411AF: movaps xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2411B3: movaps xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 2411B8: movaps xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2411BC: movaps xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 2411C1: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2411C4: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2411C7: jg 0x241150 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241150; }
    /* 2411C9: jmp 0x2412dc */
    goto L_2412DC;
L_2411D0: ;
    /* 2411D0: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 2411D5: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 2411DA: movaps xmm0, xmmword ptr [eax + edx] */
    lf_load_ps(&xm0, (eax + edx));
    /* 2411DE: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 2411E2: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2411E5: movaps xmm2, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm2, (eax + edx + 0x10u));
    /* 2411EA: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 2411ED: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 2411F2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2411F5: mulps xmm3, xmmword ptr [eax + edx] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 2411F9: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2411FC: addps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    xm3.f[1] = xm3.f[1] + xm1.f[1];
    xm3.f[2] = xm3.f[2] + xm1.f[2];
    xm3.f[3] = xm3.f[3] + xm1.f[3];
    /* 2411FF: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241203: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241206: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 241209: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24120C: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 241211: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 241214: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 241217: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 24121A: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 24121D: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 241220: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 241223: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 241226: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 241229: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 24122C: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 241231: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 241235: movups xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 24123A: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 24123E: movups xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 241243: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 241246: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 241249: jg 0x2411d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2411D0; }
    /* 24124B: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24124F: lea esi, [esi + ecx*2] */
    esi = (esi + ecx * 2);
    /* 241252: lea edi, [edi + ecx*2] */
    edi = (edi + ecx * 2);
    /* 241255: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 241257: lea esp, [esp] */
    esp = (esp);
    /* 24125E: mov edi, edi */
    edi = edi;
L_241260: ;
    /* 241260: prefetchnta byte ptr [eax + edx + 0x20] */
    /* 241265: prefetchnta byte ptr [eax + edi + 0x20] */
    /* 24126A: movaps xmm0, xmmword ptr [eax + edx + 0x10] */
    lf_load_ps(&xm0, (eax + edx + 0x10u));
    /* 24126F: movups xmm1, xmmword ptr [eax + edi] */
    lf_load_ps(&xm1, (eax + edi));
    /* 241273: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 241276: movaps xmm2, xmmword ptr [eax + edx] */
    lf_load_ps(&xm2, (eax + edx));
    /* 24127A: mulps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    xm1.f[1] = xm1.f[1] * xm2.f[1];
    xm1.f[2] = xm1.f[2] * xm2.f[2];
    xm1.f[3] = xm1.f[3] * xm2.f[3];
    /* 24127D: movups xmm3, xmmword ptr [eax + edi + 0x10] */
    lf_load_ps(&xm3, (eax + edi + 0x10u));
    /* 241282: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 241285: mulps xmm3, xmmword ptr [eax + edx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + edx + 0x10u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 24128A: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 24128D: subps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    xm3.f[1] = xm3.f[1] - xm1.f[1];
    xm3.f[2] = xm3.f[2] - xm1.f[2];
    xm3.f[3] = xm3.f[3] - xm1.f[3];
    /* 241290: movups xmm1, xmmword ptr [eax + esi] */
    lf_load_ps(&xm1, (eax + esi));
    /* 241294: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 241297: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 24129A: addps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] + xm7.f[0];
    xm0.f[1] = xm0.f[1] + xm7.f[1];
    xm0.f[2] = xm0.f[2] + xm7.f[2];
    xm0.f[3] = xm0.f[3] + xm7.f[3];
    /* 24129D: movups xmm2, xmmword ptr [eax + esi + 0x10] */
    lf_load_ps(&xm2, (eax + esi + 0x10u));
    /* 2412A2: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2412A5: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2412A8: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2412AB: movaps xmm5, xmm1 */
    xm5 = xm1;
    /* 2412AE: unpcklps xmm1, xmm2 */
    lf_unpcklps(&xm1, &xm2);
    /* 2412B1: unpckhps xmm5, xmm2 */
    lf_unpckhps(&xm5, &xm2);
    /* 2412B4: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 2412B7: unpcklps xmm0, xmm3 */
    lf_unpcklps(&xm0, &xm3);
    /* 2412BA: unpckhps xmm6, xmm3 */
    lf_unpckhps(&xm6, &xm3);
    /* 2412BD: prefetchnta byte ptr [eax + esi + 0x40] */
    /* 2412C2: movups xmmword ptr [eax + edi], xmm1 */
    lf_store_ps((eax + edi), &xm1);
    /* 2412C6: movups xmmword ptr [eax + edi + 0x10], xmm5 */
    lf_store_ps((eax + edi + 0x10u), &xm5);
    /* 2412CB: movups xmmword ptr [eax + esi], xmm0 */
    lf_store_ps((eax + esi), &xm0);
    /* 2412CF: movups xmmword ptr [eax + esi + 0x10], xmm6 */
    lf_store_ps((eax + esi + 0x10u), &xm6);
    /* 2412D4: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2412D7: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2412DA: jg 0x241260 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_241260; }
L_2412DC: ;
    /* 2412DC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2412DD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2412DE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
