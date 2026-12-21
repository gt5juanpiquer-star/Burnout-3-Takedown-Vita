/* 0x000B9420 — elevado automáticamente de 1031 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00141350(void);
extern void fn_00142730(void);
extern void fn_00142760(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_000B9420(uint32_t edi, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2499);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 304 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_B9420: ;
    /* B9420: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B9421: mov ebp, esp */
    ebp = esp;
    /* B9423: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* B9426: sub esp, 0xa8 */
    esp = lf_sub(&fl, esp, 0xA8u, 0xFFFFFFFFu, 0x80000000u);
    /* B942C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B942D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* B942E: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* B9430: mov ebx, 1 */
    ebx = 0x1u;
    /* B9435: jmp 0xb9440 */
    goto L_B9440;
L_B9440: ;
    /* B9440: mov eax, dword ptr [edi + esi*4 + 0xc] */
    eax = U32((edi + esi * 4 + 0xCu), 0);
    /* B9444: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* B9446: je 0xb9820 */
    if (CC_E(fl)) goto L_B9820;
    /* B944C: movss xmm0, dword ptr [edi + esi*4 + 0x48] */
    xm0.u[0] = U32((edi + esi * 4 + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9452: comiss xmm0, dword ptr [edi + 0x70] */
    lf_comiss(&fl, xm0.f[0], F32((edi + 0x70u), 0));
    /* B9456: ja 0xb9820 */
    if (CC_A(fl)) goto L_B9820;
    /* B945C: movzx eax, byte ptr [esi + 0x395ac8] */
    eax = U8((esi + 0x395AC8u), 0);
    /* B9463: movsx ecx, word ptr [edi + 8] */
    ecx = SX16(U16((edi + 0x8u), 0));
    /* B9467: mov edx, dword ptr [0x557e0c] */
    edx = U32(0x00557E0Cu, 0);
    /* B946D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* B9470: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9478: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* B947A: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B947D: mov dword ptr [eax + edx], 0 */
    U32((eax + edx), 0) = (uint32_t)(0x0u);
    /* B9484: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* B948A: movss xmm0, dword ptr [edi + 0x70] */
    xm0.u[0] = U32((edi + 0x70u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B948F: subss xmm0, dword ptr [edi + esi*4 + 0x48] */
    xm0.f[0] = xm0.f[0] - F32((edi + esi * 4 + 0x48u), 0);
    /* B9495: divss xmm0, dword ptr [esi*4 + 0x395aa0] */
    xm0.f[0] = xm0.f[0] / F32((esi * 4 + 0x395AA0u), 0);
    /* B949E: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* B94A4: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* B94AD: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B94B6: maxss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* B94BC: minss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x5Cu), 0));
    /* B94C2: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* B94C8: mov eax, dword ptr [edi + esi*4 + 0xc] */
    eax = U32((edi + esi * 4 + 0xCu), 0);
    /* B94CC: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* B94CF: cmp esi, 3 */
    (void)lf_sub(&fl, esi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* B94D2: mov ecx, eax */
    ecx = eax;
    /* B94D4: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* B94D6: mov dword ptr [esp + 0x90], edx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(edx);
    /* B94DD: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* B94E0: mov dword ptr [esp + 0x94], edx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(edx);
    /* B94E7: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* B94EA: mov ecx, dword ptr [ecx + 0xc] */
    ecx = U32((ecx + 0xCu), 0);
    /* B94ED: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* B94F0: subss xmm2, dword ptr [esp + 0x2c] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x2Cu), 0);
    /* B94F6: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* B94FD: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* B9506: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* B950D: movss dword ptr [esp + 0x9c], xmm1 */
    P_U32((esp + 0x9Cu), 0) = xm1.u[0];
    /* B9516: jne 0xb9528 */
    if (CC_NE(fl)) goto L_B9528;
    /* B9518: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* B951B: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* B951F: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
L_B9528: ;
    /* B9528: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B952B: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* B9533: movaps xmmword ptr [eax], xmm0 */
    lf_store_ps((eax), &xm0);
    /* B9536: ja 0xb9741 */
    if (CC_A(fl)) goto L_B9741;
    /* B953C: jmp dword ptr [esi*4 + 0xb9830] */
    switch (esi) {
    case 0: goto L_B9543;
    case 1: goto L_B9597;
    case 2: goto L_B9597;
    case 3: goto L_B9543;
    case 4: goto L_B96FF;
    default: goto Lret;
    }
L_B9543: ;
    /* B9543: movss xmm0, dword ptr [0x570058] */
    xm0.u[0] = U32(0x00570058u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B954B: mov edx, dword ptr [edi + esi*4 + 0xc] */
    edx = U32((edi + esi * 4 + 0xCu), 0);
    /* B954F: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* B9553: movss dword ptr [edx + 0x2c], xmm0 */
    U32((edx + 0x2Cu), 0) = xm0.u[0];
    /* B9558: mov al, byte ptr [esi + edi + 0x20] */
    SET_LO8(eax, U8((esi + edi + 0x20u), 0));
    /* B955C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B955E: jne 0xb9741 */
    if (CC_NE(fl)) goto L_B9741;
    /* B9564: mov eax, dword ptr [0x4119ac] */
    eax = U32(0x004119ACu, 0);
    /* B9569: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B956B: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* B956D: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* B9572: push 0x3f333333 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F333333u;
    /* B9577: push 0xb9a33e76 */
    esp -= 4;
    P_U32(esp, 0) = 0xB9A33E76u;
    /* B957C: push 0x54300000 */
    esp -= 4;
    P_U32(esp, 0) = 0x54300000u;
    /* B9581: call 0x141350 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u)fn_00141350)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* B9586: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B958E: mov byte ptr [esi + edi + 0x20], bl */
    U8((esi + edi + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* B9592: jmp 0xb9741 */
    goto L_B9741;
L_B9597: ;
    /* B9597: movss xmm0, dword ptr [edi + esi*4 + 0x48] */
    xm0.u[0] = U32((edi + esi * 4 + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B959D: addss xmm0, dword ptr [esi*4 + 0x395aa0] */
    xm0.f[0] = xm0.f[0] + F32((esi * 4 + 0x395AA0u), 0);
    /* B95A6: movss xmm3, dword ptr [edi + 0x70] */
    xm3.u[0] = U32((edi + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B95AB: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* B95AF: mulss xmm3, dword ptr [0x3b1fdc] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1FDCu, 0);
    /* B95B7: mulss xmm3, dword ptr [0x3a1608] */
    xm3.f[0] = xm3.f[0] * F32(0x003A1608u, 0);
    /* B95BF: movss dword ptr [esp + 0x6c], xmm3 */
    P_U32((esp + 0x6Cu), 0) = xm3.u[0];
    /* B95C5: fld dword ptr [esp + 0x6c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x6Cu), 0)));
    /* B95C9: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* B95CB: fstp dword ptr [esp + 0x3c] */
    P_U32((esp + 0x3Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* B95CF: movss xmm0, dword ptr [esp + 0x3c] */
    xm0.u[0] = P_U32((esp + 0x3Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B95D5: mulss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D7Cu, 0);
    /* B95DD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* B95E1: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* B95E4: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* B95E8: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* B95EC: addss xmm0, dword ptr [0x3b1a90] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1A90u, 0);
    /* B95F4: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* B95F7: mulss xmm2, dword ptr [edi + esi*8 + 0x30] */
    xm2.f[0] = xm2.f[0] * F32((edi + esi * 8 + 0x30u), 0);
    /* B95FD: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* B9603: movss xmm2, dword ptr [edi + esi*8 + 0x34] */
    xm2.u[0] = U32((edi + esi * 8 + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B9609: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* B960D: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* B9611: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* B9617: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* B961B: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* B961F: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9625: subss xmm0, dword ptr [edi + esi*8 + 0x30] */
    xm0.f[0] = xm0.f[0] - F32((edi + esi * 8 + 0x30u), 0);
    /* B962B: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* B9631: mov edx, dword ptr [esp + 0x40] */
    edx = P_U32((esp + 0x40u), 0);
    /* B9635: mov dword ptr [esp + 0x50], edx */
    P_U32((esp + 0x50u), 0) = (uint32_t)(edx);
    /* B9639: movss xmm2, dword ptr [esp + 0x50] */
    xm2.u[0] = P_U32((esp + 0x50u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B963F: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* B9643: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9649: subss xmm0, dword ptr [edi + esi*8 + 0x34] */
    xm0.f[0] = xm0.f[0] - F32((edi + esi * 8 + 0x34u), 0);
    /* B964F: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* B9655: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B965D: mov edx, dword ptr [esp + 0x44] */
    edx = P_U32((esp + 0x44u), 0);
    /* B9661: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* B9665: mov dword ptr [esp + 0x54], edx */
    P_U32((esp + 0x54u), 0) = (uint32_t)(edx);
    /* B9669: movss dword ptr [esp + 0x60], xmm2 */
    P_U32((esp + 0x60u), 0) = xm2.u[0];
    /* B966F: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* B9673: movss xmm2, dword ptr [esp + 0x54] */
    xm2.u[0] = P_U32((esp + 0x54u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B9679: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* B967D: movss xmm0, dword ptr [edi + esi*8 + 0x20] */
    xm0.u[0] = U32((edi + esi * 8 + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9683: mov dword ptr [esp + 0x70], edx */
    P_U32((esp + 0x70u), 0) = (uint32_t)(edx);
    /* B9687: subss xmm0, dword ptr [esp + 0x70] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x70u), 0);
    /* B968D: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* B9693: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* B9697: mov dword ptr [esp + 0x74], edx */
    P_U32((esp + 0x74u), 0) = (uint32_t)(edx);
    /* B969B: mov edx, dword ptr [edi + esi*4 + 0xc] */
    edx = U32((edi + esi * 4 + 0xCu), 0);
    /* B969F: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* B96A8: movss xmm0, dword ptr [edi + esi*8 + 0x24] */
    xm0.u[0] = U32((edi + esi * 8 + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B96AE: mov ebx, dword ptr [esp + 0x80] */
    ebx = P_U32((esp + 0x80u), 0);
    /* B96B5: subss xmm0, dword ptr [esp + 0x74] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x74u), 0);
    /* B96BB: mov dword ptr [edx], ebx */
    U32((edx), 0) = (uint32_t)(ebx);
    /* B96BD: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* B96C6: mov ebx, dword ptr [esp + 0x84] */
    ebx = P_U32((esp + 0x84u), 0);
    /* B96CD: mov dword ptr [edx + 4], ebx */
    U32((edx + 0x4u), 0) = (uint32_t)(ebx);
    /* B96D0: mov edx, dword ptr [edi + esi*4 + 0xc] */
    edx = U32((edi + esi * 4 + 0xCu), 0);
    /* B96D4: mov dword ptr [edx + 8], eax */
    U32((edx + 0x8u), 0) = (uint32_t)(eax);
    /* B96D7: mov dword ptr [edx + 0xc], ecx */
    U32((edx + 0xCu), 0) = (uint32_t)(ecx);
    /* B96DA: mov al, byte ptr [esi + edi + 0x20] */
    SET_LO8(eax, U8((esi + edi + 0x20u), 0));
    /* B96DE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B96E0: jne 0xb973c */
    if (CC_NE(fl)) goto L_B973C;
    /* B96E2: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B96E7: call 0x142730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142730)(eax);
    /* B96EC: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B96F4: mov ebx, 1 */
    ebx = 0x1u;
    /* B96F9: mov byte ptr [esi + edi + 0x20], bl */
    U8((esi + edi + 0x20u), 0) = (uint8_t)(LO8(ebx));
    /* B96FD: jmp 0xb9741 */
    goto L_B9741;
L_B96FF: ;
    /* B96FF: mov al, byte ptr [edi + 0x24] */
    SET_LO8(eax, U8((edi + 0x24u), 0));
    /* B9702: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* B9704: jne 0xb9713 */
    if (CC_NE(fl)) goto L_B9713;
    /* B9706: mov eax, 0x411930 */
    eax = 0x411930u;
    /* B970B: call 0x142760 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00142760)(eax);
    /* B9710: mov byte ptr [edi + 0x24], bl */
    U8((edi + 0x24u), 0) = (uint8_t)(LO8(ebx));
L_B9713: ;
    /* B9713: fld dword ptr [esp + 0x88] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x88u), 0)));
    /* B971A: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* B9720: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* B9726: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* B972B: mov ecx, dword ptr [edi + esi*4 + 0xc] */
    ecx = U32((edi + esi * 4 + 0xCu), 0);
    /* B972F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* B9737: mov byte ptr [ecx + 0x37], al */
    U8((ecx + 0x37u), 0) = (uint8_t)(LO8(eax));
    /* B973A: jmp 0xb9741 */
    goto L_B9741;
L_B973C: ;
    /* B973C: mov ebx, 1 */
    ebx = 0x1u;
L_B9741: ;
    /* B9741: movss xmm0, dword ptr [edi + esi*4 + 0x5c] */
    xm0.u[0] = U32((edi + esi * 4 + 0x5Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9747: ucomiss xmm0, dword ptr [0x3b1a80] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A80u, 0));
    /* B974E: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* B974F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* B9752: jnp 0xb9820 */
    if (CC_NP(fl)) goto L_B9820;
    /* B9758: addss xmm0, dword ptr [edi + esi*4 + 0x48] */
    xm0.f[0] = xm0.f[0] + F32((edi + esi * 4 + 0x48u), 0);
    /* B975E: movss xmm2, dword ptr [edi + 0x70] */
    xm2.u[0] = U32((edi + 0x70u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* B9763: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* B9766: jbe 0xb9820 */
    if (CC_BE(fl)) goto L_B9820;
    /* B976C: movss xmm3, dword ptr [edi + 0x70] */
    xm3.u[0] = U32((edi + 0x70u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* B9771: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* B9774: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* B9778: mulss xmm3, dword ptr [0x3b1a48] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A48u, 0);
    /* B9780: movss dword ptr [esp + 0x4c], xmm1 */
    P_U32((esp + 0x4Cu), 0) = xm1.u[0];
    /* B9786: movss dword ptr [esp + 0x7c], xmm2 */
    P_U32((esp + 0x7Cu), 0) = xm2.u[0];
    /* B978C: movss dword ptr [esp + 0x14], xmm3 */
    P_U32((esp + 0x14u), 0) = xm3.u[0];
    /* B9792: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* B9798: maxss xmm0, dword ptr [esp + 0x7c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x7Cu), 0));
    /* B979E: minss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x4Cu), 0));
    /* B97A4: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* B97AA: subss xmm1, dword ptr [esp + 0x18] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x18u), 0);
    /* B97B0: ucomiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* B97B3: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* B97B4: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* B97B7: jp 0xb97d4 */
    if (CC_P(fl)) goto L_B97D4;
    /* B97B9: movzx edx, byte ptr [esi + 0x395ac8] */
    edx = U8((esi + 0x395AC8u), 0);
    /* B97C0: movsx eax, word ptr [edi + 8] */
    eax = SX16(U16((edi + 0x8u), 0));
    /* B97C4: mov ecx, dword ptr [0x557e0c] */
    ecx = U32(0x00557E0Cu, 0);
    /* B97CA: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* B97CC: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* B97CF: mov dword ptr [edx + ecx], ebx */
    U32((edx + ecx), 0) = (uint32_t)(ebx);
    /* B97D2: jmp 0xb9820 */
    goto L_B9820;
L_B97D4: ;
    /* B97D4: mov edx, dword ptr [0x557d50] */
    edx = U32(0x00557D50u, 0);
    /* B97DA: mov eax, dword ptr [0x557d54] */
    eax = U32(0x00557D54u, 0);
    /* B97DF: mov ecx, dword ptr [0x557d58] */
    ecx = U32(0x00557D58u, 0);
    /* B97E5: mov dword ptr [esp + 0xa0], edx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(edx);
    /* B97EC: mov edx, dword ptr [0x557d5c] */
    edx = U32(0x00557D5Cu, 0);
    /* B97F2: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* B97F9: mov eax, dword ptr [edi + esi*4 + 0xc] */
    eax = U32((edi + esi * 4 + 0xCu), 0);
    /* B97FD: mov dword ptr [esp + 0xac], edx */
    P_U32((esp + 0xACu), 0) = (uint32_t)(edx);
    /* B9804: mov dword ptr [esp + 0xa8], ecx */
    P_U32((esp + 0xA8u), 0) = (uint32_t)(ecx);
    /* B980B: movss dword ptr [esp + 0xac], xmm1 */
    P_U32((esp + 0xACu), 0) = xm1.u[0];
    /* B9814: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* B981C: movaps xmmword ptr [eax + 0x10], xmm0 */
    lf_store_ps((eax + 0x10u), &xm0);
L_B9820: ;
    /* B9820: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* B9821: cmp esi, 5 */
    (void)lf_sub(&fl, esi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* B9824: jl 0xb9440 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_B9440; }
    /* B982A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* B982B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* B982C: mov esp, ebp */
    esp = ebp;
    /* B982E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* B982F: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
