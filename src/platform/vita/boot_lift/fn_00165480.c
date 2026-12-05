/* 0x00165480 — elevado automáticamente de 606 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_00165480(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3396);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(192), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 192 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_165480: ;
    /* 165480: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 165481: mov ebp, esp */
    ebp = esp;
    /* 165483: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 165486: sub esp, 0x64 */
    esp = lf_sub(&fl, esp, 0x64u, 0xFFFFFFFFu, 0x80000000u);
    /* 165489: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 16548C: mov ecx, dword ptr [eax + 0x1030] */
    ecx = U32((eax + 0x1030u), 0);
    /* 165492: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16549A: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 16549D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16549E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 16549F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1654A0: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1654A2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1654A4: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 1654AA: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 1654B0: jle 0x1656bb */
    if (CC_LE(fl)) goto L_1656BB;
    /* 1654B6: movss xmm6, dword ptr [0x3a82f4] */
    xm6.u[0] = U32(0x003A82F4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1654BE: lea esi, [eax + 0x320] */
    esi = (eax + 0x320u);
L_1654C4: ;
    /* 1654C4: mov cl, byte ptr [esi + 0x29] */
    SET_LO8(ecx, U8((esi + 0x29u), 0));
    /* 1654C7: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1654C9: jne 0x1656a9 */
    if (CC_NE(fl)) goto L_1656A9;
    /* 1654CF: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 1654D1: mov ecx, dword ptr [ecx + 0x204] */
    ecx = U32((ecx + 0x204u), 0);
    /* 1654D7: movaps xmm5, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm5, (ecx + 0x30u));
    /* 1654DB: mov ebx, dword ptr [edx + 0x964] */
    ebx = U32((edx + 0x964u), 0);
    /* 1654E1: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1654E3: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1654E4: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1654E6: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1654EC: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 1654EF: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1654F5: jle 0x16567b */
    if (CC_LE(fl)) goto L_16567B;
    /* 1654FB: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 165501: lea eax, [edx + 0x20] */
    eax = (edx + 0x20u);
L_165504: ;
    /* 165504: movaps xmm1, xmmword ptr [eax - 0x20] */
    lf_load_ps(&xm1, (eax + 0xFFFFFFE0u));
    /* 165508: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 16550C: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 16550F: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 165512: subps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    xm2.f[1] = xm2.f[1] - xm1.f[1];
    xm2.f[2] = xm2.f[2] - xm1.f[2];
    xm2.f[3] = xm2.f[3] - xm1.f[3];
    /* 165515: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 165518: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 16551B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16551E: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 165522: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 165526: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 165529: shufps xmm4, xmm3, 0x39 */
    lf_shufps(&xm4, &xm3, 0x39);
    /* 16552D: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 165531: movaps xmmword ptr [esp + 0x40], xmm1 */
    lf_store_ps((esp + 0x40u), &xm1);
    /* 165536: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 16553A: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 165540: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm1, (esp + 0x40u));
    /* 165545: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 165548: mov ebx, 0x38364c */
    ebx = 0x38364Cu;
    /* 16554D: movss xmm1, dword ptr [ebx] */
    xm1.u[0] = U32((ebx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165551: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 165555: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 165559: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 16555C: shufps xmm3, xmm1, 0 */
    lf_shufps(&xm3, &xm1, 0x0);
    /* 165560: mulps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    xm0.f[1] = xm0.f[1] * xm3.f[1];
    xm0.f[2] = xm0.f[2] * xm3.f[2];
    xm0.f[3] = xm0.f[3] * xm3.f[3];
    /* 165563: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 165566: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 165569: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 16556C: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 165570: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 165574: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 165577: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 16557B: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 16557F: lea ebx, [esp + 0x24] */
    ebx = (esp + 0x24u);
    /* 165583: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 165587: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16558B: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 165591: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165597: movaps xmmword ptr [esp + 0x60], xmm2 */
    lf_store_ps((esp + 0x60u), &xm2);
    /* 16559C: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 1655A2: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1655A8: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* 1655AE: minss xmm0, dword ptr [esp + 0x28] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x28u), 0));
    /* 1655B4: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1655BA: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1655C0: lea ebx, [esp + 0x38] */
    ebx = (esp + 0x38u);
    /* 1655C4: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 1655CA: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1655CE: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 1655D2: mulps xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    xm3.f[1] = xm3.f[1] * xm0.f[1];
    xm3.f[2] = xm3.f[2] * xm0.f[2];
    xm3.f[3] = xm3.f[3] * xm0.f[3];
    /* 1655D5: subps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    xm2.f[1] = xm2.f[1] - xm3.f[1];
    xm2.f[2] = xm2.f[2] - xm3.f[2];
    xm2.f[3] = xm2.f[3] - xm3.f[3];
    /* 1655D8: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1655DB: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 1655DE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1655E1: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1655E5: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1655E9: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1655EC: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1655F0: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1655F4: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps((esp + 0x40u), &xm0);
    /* 1655F9: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 1655FD: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 165603: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* 165608: movaps xmmword ptr [esp + 0x50], xmm3 */
    lf_store_ps((esp + 0x50u), &xm3);
    /* 16560D: movss xmm1, dword ptr [esp + 0x54] */
    xm1.u[0] = P_U32((esp + 0x54u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165613: subss xmm1, dword ptr [esp + 0x64] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x64u), 0);
    /* 165619: comiss xmm1, xmm6 */
    lf_comiss(&fl, xm1.f[0], xm6.f[0]);
    /* 16561C: lea ebx, [esp + 0x3c] */
    ebx = (esp + 0x3Cu);
    /* 165620: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 165624: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16562A: jbe 0x165630 */
    if (CC_BE(fl)) goto L_165630;
    /* 16562C: addss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] + xm6.f[0];
L_165630: ;
    /* 165630: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 165636: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 165639: jbe 0x16564a */
    if (CC_BE(fl)) goto L_16564A;
    /* 16563B: addss xmm4, dword ptr [esp + 0x14] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x14u), 0);
    /* 165641: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 165647: movaps xmm7, xmm4 */
    xm7 = xm4;
L_16564A: ;
    /* 16564A: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 16564E: mov ebx, dword ptr [edx + 0x964] */
    ebx = U32((edx + 0x964u), 0);
    /* 165654: addss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x14u), 0);
    /* 16565A: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16565B: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 16565E: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 16565F: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 165661: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 165667: jl 0x165504 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_165504; }
    /* 16566D: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 165670: movss xmm0, dword ptr [0x3b1aec] */
    xm0.u[0] = U32(0x003B1AECu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 165678: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
L_16567B: ;
    /* 16567B: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 165681: movss dword ptr [esi + 0x1c], xmm2 */
    U32((esi + 0x1Cu), 0) = xm2.u[0];
    /* 165686: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 16568C: comiss xmm2, xmm7 */
    lf_comiss(&fl, xm2.f[0], xm7.f[0]);
    /* 16568F: movss dword ptr [esi + 0x18], xmm7 */
    U32((esi + 0x18u), 0) = xm7.u[0];
    /* 165694: jbe 0x16569c */
    if (CC_BE(fl)) goto L_16569C;
    /* 165696: movss dword ptr [esp + 0x1c], xmm7 */
    P_U32((esp + 0x1Cu), 0) = xm7.u[0];
L_16569C: ;
    /* 16569C: comiss xmm7, dword ptr [esp + 0x20] */
    lf_comiss(&fl, xm7.f[0], P_F32((esp + 0x20u), 0));
    /* 1656A1: jbe 0x1656a9 */
    if (CC_BE(fl)) goto L_1656A9;
    /* 1656A3: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
L_1656A9: ;
    /* 1656A9: mov ecx, dword ptr [eax + 0x1030] */
    ecx = U32((eax + 0x1030u), 0);
    /* 1656AF: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1656B0: add esi, 0x70 */
    esi = lf_add(&fl, esi, 0x70u, 0xFFFFFFFFu, 0x80000000u);
    /* 1656B3: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1656B5: jl 0x1654c4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1654C4; }
L_1656BB: ;
    /* 1656BB: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1656C1: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 1656C4: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1656C7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1656C8: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1656CC: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1656D2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1656D3: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1656D7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1656D8: mov esp, ebp */
    esp = ebp;
    /* 1656DA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1656DB: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
