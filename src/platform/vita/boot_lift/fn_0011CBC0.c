/* 0x0011CBC0 — elevado automáticamente de 3208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | 13 | Force pass | `FUN_0011D460` (+ LSDM `FUN_0011C7C0`) | **[C]** validate_port (10 tyre/airborne + 1 LSDM) | || * **LSDM — FUN_0011C7C0** (speed·2.2374 < LsdmSpeedLimit 0x13AC, or reverse): */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_00031540(void);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0011CBC0(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3102);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(400), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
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
    esp = lf_base + 400 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_11CBC0: ;
    /* 11CBC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CBC1: mov ebp, esp */
    ebp = esp;
    /* 11CBC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CBC6: sub esp, 0x124 */
    esp = lf_sub(&fl, esp, 0x124u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CBCC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CBCD: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 11CBD0: movaps xmm2, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm2, (ebx + 0xB0u));
    /* 11CBD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CBD8: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 11CBDE: movaps xmm0, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm0, (esi + 0x20u));
    /* 11CBE2: mulps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    xm0.f[1] = xm0.f[1] * xm2.f[1];
    xm0.f[2] = xm0.f[2] * xm2.f[2];
    xm0.f[3] = xm0.f[3] * xm2.f[3];
    /* 11CBE5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11CBE8: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11CBEC: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11CBEF: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11CBF3: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11CBF7: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 11CBFA: lea eax, [esp + 0x78] */
    eax = (esp + 0x78u);
    /* 11CBFE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CBFF: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11CC03: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 11CC07: comiss xmm1, dword ptr [esp + 0x7c] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x7Cu), 0));
    /* 11CC0C: mov edi, 1 */
    edi = 0x1u;
    /* 11CC11: mov dword ptr [esp + 0x7c], edi */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(edi);
    /* 11CC15: ja 0x11cc1f */
    if (CC_A(fl)) goto L_11CC1F;
    /* 11CC17: mov dword ptr [esp + 0x7c], 0 */
    P_U32((esp + 0x7Cu), 0) = (uint32_t)(0x0u);
L_11CC1F: ;
    /* 11CC1F: movss xmm0, dword ptr [ebx + 0x24] */
    xm0.u[0] = U32((ebx + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CC24: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 11CC2D: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CC35: divss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.f[0] = xm0.f[0] / F32((ebx + 0x1F0u), 0);
    /* 11CC3D: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 11CC43: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CC48: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 11CC50: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11CC56: movss xmm0, dword ptr [ebx + 0x13b0] */
    xm0.u[0] = U32((ebx + 0x13B0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CC5E: mulss xmm0, dword ptr [ebx + 0x1408] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x1408u), 0);
    /* 11CC66: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 11CC6C: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11CC70: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
    /* 11CC77: movss dword ptr [ebx + 0x1164], xmm1 */
    U32((ebx + 0x1164u), 0) = xm1.u[0];
    /* 11CC7F: mov dword ptr [ebx + 0x1524], 0 */
    U32((ebx + 0x1524u), 0) = (uint32_t)(0x0u);
    /* 11CC89: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 11CC8D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11CC90: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11CC93: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11CC97: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 11CC9B: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 11CC9E: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11CCA2: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 11CCA6: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 11CCAA: lea ecx, [esp + 0x54] */
    ecx = (esp + 0x54u);
    /* 11CCAE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CCAF: lea eax, [ebx + 0x70] */
    eax = (ebx + 0x70u);
    /* 11CCB2: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 11CCB6: movss xmm0, dword ptr [esp + 0x58] */
    xm0.u[0] = P_U32((esp + 0x58u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CCBC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11CCBD: lea eax, [esp + 0x68] */
    eax = (esp + 0x68u);
    /* 11CCC1: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 11CCCA: movaps xmmword ptr [esp + 0x38], xmm2 */
    lf_store_ps((esp + 0x38u), &xm2);
    /* 11CCCF: call 0x31540 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00031540)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 11CCD4: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11CCD7: movss xmm2, dword ptr [0x3b1a58] */
    xm2.u[0] = U32(0x003B1A58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CCDF: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps((esp + 0x38u), &xm0);
    /* 11CCE4: movss xmm1, dword ptr [esp + 0x40] */
    xm1.u[0] = P_U32((esp + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CCEA: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CCF0: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 11CCF6: movss xmm1, dword ptr [0x3b1b00] */
    xm1.u[0] = U32(0x003B1B00u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CCFE: mov edx, dword ptr [esp + 0x54] */
    edx = P_U32((esp + 0x54u), 0);
    /* 11CD02: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 11CD08: mov ecx, dword ptr [esp + 0x50] */
    ecx = P_U32((esp + 0x50u), 0);
    /* 11CD0C: movss dword ptr [esp + 0x11c], xmm1 */
    P_U32((esp + 0x11Cu), 0) = xm1.u[0];
    /* 11CD15: movss dword ptr [esp + 0xe4], xmm1 */
    P_U32((esp + 0xE4u), 0) = xm1.u[0];
    /* 11CD1E: movss xmm1, dword ptr [0x3b1a70] */
    xm1.u[0] = U32(0x003B1A70u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CD26: mov dword ptr [esp + 0xa0], ecx */
    P_U32((esp + 0xA0u), 0) = (uint32_t)(ecx);
    /* 11CD2D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 11CD30: mov dword ptr [esp + 0x9c], edx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(edx);
    /* 11CD37: movss dword ptr [esp + 0xbc], xmm2 */
    P_U32((esp + 0xBCu), 0) = xm2.u[0];
    /* 11CD40: movss dword ptr [esp + 0x108], xmm1 */
    P_U32((esp + 0x108u), 0) = xm1.u[0];
    /* 11CD49: mov ecx, 4 */
    ecx = 0x4u;
    /* 11CD4E: jmp 0x11cd60 */
    goto L_11CD60;
L_11CD50: ;
    /* 11CD50: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CD56: jmp 0x11cd60 */
    goto L_11CD60;
L_11CD60: ;
    /* 11CD60: movss xmm1, dword ptr [ebx + 0x1164] */
    xm1.u[0] = U32((ebx + 0x1164u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CD68: mulss xmm1, dword ptr [0x3a1608] */
    xm1.f[0] = xm1.f[0] * F32(0x003A1608u, 0);
    /* 11CD70: addss xmm1, dword ptr [esp + 0x58] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x58u), 0);
    /* 11CD76: movss dword ptr [esp + 0xb4], xmm1 */
    P_U32((esp + 0xB4u), 0) = xm1.u[0];
    /* 11CD7F: fld dword ptr [esp + 0x58] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x58u), 0)));
    /* 11CD83: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 11CD85: fstp dword ptr [esp + 0xc4] */
    P_U32((esp + 0xC4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11CD8C: movss xmm1, dword ptr [esp + 0xc4] */
    xm1.u[0] = P_U32((esp + 0xC4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CD95: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 11CD9B: fld dword ptr [esp + 0x58] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x58u), 0)));
    /* 11CD9F: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 11CDA1: fstp dword ptr [esp + 0xd4] */
    P_U32((esp + 0xD4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11CDA8: movss xmm1, dword ptr [esp + 0xd4] */
    xm1.u[0] = P_U32((esp + 0xD4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CDB1: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 11CDB7: fld dword ptr [esp + 0xb4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xB4u), 0)));
    /* 11CDBE: fsin  */
    fp[0] = x87_r24(sin(fp[0]));
    /* 11CDC0: fstp dword ptr [esp + 0xe0] */
    P_U32((esp + 0xE0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11CDC7: movss xmm1, dword ptr [esp + 0xe0] */
    xm1.u[0] = P_U32((esp + 0xE0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CDD0: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 11CDD6: fld dword ptr [esp + 0xb4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xB4u), 0)));
    /* 11CDDD: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 11CDDF: fstp dword ptr [esp + 0xe8] */
    P_U32((esp + 0xE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11CDE6: mov edx, dword ptr [esp + 0x34] */
    edx = P_U32((esp + 0x34u), 0);
    /* 11CDEA: movss xmm5, dword ptr [esp + 0x84] */
    xm5.u[0] = P_U32((esp + 0x84u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11CDF3: movss xmm1, dword ptr [esp + 0xe8] */
    xm1.u[0] = P_U32((esp + 0xE8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11CDFC: mov eax, dword ptr [esp + 0x30] */
    eax = P_U32((esp + 0x30u), 0);
    /* 11CE00: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 11CE03: mov dword ptr [esp + 0x64], edx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edx);
    /* 11CE07: movss xmm4, dword ptr [esp + 0x64] */
    xm4.u[0] = P_U32((esp + 0x64u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11CE0D: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 11CE13: mov edx, dword ptr [esp + 0x3c] */
    edx = P_U32((esp + 0x3Cu), 0);
    /* 11CE17: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 11CE1A: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 11CE1E: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 11CE21: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 11CE25: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 11CE29: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 11CE2D: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 11CE30: subss xmm1, dword ptr [esp + 0x60] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x60u), 0);
    /* 11CE36: movss dword ptr [esp + 0x88], xmm6 */
    P_U32((esp + 0x88u), 0) = xm6.u[0];
    /* 11CE3F: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 11CE42: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 11CE46: movss xmm5, dword ptr [esp + 0x4c] */
    xm5.u[0] = P_U32((esp + 0x4Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11CE4C: addss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] + xm6.f[0];
    /* 11CE50: movss dword ptr [esp + 0x8c], xmm5 */
    P_U32((esp + 0x8Cu), 0) = xm5.u[0];
    /* 11CE59: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 11CE5C: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CE62: subss xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] - xm2.f[0];
    /* 11CE66: movss xmm2, dword ptr [ebx + 0x1520] */
    xm2.u[0] = U32((ebx + 0x1520u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CE6E: mulss xmm2, dword ptr [ebx + 0x1400] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x1400u), 0);
    /* 11CE76: movss dword ptr [esp + 0xb0], xmm2 */
    P_U32((esp + 0xB0u), 0) = xm2.u[0];
    /* 11CE7F: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CE87: comiss xmm2, dword ptr [ebx + 0x1400] */
    lf_comiss(&fl, xm2.f[0], F32((ebx + 0x1400u), 0));
    /* 11CE8E: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 11CE92: movaps xmm7, xmm3 */
    xm7 = xm3;
    /* 11CE95: subss xmm7, dword ptr [esp + 0x68] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x68u), 0);
    /* 11CE9B: mov dword ptr [esp + 0x6c], edx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(edx);
    /* 11CE9F: subss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] - xm6.f[0];
    /* 11CEA3: movss dword ptr [esp + 0x94], xmm3 */
    P_U32((esp + 0x94u), 0) = xm3.u[0];
    /* 11CEAC: jbe 0x11cef0 */
    if (CC_BE(fl)) goto L_11CEF0;
    /* 11CEAE: movss xmm2, dword ptr [ebx + 0xbc] */
    xm2.u[0] = U32((ebx + 0xBCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CEB6: comiss xmm2, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A4Cu, 0));
    /* 11CEBD: jbe 0x11cef0 */
    if (CC_BE(fl)) goto L_11CEF0;
    /* 11CEBF: movss xmm2, dword ptr [ebx + 0x149c] */
    xm2.u[0] = U32((ebx + 0x149Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CEC7: mulss xmm2, dword ptr [0x3b1b84] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B84u, 0);
    /* 11CECF: divss xmm2, dword ptr [ebx + 0x1480] */
    xm2.f[0] = xm2.f[0] / F32((ebx + 0x1480u), 0);
    /* 11CED7: mulss xmm2, dword ptr [ebx + 0x13cc] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x13CCu), 0);
    /* 11CEDF: mulss xmm2, dword ptr [0x3b1a44] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A44u, 0);
    /* 11CEE7: movss dword ptr [esp + 0x94], xmm2 */
    P_U32((esp + 0x94u), 0) = xm2.u[0];
L_11CEF0: ;
    /* 11CEF0: comiss xmm3, dword ptr [ebx + 0xabc] */
    lf_comiss(&fl, xm3.f[0], F32((ebx + 0xABCu), 0));
    /* 11CEF7: jbe 0x11cf25 */
    if (CC_BE(fl)) goto L_11CF25;
    /* 11CEF9: movss xmm2, dword ptr [ebx + 0x138c] */
    xm2.u[0] = U32((ebx + 0x138Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CF01: mulss xmm2, dword ptr [ebx + 0x1404] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0x1404u), 0);
    /* 11CF09: mulss xmm2, dword ptr [0x3b1df8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1DF8u, 0);
    /* 11CF11: addss xmm2, dword ptr [esp + 0xb0] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0xB0u), 0);
    /* 11CF1A: subss xmm2, dword ptr [esp + 0x94] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x94u), 0);
    /* 11CF23: jmp 0x11cf53 */
    goto L_11CF53;
L_11CF25: ;
    /* 11CF25: movss xmm6, dword ptr [ebx + 0x138c] */
    xm6.u[0] = U32((ebx + 0x138Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11CF2D: mulss xmm6, dword ptr [ebx + 0x1404] */
    xm6.f[0] = xm6.f[0] * F32((ebx + 0x1404u), 0);
    /* 11CF35: mulss xmm6, dword ptr [0x3a37c8] */
    xm6.f[0] = xm6.f[0] * F32(0x003A37C8u, 0);
    /* 11CF3D: movss xmm2, dword ptr [esp + 0xb0] */
    xm2.u[0] = P_U32((esp + 0xB0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CF46: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 11CF4A: addss xmm2, dword ptr [esp + 0x94] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x94u), 0);
L_11CF53: ;
    /* 11CF53: mulss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0x18u), 0);
    /* 11CF59: mulss xmm2, dword ptr [0x3b1b7c] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1B7Cu, 0);
    /* 11CF61: addss xmm2, dword ptr [ebx + 0xabc] */
    xm2.f[0] = xm2.f[0] + F32((ebx + 0xABCu), 0);
    /* 11CF69: movss dword ptr [esp + 0xf0], xmm2 */
    P_U32((esp + 0xF0u), 0) = xm2.u[0];
    /* 11CF72: movss dword ptr [ebx + 0xabc], xmm2 */
    U32((ebx + 0xABCu), 0) = xm2.u[0];
    /* 11CF7A: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 11CF7D: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 11CF80: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 11CF84: mulss xmm5, dword ptr [esp + 0x60] */
    xm5.f[0] = xm5.f[0] * P_F32((esp + 0x60u), 0);
    /* 11CF8A: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11CF8E: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 11CF92: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 11CF96: movss xmm2, dword ptr [esp + 0xf0] */
    xm2.u[0] = P_U32((esp + 0xF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11CF9F: mulss xmm2, dword ptr [ebx + 0xab0] */
    xm2.f[0] = xm2.f[0] * F32((ebx + 0xAB0u), 0);
    /* 11CFA7: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 11CFAB: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 11CFAF: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 11CFB8: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 11CFBB: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11CFBF: movss dword ptr [esp + 0xfc], xmm0 */
    P_U32((esp + 0xFCu), 0) = xm0.u[0];
    /* 11CFC8: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 11CFCB: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 11CFCF: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 11CFD3: movss dword ptr [esp + 0xf8], xmm2 */
    P_U32((esp + 0xF8u), 0) = xm2.u[0];
    /* 11CFDC: sqrtss xmm0, dword ptr [esp + 0xf8] */
    xm0.f[0] = sse_sqrt(P_F32((esp + 0xF8u), 0));
    /* 11CFE5: movss dword ptr [esp + 0x100], xmm0 */
    P_U32((esp + 0x100u), 0) = xm0.u[0];
    /* 11CFEE: movss xmm0, dword ptr [esp + 0x100] */
    xm0.u[0] = P_U32((esp + 0x100u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11CFF7: ucomiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 11CFFA: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 11CFFB: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 11CFFE: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 11D007: jp 0x11d01a */
    if (CC_P(fl)) goto L_11D01A;
    /* 11D009: movss xmm0, dword ptr [0x3b1fd8] */
    xm0.u[0] = U32(0x003B1FD8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D011: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
L_11D01A: ;
    /* 11D01A: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D022: movss dword ptr [esp + 0x11c], xmm0 */
    P_U32((esp + 0x11Cu), 0) = xm0.u[0];
    /* 11D02B: movss xmm0, dword ptr [esp + 0x11c] */
    xm0.u[0] = P_U32((esp + 0x11Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D034: minss xmm0, dword ptr [esp + 0x114] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x114u), 0));
    /* 11D03D: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 11D046: fld dword ptr [esp + 0x80] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x80u), 0)));
    /* 11D04D: fld dword ptr [esp + 0xb8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xB8u), 0)));
    /* 11D054: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 11D056: fstp dword ptr [esp + 0x118] */
    P_U32((esp + 0x118u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D05D: movss xmm0, dword ptr [esp + 0x118] */
    xm0.u[0] = P_U32((esp + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D066: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 11D06E: movss dword ptr [esp + 0xa4], xmm0 */
    P_U32((esp + 0xA4u), 0) = xm0.u[0];
    /* 11D077: fld dword ptr [esp + 0xa4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xA4u), 0)));
    /* 11D07E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11D080: fstp dword ptr [esp + 0xa4] */
    P_U32((esp + 0xA4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D087: movss xmm0, dword ptr [esp + 0xa4] */
    xm0.u[0] = P_U32((esp + 0xA4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D090: movss dword ptr [esp + 0xf4], xmm0 */
    P_U32((esp + 0xF4u), 0) = xm0.u[0];
    /* 11D099: movss xmm0, dword ptr [esp + 0xf4] */
    xm0.u[0] = P_U32((esp + 0xF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D0A2: minss xmm0, dword ptr [esp + 0xbc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xBCu), 0));
    /* 11D0AB: movss dword ptr [esp + 0xcc], xmm0 */
    P_U32((esp + 0xCCu), 0) = xm0.u[0];
    /* 11D0B4: movss xmm0, dword ptr [esp + 0xcc] */
    xm0.u[0] = P_U32((esp + 0xCCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D0BD: mulss xmm0, dword ptr [0x3b1dd8] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1DD8u, 0);
    /* 11D0C5: movss xmm2, dword ptr [esp + 0x10c] */
    xm2.u[0] = P_U32((esp + 0x10Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D0CE: mulss xmm2, dword ptr [0x3984b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003984B8u, 0);
    /* 11D0D6: cmp byte ptr [ebx + 0x1169], 4 */
    (void)lf_sub(&fl, U8((ebx + 0x1169u), 0), 0x4u, 0xFFu, 0x80u);
    /* 11D0DD: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11D0E1: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D0E9: divss xmm2, dword ptr [esp + 0x80] */
    xm2.f[0] = xm2.f[0] / P_F32((esp + 0x80u), 0);
    /* 11D0F2: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 11D0F5: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 11D0F9: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11D0FD: mulss xmm2, dword ptr [esp + 0xfc] */
    xm2.f[0] = xm2.f[0] * P_F32((esp + 0xFCu), 0);
    /* 11D106: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 11D10A: movss dword ptr [esp + 0x90], xmm5 */
    P_U32((esp + 0x90u), 0) = xm5.u[0];
    /* 11D113: movss xmm6, dword ptr [esp + 0x90] */
    xm6.u[0] = P_U32((esp + 0x90u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 11D11C: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 11D11F: subss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] - xm6.f[0];
    /* 11D123: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 11D126: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 11D12A: movss xmm2, dword ptr [esp + 0x60] */
    xm2.u[0] = P_U32((esp + 0x60u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D130: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11D134: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 11D137: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 11D13B: mulss xmm0, dword ptr [ebx + 0xab0] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0xAB0u), 0);
    /* 11D143: mulss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x18u), 0);
    /* 11D149: mulss xmm0, dword ptr [0x3b1b7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B7Cu, 0);
    /* 11D151: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 11D155: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 11D159: mulss xmm6, xmm5 */
    xm6.f[0] = xm6.f[0] * xm5.f[0];
    /* 11D15D: addss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] + xm2.f[0];
    /* 11D161: movss xmm2, dword ptr [ebx + 0xabc] */
    xm2.u[0] = U32((ebx + 0xABCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D169: movss dword ptr [esp + 0x124], xmm1 */
    P_U32((esp + 0x124u), 0) = xm1.u[0];
    /* 11D172: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 11D176: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 11D179: subss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] - xm5.f[0];
    /* 11D17D: movss dword ptr [ebx + 0xabc], xmm2 */
    U32((ebx + 0xABCu), 0) = xm2.u[0];
    /* 11D185: movss dword ptr [ebx + 0x9fc], xmm2 */
    U32((ebx + 0x9FCu), 0) = xm2.u[0];
    /* 11D18D: jle 0x11d19f */
    if (CC_LE(fl)) goto L_11D19F;
    /* 11D18F: movss dword ptr [ebx + 0xb7c], xmm2 */
    U32((ebx + 0xB7Cu), 0) = xm2.u[0];
    /* 11D197: movss dword ptr [ebx + 0xc3c], xmm2 */
    U32((ebx + 0xC3Cu), 0) = xm2.u[0];
L_11D19F: ;
    /* 11D19F: movss xmm4, dword ptr [esp + 0x6c] */
    xm4.u[0] = P_U32((esp + 0x6Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11D1A5: movss xmm2, dword ptr [esp + 0x88] */
    xm2.u[0] = P_U32((esp + 0x88u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D1AE: movss xmm5, dword ptr [esp + 0x8c] */
    xm5.u[0] = P_U32((esp + 0x8Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11D1B7: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 11D1BA: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11D1BE: mulss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] * xm7.f[0];
    /* 11D1C2: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 11D1C6: movss xmm0, dword ptr [esp + 0x8c] */
    xm0.u[0] = P_U32((esp + 0x8Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D1CF: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11D1D3: movss dword ptr [esp + 0x90], xmm0 */
    P_U32((esp + 0x90u), 0) = xm0.u[0];
    /* 11D1DC: movss xmm0, dword ptr [esp + 0x68] */
    xm0.u[0] = P_U32((esp + 0x68u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D1E2: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11D1E6: movss xmm2, dword ptr [esp + 0x90] */
    xm2.u[0] = P_U32((esp + 0x90u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D1EF: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 11D1F3: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D1FB: movss dword ptr [esp + 0x104], xmm5 */
    P_U32((esp + 0x104u), 0) = xm5.u[0];
    /* 11D204: movss dword ptr [esp + 0xe4], xmm2 */
    P_U32((esp + 0xE4u), 0) = xm2.u[0];
    /* 11D20D: movss dword ptr [esp + 0x110], xmm0 */
    P_U32((esp + 0x110u), 0) = xm0.u[0];
    /* 11D216: movss xmm0, dword ptr [esp + 0x110] */
    xm0.u[0] = P_U32((esp + 0x110u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D21F: minss xmm0, dword ptr [esp + 0xdc] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0xDCu), 0));
    /* 11D228: movss dword ptr [esp + 0xd0], xmm0 */
    P_U32((esp + 0xD0u), 0) = xm0.u[0];
    /* 11D231: fld dword ptr [esp + 0x104] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x104u), 0)));
    /* 11D238: fld dword ptr [esp + 0xe4] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xE4u), 0)));
    /* 11D23F: fpatan  */
    fp[0] = x87_r24(atan2(fp[0], fp[1]));
    /* 11D241: fstp dword ptr [esp + 0xec] */
    P_U32((esp + 0xECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D248: movss xmm0, dword ptr [esp + 0xec] */
    xm0.u[0] = P_U32((esp + 0xECu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D251: mulss xmm0, dword ptr [0x396138] */
    xm0.f[0] = xm0.f[0] * F32(0x00396138u, 0);
    /* 11D259: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 11D262: fld dword ptr [esp + 0xa8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xA8u), 0)));
    /* 11D269: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11D26B: fstp dword ptr [esp + 0xa8] */
    P_U32((esp + 0xA8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D272: movss xmm0, dword ptr [esp + 0xa8] */
    xm0.u[0] = P_U32((esp + 0xA8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D27B: movss dword ptr [esp + 0xc0], xmm0 */
    P_U32((esp + 0xC0u), 0) = xm0.u[0];
    /* 11D284: movss xmm0, dword ptr [esp + 0xc0] */
    xm0.u[0] = P_U32((esp + 0xC0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D28D: minss xmm0, dword ptr [esp + 0x108] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x108u), 0));
    /* 11D296: movss dword ptr [esp + 0xc8], xmm0 */
    P_U32((esp + 0xC8u), 0) = xm0.u[0];
    /* 11D29F: comiss xmm5, xmm3 */
    lf_comiss(&fl, xm5.f[0], xm3.f[0]);
    /* 11D2A2: movss xmm2, dword ptr [esp + 0xc8] */
    xm2.u[0] = P_U32((esp + 0xC8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D2AB: movss xmm0, dword ptr [esp + 0xd0] */
    xm0.u[0] = P_U32((esp + 0xD0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D2B4: mulss xmm2, dword ptr [0x3b1ae8] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AE8u, 0);
    /* 11D2BC: mulss xmm0, dword ptr [0x3b1b4c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B4Cu, 0);
    /* 11D2C4: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11D2C8: jbe 0x11d2d2 */
    if (CC_BE(fl)) goto L_11D2D2;
    /* 11D2CA: mulss xmm2, dword ptr [0x3b1a80] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A80u, 0);
L_11D2D2: ;
    /* 11D2D2: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 11D2D6: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 11D2DA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 11D2DD: movss xmm4, dword ptr [ebx + 0x1164] */
    xm4.u[0] = U32((ebx + 0x1164u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11D2E5: mulss xmm4, dword ptr [0x3a1608] */
    xm4.f[0] = xm4.f[0] * F32(0x003A1608u, 0);
    /* 11D2ED: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 11D2F1: addss xmm7, dword ptr [esp + 0x124] */
    xm7.f[0] = xm7.f[0] + P_F32((esp + 0x124u), 0);
    /* 11D2FA: movss dword ptr [esp + 0xd8], xmm4 */
    P_U32((esp + 0xD8u), 0) = xm4.u[0];
    /* 11D303: fld dword ptr [esp + 0xd8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xD8u), 0)));
    /* 11D30A: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 11D30C: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D310: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11D311: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11D317: movss xmm5, dword ptr [esp + 0x5c] */
    xm5.u[0] = P_U32((esp + 0x5Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 11D31D: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11D321: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 11D325: addss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x48u), 0);
    /* 11D32B: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 11D331: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D337: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11D33B: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11D33F: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11D343: mulss xmm0, dword ptr [esp + 0xac] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xACu), 0);
    /* 11D34C: addss xmm0, dword ptr [esp + 0x84] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x84u), 0);
    /* 11D355: mulss xmm7, xmm4 */
    xm7.f[0] = xm7.f[0] * xm4.f[0];
    /* 11D359: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 11D362: mulss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] * xm5.f[0];
    /* 11D366: addss xmm7, dword ptr [esp + 0x4c] */
    xm7.f[0] = xm7.f[0] + P_F32((esp + 0x4Cu), 0);
    /* 11D36C: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 11D370: addss xmm0, dword ptr [esp + 0x58] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x58u), 0);
    /* 11D376: movss dword ptr [esp + 0x4c], xmm7 */
    P_U32((esp + 0x4Cu), 0) = xm7.u[0];
    /* 11D37C: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 11D382: jne 0x11cd50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11CD50; }
    /* 11D388: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 11D38B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11D391: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 11D395: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11D397: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D39B: movss xmm1, dword ptr [0x3845a8] */
    xm1.u[0] = U32(0x003845A8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D3A3: comiss xmm1, dword ptr [esp + 0x18] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x18u), 0));
    /* 11D3A8: jae 0x11d3dc */
    if (CC_AE(fl)) goto L_11D3DC;
    /* 11D3AA: movss xmm1, dword ptr [esp + 0x80] */
    xm1.u[0] = P_U32((esp + 0x80u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D3B3: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 11D3B7: movss dword ptr [esp + 0x18], xmm1 */
    P_U32((esp + 0x18u), 0) = xm1.u[0];
    /* 11D3BD: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 11D3C1: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11D3C3: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D3C7: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D3CD: comiss xmm1, dword ptr [0x3b1a44] */
    lf_comiss(&fl, xm1.f[0], F32(0x003B1A44u, 0));
    /* 11D3D4: jbe 0x11d3dc */
    if (CC_BE(fl)) goto L_11D3DC;
    /* 11D3D6: mov dword ptr [ebx + 0x14a8], edi */
    U32((ebx + 0x14A8u), 0) = (uint32_t)(edi);
L_11D3DC: ;
    /* 11D3DC: subss xmm0, dword ptr [esp + 0x9c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x9Cu), 0);
    /* 11D3E5: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D3EB: subss xmm1, dword ptr [esp + 0x98] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x98u), 0);
    /* 11D3F4: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 11D3F9: movss dword ptr [esp + 0x8c], xmm0 */
    P_U32((esp + 0x8Cu), 0) = xm0.u[0];
    /* 11D402: mov ecx, dword ptr [esp + 0x8c] */
    ecx = P_U32((esp + 0x8Cu), 0);
    /* 11D409: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D411: divss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] / xm4.f[0];
    /* 11D415: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 11D41E: mov eax, dword ptr [esp + 0x88] */
    eax = P_U32((esp + 0x88u), 0);
    /* 11D425: mov dword ptr [esp + 0x9c], ecx */
    P_U32((esp + 0x9Cu), 0) = (uint32_t)(ecx);
    /* 11D42C: movss xmm2, dword ptr [esp + 0x9c] */
    xm2.u[0] = P_U32((esp + 0x9Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D435: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 11D439: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 11D43F: mov dword ptr [esp + 0x98], eax */
    P_U32((esp + 0x98u), 0) = (uint32_t)(eax);
    /* 11D446: movss xmm1, dword ptr [esp + 0x98] */
    xm1.u[0] = P_U32((esp + 0x98u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D44F: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 11D453: movss dword ptr [esp + 0x5c], xmm1 */
    P_U32((esp + 0x5Cu), 0) = xm1.u[0];
    /* 11D459: movaps xmm1, xmmword ptr [esi + 0x20] */
    lf_load_ps(&xm1, (esi + 0x20u));
    /* 11D45D: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 11D461: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D465: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11D46B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D46F: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11D472: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D475: movaps xmm1, xmmword ptr [esi] */
    lf_load_ps(&xm1, (esi));
    /* 11D478: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D47B: lea eax, [esp + 0x5c] */
    eax = (esp + 0x5Cu);
    /* 11D47F: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D483: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11D485: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D489: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11D48C: movss xmm0, dword ptr [ebx + 0x1370] */
    xm0.u[0] = U32((ebx + 0x1370u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D494: mulss xmm0, dword ptr [0x3b1a64] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A64u, 0);
    /* 11D49C: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11D4A2: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 11D4A5: movaps xmm2, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm2, (esi + 0x10u));
    /* 11D4A9: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11D4AD: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D4B1: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 11D4B4: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D4B8: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11D4BB: movaps xmm0, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm0, (ebx + 0xF0u));
    /* 11D4C2: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11D4C5: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 11D4C9: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 11D4CC: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 11D4D0: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 11D4D3: movaps xmmword ptr [ebx + 0xf0], xmm0 */
    lf_store_ps((ebx + 0xF0u), &xm0);
    /* 11D4DA: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 11D4E0: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D4E3: mov dword ptr [esp + 0x68], eax */
    P_U32((esp + 0x68u), 0) = (uint32_t)(eax);
    /* 11D4E7: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 11D4E9: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 11D4ED: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 11D4F0: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm0, (esp + 0x60u));
    /* 11D4F5: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 11D4F9: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 11D4FC: subps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    xm0.f[1] = xm0.f[1] - xm2.f[1];
    xm0.f[2] = xm0.f[2] - xm2.f[2];
    xm0.f[3] = xm0.f[3] - xm2.f[3];
    /* 11D4FF: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 11D503: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 11D506: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 11D50A: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 11D50E: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 11D512: movaps xmm5, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm5, (esp + 0x30u));
    /* 11D517: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 11D51A: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 11D51E: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D521: shufps xmm2, xmm1, 0xd2 */
    lf_shufps(&xm2, &xm1, 0xD2);
    /* 11D525: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 11D528: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 11D52C: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11D52F: movaps xmm1, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm1, (ebx + 0x100u));
    /* 11D536: mulps xmm5, xmm2 */
    xm5.f[0] = xm5.f[0] * xm2.f[0];
    xm5.f[1] = xm5.f[1] * xm2.f[1];
    xm5.f[2] = xm5.f[2] * xm2.f[2];
    xm5.f[3] = xm5.f[3] * xm2.f[3];
    /* 11D539: movss xmm2, dword ptr [esp + 0x84] */
    xm2.u[0] = P_U32((esp + 0x84u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 11D542: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 11D545: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 11D548: movaps xmmword ptr [ebx + 0x100], xmm1 */
    lf_store_ps((ebx + 0x100u), &xm1);
    /* 11D54F: movss xmm1, dword ptr [esp + 0xac] */
    xm1.u[0] = P_U32((esp + 0xACu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D558: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 11D55C: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 11D55F: subss xmm0, dword ptr [esp + 0x54] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x54u), 0);
    /* 11D565: movaps xmm4, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm4, (esi + 0x10u));
    /* 11D569: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11D56D: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 11D573: lea edx, [esp + 0x1c] */
    edx = (esp + 0x1Cu);
    /* 11D577: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D57B: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D57F: mulps xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    xm4.f[1] = xm4.f[1] * xm0.f[1];
    xm4.f[2] = xm4.f[2] * xm0.f[2];
    xm4.f[3] = xm4.f[3] * xm0.f[3];
    /* 11D582: movaps xmm0, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm0, (ebx + 0x100u));
    /* 11D589: addps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    xm0.f[1] = xm0.f[1] + xm4.f[1];
    xm0.f[2] = xm0.f[2] + xm4.f[2];
    xm0.f[3] = xm0.f[3] + xm4.f[3];
    /* 11D58C: movaps xmmword ptr [ebx + 0x100], xmm0 */
    lf_store_ps((ebx + 0x100u), &xm0);
    /* 11D593: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D59B: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 11D5A1: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 11D5A5: fabs  */
    fp[0] = fabs(fp[0]);
    /* 11D5A7: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 11D5AB: movss xmm0, dword ptr [ebx + 0x13b4] */
    xm0.u[0] = U32((ebx + 0x13B4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D5B3: subss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x18u), 0);
    /* 11D5B9: mulss xmm0, dword ptr [ebx + 0x13b8] */
    xm0.f[0] = xm0.f[0] * F32((ebx + 0x13B8u), 0);
    /* 11D5C1: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 11D5C5: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 11D5C9: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 11D5CC: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11D5D0: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 11D5D6: movaps xmm1, xmmword ptr [esi + 0x10] */
    lf_load_ps(&xm1, (esi + 0x10u));
    /* 11D5DA: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 11D5DE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D5E2: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D5E6: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11D5E9: movaps xmm0, xmmword ptr [ebx + 0x100] */
    lf_load_ps(&xm0, (ebx + 0x100u));
    /* 11D5F0: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 11D5F4: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11D5F7: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 11D5FB: movaps xmmword ptr [ebx + 0x100], xmm0 */
    lf_store_ps((ebx + 0x100u), &xm0);
    /* 11D602: lea eax, [ebx + 0x870] */
    eax = (ebx + 0x870u);
    /* 11D608: lea ecx, [ebx + 0xcc8] */
    ecx = (ebx + 0xCC8u);
    /* 11D60E: mov edx, 2 */
    edx = 0x2u;
L_11D613: ;
    /* 11D613: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 11D615: movaps xmm0, xmmword ptr [esi + 0x30] */
    lf_load_ps(&xm0, (esi + 0x30u));
    /* 11D619: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 11D61F: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps((esp + 0x20u), &xm0);
    /* 11D624: movss xmm0, dword ptr [eax + 0x24] */
    xm0.u[0] = U32((eax + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D629: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 11D62F: mov dword ptr [esp + 0x5c], esi */
    P_U32((esp + 0x5Cu), 0) = (uint32_t)(esi);
    /* 11D633: mov esi, dword ptr [esp + 0x5c] */
    esi = P_U32((esp + 0x5Cu), 0);
    /* 11D637: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 11D63B: movss xmm0, dword ptr [edi] */
    xm0.u[0] = U32((edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D63F: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D643: mulps xmm0, xmmword ptr [esi] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi));
    xm0.f[0] = xm0.f[0] * lf_s.f[0];
    xm0.f[1] = xm0.f[1] * lf_s.f[1];
    xm0.f[2] = xm0.f[2] * lf_s.f[2];
    xm0.f[3] = xm0.f[3] * lf_s.f[3];
    }
    /* 11D646: addps xmm0, xmmword ptr [esi + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x30u));
    xm0.f[0] = xm0.f[0] + lf_s.f[0];
    xm0.f[1] = xm0.f[1] + lf_s.f[1];
    xm0.f[2] = xm0.f[2] + lf_s.f[2];
    xm0.f[3] = xm0.f[3] + lf_s.f[3];
    }
    /* 11D64A: movss xmm1, dword ptr [edi + 4] */
    xm1.u[0] = U32((edi + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D64F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11D653: mulps xmm1, xmmword ptr [esi + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 11D657: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11D65A: movss xmm1, dword ptr [edi + 8] */
    xm1.u[0] = U32((edi + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D65F: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11D663: mulps xmm1, xmmword ptr [esi + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (esi + 0x20u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 11D667: addps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    xm0.f[1] = xm0.f[1] + xm1.f[1];
    xm0.f[2] = xm0.f[2] + xm1.f[2];
    xm0.f[3] = xm0.f[3] + xm1.f[3];
    /* 11D66A: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps((esp + 0x30u), &xm0);
    /* 11D66F: mov esi, dword ptr [esp + 0x30] */
    esi = P_U32((esp + 0x30u), 0);
    /* 11D673: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 11D677: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 11D67B: movaps xmm1, xmmword ptr [esp + 0x30] */
    lf_load_ps(&xm1, (esp + 0x30u));
    /* 11D680: mov dword ptr [esp + 0x24], esi */
    P_U32((esp + 0x24u), 0) = (uint32_t)(esi);
    /* 11D684: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 11D688: mov dword ptr [esp + 0x28], esi */
    P_U32((esp + 0x28u), 0) = (uint32_t)(esi);
    /* 11D68C: mov esi, dword ptr [esp + 0x3c] */
    esi = P_U32((esp + 0x3Cu), 0);
    /* 11D690: movaps xmm2, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm2, (ebx + 0xB0u));
    /* 11D697: mov dword ptr [esp + 0x2c], esi */
    P_U32((esp + 0x2Cu), 0) = (uint32_t)(esi);
    /* 11D69B: mov esi, dword ptr [ebx + 0x204] */
    esi = U32((ebx + 0x204u), 0);
    /* 11D6A1: add esi, 0x30 */
    esi = lf_add(&fl, esi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D6A4: mov edi, dword ptr [esi] */
    edi = U32((esi), 0);
    /* 11D6A6: mov dword ptr [esp + 0x60], edi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edi);
    /* 11D6AA: mov edi, dword ptr [esi + 4] */
    edi = U32((esi + 0x4u), 0);
    /* 11D6AD: mov dword ptr [esp + 0x64], edi */
    P_U32((esp + 0x64u), 0) = (uint32_t)(edi);
    /* 11D6B1: mov edi, dword ptr [esi + 8] */
    edi = U32((esi + 0x8u), 0);
    /* 11D6B4: mov esi, dword ptr [esi + 0xc] */
    esi = U32((esi + 0xCu), 0);
    /* 11D6B7: mov dword ptr [esp + 0x6c], esi */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(esi);
    /* 11D6BB: mov dword ptr [esp + 0x68], edi */
    P_U32((esp + 0x68u), 0) = (uint32_t)(edi);
    /* 11D6BF: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps(&xm0, (esp + 0x60u));
    /* 11D6C4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 11D6C7: movaps xmm0, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm0, (ebx + 0xD0u));
    /* 11D6CE: shufps xmm0, xmm0, 0xc9 */
    lf_shufps(&xm0, &xm0, 0xC9);
    /* 11D6D2: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 11D6D5: shufps xmm5, xmm0, 0xc9 */
    lf_shufps(&xm5, &xm0, 0xC9);
    /* 11D6D9: shufps xmm1, xmm1, 0xd2 */
    lf_shufps(&xm1, &xm1, 0xD2);
    /* 11D6DD: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11D6E0: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 11D6E3: shufps xmm4, xmm1, 0xd2 */
    lf_shufps(&xm4, &xm1, 0xD2);
    /* 11D6E7: mulps xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] * xm4.f[0];
    xm5.f[1] = xm5.f[1] * xm4.f[1];
    xm5.f[2] = xm5.f[2] * xm4.f[2];
    xm5.f[3] = xm5.f[3] * xm4.f[3];
    /* 11D6EA: subps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    xm0.f[1] = xm0.f[1] - xm5.f[1];
    xm0.f[2] = xm0.f[2] - xm5.f[2];
    xm0.f[3] = xm0.f[3] - xm5.f[3];
    /* 11D6ED: addps xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    xm0.f[1] = xm0.f[1] + xm2.f[1];
    xm0.f[2] = xm0.f[2] + xm2.f[2];
    xm0.f[3] = xm0.f[3] + xm2.f[3];
    /* 11D6F0: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 11D6F3: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 11D6F6: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11D6FA: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 11D6FE: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 11D701: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11D705: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11D709: movaps xmmword ptr [esp + 0x120], xmm0 */
    lf_store_ps((esp + 0x120u), &xm0);
    /* 11D711: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 11D715: movss dword ptr [esp + 0x120], xmm0 */
    P_U32((esp + 0x120u), 0) = xm0.u[0];
    /* 11D71E: movaps xmm0, xmmword ptr [esp + 0x120] */
    lf_load_ps(&xm0, (esp + 0x120u));
    /* 11D726: lea esi, [esp + 0x54] */
    esi = (esp + 0x54u);
    /* 11D72A: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 11D72E: mov esi, dword ptr [esp + 0x7c] */
    esi = P_U32((esp + 0x7Cu), 0);
    /* 11D732: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 11D734: movss xmm0, dword ptr [esp + 0x54] */
    xm0.u[0] = P_U32((esp + 0x54u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D73A: divss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] / F32((eax), 0);
    /* 11D73E: je 0x11d74e */
    if (CC_E(fl)) goto L_11D74E;
    /* 11D740: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 11D743: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 11D747: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 11D74C: jmp 0x11d753 */
    goto L_11D753;
L_11D74E: ;
    /* 11D74E: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
L_11D753: ;
    /* 11D753: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D756: add eax, 0xc0 */
    eax = lf_add(&fl, eax, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D75B: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11D75C: jne 0x11d613 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_11D613; }
    /* 11D762: movss xmm0, dword ptr [0x3a6d74] */
    xm0.u[0] = U32(0x003A6D74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D76A: comiss xmm0, dword ptr [ebx + 0xbc] */
    lf_comiss(&fl, xm0.f[0], F32((ebx + 0xBCu), 0));
    /* 11D771: jbe 0x11d850 */
    if (CC_BE(fl)) goto L_11D850;
    /* 11D777: mov al, byte ptr [ebx + 0x211] */
    SET_LO8(eax, U8((ebx + 0x211u), 0));
    /* 11D77D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11D77F: jne 0x11d850 */
    if (CC_NE(fl)) goto L_11D850;
    /* 11D785: mov eax, dword ptr [ebx + 0x14c8] */
    eax = U32((ebx + 0x14C8u), 0);
    /* 11D78B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11D78D: jne 0x11d850 */
    if (CC_NE(fl)) goto L_11D850;
    /* 11D793: mov cl, byte ptr [ebx + 0x1169] */
    SET_LO8(ecx, U8((ebx + 0x1169u), 0));
    /* 11D799: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11D79B: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 11D79D: jle 0x11d7c6 */
    if (CC_LE(fl)) goto L_11D7C6;
    /* 11D79F: lea ecx, [ebx + 0x87c] */
    ecx = (ebx + 0x87Cu);
    /* 11D7A5: jmp 0x11d7b0 */
    goto L_11D7B0;
L_11D7B0: ;
    /* 11D7B0: movss dword ptr [ecx], xmm3 */
    U32((ecx), 0) = xm3.u[0];
    /* 11D7B4: movsx edx, byte ptr [ebx + 0x1169] */
    edx = SX8(U8((ebx + 0x1169u), 0));
    /* 11D7BB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 11D7BC: add ecx, 0xc0 */
    ecx = lf_add(&fl, ecx, 0xC0u, 0xFFFFFFFFu, 0x80000000u);
    /* 11D7C2: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 11D7C4: jl 0x11d7b0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_11D7B0; }
L_11D7C6: ;
    /* 11D7C6: movss xmm1, dword ptr [0x3a6d80] */
    xm1.u[0] = U32(0x003A6D80u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11D7CE: movaps xmm2, xmmword ptr [ebx + 0xb0] */
    lf_load_ps(&xm2, (ebx + 0xB0u));
    /* 11D7D5: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 11D7DB: lea eax, [esp + 0x1c] */
    eax = (esp + 0x1Cu);
    /* 11D7DF: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D7E3: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D7E7: mulps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    xm2.f[1] = xm2.f[1] * xm0.f[1];
    xm2.f[2] = xm2.f[2] * xm0.f[2];
    xm2.f[3] = xm2.f[3] * xm0.f[3];
    /* 11D7EA: movaps xmmword ptr [esp + 0x30], xmm2 */
    lf_store_ps((esp + 0x30u), &xm2);
    /* 11D7EF: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D7F5: movss dword ptr [ebx + 0xb0], xmm0 */
    U32((ebx + 0xB0u), 0) = xm0.u[0];
    /* 11D7FD: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D803: movss dword ptr [ebx + 0xb4], xmm0 */
    U32((ebx + 0xB4u), 0) = xm0.u[0];
    /* 11D80B: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D811: movss dword ptr [ebx + 0xb8], xmm0 */
    U32((ebx + 0xB8u), 0) = xm0.u[0];
    /* 11D819: movss xmm0, dword ptr [ebx + 0xbc] */
    xm0.u[0] = U32((ebx + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D821: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 11D825: movss dword ptr [ebx + 0xbc], xmm0 */
    U32((ebx + 0xBCu), 0) = xm0.u[0];
    /* 11D82D: movss dword ptr [esp + 0x1c], xmm1 */
    P_U32((esp + 0x1Cu), 0) = xm1.u[0];
    /* 11D833: movaps xmm1, xmmword ptr [ebx + 0xd0] */
    lf_load_ps(&xm1, (ebx + 0xD0u));
    /* 11D83A: lea ecx, [esp + 0x1c] */
    ecx = (esp + 0x1Cu);
    /* 11D83E: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11D842: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11D846: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11D849: movaps xmmword ptr [ebx + 0xd0], xmm1 */
    lf_store_ps((ebx + 0xD0u), &xm1);
L_11D850: ;
    /* 11D850: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11D851: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11D852: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11D853: mov esp, ebp */
    esp = ebp;
    /* 11D855: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11D856: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
