/* 0x00237F10 — elevado automáticamente de 2912 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00237F10(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6255);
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
L_237F10: ;
    /* 237F10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237F11: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237F12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237F13: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 237F14: sub esp, 4 */
    esp = lf_sub(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 237F17: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 237F1B: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 237F1F: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 237F23: mov dword ptr [esp], edi */
    U32((esp), 0) = (uint32_t)(edi);
    /* 237F26: cmp esi, edi */
    (void)lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 237F28: je 0x237f32 */
    if (CC_E(fl)) goto L_237F32;
    /* 237F2A: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 237F30: je 0x237f3a */
    if (CC_E(fl)) goto L_237F3A;
L_237F32: ;
    /* 237F32: mov edi, dword ptr [esp + 0x2c] */
    edi = P_U32((esp + 0x2Cu), 0);
    /* 237F36: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
L_237F3A: ;
    /* 237F3A: test eax, 0xaaaaaaaa */
    (void)lf_logic(&fl, eax & 0xAAAAAAAAu, 0xFFFFFFFFu, 0x80000000u);
    /* 237F3F: je 0x2383f0 */
    if (CC_E(fl)) goto L_2383F0;
    /* 237F45: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 237F49: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 237F4D: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 237F51: lea edi, [esi + ebp*2] */
    edi = (esi + ebp * 2);
    /* 237F54: lea ecx, [edi + ebp*2] */
    ecx = (edi + ebp * 2);
    /* 237F57: lea edx, [ecx + ebp*2] */
    edx = (ecx + ebp * 2);
    /* 237F5A: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 237F5E: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
L_237F60: ;
    /* 237F60: movlps xmm0, qword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = U32((esi + eax * 4), 4);
    /* 237F64: movhps xmm0, qword ptr [edi + eax*4] */
    xm0.u[2] = U32((edi + eax * 4), 0); xm0.u[3] = U32((edi + eax * 4), 4);
    /* 237F68: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 237F6C: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 237F70: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 237F73: movlps xmm3, qword ptr [esi + eax*4] */
    xm3.u[0] = U32((esi + eax * 4), 0); xm3.u[1] = U32((esi + eax * 4), 4);
    /* 237F77: movhps xmm3, qword ptr [edi + eax*4] */
    xm3.u[2] = U32((edi + eax * 4), 0); xm3.u[3] = U32((edi + eax * 4), 4);
    /* 237F7B: movlps xmm4, qword ptr [ecx + eax*4] */
    xm4.u[0] = U32((ecx + eax * 4), 0); xm4.u[1] = U32((ecx + eax * 4), 4);
    /* 237F7F: movhps xmm4, qword ptr [edx + eax*4] */
    xm4.u[2] = U32((edx + eax * 4), 0); xm4.u[3] = U32((edx + eax * 4), 4);
    /* 237F83: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 237F86: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 237F89: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 237F90: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 237F93: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 237F96: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 237F99: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 237FA0: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 237FA3: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 237FA6: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 237FAA: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 237FAD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 237FB0: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 237FB4: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 237FB7: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 237FBA: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 237FBD: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 237FC0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 237FC3: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 237FC6: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 237FC9: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 237FCC: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 237FD0: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 237FD4: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 237FD7: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 237FDB: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 237FDF: lea eax, [0x3c6400] */
    eax = 0x003C6400u;
    /* 237FE5: movaps xmm2, xmmword ptr [eax] */
    lf_load_ps(&xm2, (eax));
    /* 237FE8: mulps xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    xm2.f[1] = xm2.f[1] * xm4.f[1];
    xm2.f[2] = xm2.f[2] * xm4.f[2];
    xm2.f[3] = xm2.f[3] * xm4.f[3];
    /* 237FEB: movaps xmm5, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm5, (eax + 0x10u));
    /* 237FEF: mulps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    xm5.f[1] = xm5.f[1] * xm3.f[1];
    xm5.f[2] = xm5.f[2] * xm3.f[2];
    xm5.f[3] = xm5.f[3] * xm3.f[3];
    /* 237FF2: mulps xmm4, xmmword ptr [eax + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x10u));
    xm4.f[0] = xm4.f[0] * lf_s.f[0];
    xm4.f[1] = xm4.f[1] * lf_s.f[1];
    xm4.f[2] = xm4.f[2] * lf_s.f[2];
    xm4.f[3] = xm4.f[3] * lf_s.f[3];
    }
    /* 237FF6: mulps xmm3, xmmword ptr [eax] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 237FF9: subps xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    xm2.f[1] = xm2.f[1] - xm5.f[1];
    xm2.f[2] = xm2.f[2] - xm5.f[2];
    xm2.f[3] = xm2.f[3] - xm5.f[3];
    /* 237FFC: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 237FFF: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 238002: add ebx, 8 */
    ebx = lf_add(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 238005: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 238008: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23800B: movaps xmmword ptr [ebp], xmm4 */
    lf_store_ps((ebp), &xm4);
    /* 23800F: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 238012: movaps xmmword ptr [ebp + 0x20], xmm1 */
    lf_store_ps((ebp + 0x20u), &xm1);
    /* 238016: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 238019: addps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    xm4.f[1] = xm4.f[1] + xm3.f[1];
    xm4.f[2] = xm4.f[2] + xm3.f[2];
    xm4.f[3] = xm4.f[3] + xm3.f[3];
    /* 23801C: movaps xmmword ptr [ebp + 0x10], xmm4 */
    lf_store_ps((ebp + 0x10u), &xm4);
    /* 238020: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 238023: movaps xmmword ptr [ebp + 0x30], xmm0 */
    lf_store_ps((ebp + 0x30u), &xm0);
    /* 238027: add ebp, 0x40 */
    ebp = lf_add(&fl, ebp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 23802A: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 23802D: jg 0x237f60 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_237F60; }
    /* 238033: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 238037: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 23803B: shr eax, 3 */
    eax = lf_shr(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 23803E: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238041: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 238047: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23804A: mov ebx, eax */
    ebx = eax;
    /* 23804C: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_238050: ;
    /* 238050: lea edx, [ebp] */
    edx = (ebp);
    /* 238053: mov ecx, 2 */
    ecx = 0x2u;
    /* 238058: lea esp, [esp] */
    esp = (esp);
    /* 23805F: nop  */
L_238060: ;
    /* 238060: movaps xmm0, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm0, (esi + 0x80u));
    /* 238067: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23806A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23806D: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 238074: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238077: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23807B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23807E: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238085: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238088: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23808B: movaps xmm4, xmmword ptr [esi + 0xc0] */
    lf_load_ps(&xm4, (esi + 0xC0u));
    /* 238092: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238096: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238099: movaps xmm6, xmmword ptr [esi + 0xd0] */
    lf_load_ps(&xm6, (esi + 0xD0u));
    /* 2380A0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2380A3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2380A7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2380AA: mulps xmm7, xmmword ptr [esi + 0xc0] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC0u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2380B1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2380B4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2380B7: movaps xmm2, xmmword ptr [esi + 0x40] */
    lf_load_ps(&xm2, (esi + 0x40u));
    /* 2380BB: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2380BF: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2380C2: movaps xmm6, xmmword ptr [esi + 0x50] */
    lf_load_ps(&xm6, (esi + 0x50u));
    /* 2380C6: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2380C9: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 2380CD: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2380D0: mulps xmm7, xmmword ptr [esi + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x40u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2380D4: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 2380D7: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2380DA: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2380DD: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2380E0: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 2380E3: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2380E6: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2380E9: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 2380EC: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2380EF: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 2380F2: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2380F5: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 2380F8: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 2380FB: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 2380FE: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238101: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 238104: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238107: movaps xmmword ptr [esi + 0x80], xmm2 */
    lf_store_ps((esi + 0x80u), &xm2);
    /* 23810E: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 238112: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 238115: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238119: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23811C: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 23811F: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 238123: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 238126: movaps xmmword ptr [esi + 0x90], xmm3 */
    lf_store_ps((esi + 0x90u), &xm3);
    /* 23812D: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238130: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 238133: movaps xmmword ptr [esi + 0x40], xmm6 */
    lf_store_ps((esi + 0x40u), &xm6);
    /* 238137: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 23813A: movaps xmmword ptr [esi + 0xc0], xmm7 */
    lf_store_ps((esi + 0xC0u), &xm7);
    /* 238141: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238144: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238147: movaps xmmword ptr [esi + 0x50], xmm4 */
    lf_store_ps((esi + 0x50u), &xm4);
    /* 23814B: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23814E: movaps xmmword ptr [esi + 0xd0], xmm5 */
    lf_store_ps((esi + 0xD0u), &xm5);
    /* 238155: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238158: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238159: jg 0x238060 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238060; }
    /* 23815F: add esi, 0xc0 */
    esi = lf_add(&fl, esi, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 238165: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238166: jg 0x238050 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238050; }
    /* 23816C: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23816F: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 238175: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238178: mov ebx, eax */
    ebx = eax;
    /* 23817A: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23817E: mov edi, edi */
    edi = edi;
L_238180: ;
    /* 238180: lea edx, [ebp + 0xc0] */
    edx = (ebp + 0xC0u);
    /* 238186: mov ecx, 8 */
    ecx = 0x8u;
    /* 23818B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238190: ;
    /* 238190: movaps xmm0, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm0, (esi + 0x200u));
    /* 238197: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23819A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23819D: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 2381A4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2381A7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2381AB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2381AE: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2381B5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2381B8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 2381BB: movaps xmm4, xmmword ptr [esi + 0x300] */
    lf_load_ps(&xm4, (esi + 0x300u));
    /* 2381C2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 2381C6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2381C9: movaps xmm6, xmmword ptr [esi + 0x310] */
    lf_load_ps(&xm6, (esi + 0x310u));
    /* 2381D0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2381D3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2381D7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2381DA: mulps xmm7, xmmword ptr [esi + 0x300] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x300u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2381E1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2381E4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2381E7: movaps xmm2, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm2, (esi + 0x100u));
    /* 2381EE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2381F2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2381F5: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 2381FC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2381FF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238203: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238206: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23820D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238210: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238213: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238216: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238219: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23821C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23821F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238222: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238225: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238228: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23822B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23822E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238231: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238234: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238237: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23823A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23823D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238240: movaps xmmword ptr [esi + 0x200], xmm2 */
    lf_store_ps((esi + 0x200u), &xm2);
    /* 238247: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23824B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23824E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238252: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238255: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238258: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23825C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23825F: movaps xmmword ptr [esi + 0x210], xmm3 */
    lf_store_ps((esi + 0x210u), &xm3);
    /* 238266: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238269: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23826C: movaps xmmword ptr [esi + 0x100], xmm6 */
    lf_store_ps((esi + 0x100u), &xm6);
    /* 238273: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238276: movaps xmmword ptr [esi + 0x300], xmm7 */
    lf_store_ps((esi + 0x300u), &xm7);
    /* 23827D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238280: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238283: movaps xmmword ptr [esi + 0x110], xmm4 */
    lf_store_ps((esi + 0x110u), &xm4);
    /* 23828A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23828D: movaps xmmword ptr [esi + 0x310], xmm5 */
    lf_store_ps((esi + 0x310u), &xm5);
    /* 238294: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238297: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238298: jg 0x238190 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238190; }
    /* 23829E: add esi, 0x300 */
    esi = lf_add(&fl, esi, 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 2382A4: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2382A5: jg 0x238180 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238180; }
    /* 2382AB: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2382AE: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 2382B4: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2382B7: mov ebx, eax */
    ebx = eax;
    /* 2382B9: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2382BD: lea ecx, [ecx] */
    ecx = (ecx);
L_2382C0: ;
    /* 2382C0: lea edx, [ebp + 0x3c0] */
    edx = (ebp + 0x3C0u);
    /* 2382C6: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 2382CB: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_2382D0: ;
    /* 2382D0: movaps xmm0, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm0, (esi + 0x800u));
    /* 2382D7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 2382DA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2382DD: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 2382E4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2382E7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2382EB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2382EE: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2382F5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2382F8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 2382FB: movaps xmm4, xmmword ptr [esi + 0xc00] */
    lf_load_ps(&xm4, (esi + 0xC00u));
    /* 238302: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238306: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238309: movaps xmm6, xmmword ptr [esi + 0xc10] */
    lf_load_ps(&xm6, (esi + 0xC10u));
    /* 238310: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 238313: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 238317: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23831A: mulps xmm7, xmmword ptr [esi + 0xc00] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0xC00u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238321: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238324: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238327: movaps xmm2, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm2, (esi + 0x400u));
    /* 23832E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238332: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238335: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 23833C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23833F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238343: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238346: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23834D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238350: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238353: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238356: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238359: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 23835C: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23835F: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238362: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238365: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238368: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 23836B: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23836E: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238371: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238374: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238377: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23837A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23837D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238380: movaps xmmword ptr [esi + 0x800], xmm2 */
    lf_store_ps((esi + 0x800u), &xm2);
    /* 238387: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23838B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23838E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238392: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238395: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238398: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23839C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23839F: movaps xmmword ptr [esi + 0x810], xmm3 */
    lf_store_ps((esi + 0x810u), &xm3);
    /* 2383A6: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 2383A9: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 2383AC: movaps xmmword ptr [esi + 0x400], xmm6 */
    lf_store_ps((esi + 0x400u), &xm6);
    /* 2383B3: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 2383B6: movaps xmmword ptr [esi + 0xc00], xmm7 */
    lf_store_ps((esi + 0xC00u), &xm7);
    /* 2383BD: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2383C0: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 2383C3: movaps xmmword ptr [esi + 0x410], xmm4 */
    lf_store_ps((esi + 0x410u), &xm4);
    /* 2383CA: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 2383CD: movaps xmmword ptr [esi + 0xc10], xmm5 */
    lf_store_ps((esi + 0xC10u), &xm5);
    /* 2383D4: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2383D7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2383D8: jg 0x2382d0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2382D0; }
    /* 2383DE: add esi, 0xc00 */
    esi = lf_add(&fl, esi, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 2383E4: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2383E5: jg 0x2382c0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2382C0; }
    /* 2383EB: jmp 0x2389c7 */
    goto L_2389C7;
L_2383F0: ;
    /* 2383F0: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 2383F4: mov ebp, dword ptr [esp + 0x20] */
    ebp = P_U32((esp + 0x20u), 0);
    /* 2383F8: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 2383FC: lea edi, [esi + ebp*2] */
    edi = (esi + ebp * 2);
    /* 2383FF: lea ecx, [edi + ebp*2] */
    ecx = (edi + ebp * 2);
    /* 238402: lea edx, [ecx + ebp*2] */
    edx = (ecx + ebp * 2);
    /* 238405: mov ebp, dword ptr [esp + 0x1c] */
    ebp = P_U32((esp + 0x1Cu), 0);
    /* 238409: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 23840B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238410: ;
    /* 238410: movlps xmm0, qword ptr [esi + eax*4] */
    xm0.u[0] = U32((esi + eax * 4), 0); xm0.u[1] = U32((esi + eax * 4), 4);
    /* 238414: movhps xmm0, qword ptr [edi + eax*4] */
    xm0.u[2] = U32((edi + eax * 4), 0); xm0.u[3] = U32((edi + eax * 4), 4);
    /* 238418: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 23841C: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 238420: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 238423: movlps xmm3, qword ptr [esi + eax*4] */
    xm3.u[0] = U32((esi + eax * 4), 0); xm3.u[1] = U32((esi + eax * 4), 4);
    /* 238427: movhps xmm3, qword ptr [edi + eax*4] */
    xm3.u[2] = U32((edi + eax * 4), 0); xm3.u[3] = U32((edi + eax * 4), 4);
    /* 23842B: movlps xmm4, qword ptr [ecx + eax*4] */
    xm4.u[0] = U32((ecx + eax * 4), 0); xm4.u[1] = U32((ecx + eax * 4), 4);
    /* 23842F: movhps xmm4, qword ptr [edx + eax*4] */
    xm4.u[2] = U32((edx + eax * 4), 0); xm4.u[3] = U32((edx + eax * 4), 4);
    /* 238433: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 238436: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 238439: xorps xmm0, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm0.u[0] = xm0.u[0] ^ lf_s.u[0];
    xm0.u[1] = xm0.u[1] ^ lf_s.u[1];
    xm0.u[2] = xm0.u[2] ^ lf_s.u[2];
    xm0.u[3] = xm0.u[3] ^ lf_s.u[3];
    }
    /* 238440: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238443: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 238446: subps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    xm3.f[1] = xm3.f[1] - xm4.f[1];
    xm3.f[2] = xm3.f[2] - xm4.f[2];
    xm3.f[3] = xm3.f[3] - xm4.f[3];
    /* 238449: xorps xmm3, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm3.u[0] = xm3.u[0] ^ lf_s.u[0];
    xm3.u[1] = xm3.u[1] ^ lf_s.u[1];
    xm3.u[2] = xm3.u[2] ^ lf_s.u[2];
    xm3.u[3] = xm3.u[3] ^ lf_s.u[3];
    }
    /* 238450: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238453: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 238456: shufps xmm1, xmm0, 0xbe */
    lf_shufps(&xm1, &xm0, 0xBE);
    /* 23845A: movlhps xmm2, xmm0 */
    xm2.u[2] = xm0.u[0]; xm2.u[3] = xm0.u[1];
    /* 23845D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 238460: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238463: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 238466: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238469: shufps xmm4, xmm3, 0xbe */
    lf_shufps(&xm4, &xm3, 0xBE);
    /* 23846D: movlhps xmm5, xmm3 */
    xm5.u[2] = xm3.u[0]; xm5.u[3] = xm3.u[1];
    /* 238470: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 238473: addps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    xm4.f[1] = xm4.f[1] + xm5.f[1];
    xm4.f[2] = xm4.f[2] + xm5.f[2];
    xm4.f[3] = xm4.f[3] + xm5.f[3];
    /* 238476: subps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] - xm3.f[0];
    xm5.f[1] = xm5.f[1] - xm3.f[1];
    xm5.f[2] = xm5.f[2] - xm3.f[2];
    xm5.f[3] = xm5.f[3] - xm3.f[3];
    /* 238479: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 23847C: shufps xmm1, xmm2, 0x88 */
    lf_shufps(&xm1, &xm2, 0x88);
    /* 238480: movaps xmmword ptr [ebp], xmm1 */
    lf_store_ps((ebp), &xm1);
    /* 238484: shufps xmm0, xmm2, 0xdd */
    lf_shufps(&xm0, &xm2, 0xDD);
    /* 238488: movaps xmmword ptr [ebp + 0x10], xmm0 */
    lf_store_ps((ebp + 0x10u), &xm0);
    /* 23848C: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 23848F: shufps xmm4, xmm5, 0x88 */
    lf_shufps(&xm4, &xm5, 0x88);
    /* 238493: shufps xmm3, xmm5, 0xdd */
    lf_shufps(&xm3, &xm5, 0xDD);
    /* 238497: mov eax, dword ptr [ebx + 8] */
    eax = U32((ebx + 0x8u), 0);
    /* 23849A: movlps xmm2, qword ptr [esi + eax*4] */
    xm2.u[0] = U32((esi + eax * 4), 0); xm2.u[1] = U32((esi + eax * 4), 4);
    /* 23849E: movhps xmm2, qword ptr [edi + eax*4] */
    xm2.u[2] = U32((edi + eax * 4), 0); xm2.u[3] = U32((edi + eax * 4), 4);
    /* 2384A2: movlps xmm1, qword ptr [ecx + eax*4] */
    xm1.u[0] = U32((ecx + eax * 4), 0); xm1.u[1] = U32((ecx + eax * 4), 4);
    /* 2384A6: movhps xmm1, qword ptr [edx + eax*4] */
    xm1.u[2] = U32((edx + eax * 4), 0); xm1.u[3] = U32((edx + eax * 4), 4);
    /* 2384AA: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 2384AD: movlps xmm6, qword ptr [esi + eax*4] */
    xm6.u[0] = U32((esi + eax * 4), 0); xm6.u[1] = U32((esi + eax * 4), 4);
    /* 2384B1: movhps xmm6, qword ptr [edi + eax*4] */
    xm6.u[2] = U32((edi + eax * 4), 0); xm6.u[3] = U32((edi + eax * 4), 4);
    /* 2384B5: movlps xmm5, qword ptr [ecx + eax*4] */
    xm5.u[0] = U32((ecx + eax * 4), 0); xm5.u[1] = U32((ecx + eax * 4), 4);
    /* 2384B9: movhps xmm5, qword ptr [edx + eax*4] */
    xm5.u[2] = U32((edx + eax * 4), 0); xm5.u[3] = U32((edx + eax * 4), 4);
    /* 2384BD: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 2384C0: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 2384C3: xorps xmm2, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm2.u[0] = xm2.u[0] ^ lf_s.u[0];
    xm2.u[1] = xm2.u[1] ^ lf_s.u[1];
    xm2.u[2] = xm2.u[2] ^ lf_s.u[2];
    xm2.u[3] = xm2.u[3] ^ lf_s.u[3];
    }
    /* 2384CA: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 2384CD: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 2384D0: subps xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] - xm5.f[0];
    xm6.f[1] = xm6.f[1] - xm5.f[1];
    xm6.f[2] = xm6.f[2] - xm5.f[2];
    xm6.f[3] = xm6.f[3] - xm5.f[3];
    /* 2384D3: xorps xmm6, xmmword ptr [0x3c6420] */
    { XMM lf_s; lf_load_ps(&lf_s, 0x003C6420u);
    xm6.u[0] = xm6.u[0] ^ lf_s.u[0];
    xm6.u[1] = xm6.u[1] ^ lf_s.u[1];
    xm6.u[2] = xm6.u[2] ^ lf_s.u[2];
    xm6.u[3] = xm6.u[3] ^ lf_s.u[3];
    }
    /* 2384DA: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2384DD: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 2384E0: shufps xmm1, xmm2, 0xbe */
    lf_shufps(&xm1, &xm2, 0xBE);
    /* 2384E4: movlhps xmm0, xmm2 */
    xm0.u[2] = xm2.u[0]; xm0.u[3] = xm2.u[1];
    /* 2384E7: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2384EA: shufps xmm5, xmm6, 0xbe */
    lf_shufps(&xm5, &xm6, 0xBE);
    /* 2384EE: movlhps xmm7, xmm6 */
    xm7.u[2] = xm6.u[0]; xm7.u[3] = xm6.u[1];
    /* 2384F1: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 2384F4: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 2384F7: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 2384FA: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 2384FD: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238500: subps xmm7, xmm6 */
    xm7.f[0] = xm7.f[0] - xm6.f[0];
    xm7.f[1] = xm7.f[1] - xm6.f[1];
    xm7.f[2] = xm7.f[2] - xm6.f[2];
    xm7.f[3] = xm7.f[3] - xm6.f[3];
    /* 238503: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 238506: shufps xmm2, xmm0, 0x88 */
    lf_shufps(&xm2, &xm0, 0x88);
    /* 23850A: shufps xmm1, xmm0, 0xdd */
    lf_shufps(&xm1, &xm0, 0xDD);
    /* 23850E: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 238511: shufps xmm6, xmm7, 0x88 */
    lf_shufps(&xm6, &xm7, 0x88);
    /* 238515: shufps xmm5, xmm7, 0xdd */
    lf_shufps(&xm5, &xm7, 0xDD);
    /* 238519: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 23851D: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 238520: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 238523: movaps xmm7, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm7, (eax + 0x10u));
    /* 238527: mulps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] * xm7.f[0];
    xm2.f[1] = xm2.f[1] * xm7.f[1];
    xm2.f[2] = xm2.f[2] * xm7.f[2];
    xm2.f[3] = xm2.f[3] * xm7.f[3];
    /* 23852A: mulps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    xm7.f[1] = xm7.f[1] * xm1.f[1];
    xm7.f[2] = xm7.f[2] * xm1.f[2];
    xm7.f[3] = xm7.f[3] * xm1.f[3];
    /* 23852D: mulps xmm1, xmmword ptr [eax] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 238530: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 238533: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 238536: movaps xmm2, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm2, (eax + 0x40u));
    /* 23853A: mulps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    xm2.f[1] = xm2.f[1] * xm6.f[1];
    xm2.f[2] = xm2.f[2] * xm6.f[2];
    xm2.f[3] = xm2.f[3] * xm6.f[3];
    /* 23853D: movaps xmm7, xmmword ptr [eax + 0x50] */
    lf_load_ps(&xm7, (eax + 0x50u));
    /* 238541: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238544: mulps xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    xm7.f[1] = xm7.f[1] * xm5.f[1];
    xm7.f[2] = xm7.f[2] * xm5.f[2];
    xm7.f[3] = xm7.f[3] * xm5.f[3];
    /* 238547: mulps xmm5, xmmword ptr [eax + 0x40] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x40u));
    xm5.f[0] = xm5.f[0] * lf_s.f[0];
    xm5.f[1] = xm5.f[1] * lf_s.f[1];
    xm5.f[2] = xm5.f[2] * lf_s.f[2];
    xm5.f[3] = xm5.f[3] * lf_s.f[3];
    }
    /* 23854B: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23854E: addps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    xm5.f[1] = xm5.f[1] + xm6.f[1];
    xm5.f[2] = xm5.f[2] + xm6.f[2];
    xm5.f[3] = xm5.f[3] + xm6.f[3];
    /* 238551: movaps xmm6, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm6, (eax + 0x20u));
    /* 238555: mulps xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    xm6.f[1] = xm6.f[1] * xm4.f[1];
    xm6.f[2] = xm6.f[2] * xm4.f[2];
    xm6.f[3] = xm6.f[3] * xm4.f[3];
    /* 238558: movaps xmm7, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm7, (eax + 0x30u));
    /* 23855C: mulps xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    xm4.f[1] = xm4.f[1] * xm7.f[1];
    xm4.f[2] = xm4.f[2] * xm7.f[2];
    xm4.f[3] = xm4.f[3] * xm7.f[3];
    /* 23855F: mulps xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] * xm3.f[0];
    xm7.f[1] = xm7.f[1] * xm3.f[1];
    xm7.f[2] = xm7.f[2] * xm3.f[2];
    xm7.f[3] = xm7.f[3] * xm3.f[3];
    /* 238562: mulps xmm3, xmmword ptr [eax + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (eax + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 238566: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238569: addps xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] + xm4.f[0];
    xm3.f[1] = xm3.f[1] + xm4.f[1];
    xm3.f[2] = xm3.f[2] + xm4.f[2];
    xm3.f[3] = xm3.f[3] + xm4.f[3];
    /* 23856C: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23856F: addps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    xm2.f[1] = xm2.f[1] + xm0.f[1];
    xm2.f[2] = xm2.f[2] + xm0.f[2];
    xm2.f[3] = xm2.f[3] + xm0.f[3];
    /* 238572: subps xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    xm0.f[1] = xm0.f[1] - xm7.f[1];
    xm0.f[2] = xm0.f[2] - xm7.f[2];
    xm0.f[3] = xm0.f[3] - xm7.f[3];
    /* 238575: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238578: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 23857B: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 23857E: movaps xmm4, xmmword ptr [ebp] */
    lf_load_ps(&xm4, (ebp));
    /* 238582: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238585: addps xmm6, xmmword ptr [ebp] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp));
    xm6.f[0] = xm6.f[0] + lf_s.f[0];
    xm6.f[1] = xm6.f[1] + lf_s.f[1];
    xm6.f[2] = xm6.f[2] + lf_s.f[2];
    xm6.f[3] = xm6.f[3] + lf_s.f[3];
    }
    /* 238589: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23858C: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23858F: movaps xmmword ptr [ebp], xmm2 */
    lf_store_ps((ebp), &xm2);
    /* 238593: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238596: movaps xmmword ptr [ebp + 0x40], xmm6 */
    lf_store_ps((ebp + 0x40u), &xm6);
    /* 23859A: movaps xmm2, xmmword ptr [ebp + 0x10] */
    lf_load_ps(&xm2, (ebp + 0x10u));
    /* 23859E: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 2385A1: addps xmm3, xmmword ptr [ebp + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (ebp + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2385A5: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2385A8: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 2385AB: movaps xmmword ptr [ebp + 0x10], xmm5 */
    lf_store_ps((ebp + 0x10u), &xm5);
    /* 2385AF: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 2385B2: movaps xmmword ptr [ebp + 0x50], xmm3 */
    lf_store_ps((ebp + 0x50u), &xm3);
    /* 2385B6: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 2385B9: addps xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    xm4.f[1] = xm4.f[1] + xm1.f[1];
    xm4.f[2] = xm4.f[2] + xm1.f[2];
    xm4.f[3] = xm4.f[3] + xm1.f[3];
    /* 2385BC: movaps xmmword ptr [ebp + 0x20], xmm4 */
    lf_store_ps((ebp + 0x20u), &xm4);
    /* 2385C0: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 2385C3: movaps xmmword ptr [ebp + 0x60], xmm7 */
    lf_store_ps((ebp + 0x60u), &xm7);
    /* 2385C7: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2385CA: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 2385CD: movaps xmmword ptr [ebp + 0x30], xmm2 */
    lf_store_ps((ebp + 0x30u), &xm2);
    /* 2385D1: addps xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] + xm0.f[0];
    xm7.f[1] = xm7.f[1] + xm0.f[1];
    xm7.f[2] = xm7.f[2] + xm0.f[2];
    xm7.f[3] = xm7.f[3] + xm0.f[3];
    /* 2385D4: movaps xmmword ptr [ebp + 0x70], xmm7 */
    lf_store_ps((ebp + 0x70u), &xm7);
    /* 2385D8: add ebp, 0x80 */
    ebp = lf_add(&fl, ebp, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 2385DE: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 2385E1: add ebx, 0x10 */
    ebx = lf_add(&fl, ebx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 2385E4: cmp eax, 0 */
    (void)lf_sub(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2385E7: jg 0x238410 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238410; }
    /* 2385ED: mov ebp, dword ptr [esp + 0x24] */
    ebp = P_U32((esp + 0x24u), 0);
    /* 2385F1: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2385F5: shr eax, 4 */
    eax = lf_shr(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2385F8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2385FB: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 238601: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238604: mov ebx, eax */
    ebx = eax;
    /* 238606: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23860A: lea ebx, [ebx] */
    ebx = (ebx);
L_238610: ;
    /* 238610: lea edx, [ebp + 0x60] */
    edx = (ebp + 0x60u);
    /* 238613: mov ecx, 4 */
    ecx = 0x4u;
    /* 238618: lea esp, [esp] */
    esp = (esp);
    /* 23861F: nop  */
L_238620: ;
    /* 238620: movaps xmm0, xmmword ptr [esi + 0x100] */
    lf_load_ps(&xm0, (esi + 0x100u));
    /* 238627: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23862A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23862D: movaps xmm6, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm6, (esi + 0x110u));
    /* 238634: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238637: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23863B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23863E: mulps xmm7, xmmword ptr [esi + 0x100] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x100u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238645: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238648: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23864B: movaps xmm4, xmmword ptr [esi + 0x180] */
    lf_load_ps(&xm4, (esi + 0x180u));
    /* 238652: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238656: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238659: movaps xmm6, xmmword ptr [esi + 0x190] */
    lf_load_ps(&xm6, (esi + 0x190u));
    /* 238660: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 238663: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 238667: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23866A: mulps xmm7, xmmword ptr [esi + 0x180] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x180u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238671: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 238674: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 238677: movaps xmm2, xmmword ptr [esi + 0x80] */
    lf_load_ps(&xm2, (esi + 0x80u));
    /* 23867E: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238682: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238685: movaps xmm6, xmmword ptr [esi + 0x90] */
    lf_load_ps(&xm6, (esi + 0x90u));
    /* 23868C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23868F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238693: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238696: mulps xmm7, xmmword ptr [esi + 0x80] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x80u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23869D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 2386A0: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2386A3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2386A6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2386A9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 2386AC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2386AF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2386B2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 2386B5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2386B8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 2386BB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2386BE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 2386C1: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 2386C4: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 2386C7: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 2386CA: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 2386CD: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 2386D0: movaps xmmword ptr [esi + 0x100], xmm2 */
    lf_store_ps((esi + 0x100u), &xm2);
    /* 2386D7: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 2386DB: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 2386DE: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 2386E2: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2386E5: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 2386E8: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 2386EC: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 2386EF: movaps xmmword ptr [esi + 0x110], xmm3 */
    lf_store_ps((esi + 0x110u), &xm3);
    /* 2386F6: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 2386F9: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 2386FC: movaps xmmword ptr [esi + 0x80], xmm6 */
    lf_store_ps((esi + 0x80u), &xm6);
    /* 238703: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238706: movaps xmmword ptr [esi + 0x180], xmm7 */
    lf_store_ps((esi + 0x180u), &xm7);
    /* 23870D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238710: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238713: movaps xmmword ptr [esi + 0x90], xmm4 */
    lf_store_ps((esi + 0x90u), &xm4);
    /* 23871A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23871D: movaps xmmword ptr [esi + 0x190], xmm5 */
    lf_store_ps((esi + 0x190u), &xm5);
    /* 238724: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238727: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238728: jg 0x238620 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238620; }
    /* 23872E: add esi, 0x180 */
    esi = lf_add(&fl, esi, 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 238734: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238735: jg 0x238610 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238610; }
    /* 23873B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23873E: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 238744: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238747: mov ebx, eax */
    ebx = eax;
    /* 238749: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23874D: lea ecx, [ecx] */
    ecx = (ecx);
L_238750: ;
    /* 238750: lea edx, [ebp + 0x1e0] */
    edx = (ebp + 0x1E0u);
    /* 238756: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 23875B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_238760: ;
    /* 238760: movaps xmm0, xmmword ptr [esi + 0x400] */
    lf_load_ps(&xm0, (esi + 0x400u));
    /* 238767: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 23876A: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 23876D: movaps xmm6, xmmword ptr [esi + 0x410] */
    lf_load_ps(&xm6, (esi + 0x410u));
    /* 238774: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 238777: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 23877B: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 23877E: mulps xmm7, xmmword ptr [esi + 0x400] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x400u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 238785: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 238788: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 23878B: movaps xmm4, xmmword ptr [esi + 0x600] */
    lf_load_ps(&xm4, (esi + 0x600u));
    /* 238792: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 238796: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 238799: movaps xmm6, xmmword ptr [esi + 0x610] */
    lf_load_ps(&xm6, (esi + 0x610u));
    /* 2387A0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2387A3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2387A7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2387AA: mulps xmm7, xmmword ptr [esi + 0x600] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x600u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2387B1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2387B4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2387B7: movaps xmm2, xmmword ptr [esi + 0x200] */
    lf_load_ps(&xm2, (esi + 0x200u));
    /* 2387BE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 2387C2: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 2387C5: movaps xmm6, xmmword ptr [esi + 0x210] */
    lf_load_ps(&xm6, (esi + 0x210u));
    /* 2387CC: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 2387CF: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 2387D3: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2387D6: mulps xmm7, xmmword ptr [esi + 0x200] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x200u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2387DD: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 2387E0: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 2387E3: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 2387E6: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 2387E9: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 2387EC: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2387EF: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 2387F2: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 2387F5: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 2387F8: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 2387FB: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 2387FE: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 238801: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238804: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238807: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 23880A: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 23880D: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 238810: movaps xmmword ptr [esi + 0x400], xmm2 */
    lf_store_ps((esi + 0x400u), &xm2);
    /* 238817: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 23881B: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23881E: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 238822: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238825: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238828: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 23882C: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23882F: movaps xmmword ptr [esi + 0x410], xmm3 */
    lf_store_ps((esi + 0x410u), &xm3);
    /* 238836: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238839: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 23883C: movaps xmmword ptr [esi + 0x200], xmm6 */
    lf_store_ps((esi + 0x200u), &xm6);
    /* 238843: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238846: movaps xmmword ptr [esi + 0x600], xmm7 */
    lf_store_ps((esi + 0x600u), &xm7);
    /* 23884D: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238850: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 238853: movaps xmmword ptr [esi + 0x210], xmm4 */
    lf_store_ps((esi + 0x210u), &xm4);
    /* 23885A: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 23885D: movaps xmmword ptr [esi + 0x610], xmm5 */
    lf_store_ps((esi + 0x610u), &xm5);
    /* 238864: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 238867: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238868: jg 0x238760 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238760; }
    /* 23886E: add esi, 0x600 */
    esi = lf_add(&fl, esi, 0x600u, 0xFFFFFFFFu, 0x80000000u);
    /* 238874: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 238875: jg 0x238750 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238750; }
    /* 23887B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23887E: jl 0x2389c7 */
    if (CC_L(fl)) goto L_2389C7;
    /* 238884: shr eax, 2 */
    eax = lf_shr(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 238887: mov ebx, eax */
    ebx = eax;
    /* 238889: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23888D: lea ecx, [ecx] */
    ecx = (ecx);
L_238890: ;
    /* 238890: lea edx, [ebp + 0x7e0] */
    edx = (ebp + 0x7E0u);
    /* 238896: mov ecx, 0x40 */
    ecx = 0x40u;
    /* 23889B: add eax, 0 */
    eax = lf_add(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_2388A0: ;
    /* 2388A0: movaps xmm0, xmmword ptr [esi + 0x1000] */
    lf_load_ps(&xm0, (esi + 0x1000u));
    /* 2388A7: movaps xmm1, xmmword ptr [edx] */
    lf_load_ps(&xm1, (edx));
    /* 2388AA: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 2388AD: movaps xmm6, xmmword ptr [esi + 0x1010] */
    lf_load_ps(&xm6, (esi + 0x1010u));
    /* 2388B4: mulps xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] * xm6.f[0];
    xm1.f[1] = xm1.f[1] * xm6.f[1];
    xm1.f[2] = xm1.f[2] * xm6.f[2];
    xm1.f[3] = xm1.f[3] * xm6.f[3];
    /* 2388B7: movaps xmm7, xmmword ptr [edx + 0x10] */
    lf_load_ps(&xm7, (edx + 0x10u));
    /* 2388BB: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2388BE: mulps xmm7, xmmword ptr [esi + 0x1000] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1000u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2388C5: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 2388C8: addps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    xm1.f[1] = xm1.f[1] + xm7.f[1];
    xm1.f[2] = xm1.f[2] + xm7.f[2];
    xm1.f[3] = xm1.f[3] + xm7.f[3];
    /* 2388CB: movaps xmm4, xmmword ptr [esi + 0x1800] */
    lf_load_ps(&xm4, (esi + 0x1800u));
    /* 2388D2: movaps xmm5, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm5, (edx + 0x40u));
    /* 2388D6: mulps xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    xm4.f[1] = xm4.f[1] * xm5.f[1];
    xm4.f[2] = xm4.f[2] * xm5.f[2];
    xm4.f[3] = xm4.f[3] * xm5.f[3];
    /* 2388D9: movaps xmm6, xmmword ptr [esi + 0x1810] */
    lf_load_ps(&xm6, (esi + 0x1810u));
    /* 2388E0: mulps xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    xm5.f[1] = xm5.f[1] * xm6.f[1];
    xm5.f[2] = xm5.f[2] * xm6.f[2];
    xm5.f[3] = xm5.f[3] * xm6.f[3];
    /* 2388E3: movaps xmm7, xmmword ptr [edx + 0x50] */
    lf_load_ps(&xm7, (edx + 0x50u));
    /* 2388E7: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 2388EA: mulps xmm7, xmmword ptr [esi + 0x1800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x1800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 2388F1: subps xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    xm4.f[1] = xm4.f[1] - xm6.f[1];
    xm4.f[2] = xm4.f[2] - xm6.f[2];
    xm4.f[3] = xm4.f[3] - xm6.f[3];
    /* 2388F4: addps xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    xm5.f[1] = xm5.f[1] + xm7.f[1];
    xm5.f[2] = xm5.f[2] + xm7.f[2];
    xm5.f[3] = xm5.f[3] + xm7.f[3];
    /* 2388F7: movaps xmm2, xmmword ptr [esi + 0x800] */
    lf_load_ps(&xm2, (esi + 0x800u));
    /* 2388FE: movaps xmm3, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm3, (edx + 0x20u));
    /* 238902: mulps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    xm2.f[1] = xm2.f[1] * xm3.f[1];
    xm2.f[2] = xm2.f[2] * xm3.f[2];
    xm2.f[3] = xm2.f[3] * xm3.f[3];
    /* 238905: movaps xmm6, xmmword ptr [esi + 0x810] */
    lf_load_ps(&xm6, (esi + 0x810u));
    /* 23890C: mulps xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] * xm6.f[0];
    xm3.f[1] = xm3.f[1] * xm6.f[1];
    xm3.f[2] = xm3.f[2] * xm6.f[2];
    xm3.f[3] = xm3.f[3] * xm6.f[3];
    /* 23890F: movaps xmm7, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm7, (edx + 0x30u));
    /* 238913: mulps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] * xm7.f[0];
    xm6.f[1] = xm6.f[1] * xm7.f[1];
    xm6.f[2] = xm6.f[2] * xm7.f[2];
    xm6.f[3] = xm6.f[3] * xm7.f[3];
    /* 238916: mulps xmm7, xmmword ptr [esi + 0x800] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x800u));
    xm7.f[0] = xm7.f[0] * lf_s.f[0];
    xm7.f[1] = xm7.f[1] * lf_s.f[1];
    xm7.f[2] = xm7.f[2] * lf_s.f[2];
    xm7.f[3] = xm7.f[3] * lf_s.f[3];
    }
    /* 23891D: subps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    xm2.f[1] = xm2.f[1] - xm6.f[1];
    xm2.f[2] = xm2.f[2] - xm6.f[2];
    xm2.f[3] = xm2.f[3] - xm6.f[3];
    /* 238920: addps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    xm3.f[1] = xm3.f[1] + xm7.f[1];
    xm3.f[2] = xm3.f[2] + xm7.f[2];
    xm3.f[3] = xm3.f[3] + xm7.f[3];
    /* 238923: add edx, 0x60 */
    edx = lf_add(&fl, edx, 0x60u, 0xFFFFFFFFu, 0x80000000u);
    /* 238926: prefetcht0 byte ptr [edx + 0x20] */
    /* 23892A: prefetcht0 byte ptr [edx + 0x40] */
    /* 23892E: prefetcht0 byte ptr [edx + 0x60] */
    /* 238932: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 238935: addps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    xm4.f[1] = xm4.f[1] + xm0.f[1];
    xm4.f[2] = xm4.f[2] + xm0.f[2];
    xm4.f[3] = xm4.f[3] + xm0.f[3];
    /* 238938: subps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    xm0.f[1] = xm0.f[1] - xm6.f[1];
    xm0.f[2] = xm0.f[2] - xm6.f[2];
    xm0.f[3] = xm0.f[3] - xm6.f[3];
    /* 23893B: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 23893E: addps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] + xm1.f[0];
    xm5.f[1] = xm5.f[1] + xm1.f[1];
    xm5.f[2] = xm5.f[2] + xm1.f[2];
    xm5.f[3] = xm5.f[3] + xm1.f[3];
    /* 238941: subps xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] - xm7.f[0];
    xm1.f[1] = xm1.f[1] - xm7.f[1];
    xm1.f[2] = xm1.f[2] - xm7.f[2];
    xm1.f[3] = xm1.f[3] - xm7.f[3];
    /* 238944: movaps xmm6, xmmword ptr [esi] */
    lf_load_ps(&xm6, (esi));
    /* 238947: movaps xmm7, xmm2 */
    xm7 = xm2;
    /* 23894A: addps xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] + xm6.f[0];
    xm2.f[1] = xm2.f[1] + xm6.f[1];
    xm2.f[2] = xm2.f[2] + xm6.f[2];
    xm2.f[3] = xm2.f[3] + xm6.f[3];
    /* 23894D: subps xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    xm6.f[1] = xm6.f[1] - xm7.f[1];
    xm6.f[2] = xm6.f[2] - xm7.f[2];
    xm6.f[3] = xm6.f[3] - xm7.f[3];
    /* 238950: movaps xmm7, xmm4 */
    xm7 = xm4;
    /* 238953: addps xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    xm4.f[1] = xm4.f[1] + xm2.f[1];
    xm4.f[2] = xm4.f[2] + xm2.f[2];
    xm4.f[3] = xm4.f[3] + xm2.f[3];
    /* 238956: movaps xmmword ptr [esi], xmm4 */
    lf_store_ps((esi), &xm4);
    /* 238959: subps xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    xm2.f[1] = xm2.f[1] - xm7.f[1];
    xm2.f[2] = xm2.f[2] - xm7.f[2];
    xm2.f[3] = xm2.f[3] - xm7.f[3];
    /* 23895C: movaps xmmword ptr [esi + 0x1000], xmm2 */
    lf_store_ps((esi + 0x1000u), &xm2);
    /* 238963: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 238967: subps xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    xm4.f[1] = xm4.f[1] - xm3.f[1];
    xm4.f[2] = xm4.f[2] - xm3.f[2];
    xm4.f[3] = xm4.f[3] - xm3.f[3];
    /* 23896A: addps xmm3, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm3.f[0] = xm3.f[0] + lf_s.f[0];
    xm3.f[1] = xm3.f[1] + lf_s.f[1];
    xm3.f[2] = xm3.f[2] + lf_s.f[2];
    xm3.f[3] = xm3.f[3] + lf_s.f[3];
    }
    /* 23896E: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 238971: addps xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] + xm3.f[0];
    xm5.f[1] = xm5.f[1] + xm3.f[1];
    xm5.f[2] = xm5.f[2] + xm3.f[2];
    xm5.f[3] = xm5.f[3] + xm3.f[3];
    /* 238974: movaps xmmword ptr [esi + 0x10], xmm5 */
    lf_store_ps((esi + 0x10u), &xm5);
    /* 238978: subps xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    xm3.f[1] = xm3.f[1] - xm7.f[1];
    xm3.f[2] = xm3.f[2] - xm7.f[2];
    xm3.f[3] = xm3.f[3] - xm7.f[3];
    /* 23897B: movaps xmmword ptr [esi + 0x1010], xmm3 */
    lf_store_ps((esi + 0x1010u), &xm3);
    /* 238982: movaps xmm7, xmm6 */
    xm7 = xm6;
    /* 238985: addps xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] + xm1.f[0];
    xm6.f[1] = xm6.f[1] + xm1.f[1];
    xm6.f[2] = xm6.f[2] + xm1.f[2];
    xm6.f[3] = xm6.f[3] + xm1.f[3];
    /* 238988: movaps xmmword ptr [esi + 0x800], xmm6 */
    lf_store_ps((esi + 0x800u), &xm6);
    /* 23898F: subps xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] - xm1.f[0];
    xm7.f[1] = xm7.f[1] - xm1.f[1];
    xm7.f[2] = xm7.f[2] - xm1.f[2];
    xm7.f[3] = xm7.f[3] - xm1.f[3];
    /* 238992: movaps xmmword ptr [esi + 0x1800], xmm7 */
    lf_store_ps((esi + 0x1800u), &xm7);
    /* 238999: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 23899C: subps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    xm4.f[1] = xm4.f[1] - xm0.f[1];
    xm4.f[2] = xm4.f[2] - xm0.f[2];
    xm4.f[3] = xm4.f[3] - xm0.f[3];
    /* 23899F: movaps xmmword ptr [esi + 0x810], xmm4 */
    lf_store_ps((esi + 0x810u), &xm4);
    /* 2389A6: addps xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    xm5.f[1] = xm5.f[1] + xm0.f[1];
    xm5.f[2] = xm5.f[2] + xm0.f[2];
    xm5.f[3] = xm5.f[3] + xm0.f[3];
    /* 2389A9: movaps xmmword ptr [esi + 0x1810], xmm5 */
    lf_store_ps((esi + 0x1810u), &xm5);
    /* 2389B0: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2389B3: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2389B4: jg 0x2388a0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2388A0; }
    /* 2389BA: add esi, 0x1800 */
    esi = lf_add(&fl, esi, 0x1800u, 0xFFFFFFFFu, 0x80000000u);
    /* 2389C0: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2389C1: jg 0x238890 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238890; }
L_2389C7: ;
    /* 2389C7: mov ebx, dword ptr [esp + 0x20] */
    ebx = P_U32((esp + 0x20u), 0);
    /* 2389CB: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 2389CF: mov edi, dword ptr [esp] */
    edi = U32((esp), 0);
    /* 2389D2: test edi, 0xf */
    (void)lf_logic(&fl, edi & 0xFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2389D8: jne 0x238a20 */
    if (CC_NE(fl)) goto L_238A20;
    /* 2389DA: lea ebx, [ebx] */
    ebx = (ebx);
L_2389E0: ;
    /* 2389E0: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 2389E3: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 2389E7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 2389EA: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 2389ED: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 2389F0: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 2389F4: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 2389F8: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 2389FB: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 2389FE: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 238A01: movaps xmmword ptr [edi + 0x10], xmm1 */
    lf_store_ps((edi + 0x10u), &xm1);
    /* 238A05: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 238A08: movaps xmmword ptr [edi + 0x20], xmm4 */
    lf_store_ps((edi + 0x20u), &xm4);
    /* 238A0C: movaps xmmword ptr [edi + 0x30], xmm5 */
    lf_store_ps((edi + 0x30u), &xm5);
    /* 238A10: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A13: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A16: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A19: jg 0x2389e0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_2389E0; }
    /* 238A1B: jmp 0x238a6b */
    goto L_238A6B;
L_238A20: ;
    /* 238A20: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 238A23: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 238A27: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 238A2A: unpcklps xmm0, xmm2 */
    lf_unpcklps(&xm0, &xm2);
    /* 238A2D: unpckhps xmm1, xmm2 */
    lf_unpckhps(&xm1, &xm2);
    /* 238A30: movaps xmm4, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm4, (esi + 0x20u));
    /* 238A34: movlps qword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0]; U32((edi), 4) = xm0.u[1];
    /* 238A37: movhps qword ptr [edi + 8], xmm0 */
    U32((edi + 0x8u), 0) = xm0.u[2]; U32((edi + 0x8u), 4) = xm0.u[3];
    /* 238A3B: movaps xmm6, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm6, (esi + 0x30u));
    /* 238A3F: movaps xmm5, xmm4 */
    xm5 = xm4;
    /* 238A42: unpcklps xmm4, xmm6 */
    lf_unpcklps(&xm4, &xm6);
    /* 238A45: movlps qword ptr [edi + 0x10], xmm1 */
    U32((edi + 0x10u), 0) = xm1.u[0]; U32((edi + 0x10u), 4) = xm1.u[1];
    /* 238A49: movhps qword ptr [edi + 0x18], xmm1 */
    U32((edi + 0x18u), 0) = xm1.u[2]; U32((edi + 0x18u), 4) = xm1.u[3];
    /* 238A4D: unpckhps xmm5, xmm6 */
    lf_unpckhps(&xm5, &xm6);
    /* 238A50: movlps qword ptr [edi + 0x20], xmm4 */
    U32((edi + 0x20u), 0) = xm4.u[0]; U32((edi + 0x20u), 4) = xm4.u[1];
    /* 238A54: movhps qword ptr [edi + 0x28], xmm4 */
    U32((edi + 0x28u), 0) = xm4.u[2]; U32((edi + 0x28u), 4) = xm4.u[3];
    /* 238A58: movlps qword ptr [edi + 0x30], xmm5 */
    U32((edi + 0x30u), 0) = xm5.u[0]; U32((edi + 0x30u), 4) = xm5.u[1];
    /* 238A5C: movhps qword ptr [edi + 0x38], xmm5 */
    U32((edi + 0x38u), 0) = xm5.u[2]; U32((edi + 0x38u), 4) = xm5.u[3];
    /* 238A60: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A63: add edi, 0x40 */
    edi = lf_add(&fl, edi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A66: sub ebx, 8 */
    ebx = lf_sub(&fl, ebx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A69: jg 0x238a20 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_238A20; }
L_238A6B: ;
    /* 238A6B: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 238A6E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 238A6F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 238A70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 238A71: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 238A72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
