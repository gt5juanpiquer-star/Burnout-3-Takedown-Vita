/* 0x001B2A90 — elevado automáticamente de 577 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001B12A0(void);
extern void fn_001B25D0(void);
typedef uint32_t (*lfn3)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001B2A90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(3791);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(368), esp;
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
    esp = lf_base + 368 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1B2A90: ;
    /* 1B2A90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2A91: mov ebp, esp */
    ebp = esp;
    /* 1B2A93: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2A96: sub esp, 0xe4 */
    esp = lf_sub(&fl, esp, 0xE4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2A9C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2A9D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2A9E: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1B2AA1: movzx eax, byte ptr [esi + 0xd] */
    eax = U8((esi + 0xDu), 0);
    /* 1B2AA5: mov ebx, dword ptr [esi] */
    ebx = U32((esi), 0);
    /* 1B2AA7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2AA8: movzx edi, byte ptr [esi + 0xe] */
    edi = U8((esi + 0xEu), 0);
    /* 1B2AAC: imul edi, eax */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)eax; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1B2AAF: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2AB1: add edi, ebx */
    edi = lf_add(&fl, edi, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2AB3: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2AB5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 1B2AB9: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1B2ABD: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1B2AC1: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 1B2AC5: jae 0x1b2cc0 */
    if (CC_AE(fl)) goto L_1B2CC0;
    /* 1B2ACB: jmp 0x1b2ad0 */
    goto L_1B2AD0;
L_1B2AD0: ;
    /* 1B2AD0: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B2AD4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2AD6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2AD7: jne 0x1b2b17 */
    if (CC_NE(fl)) goto L_1B2B17;
    /* 1B2AD9: movzx edx, byte ptr [ebx] */
    edx = U8((ebx), 0);
    /* 1B2ADC: lea eax, [esp + 0xe4] */
    eax = (esp + 0xE4u);
    /* 1B2AE3: call 0x1b12a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B12A0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1B2AE8: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1B2AEB: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1B2AF0: movzx edx, byte ptr [ebx + 1] */
    edx = U8((ebx + 0x1u), 0);
    /* 1B2AF4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2AF5: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 1B2AFC: call 0x1b12a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B12A0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1B2B01: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1B2B04: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1B2B09: movzx edx, byte ptr [ebx + 2] */
    edx = U8((ebx + 0x2u), 0);
    /* 1B2B0D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B0E: lea eax, [esp + 0xd4] */
    eax = (esp + 0xD4u);
    /* 1B2B15: jmp 0x1b2b2c */
    goto L_1B2B2C;
L_1B2B17: ;
    /* 1B2B17: movaps xmm0, xmmword ptr [esp + 0x74] */
    lf_load_ps_p(&xm0, (esp + 0x74u));
    /* 1B2B1C: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 1B2B21: movzx edx, byte ptr [ebx + 3] */
    edx = U8((ebx + 0x3u), 0);
    /* 1B2B25: lea eax, [esp + 0xc4] */
    eax = (esp + 0xC4u);
L_1B2B2C: ;
    /* 1B2B2C: call 0x1b12a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001B12A0)(eax, edx, P_U32(esp, 0));
    esp += 4;
    /* 1B2B31: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1B2B34: lea eax, [esp + 0x88] */
    eax = (esp + 0x88u);
    /* 1B2B3B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B3C: lea ecx, [esp + 0x88] */
    ecx = (esp + 0x88u);
    /* 1B2B43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B44: lea edx, [esp + 0x88] */
    edx = (esp + 0x88u);
    /* 1B2B4B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B4C: lea eax, [esp + 0x7c] */
    eax = (esp + 0x7Cu);
    /* 1B2B50: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B51: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1B2B54: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 1B2B58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2B59: lea ecx, [esp + 0x64] */
    ecx = (esp + 0x64u);
    /* 1B2B5D: movaps xmmword ptr [esp + 0x84], xmm0 */
    lf_store_ps_p((esp + 0x84u), &xm0);
    /* 1B2B65: call 0x1b25d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001B25D0)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1B2B6A: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2B6D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B2B6F: je 0x1b2c94 */
    if (CC_E(fl)) goto L_1B2C94;
    /* 1B2B75: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1B2B78: movss xmm0, dword ptr [esp + 0x80] */
    xm0.u[0] = P_U32((esp + 0x80u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1B2B81: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2B84: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1B2B8A: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 1B2B8E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1B2B91: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 1B2B95: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1B2B98: subps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1B2B9B: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B2BA1: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B2BA5: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B2BA8: addps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 1B2BAB: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 1B2BB0: movaps xmm2, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm2, (esp + 0x50u));
    /* 1B2BB5: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1B2BBA: movaps xmm1, xmmword ptr [esp + 0x70] */
    lf_load_ps_p(&xm1, (esp + 0x70u));
    /* 1B2BBF: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 1B2BC3: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 1B2BC7: subps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    xm1.f[1] = xm1.f[1] - xm2.f[1];
    xm1.f[2] = xm1.f[2] - xm2.f[2];
    xm1.f[3] = xm1.f[3] - xm2.f[3];
    /* 1B2BCA: mov edx, dword ptr [esp + 0x28] */
    edx = P_U32((esp + 0x28u), 0);
    /* 1B2BCE: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 1B2BD1: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 1B2BD5: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2BD8: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 1B2BDC: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 1B2BE0: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1B2BE3: shufps xmm3, xmm0, 0xc9 */
    lf_shufps(&xm3, &xm0, 0xC9);
    /* 1B2BE7: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1B2BEA: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 1B2BED: subps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    xm0.f[1] = xm0.f[1] - xm3.f[1];
    xm0.f[2] = xm0.f[2] - xm3.f[2];
    xm0.f[3] = xm0.f[3] - xm3.f[3];
    /* 1B2BF0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1B2BF3: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 1B2BF6: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2BF9: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1B2BFD: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1B2C01: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1B2C04: shufps xmm3, xmm2, 0x39 */
    lf_shufps(&xm3, &xm2, 0x39);
    /* 1B2C08: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1B2C0C: movaps xmmword ptr [esp + 0xa0], xmm1 */
    lf_store_ps_p((esp + 0xA0u), &xm1);
    /* 1B2C14: sqrtss xmm1, xmm1 */
    xm1.f[0] = sse_sqrt(xm1.f[0]);
    /* 1B2C18: movss dword ptr [esp + 0xa0], xmm1 */
    P_U32((esp + 0xA0u), 0) = xm1.u[0];
    /* 1B2C21: movaps xmm1, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm1, (esp + 0xA0u));
    /* 1B2C29: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2C2C: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1B2C30: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 1B2C34: mov eax, dword ptr [esp + 0x2c] */
    eax = P_U32((esp + 0x2Cu), 0);
    /* 1B2C38: mov ecx, 0x38364c */
    ecx = 0x38364Cu;
    /* 1B2C3D: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1B2C41: mov dword ptr [esp + 0x38], edx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edx);
    /* 1B2C45: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 1B2C48: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1B2C4C: divss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] / xm2.f[0];
    /* 1B2C50: mov dword ptr [esp + 0x3c], eax */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(eax);
    /* 1B2C54: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1B2C57: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2C58: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1B2C5C: shufps xmm2, xmm1, 0 */
    lf_shufps(&xm2, &xm1, 0x0);
    /* 1B2C60: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 1B2C63: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1B2C64: movaps xmmword ptr [esp + 0x48], xmm0 */
    lf_store_ps_p((esp + 0x48u), &xm0);
    /* 1B2C69: mov dword ptr [esp + 0x98], ebx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ebx);
    /* 1B2C70: mov dword ptr [esp + 0x9c], 0 */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(0x0u);
    /* 1B2C7B: call dword ptr [ebp + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn3, U32((ebp + 0x10u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 1B2C7E: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2C81: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1B2C83: je 0x1b2ccb */
    if (CC_E(fl)) goto L_1B2CCB;
    /* 1B2C85: mov esi, dword ptr [ebp + 0xc] */
    esi = U32((ebp + 0xCu), 0);
    /* 1B2C88: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1B2C8C: mov dword ptr [esp + 0x10], 1 */
    P_U32((esp + 0x10u), 0) = (uint32_t)(0x1u);
L_1B2C94: ;
    /* 1B2C94: cmp byte ptr [ebx + 3], 0xff */
    (void)lf_sub(&fl, U8((ebx + 0x3u), 0), 0xFFu, 0xFFu, 0x80u);
    /* 1B2C98: jae 0x1b2cac */
    if (CC_AE(fl)) goto L_1B2CAC;
    /* 1B2C9A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1B2C9E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2CA0: jne 0x1b2cac */
    if (CC_NE(fl)) goto L_1B2CAC;
    /* 1B2CA2: mov dword ptr [esp + 0xc], 1 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x1u);
    /* 1B2CAA: jmp 0x1b2cb8 */
    goto L_1B2CB8;
L_1B2CAC: ;
    /* 1B2CAC: add ebx, dword ptr [esp + 0x1c] */
    ebx = lf_add(&fl, ebx, P_U32((esp + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1B2CB0: mov dword ptr [esp + 0xc], 0 */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x0u);
L_1B2CB8: ;
    /* 1B2CB8: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2CBA: jb 0x1b2ad0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1B2AD0; }
L_1B2CC0: ;
    /* 1B2CC0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1B2CC4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B2CC5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B2CC6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B2CC7: mov esp, ebp */
    esp = ebp;
    /* 1B2CC9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B2CCA: ret  */
    goto Lret;
L_1B2CCB: ;
    /* 1B2CCB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1B2CCC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1B2CCD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1B2CCF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1B2CD0: mov esp, ebp */
    esp = ebp;
    /* 1B2CD2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1B2CD3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
