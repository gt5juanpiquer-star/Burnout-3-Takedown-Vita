/* 0x001F21C0 — elevado automáticamente de 1296 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001F21C0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(4864);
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
    esp = lf_base + 128 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_1F21C0: ;
    /* 1F21C0: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 1F21C4: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F21C7: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F21C8: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F21CB: ja 0x1f26c3 */
    if (CC_A(fl)) goto L_1F26C3;
    /* 1F21D1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F21D2: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F21D3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F21D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F21D5: jmp dword ptr [eax*4 + 0x1f26e0] */
    switch (eax) {
    case 0: goto L_1F21DC;
    case 1: goto L_1F229C;
    case 2: goto L_1F2336;
    case 3: goto L_1F23FF;
    case 4: goto L_1F24FC;
    default: goto Lret;
    }
L_1F21DC: ;
    /* 1F21DC: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F21E2: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1F21E6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F21E8: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F21F0: movss xmm2, dword ptr [0x3b1a84] */
    xm2.u[0] = U32(0x003B1A84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F21F8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F21FC: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F2200: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F2204: jle 0x1f26bf */
    if (CC_LE(fl)) goto L_1F26BF;
    /* 1F220A: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F220E: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 1F2212: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1F2216: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1F221A: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F221D: lea ecx, [ecx] */
    ecx = (ecx);
L_1F2220: ;
    /* 1F2220: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2224: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F2228: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F222C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F2230: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F2234: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1F223A: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F2240: mov byte ptr [ecx - 2], al */
    U8((ecx + 0xFFFFFFFEu), 0) = (uint8_t)(LO8(eax));
    /* 1F2243: movss xmm2, dword ptr [edx + 4] */
    xm2.u[0] = U32((edx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2248: movss xmm3, dword ptr [esi + 4] */
    xm3.u[0] = U32((esi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F224D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F2251: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F2255: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F2259: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1F225F: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F2265: mov byte ptr [ecx - 1], al */
    U8((ecx + 0xFFFFFFFFu), 0) = (uint8_t)(LO8(eax));
    /* 1F2268: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F226D: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F2272: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F2276: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F227A: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F227E: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1F2284: cvttss2si eax, dword ptr [esp + 0x18] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x18u), 0));
    /* 1F228A: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 1F228C: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F228F: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2292: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2294: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2295: jne 0x1f2220 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2220; }
    /* 1F2297: jmp 0x1f26bf */
    goto L_1F26BF;
L_1F229C: ;
    /* 1F229C: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1F22A0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F22A2: jle 0x1f26bf */
    if (CC_LE(fl)) goto L_1F26BF;
    /* 1F22A8: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1F22AC: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 1F22B0: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F22B6: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1F22BA: mov ecx, dword ptr [esp + 0x2c] */
    ecx = P_U32((esp + 0x2Cu), 0);
    /* 1F22BE: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_1F22C1: ;
    /* 1F22C1: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F22C5: subss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] - F32((ecx), 0);
    /* 1F22C9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F22CD: addss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] + F32((ecx), 0);
    /* 1F22D1: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 1F22D7: cvttss2si eax, dword ptr [esp + 0x18] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x18u), 0));
    /* 1F22DD: mov word ptr [edx - 4], ax */
    U16((edx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 1F22E1: movss xmm1, dword ptr [esi + 4] */
    xm1.u[0] = U32((esi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F22E6: subss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x4u), 0);
    /* 1F22EB: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F22EF: addss xmm1, dword ptr [ecx + 4] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x4u), 0);
    /* 1F22F4: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 1F22FA: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F2300: mov word ptr [edx - 2], ax */
    U16((edx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
    /* 1F2304: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2309: subss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] - F32((ecx + 0x8u), 0);
    /* 1F230E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2312: addss xmm1, dword ptr [ecx + 8] */
    xm1.f[0] = xm1.f[0] + F32((ecx + 0x8u), 0);
    /* 1F2317: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1F231D: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F2323: mov word ptr [edx], ax */
    U16((edx), 0) = (uint16_t)(LO16(eax));
    /* 1F2326: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2329: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F232C: add edx, ebx */
    edx = lf_add(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F232E: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F232F: jne 0x1f22c1 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F22C1; }
    /* 1F2331: jmp 0x1f26bf */
    goto L_1F26BF;
L_1F2336: ;
    /* 1F2336: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F233C: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1F2340: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2342: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F234A: movss xmm2, dword ptr [0x3b1c08] */
    xm2.u[0] = U32(0x003B1C08u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2352: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2356: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F235A: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F235E: jle 0x1f26bf */
    if (CC_LE(fl)) goto L_1F26BF;
    /* 1F2364: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F2368: mov ebx, dword ptr [esp + 0x3c] */
    ebx = P_U32((esp + 0x3Cu), 0);
    /* 1F236C: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 1F2370: mov edx, dword ptr [esp + 0x2c] */
    edx = P_U32((esp + 0x2Cu), 0);
    /* 1F2374: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2377: jmp 0x1f2380 */
    goto L_1F2380;
L_1F2380: ;
    /* 1F2380: movss xmm2, dword ptr [edx] */
    xm2.u[0] = U32((edx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2384: movss xmm3, dword ptr [esi] */
    xm3.u[0] = U32((esi), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F2388: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F238C: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F2390: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F2394: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 1F239A: cvttss2si eax, dword ptr [esp + 0x18] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x18u), 0));
    /* 1F23A0: mov word ptr [ecx - 4], ax */
    U16((ecx + 0xFFFFFFFCu), 0) = (uint16_t)(LO16(eax));
    /* 1F23A4: movss xmm2, dword ptr [edx + 4] */
    xm2.u[0] = U32((edx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F23A9: movss xmm3, dword ptr [esi + 4] */
    xm3.u[0] = U32((esi + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F23AE: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F23B2: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F23B6: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F23BA: movss dword ptr [esp + 0x14], xmm2 */
    P_U32((esp + 0x14u), 0) = xm2.u[0];
    /* 1F23C0: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F23C6: mov word ptr [ecx - 2], ax */
    U16((ecx + 0xFFFFFFFEu), 0) = (uint16_t)(LO16(eax));
    /* 1F23CA: movss xmm2, dword ptr [edx + 8] */
    xm2.u[0] = U32((edx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F23CF: movss xmm3, dword ptr [esi + 8] */
    xm3.u[0] = U32((esi + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F23D4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F23D8: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F23DC: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 1F23E0: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 1F23E6: cvttss2si eax, dword ptr [esp + 0x10] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x10u), 0));
    /* 1F23EC: mov word ptr [ecx], ax */
    U16((ecx), 0) = (uint16_t)(LO16(eax));
    /* 1F23EF: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F23F2: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F23F5: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F23F7: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F23F8: jne 0x1f2380 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2380; }
    /* 1F23FA: jmp 0x1f26bf */
    goto L_1F26BF;
L_1F23FF: ;
    /* 1F23FF: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2405: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F240D: movss xmm4, dword ptr [0x3b1e10] */
    xm4.u[0] = U32(0x003B1E10u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F2415: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1F2419: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F241B: mov ebx, dword ptr [esp + 0x28] */
    ebx = P_U32((esp + 0x28u), 0);
    /* 1F241F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2423: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 1F2426: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1F2429: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 1F242D: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 1F2431: movss xmm4, dword ptr [0x3b1e08] */
    xm4.u[0] = U32(0x003B1E08u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F2439: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1F243D: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1F2441: jle 0x1f26bf */
    if (CC_LE(fl)) goto L_1F26BF;
    /* 1F2447: mov ebp, dword ptr [esp + 0x3c] */
    ebp = P_U32((esp + 0x3Cu), 0);
    /* 1F244B: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 1F244F: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 1F2453: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F2457: jmp 0x1f2460 */
    goto L_1F2460;
L_1F2460: ;
    /* 1F2460: movss xmm4, dword ptr [esi] */
    xm4.u[0] = U32((esi), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F2464: movss xmm5, dword ptr [edi] */
    xm5.u[0] = U32((edi), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F2468: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1F246C: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1F2470: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1F2474: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 1F247A: cvttss2si eax, dword ptr [esp + 0x18] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x18u), 0));
    /* 1F2480: movss xmm4, dword ptr [edi + 4] */
    xm4.u[0] = U32((edi + 0x4u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F2485: movss xmm5, dword ptr [esi + 4] */
    xm5.u[0] = U32((esi + 0x4u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F248A: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 1F248E: mulss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    /* 1F2492: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1F2496: mov edx, eax */
    edx = eax;
    /* 1F2498: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 1F249E: cvttss2si eax, dword ptr [esp + 0x14] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x14u), 0));
    /* 1F24A4: movss xmm4, dword ptr [edi + 8] */
    xm4.u[0] = U32((edi + 0x8u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1F24A9: movss xmm5, dword ptr [esi + 8] */
    xm5.u[0] = U32((esi + 0x8u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F24AE: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1F24B2: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1F24B6: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1F24BA: mov ecx, eax */
    ecx = eax;
    /* 1F24BC: movss dword ptr [esp + 0x1c], xmm4 */
    P_U32((esp + 0x1Cu), 0) = xm4.u[0];
    /* 1F24C2: cvttss2si eax, dword ptr [esp + 0x1c] */
    eax = (uint32_t)x86_cvtt(P_F32((esp + 0x1Cu), 0));
    /* 1F24C8: and ecx, 0x7ff */
    ecx = lf_logic(&fl, ecx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24CE: shl eax, 0xb */
    eax = lf_shl(&fl, eax, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24D1: or ecx, eax */
    ecx = lf_logic(&fl, ecx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24D3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1F24D7: shl ecx, 0xb */
    ecx = lf_shl(&fl, ecx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24DA: and edx, 0x7ff */
    edx = lf_logic(&fl, edx & 0x7FFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24E0: or ecx, edx */
    ecx = lf_logic(&fl, ecx | edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24E2: mov dword ptr [ebx], ecx */
    U32((ebx), 0) = (uint32_t)(ecx);
    /* 1F24E4: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24E7: add edi, 0xc */
    edi = lf_add(&fl, edi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24EA: add ebx, ebp */
    ebx = lf_add(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F24EC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F24ED: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1F24F1: jne 0x1f2460 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2460; }
    /* 1F24F7: jmp 0x1f26bf */
    goto L_1F26BF;
L_1F24FC: ;
    /* 1F24FC: mov ebx, dword ptr [esp + 0x38] */
    ebx = P_U32((esp + 0x38u), 0);
    /* 1F2500: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F2504: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 1F2508: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F250E: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1F2512: mov edx, dword ptr [esp + 0x30] */
    edx = P_U32((esp + 0x30u), 0);
    /* 1F2516: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2518: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F251B: jl 0x1f2664 */
    if (CC_L(fl)) goto L_1F2664;
    /* 1F2521: lea edi, [ebx - 4] */
    edi = (ebx + 0xFFFFFFFCu);
    /* 1F2524: shr edi, 2 */
    edi = lf_shr(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2527: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2528: lea ebp, [edi*4] */
    ebp = (edi * 4);
    /* 1F252F: nop  */
L_1F2530: ;
    /* 1F2530: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2534: subss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] - F32((eax), 0);
    /* 1F2538: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F253C: addss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] + F32((eax), 0);
    /* 1F2540: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1F2544: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2549: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* 1F254E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2552: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 1F2557: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 1F255C: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2561: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 1F2566: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F256A: addss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x8u), 0);
    /* 1F256F: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 1F2574: movss xmm1, dword ptr [edx + 0xc] */
    xm1.u[0] = U32((edx + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2579: subss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0xCu), 0);
    /* 1F257E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2582: addss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0xCu), 0);
    /* 1F2587: movss dword ptr [ecx + esi], xmm1 */
    U32((ecx + esi), 0) = xm1.u[0];
    /* 1F258C: movss xmm1, dword ptr [edx + 0x10] */
    xm1.u[0] = U32((edx + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2591: subss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x10u), 0);
    /* 1F2596: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F259A: addss xmm1, dword ptr [eax + 0x10] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x10u), 0);
    /* 1F259F: movss dword ptr [ecx + esi + 4], xmm1 */
    U32((ecx + esi + 0x4u), 0) = xm1.u[0];
    /* 1F25A5: movss xmm1, dword ptr [edx + 0x14] */
    xm1.u[0] = U32((edx + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F25AA: subss xmm1, dword ptr [eax + 0x14] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x14u), 0);
    /* 1F25AF: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F25B3: addss xmm1, dword ptr [eax + 0x14] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x14u), 0);
    /* 1F25B8: movss dword ptr [ecx + esi + 8], xmm1 */
    U32((ecx + esi + 0x8u), 0) = xm1.u[0];
    /* 1F25BE: movss xmm1, dword ptr [edx + 0x18] */
    xm1.u[0] = U32((edx + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F25C3: subss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x18u), 0);
    /* 1F25C8: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F25CA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F25CE: addss xmm1, dword ptr [eax + 0x18] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x18u), 0);
    /* 1F25D3: movss dword ptr [ecx + esi], xmm1 */
    U32((ecx + esi), 0) = xm1.u[0];
    /* 1F25D8: movss xmm1, dword ptr [edx + 0x1c] */
    xm1.u[0] = U32((edx + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F25DD: subss xmm1, dword ptr [eax + 0x1c] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x1Cu), 0);
    /* 1F25E2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F25E6: addss xmm1, dword ptr [eax + 0x1c] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x1Cu), 0);
    /* 1F25EB: movss dword ptr [ecx + esi + 4], xmm1 */
    U32((ecx + esi + 0x4u), 0) = xm1.u[0];
    /* 1F25F1: movss xmm1, dword ptr [edx + 0x20] */
    xm1.u[0] = U32((edx + 0x20u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F25F6: subss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x20u), 0);
    /* 1F25FB: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F25FD: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2601: addss xmm1, dword ptr [eax + 0x20] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x20u), 0);
    /* 1F2606: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 1F260B: movss xmm1, dword ptr [edx + 0x24] */
    xm1.u[0] = U32((edx + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2610: subss xmm1, dword ptr [eax + 0x24] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x24u), 0);
    /* 1F2615: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2619: addss xmm1, dword ptr [eax + 0x24] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x24u), 0);
    /* 1F261E: movss dword ptr [ecx + esi], xmm1 */
    U32((ecx + esi), 0) = xm1.u[0];
    /* 1F2623: movss xmm1, dword ptr [edx + 0x28] */
    xm1.u[0] = U32((edx + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2628: subss xmm1, dword ptr [eax + 0x28] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x28u), 0);
    /* 1F262D: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F262F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2633: addss xmm1, dword ptr [eax + 0x28] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x28u), 0);
    /* 1F2638: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 1F263D: movss xmm1, dword ptr [edx + 0x2c] */
    xm1.u[0] = U32((edx + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2642: subss xmm1, dword ptr [eax + 0x2c] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x2Cu), 0);
    /* 1F2647: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F264B: addss xmm1, dword ptr [eax + 0x2c] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x2Cu), 0);
    /* 1F2650: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 1F2655: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2657: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F265A: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F265D: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F265E: jne 0x1f2530 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2530; }
L_1F2664: ;
    /* 1F2664: cmp ebp, ebx */
    (void)lf_sub(&fl, ebp, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2666: jge 0x1f26bf */
    if (CC_GE(fl)) goto L_1F26BF;
    /* 1F2668: sub ebx, ebp */
    ebx = lf_sub(&fl, ebx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1F266A: mov edi, ebx */
    edi = ebx;
    /* 1F266C: lea esp, [esp] */
    esp = (esp);
L_1F2670: ;
    /* 1F2670: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2674: subss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] - F32((eax), 0);
    /* 1F2678: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F267C: addss xmm1, dword ptr [eax] */
    xm1.f[0] = xm1.f[0] + F32((eax), 0);
    /* 1F2680: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1F2684: movss xmm1, dword ptr [edx + 4] */
    xm1.u[0] = U32((edx + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2689: subss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x4u), 0);
    /* 1F268E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2692: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 1F2697: movss dword ptr [ecx + 4], xmm1 */
    U32((ecx + 0x4u), 0) = xm1.u[0];
    /* 1F269C: movss xmm1, dword ptr [edx + 8] */
    xm1.u[0] = U32((edx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F26A1: subss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] - F32((eax + 0x8u), 0);
    /* 1F26A6: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F26AA: addss xmm1, dword ptr [eax + 8] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x8u), 0);
    /* 1F26AF: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 1F26B4: add ecx, esi */
    ecx = lf_add(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26B6: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26B9: add edx, 0xc */
    edx = lf_add(&fl, edx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26BC: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F26BD: jne 0x1f2670 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2670; }
L_1F26BF: ;
    /* 1F26BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F26C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F26C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F26C2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1F26C3: ;
    /* 1F26C3: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 1F26C7: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26CA: jne 0x1f26d0 */
    if (CC_NE(fl)) goto L_1F26D0;
    /* 1F26CC: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26CF: ret  */
    goto Lret;
L_1F26D0: ;
    /* 1F26D0: mov eax, dword ptr [eax*4 + 0x36db7c] */
    eax = U32((eax * 4 + 0x36DB7Cu), 0);
    /* 1F26D7: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F26DA: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F26DD: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
