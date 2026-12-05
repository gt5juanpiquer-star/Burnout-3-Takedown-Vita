/* 0x000E0840 — elevado automáticamente de 757 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000E0840(uint32_t esi, uint32_t a_s0)
{
    XB_COV(2767);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_E0840: ;
    /* E0840: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E0841: mov ebp, esp */
    ebp = esp;
    /* E0843: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* E0846: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* E0849: movss xmm1, dword ptr [0x5719a0] */
    xm1.u[0] = U32(0x005719A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* E0851: mulss xmm1, dword ptr [ebp + 8] */
    xm1.f[0] = xm1.f[0] * F32((ebp + 0x8u), 0);
    /* E0856: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* E0859: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E085A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* E085B: lea eax, [esi + 0x48] */
    eax = (esi + 0x48u);
    /* E085E: mov edx, 4 */
    edx = 0x4u;
L_E0863: ;
    /* E0863: mov ecx, dword ptr [eax - 8] */
    ecx = U32((eax + 0xFFFFFFF8u), 0);
    /* E0866: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E0868: je 0xe08c6 */
    if (CC_E(fl)) goto L_E08C6;
    /* E086A: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E086D: mov edi, ecx */
    edi = ecx;
    /* E086F: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* E0871: mov dword ptr [esp + 0x30], ebx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(ebx);
    /* E0875: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* E0878: mov dword ptr [esp + 0x34], ebx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ebx);
    /* E087C: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* E087F: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* E0882: mov dword ptr [esp + 0x3c], edi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edi);
    /* E0886: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E088C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0890: mov dword ptr [esp + 0x38], ebx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ebx);
    /* E0894: movss dword ptr [esp + 0xc], xmm2 */
    P_U32((esp + 0xCu), 0) = xm2.u[0];
    /* E089A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* E08A0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E08A6: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* E08AC: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* E08B2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E08B8: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* E08BE: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm0, (esp + 0x30u));
    /* E08C3: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
L_E08C6: ;
    /* E08C6: mov ecx, dword ptr [eax - 4] */
    ecx = U32((eax + 0xFFFFFFFCu), 0);
    /* E08C9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E08CB: je 0xe0929 */
    if (CC_E(fl)) goto L_E0929;
    /* E08CD: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E08D0: mov edi, ecx */
    edi = ecx;
    /* E08D2: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* E08D4: mov dword ptr [esp + 0x40], ebx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ebx);
    /* E08D8: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* E08DB: mov dword ptr [esp + 0x44], ebx */
    P_U32((esp + 0x44u), 0) = (uint32_t)(ebx);
    /* E08DF: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* E08E2: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* E08E5: mov dword ptr [esp + 0x4c], edi */
    P_U32((esp + 0x4Cu), 0) = (uint32_t)(edi);
    /* E08E9: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E08EF: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E08F3: mov dword ptr [esp + 0x48], ebx */
    P_U32((esp + 0x48u), 0) = (uint32_t)(ebx);
    /* E08F7: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* E08FD: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* E0903: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0909: maxss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x18u), 0));
    /* E090F: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* E0915: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E091B: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* E0921: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps(&xm0, (esp + 0x40u));
    /* E0926: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
L_E0929: ;
    /* E0929: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* E092B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* E092D: je 0xe098b */
    if (CC_E(fl)) goto L_E098B;
    /* E092F: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0932: mov edi, ecx */
    edi = ecx;
    /* E0934: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* E0936: mov dword ptr [esp + 0x50], ebx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ebx);
    /* E093A: mov ebx, dword ptr [edi + 4] */
    ebx = U32((edi + 0x4u), 0);
    /* E093D: mov dword ptr [esp + 0x54], ebx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ebx);
    /* E0941: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* E0944: mov edi, dword ptr [edi + 0xc] */
    edi = U32((edi + 0xCu), 0);
    /* E0947: mov dword ptr [esp + 0x5c], edi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edi);
    /* E094B: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0951: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0955: mov dword ptr [esp + 0x58], ebx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ebx);
    /* E0959: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* E095F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E0965: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E096B: maxss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x24u), 0));
    /* E0971: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* E0977: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E097D: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E0983: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E0988: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
L_E098B: ;
    /* E098B: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E098E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* E098F: jne 0xe0863 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_E0863; }
    /* E0995: mov eax, dword ptr [esi + 0x84] */
    eax = U32((esi + 0x84u), 0);
    /* E099B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E099D: je 0xe09fb */
    if (CC_E(fl)) goto L_E09FB;
    /* E099F: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E09A2: mov ecx, eax */
    ecx = eax;
    /* E09A4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E09A6: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* E09AA: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* E09AD: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* E09B1: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* E09B4: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* E09B7: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* E09BB: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E09C1: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E09C5: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* E09C9: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* E09CF: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E09D5: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E09DB: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E09E1: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E09E7: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E09ED: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E09F3: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E09F8: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_E09FB: ;
    /* E09FB: mov eax, dword ptr [esi + 0x88] */
    eax = U32((esi + 0x88u), 0);
    /* E0A01: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0A03: je 0xe0a61 */
    if (CC_E(fl)) goto L_E0A61;
    /* E0A05: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0A08: mov edx, eax */
    edx = eax;
    /* E0A0A: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0A0C: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* E0A10: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* E0A13: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* E0A17: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* E0A1A: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* E0A1D: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* E0A21: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0A27: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0A2B: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* E0A2F: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* E0A35: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E0A3B: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0A41: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E0A47: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E0A4D: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0A53: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E0A59: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E0A5E: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_E0A61: ;
    /* E0A61: mov eax, dword ptr [esi + 0x8c] */
    eax = U32((esi + 0x8Cu), 0);
    /* E0A67: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0A69: je 0xe0ac7 */
    if (CC_E(fl)) goto L_E0AC7;
    /* E0A6B: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0A6E: mov ecx, eax */
    ecx = eax;
    /* E0A70: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* E0A72: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* E0A76: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* E0A79: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* E0A7D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* E0A80: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* E0A83: mov dword ptr [esp + 0x5c], ecx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(ecx);
    /* E0A87: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0A8D: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0A91: mov dword ptr [esp + 0x58], edx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(edx);
    /* E0A95: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* E0A9B: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E0AA1: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0AA7: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E0AAD: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E0AB3: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0AB9: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E0ABF: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E0AC4: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_E0AC7: ;
    /* E0AC7: mov eax, dword ptr [esi + 0x80] */
    eax = U32((esi + 0x80u), 0);
    /* E0ACD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* E0ACF: je 0xe0b2d */
    if (CC_E(fl)) goto L_E0B2D;
    /* E0AD1: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* E0AD4: mov edx, eax */
    edx = eax;
    /* E0AD6: mov ecx, dword ptr [edx] */
    ecx = U32((edx), 0);
    /* E0AD8: mov dword ptr [esp + 0x50], ecx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(ecx);
    /* E0ADC: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* E0ADF: mov dword ptr [esp + 0x54], ecx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(ecx);
    /* E0AE3: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* E0AE6: mov edx, dword ptr [edx + 0xc] */
    edx = U32((edx + 0xCu), 0);
    /* E0AE9: mov dword ptr [esp + 0x5c], edx */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(edx);
    /* E0AED: movss xmm0, dword ptr [esp + 0x5c] */
    xm0.u[0] = P_U32((esp + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0AF3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* E0AF7: mov dword ptr [esp + 0x58], ecx */
    P_U32((esp + 0x58u), 0) = (uint32_t)(ecx);
    /* E0AFB: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* E0B01: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* E0B07: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0B0D: maxss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x2Cu), 0));
    /* E0B13: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* E0B19: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* E0B1F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* E0B25: movaps xmm0, xmmword ptr [esp + 0x50] */
    lf_load_ps(&xm0, (esp + 0x50u));
    /* E0B2A: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
L_E0B2D: ;
    /* E0B2D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* E0B2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* E0B2F: mov esp, ebp */
    esp = ebp;
    /* E0B31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* E0B32: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
