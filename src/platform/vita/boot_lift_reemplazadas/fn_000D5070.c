#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x000D5070 — elevado automáticamente de 1256 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000D5070(uint32_t ecx)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 176 - 4;
    P_U32(esp, 0) = 0;
L_D5070: ;
    /* D5070: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5071: mov ebp, esp */
    ebp = esp;
    /* D5073: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* D5076: movss xmm6, dword ptr [0x5716e4] */
    xm6.u[0] = U32(0x005716E4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* D507E: movss xmm3, dword ptr [0x3b1e58] */
    xm3.u[0] = U32(0x003B1E58u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* D5086: movss xmm4, dword ptr [0x3b1a44] */
    xm4.u[0] = U32(0x003B1A44u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* D508E: movss xmm5, dword ptr [0x3b1a54] */
    xm5.u[0] = U32(0x003B1A54u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* D5096: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D5097: mov dword ptr [ebp - 0x10], 0xa */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0xAu);
    /* D509E: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* D50A1: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* D50A4: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D50A9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D50AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* D50AB: mov dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* D50B2: mov dword ptr [ebp - 0xc], 0x397ee4 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x397EE4u);
    /* D50B9: lea esp, [esp] */
    esp = (esp);
L_D50C0: ;
    /* D50C0: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* D50C3: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* D50C5: mov edi, dword ptr [ecx + esi*4 + 0x1c] */
    edi = U32((ecx + esi * 4 + 0x1Cu), 0);
    /* D50C9: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D50CB: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* D50CE: je 0xd5549 */
    if (CC_E(fl)) goto L_D5549;
    /* D50D4: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D50D8: ja 0xd5549 */
    if (CC_A(fl)) goto L_D5549;
    /* D50DE: comiss xmm4, dword ptr [esi*4 + 0x397eb8] */
    lf_comiss(&fl, xm4.f[0], F32((esi * 4 + 0x397EB8u), 0));
    /* D50E6: jae 0xd52d4 */
    if (CC_AE(fl)) goto L_D52D4;
    /* D50EC: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D50EF: jne 0xd5104 */
    if (CC_NE(fl)) goto L_D5104;
    /* D50F1: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* D50F4: and esi, 0x80 */
    esi = lf_logic(&fl, esi & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D50FA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D50FC: or esi, ebx */
    esi = lf_logic(&fl, esi | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D50FE: jne 0xd52d4 */
    if (CC_NE(fl)) goto L_D52D4;
L_D5104: ;
    /* D5104: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D5107: mov edx, dword ptr [ecx + ebx*4 + 0x1c] */
    edx = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D510B: movss xmm0, dword ptr [edx + 8] */
    xm0.u[0] = U32((edx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D5110: addss xmm0, dword ptr [edx] */
    xm0.f[0] = xm0.f[0] + F32((edx), 0);
    /* D5114: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D5119: movss dword ptr [ebp - 0x28], xmm0 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm0.u[0];
    /* D511E: movss xmm0, dword ptr [edx + 0xc] */
    xm0.u[0] = U32((edx + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D5123: addss xmm0, dword ptr [edx + 4] */
    xm0.f[0] = xm0.f[0] + F32((edx + 0x4u), 0);
    /* D5128: mov edx, dword ptr [ebp - 0x28] */
    edx = U32((ebp + 0xFFFFFFD8u), 0);
    /* D512B: mov dword ptr [ebp - 0x18], edx */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(edx);
    /* D512E: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* D5133: mov edx, dword ptr [ebp - 0x24] */
    edx = U32((ebp + 0xFFFFFFDCu), 0);
    /* D5136: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D513E: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* D5141: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* D5146: mov edx, dword ptr [ebp - 0x30] */
    edx = U32((ebp + 0xFFFFFFD0u), 0);
    /* D5149: mov dword ptr [ebp - 0x20], edx */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(edx);
    /* D514C: movss dword ptr [ebp - 0x2c], xmm4 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm4.u[0];
    /* D5151: mov edx, dword ptr [ebp - 0x2c] */
    edx = U32((ebp + 0xFFFFFFD4u), 0);
    /* D5154: mov dword ptr [ebp - 0x1c], edx */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(edx);
    /* D5157: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D515A: lea esi, [edx + 1] */
    esi = (edx + 0x1u);
    /* D515D: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5160: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* D5164: addss xmm2, dword ptr [ebp - 0x14] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFECu), 0);
    /* D5169: jl 0xd51e6 */
    if (CC_L(fl)) goto L_D51E6;
    /* D516B: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* D516E: add esi, -0xc */
    esi = lf_add(&fl, esi, 0xFFFFFFF4u, 0xFFFFFFFFu, 0x80000000u);
L_D5171: ;
    /* D5171: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* D5174: mov edi, dword ptr [ecx + eax*4 + 0x48] */
    edi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D5178: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D517A: je 0xd518e */
    if (CC_E(fl)) goto L_D518E;
    /* D517C: mov ebx, dword ptr [ecx + eax*4 + 0x1c] */
    ebx = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5180: comiss xmm3, dword ptr [ebx + 4] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x4u), 0));
    /* D5184: ja 0xd518e */
    if (CC_A(fl)) goto L_D518E;
    /* D5186: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D5188: jne 0xd521d */
    if (CC_NE(fl)) goto L_D521D;
L_D518E: ;
    /* D518E: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* D5191: mov edi, dword ptr [ecx + eax*4 + 0x48] */
    edi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D5195: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D5197: je 0xd51a7 */
    if (CC_E(fl)) goto L_D51A7;
    /* D5199: mov ebx, dword ptr [ecx + eax*4 + 0x1c] */
    ebx = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D519D: comiss xmm3, dword ptr [ebx + 4] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x4u), 0));
    /* D51A1: ja 0xd51a7 */
    if (CC_A(fl)) goto L_D51A7;
    /* D51A3: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D51A5: jne 0xd5212 */
    if (CC_NE(fl)) goto L_D5212;
L_D51A7: ;
    /* D51A7: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* D51A9: mov edi, dword ptr [ecx + eax*4 + 0x48] */
    edi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D51AD: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D51AF: je 0xd51bf */
    if (CC_E(fl)) goto L_D51BF;
    /* D51B1: mov ebx, dword ptr [ecx + eax*4 + 0x1c] */
    ebx = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D51B5: comiss xmm3, dword ptr [ebx + 4] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x4u), 0));
    /* D51B9: ja 0xd51bf */
    if (CC_A(fl)) goto L_D51BF;
    /* D51BB: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D51BD: jne 0xd5215 */
    if (CC_NE(fl)) goto L_D5215;
L_D51BF: ;
    /* D51BF: mov eax, dword ptr [esi - 4] */
    eax = U32((esi + 0xFFFFFFFCu), 0);
    /* D51C2: mov edi, dword ptr [ecx + eax*4 + 0x48] */
    edi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D51C6: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D51C8: je 0xd51d8 */
    if (CC_E(fl)) goto L_D51D8;
    /* D51CA: mov ebx, dword ptr [ecx + eax*4 + 0x1c] */
    ebx = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D51CE: comiss xmm3, dword ptr [ebx + 4] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0x4u), 0));
    /* D51D2: ja 0xd51d8 */
    if (CC_A(fl)) goto L_D51D8;
    /* D51D4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D51D6: jne 0xd521a */
    if (CC_NE(fl)) goto L_D521A;
L_D51D8: ;
    /* D51D8: sub edx, 4 */
    edx = lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D51DB: sub esi, 0x10 */
    esi = lf_sub(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* D51DE: cmp edx, 3 */
    (void)lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* D51E1: jge 0xd5171 */
    if (CC_GE(fl)) { XB_PUNTO(); goto L_D5171; }
    /* D51E3: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_D51E6: ;
    /* D51E6: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D51E8: jl 0xd5220 */
    if (CC_L(fl)) goto L_D5220;
    /* D51EA: lea ebx, [ebx] */
    ebx = (ebx);
L_D51F0: ;
    /* D51F0: mov eax, dword ptr [edx*4 + 0x397ee4] */
    eax = U32((edx * 4 + 0x397EE4u), 0);
    /* D51F7: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D51FB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D51FD: je 0xd520d */
    if (CC_E(fl)) goto L_D520D;
    /* D51FF: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5203: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5207: ja 0xd520d */
    if (CC_A(fl)) goto L_D520D;
    /* D5209: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D520B: jne 0xd5220 */
    if (CC_NE(fl)) goto L_D5220;
L_D520D: ;
    /* D520D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D520E: jns 0xd51f0 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_D51F0; }
    /* D5210: jmp 0xd5220 */
    goto L_D5220;
L_D5212: ;
    /* D5212: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D5213: jmp 0xd521d */
    goto L_D521D;
L_D5215: ;
    /* D5215: sub edx, 2 */
    edx = lf_sub(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D5218: jmp 0xd521d */
    goto L_D521D;
L_D521A: ;
    /* D521A: sub edx, 3 */
    edx = lf_sub(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_D521D: ;
    /* D521D: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
L_D5220: ;
    /* D5220: mov esi, dword ptr [ecx + 0xa0] */
    esi = U32((ecx + 0xA0u), 0);
    /* D5226: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D5228: je 0xd5259 */
    if (CC_E(fl)) goto L_D5259;
    /* D522A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D522C: jl 0xd5259 */
    if (CC_L(fl)) goto L_D5259;
    /* D522E: comiss xmm4, dword ptr [eax*4 + 0x397eb8] */
    lf_comiss(&fl, xm4.f[0], F32((eax * 4 + 0x397EB8u), 0));
    /* D5236: jb 0xd5259 */
    if (CC_B(fl)) goto L_D5259;
    /* D5238: mov edi, dword ptr [ecx + 0x9c] */
    edi = U32((ecx + 0x9Cu), 0);
    /* D523E: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D5242: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D5247: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D524C: addss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] + F32((edi), 0);
    /* D5250: addss xmm1, dword ptr [esi] */
    xm1.f[0] = xm1.f[0] + F32((esi), 0);
    /* D5254: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D5257: ja 0xd52ad */
    if (CC_A(fl)) goto L_D52AD;
L_D5259: ;
    /* D5259: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D525C: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D525E: jl 0xd54b2 */
    if (CC_L(fl)) goto L_D54B2;
    /* D5264: jmp 0xd5270 */
    goto L_D5270;
L_D5270: ;
    /* D5270: mov eax, dword ptr [edx*4 + 0x397ee4] */
    eax = U32((edx * 4 + 0x397EE4u), 0);
    /* D5277: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D527B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D527D: je 0xd528d */
    if (CC_E(fl)) goto L_D528D;
    /* D527F: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5283: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5287: ja 0xd528d */
    if (CC_A(fl)) goto L_D528D;
    /* D5289: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D528B: jne 0xd5295 */
    if (CC_NE(fl)) goto L_D5295;
L_D528D: ;
    /* D528D: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D528E: jns 0xd5270 */
    if (CC_NS(fl)) { XB_PUNTO(); goto L_D5270; }
    /* D5290: jmp 0xd54b2 */
    goto L_D54B2;
L_D5295: ;
    /* D5295: comiss xmm4, dword ptr [eax*4 + 0x397eb8] */
    lf_comiss(&fl, xm4.f[0], F32((eax * 4 + 0x397EB8u), 0));
    /* D529D: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D52A1: jb 0xd52a9 */
    if (CC_B(fl)) goto L_D52A9;
    /* D52A3: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D52A7: jmp 0xd52ad */
    goto L_D52AD;
L_D52A9: ;
    /* D52A9: mov edi, dword ptr [ecx + eax*4 + 0x48] */
    edi = U32((ecx + eax * 4 + 0x48u), 0);
L_D52AD: ;
    /* D52AD: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* D52AF: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D52B4: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D52B9: addss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] + F32((esi), 0);
    /* D52BD: addss xmm1, dword ptr [edi] */
    xm1.f[0] = xm1.f[0] + F32((edi), 0);
    /* D52C1: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* D52C5: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* D52C9: jge 0xd54b5 */
    if (CC_GE(fl)) goto L_D54B5;
    /* D52CF: jmp 0xd54b2 */
    goto L_D54B2;
L_D52D4: ;
    /* D52D4: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* D52D6: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* D52D9: mov ebx, dword ptr [ebp - 4] */
    ebx = U32((ebp + 0xFFFFFFFCu), 0);
    /* D52DC: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* D52DE: movss xmm2, dword ptr [edi + 0xc] */
    xm2.u[0] = U32((edi + 0xCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* D52E3: mov dword ptr [ebp - 0x18], esi */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(esi);
    /* D52E6: mov esi, dword ptr [edi + 4] */
    esi = U32((edi + 0x4u), 0);
    /* D52E9: mov dword ptr [ebp - 0x14], esi */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(esi);
    /* D52EC: movss dword ptr [ebp - 0x38], xmm1 */
    U32((ebp + 0xFFFFFFC8u), 0) = xm1.u[0];
    /* D52F1: mov esi, dword ptr [ebp - 0x38] */
    esi = U32((ebp + 0xFFFFFFC8u), 0);
    /* D52F4: movss dword ptr [ebp - 0x34], xmm4 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm4.u[0];
    /* D52F9: mov dword ptr [ebp - 0x20], esi */
    U32((ebp + 0xFFFFFFE0u), 0) = (uint32_t)(esi);
    /* D52FC: mov esi, dword ptr [ebp - 0x34] */
    esi = U32((ebp + 0xFFFFFFCCu), 0);
    /* D52FF: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* D5303: addss xmm2, dword ptr [ebp - 0x14] */
    xm2.f[0] = xm2.f[0] + F32((ebp + 0xFFFFFFECu), 0);
    /* D5308: mov dword ptr [ebp - 0x1c], esi */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(esi);
    /* D530B: jne 0xd5326 */
    if (CC_NE(fl)) goto L_D5326;
    /* D530D: mov esi, dword ptr [ecx + 0x10] */
    esi = U32((ecx + 0x10u), 0);
    /* D5310: and esi, 0x80 */
    esi = lf_logic(&fl, esi & 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* D5316: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* D5318: or esi, edi */
    esi = lf_logic(&fl, esi | edi, 0xFFFFFFFFu, 0x80000000u);
    /* D531A: je 0xd5326 */
    if (CC_E(fl)) goto L_D5326;
    /* D531C: mov eax, 2 */
    eax = 0x2u;
    /* D5321: jmp 0xd5400 */
    goto L_D5400;
L_D5326: ;
    /* D5326: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D5329: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* D532C: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D532F: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5332: jl 0xd53c0 */
    if (CC_L(fl)) goto L_D53C0;
    /* D5338: jmp 0xd5340 */
    goto L_D5340;
L_D5340: ;
    /* D5340: mov eax, dword ptr [edx*4 + 0x397ee4] */
    eax = U32((edx * 4 + 0x397EE4u), 0);
    /* D5347: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D534B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D534D: je 0xd5361 */
    if (CC_E(fl)) goto L_D5361;
    /* D534F: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5353: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5357: ja 0xd5361 */
    if (CC_A(fl)) goto L_D5361;
    /* D5359: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D535B: jne 0xd5400 */
    if (CC_NE(fl)) goto L_D5400;
L_D5361: ;
    /* D5361: mov eax, dword ptr [edx*4 + 0x397ee8] */
    eax = U32((edx * 4 + 0x397EE8u), 0);
    /* D5368: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D536C: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D536E: je 0xd537e */
    if (CC_E(fl)) goto L_D537E;
    /* D5370: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5374: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5378: ja 0xd537e */
    if (CC_A(fl)) goto L_D537E;
    /* D537A: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D537C: jne 0xd53f5 */
    if (CC_NE(fl)) goto L_D53F5;
L_D537E: ;
    /* D537E: mov eax, dword ptr [edx*4 + 0x397eec] */
    eax = U32((edx * 4 + 0x397EECu), 0);
    /* D5385: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D5389: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D538B: je 0xd539b */
    if (CC_E(fl)) goto L_D539B;
    /* D538D: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5391: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5395: ja 0xd539b */
    if (CC_A(fl)) goto L_D539B;
    /* D5397: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D5399: jne 0xd53f8 */
    if (CC_NE(fl)) goto L_D53F8;
L_D539B: ;
    /* D539B: mov eax, dword ptr [edx*4 + 0x397ef0] */
    eax = U32((edx * 4 + 0x397EF0u), 0);
    /* D53A2: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D53A6: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D53A8: je 0xd53b8 */
    if (CC_E(fl)) goto L_D53B8;
    /* D53AA: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D53AE: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D53B2: ja 0xd53b8 */
    if (CC_A(fl)) goto L_D53B8;
    /* D53B4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D53B6: jne 0xd53fd */
    if (CC_NE(fl)) goto L_D53FD;
L_D53B8: ;
    /* D53B8: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D53BB: cmp edx, 8 */
    (void)lf_sub(&fl, edx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* D53BE: jl 0xd5340 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D5340; }
L_D53C0: ;
    /* D53C0: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D53C3: jge 0xd5400 */
    if (CC_GE(fl)) goto L_D5400;
    /* D53C5: jmp 0xd53d0 */
    goto L_D53D0;
L_D53D0: ;
    /* D53D0: mov eax, dword ptr [edx*4 + 0x397ee4] */
    eax = U32((edx * 4 + 0x397EE4u), 0);
    /* D53D7: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D53DB: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D53DD: je 0xd53ed */
    if (CC_E(fl)) goto L_D53ED;
    /* D53DF: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D53E3: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D53E7: ja 0xd53ed */
    if (CC_A(fl)) goto L_D53ED;
    /* D53E9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D53EB: jne 0xd5400 */
    if (CC_NE(fl)) goto L_D5400;
L_D53ED: ;
    /* D53ED: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D53EE: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D53F1: jl 0xd53d0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D53D0; }
    /* D53F3: jmp 0xd5400 */
    goto L_D5400;
L_D53F5: ;
    /* D53F5: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D53F6: jmp 0xd5400 */
    goto L_D5400;
L_D53F8: ;
    /* D53F8: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D53FB: jmp 0xd5400 */
    goto L_D5400;
L_D53FD: ;
    /* D53FD: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_D5400: ;
    /* D5400: mov esi, dword ptr [ecx + 0xa4] */
    esi = U32((ecx + 0xA4u), 0);
    /* D5406: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D5408: je 0xd5427 */
    if (CC_E(fl)) goto L_D5427;
    /* D540A: mov edi, dword ptr [ecx + ebx*4 + 0x1c] */
    edi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D540E: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5412: comiss xmm1, dword ptr [edi] */
    lf_comiss(&fl, xm1.f[0], F32((edi), 0));
    /* D5415: jbe 0xd5427 */
    if (CC_BE(fl)) goto L_D5427;
    /* D5417: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* D541A: subss xmm0, dword ptr [edi] */
    xm0.f[0] = xm0.f[0] - F32((edi), 0);
    /* D541E: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* D5422: jmp 0xd54b5 */
    goto L_D54B5;
L_D5427: ;
    /* D5427: cmp eax, 2 */
    (void)lf_sub(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D542A: je 0xd5463 */
    if (CC_E(fl)) goto L_D5463;
    /* D542C: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D542F: jge 0xd5463 */
    if (CC_GE(fl)) goto L_D5463;
    /* D5431: mov edi, dword ptr [ecx + 0xa0] */
    edi = U32((ecx + 0xA0u), 0);
    /* D5437: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* D5439: je 0xd5463 */
    if (CC_E(fl)) goto L_D5463;
    /* D543B: movss xmm1, dword ptr [eax*4 + 0x397eb8] */
    xm1.u[0] = U32((eax * 4 + 0x397EB8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5444: comiss xmm1, xmm4 */
    lf_comiss(&fl, xm1.f[0], xm4.f[0]);
    /* D5447: jbe 0xd5463 */
    if (CC_BE(fl)) goto L_D5463;
    /* D5449: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D544D: movss xmm1, dword ptr [edi] */
    xm1.u[0] = U32((edi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5451: comiss xmm1, dword ptr [esi] */
    lf_comiss(&fl, xm1.f[0], F32((esi), 0));
    /* D5454: jbe 0xd5463 */
    if (CC_BE(fl)) goto L_D5463;
    /* D5456: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* D5459: subss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] - F32((esi), 0);
    /* D545D: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* D5461: jmp 0xd54b5 */
    goto L_D54B5;
L_D5463: ;
    /* D5463: mov edx, dword ptr [ebp - 8] */
    edx = U32((ebp + 0xFFFFFFF8u), 0);
    /* D5466: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* D5469: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D546C: jge 0xd54b0 */
    if (CC_GE(fl)) goto L_D54B0;
    /* D546E: mov edi, edi */
    edi = edi;
L_D5470: ;
    /* D5470: mov eax, dword ptr [edx*4 + 0x397ee4] */
    eax = U32((edx * 4 + 0x397EE4u), 0);
    /* D5477: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D547B: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D547D: je 0xd548d */
    if (CC_E(fl)) goto L_D548D;
    /* D547F: mov edi, dword ptr [ecx + eax*4 + 0x1c] */
    edi = U32((ecx + eax * 4 + 0x1Cu), 0);
    /* D5483: comiss xmm3, dword ptr [edi + 4] */
    lf_comiss(&fl, xm3.f[0], F32((edi + 0x4u), 0));
    /* D5487: ja 0xd548d */
    if (CC_A(fl)) goto L_D548D;
    /* D5489: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* D548B: jne 0xd5495 */
    if (CC_NE(fl)) goto L_D5495;
L_D548D: ;
    /* D548D: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D548E: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D5491: jl 0xd5470 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D5470; }
    /* D5493: jmp 0xd54ad */
    goto L_D54AD;
L_D5495: ;
    /* D5495: mov esi, dword ptr [ecx + eax*4 + 0x48] */
    esi = U32((ecx + eax * 4 + 0x48u), 0);
    /* D5499: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* D549D: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D54A1: subss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] - F32((esi), 0);
    /* D54A5: subss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] - F32(0x003A82F4u, 0);
L_D54AD: ;
    /* D54AD: cmp edx, 0xb */
    (void)lf_sub(&fl, edx, 0xBu, 0xFFFFFFFFu, 0x80000000u);
L_D54B0: ;
    /* D54B0: jne 0xd54b5 */
    if (CC_NE(fl)) goto L_D54B5;
L_D54B2: ;
    /* D54B2: movaps xmm0, xmm6 */
    xm0 = xm6;
L_D54B5: ;
    /* D54B5: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D54B9: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D54BE: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* D54C1: jbe 0xd5549 */
    if (CC_BE(fl)) goto L_D5549;
    /* D54C7: movss xmm7, dword ptr [esi + 8] */
    xm7.u[0] = U32((esi + 0x8u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D54CC: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* D54CF: divss xmm1, dword ptr [esi + 8] */
    xm1.f[0] = xm1.f[0] / F32((esi + 0x8u), 0);
    /* D54D4: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* D54D8: movss dword ptr [ebp - 0x40], xmm7 */
    U32((ebp + 0xFFFFFFC0u), 0) = xm7.u[0];
    /* D54DD: movss xmm7, dword ptr [esi + 0xc] */
    xm7.u[0] = U32((esi + 0xCu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* D54E2: mov edi, dword ptr [ebp - 0x40] */
    edi = U32((ebp + 0xFFFFFFC0u), 0);
    /* D54E5: mov dword ptr [esi + 8], edi */
    U32((esi + 0x8u), 0) = (uint32_t)(edi);
    /* D54E8: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* D54EC: movss dword ptr [ebp - 0x3c], xmm7 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm7.u[0];
    /* D54F1: mov edi, dword ptr [ebp - 0x3c] */
    edi = U32((ebp + 0xFFFFFFC4u), 0);
    /* D54F4: mov dword ptr [esi + 0xc], edi */
    U32((esi + 0xCu), 0) = (uint32_t)(edi);
    /* D54F7: mov esi, dword ptr [ecx + ebx*4 + 0x1c] */
    esi = U32((ecx + ebx * 4 + 0x1Cu), 0);
    /* D54FB: movss xmm1, dword ptr [esi + 8] */
    xm1.u[0] = U32((esi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5500: mulss xmm1, dword ptr [ebp - 0x20] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0xFFFFFFE0u), 0);
    /* D5505: movss dword ptr [ebp - 0x48], xmm1 */
    U32((ebp + 0xFFFFFFB8u), 0) = xm1.u[0];
    /* D550A: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D550F: mulss xmm1, dword ptr [ebp - 0x1c] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0xFFFFFFE4u), 0);
    /* D5514: mov edi, dword ptr [ebp - 0x48] */
    edi = U32((ebp + 0xFFFFFFB8u), 0);
    /* D5517: mov dword ptr [ebp - 0x50], edi */
    U32((ebp + 0xFFFFFFB0u), 0) = (uint32_t)(edi);
    /* D551A: movss dword ptr [ebp - 0x44], xmm1 */
    U32((ebp + 0xFFFFFFBCu), 0) = xm1.u[0];
    /* D551F: mov edi, dword ptr [ebp - 0x44] */
    edi = U32((ebp + 0xFFFFFFBCu), 0);
    /* D5522: movss xmm1, dword ptr [ebp - 0x18] */
    xm1.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* D5527: subss xmm1, dword ptr [ebp - 0x50] */
    xm1.f[0] = xm1.f[0] - F32((ebp + 0xFFFFFFB0u), 0);
    /* D552C: mov dword ptr [ebp - 0x4c], edi */
    U32((ebp + 0xFFFFFFB4u), 0) = (uint32_t)(edi);
    /* D552F: subss xmm2, dword ptr [ebp - 0x4c] */
    xm2.f[0] = xm2.f[0] - F32((ebp + 0xFFFFFFB4u), 0);
    /* D5534: movss dword ptr [ebp - 0x58], xmm1 */
    U32((ebp + 0xFFFFFFA8u), 0) = xm1.u[0];
    /* D5539: mov edi, dword ptr [ebp - 0x58] */
    edi = U32((ebp + 0xFFFFFFA8u), 0);
    /* D553C: movss dword ptr [ebp - 0x54], xmm2 */
    U32((ebp + 0xFFFFFFACu), 0) = xm2.u[0];
    /* D5541: mov dword ptr [esi], edi */
    U32((esi), 0) = (uint32_t)(edi);
    /* D5543: mov edi, dword ptr [ebp - 0x54] */
    edi = U32((ebp + 0xFFFFFFACu), 0);
    /* D5546: mov dword ptr [esi + 4], edi */
    U32((esi + 0x4u), 0) = (uint32_t)(edi);
L_D5549: ;
    /* D5549: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* D554C: mov edi, dword ptr [ebp - 0x10] */
    edi = U32((ebp + 0xFFFFFFF0u), 0);
    /* D554F: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* D5552: mov dword ptr [ebp - 0xc], esi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(esi);
    /* D5555: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* D5558: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D5559: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D555A: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* D555D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* D555E: cmp esi, 0xb */
    (void)lf_sub(&fl, esi, 0xBu, 0xFFFFFFFFu, 0x80000000u);
    /* D5561: mov dword ptr [ebp - 0x10], edi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edi);
    /* D5564: jl 0xd50c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_D50C0; }
    /* D556A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* D556B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* D556C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* D556D: mov esp, ebp */
    esp = ebp;
    /* D556F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
