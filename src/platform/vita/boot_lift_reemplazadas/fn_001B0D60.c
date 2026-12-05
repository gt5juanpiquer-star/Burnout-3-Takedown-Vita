/* 0x001B0D60 — elevado automáticamente de 562 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — with FUN_001B09C0, one axis per call; < 3 verts survive -> drop @0x00107A3E || x, z, y order via FUN_001B09C0, >= 3 verts at every stage). Centroid = */
#include "decomp/decomp.h"
#include "decomp/lift.h"

extern uint32_t xb_hi_xm6, xb_hi_xm7; /* entradas XMM ocultas (LTCG): las fija fn_001B0FA0 */
uint32_t fn_001B0D60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1B0D60: ;
    xm6.u[0] = xb_hi_xm6; xm7.u[0] = xb_hi_xm7; /* HIDIN */
    /* 1B0D60: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0D61: mov ebp, esp */
    ebp = esp;
    /* 1B0D63: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0D66: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0D69: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 1B0D6C: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1B0D6F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0D70: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1B0D73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0D74: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 1B0D77: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B0D78: lea ecx, [ebx + ecx*4 - 0x10] */
    ecx = (ebx + ecx * 4 + 0xFFFFFFF0u);
    /* 1B0D7C: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0D7E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0D80: comiss xmm6, dword ptr [ecx] */
    lf_comiss(&fl, xm6.f[0], F32((ecx), 0));
    /* 1B0D83: jbe 0x1b0d8f */
    if (CC_BE(fl)) goto L_1B0D8F;
    /* 1B0D85: mov dword ptr [esp + 0x18], 1 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x1u);
    /* 1B0D8D: jmp 0x1b0da4 */
    goto L_1B0DA4;
L_1B0D8F: ;
    /* 1B0D8F: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0D93: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 1B0D96: mov dword ptr [esp + 0x18], 2 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x2u);
    /* 1B0D9E: ja 0x1b0da4 */
    if (CC_A(fl)) goto L_1B0DA4;
    /* 1B0DA0: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
L_1B0DA4: ;
    /* 1B0DA4: cmp edx, edi */
    (void)lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0DA6: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1B0DAA: jle 0x1b0f8b */
    if (CC_LE(fl)) goto L_1B0F8B;
    /* 1B0DB0: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1B0DB3: movss xmm3, dword ptr [0x3b1a4c] */
    xm3.u[0] = U32(0x003B1A4Cu, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1B0DBB: jmp 0x1b0dc0 */
    goto L_1B0DC0;
L_1B0DBD: ;
    /* 1B0DBD: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
L_1B0DC0: ;
    /* 1B0DC0: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 1B0DC3: mov esi, edi */
    esi = edi;
    /* 1B0DC5: shl esi, 4 */
    esi = lf_shl(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0DC8: lea ecx, [ecx + edi*4] */
    ecx = (ecx + edi * 4);
    /* 1B0DCB: movss xmm0, dword ptr [ebx + ecx*4] */
    xm0.u[0] = U32((ebx + ecx * 4), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B0DD0: add esi, ebx */
    esi = lf_add(&fl, esi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0DD2: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 1B0DD5: jbe 0x1b0dde */
    if (CC_BE(fl)) goto L_1B0DDE;
    /* 1B0DD7: mov ebx, 1 */
    ebx = 0x1u;
    /* 1B0DDC: jmp 0x1b0dec */
    goto L_1B0DEC;
L_1B0DDE: ;
    /* 1B0DDE: comiss xmm0, xmm7 */
    lf_comiss(&fl, xm0.f[0], xm7.f[0]);
    /* 1B0DE1: jbe 0x1b0dea */
    if (CC_BE(fl)) goto L_1B0DEA;
    /* 1B0DE3: mov ebx, 2 */
    ebx = 0x2u;
    /* 1B0DE8: jmp 0x1b0dec */
    goto L_1B0DEC;
L_1B0DEA: ;
    /* 1B0DEA: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_1B0DEC: ;
    /* 1B0DEC: cmp dword ptr [esp + 0x18], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x18u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0DF0: mov dword ptr [esp + 0x14], ebx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebx);
    /* 1B0DF4: je 0x1b0f67 */
    if (CC_E(fl)) goto L_1B0F67;
    /* 1B0DFA: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0DFC: jne 0x1b0e01 */
    if (CC_NE(fl)) goto L_1B0E01;
    /* 1B0DFE: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
L_1B0E01: ;
    /* 1B0E01: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1B0E04: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B0E05: mov ecx, edi */
    ecx = edi;
    /* 1B0E07: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0E0A: add ecx, ebx */
    ecx = lf_add(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0E0C: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1B0E0F: lea edi, [ebx + edi*4] */
    edi = (ebx + edi * 4);
    /* 1B0E12: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1B0E15: movss xmm2, dword ptr [ebx + edi*4] */
    xm2.u[0] = U32((ebx + edi * 4), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1B0E1A: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B0E1E: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0E21: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1B0E25: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B0E28: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1B0E2C: jne 0x1b0e5a */
    if (CC_NE(fl)) goto L_1B0E5A;
    /* 1B0E2E: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1B0E31: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1B0E35: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1B0E39: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1B0E3C: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1B0E40: lea ebx, [esp + 0x20] */
    ebx = (esp + 0x20u);
    /* 1B0E44: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 1B0E4A: movss xmm4, dword ptr [ebx] */
    xm4.u[0] = U32((ebx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0E4E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1B0E54: lea ebx, [esp + 0x24] */
    ebx = (esp + 0x24u);
    /* 1B0E58: jmp 0x1b0e89 */
    goto L_1B0E89;
L_1B0E5A: ;
    /* 1B0E5A: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0E5D: jne 0x1b0ead */
    if (CC_NE(fl)) goto L_1B0EAD;
    /* 1B0E5F: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 1B0E62: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1B0E66: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1B0E6A: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 1B0E6D: subss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] - xm0.f[0];
    /* 1B0E71: lea ebx, [esp + 0x28] */
    ebx = (esp + 0x28u);
    /* 1B0E75: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 1B0E7B: movss xmm4, dword ptr [ebx] */
    xm4.u[0] = U32((ebx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0E7F: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1B0E85: lea ebx, [esp + 0x2c] */
    ebx = (esp + 0x2Cu);
L_1B0E89: ;
    /* 1B0E89: movaps xmm5, xmmword ptr [ecx] */
    lf_load_ps(&xm5, (ecx));
    /* 1B0E8C: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1B0E8F: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1B0E93: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 1B0E96: movss xmm4, dword ptr [ebx] */
    xm4.u[0] = U32((ebx), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1B0E9A: shufps xmm4, xmm4, 0 */
    lf_shufps(&xm4, &xm4, 0x0);
    /* 1B0E9E: mov edi, edx */
    edi = edx;
    /* 1B0EA0: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 1B0EA3: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B0EA4: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 1B0EA7: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0EAA: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
L_1B0EAD: ;
    /* 1B0EAD: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1B0EB1: cmp ebx, 1 */
    (void)lf_sub(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0EB4: jne 0x1b0f0a */
    if (CC_NE(fl)) goto L_1B0F0A;
    /* 1B0EB6: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1B0EB9: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1B0EBD: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 1B0EC0: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1B0EC4: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B0EC7: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1B0ECB: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 1B0ED1: lea ebx, [esp + 0x30] */
    ebx = (esp + 0x30u);
    /* 1B0ED5: movss xmm1, dword ptr [ebx] */
    xm1.u[0] = U32((ebx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B0ED9: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1B0EDD: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B0EE1: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 1B0EE7: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1B0EEA: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1B0EED: lea ecx, [esp + 0x34] */
    ecx = (esp + 0x34u);
    /* 1B0EF1: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B0EF5: mov edi, edx */
    edi = edx;
    /* 1B0EF7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B0EFB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B0EFE: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1B0F01: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1B0F04: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1B0F08: jmp 0x1b0f73 */
    goto L_1B0F73;
L_1B0F0A: ;
    /* 1B0F0A: cmp ebx, 2 */
    (void)lf_sub(&fl, ebx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0F0D: jne 0x1b0f63 */
    if (CC_NE(fl)) goto L_1B0F63;
    /* 1B0F0F: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 1B0F12: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1B0F16: movaps xmm2, xmmword ptr [ecx] */
    lf_load_ps(&xm2, (ecx));
    /* 1B0F19: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 1B0F1D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1B0F20: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 1B0F24: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 1B0F2A: lea ebx, [esp + 0x38] */
    ebx = (esp + 0x38u);
    /* 1B0F2E: movss xmm1, dword ptr [ebx] */
    xm1.u[0] = U32((ebx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B0F32: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 1B0F36: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B0F3A: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 1B0F40: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1B0F43: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 1B0F46: lea ecx, [esp + 0x3c] */
    ecx = (esp + 0x3Cu);
    /* 1B0F4A: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B0F4E: mov edi, edx */
    edi = edx;
    /* 1B0F50: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B0F54: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B0F57: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 1B0F5A: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 1B0F5D: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 1B0F61: jmp 0x1b0f73 */
    goto L_1B0F73;
L_1B0F63: ;
    /* 1B0F63: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
L_1B0F67: ;
    /* 1B0F67: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0F69: jne 0x1b0f77 */
    if (CC_NE(fl)) goto L_1B0F77;
    /* 1B0F6B: movaps xmm0, xmmword ptr [esi] */
    lf_load_ps(&xm0, (esi));
    /* 1B0F6E: mov ecx, edx */
    ecx = edx;
    /* 1B0F70: movaps xmmword ptr [ecx], xmm0 */
    lf_store_ps((ecx), &xm0);
L_1B0F73: ;
    /* 1B0F73: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B0F74: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_1B0F77: ;
    /* 1B0F77: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 1B0F7A: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1B0F7B: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B0F7D: mov dword ptr [esp + 0x18], ebx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebx);
    /* 1B0F81: mov dword ptr [esp + 0x1c], edi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edi);
    /* 1B0F85: jl 0x1b0dbd */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1B0DBD; }
L_1B0F8B: ;
    /* 1B0F8B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B0F8C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B0F8D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B0F8E: mov esp, ebp */
    esp = ebp;
    /* 1B0F90: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B0F91: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
