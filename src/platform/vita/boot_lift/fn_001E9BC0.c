/* 0x001E9BC0 — elevado automáticamente de 603 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001E99E0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

float fn_001E9BC0(uint32_t eax, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(4716);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(304), esp;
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
    esp = lf_base + 304 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_1E9BC0: ;
    /* 1E9BC0: sub esp, 0x7c */
    esp = lf_sub(&fl, esp, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9BC3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9BC4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9BC5: mov ebp, dword ptr [esp + 0x94] */
    ebp = P_U32((esp + 0x94u), 0);
    /* 1E9BCC: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9BD1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9BD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9BD3: mov esi, eax */
    esi = eax;
    /* 1E9BD5: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E9BDA: lea edi, [esp + 0x6c] */
    edi = (esp + 0x6Cu);
    /* 1E9BDE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E9BE0: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 1E9BE7: mov ebx, dword ptr [eax + ecx*4 + 0x10] */
    ebx = U32((eax + ecx * 4 + 0x10u), 0);
    /* 1E9BEB: mov edi, dword ptr [eax + ecx*4] */
    edi = U32((eax + ecx * 4), 0);
    /* 1E9BEE: mov eax, ebx */
    eax = ebx;
    /* 1E9BF0: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9BF2: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9BF5: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1E9BFB: jle 0x1e9e13 */
    if (CC_LE(fl)) goto L_1E9E13;
    /* 1E9C01: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9C03: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1E9C07: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
    /* 1E9C0B: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1E9C0F: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 1E9C13: jmp 0x1e9c20 */
    goto L_1E9C20;
L_1E9C15: ;
    /* 1E9C15: mov ecx, dword ptr [esp + 0x94] */
    ecx = P_U32((esp + 0x94u), 0);
    /* 1E9C1C: lea esp, [esp] */
    esp = (esp);
L_1E9C20: ;
    /* 1E9C20: mov edx, dword ptr [0x3c10bc] */
    edx = U32(0x003C10BCu, 0);
    /* 1E9C26: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1E9C29: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9C2B: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9C2D: mov esi, eax */
    esi = eax;
    /* 1E9C2F: mov dword ptr [esp + ecx*4 + 0x7c], esi */
    U32((esp + ecx * 4 + 0x7Cu), 0) = (uint32_t)(esi);
    /* 1E9C33: lea eax, [esp + 0x34] */
    eax = (esp + 0x34u);
    /* 1E9C37: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9C38: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 1E9C3C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9C3D: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* 1E9C44: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9C45: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1E9C49: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9C4A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9C4B: mov byte ptr [esp + 0x60], 0 */
    P_U8((esp + 0x60u), 0) = (uint8_t)(0x0u);
    /* 1E9C50: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 1E9C56: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 1E9C5C: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 1E9C62: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1E9C68: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 1E9C6E: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 1E9C74: call 0x1e99e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001E99E0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    /* 1E9C79: movss xmm7, dword ptr [ebp] */
    xm7.u[0] = U32((ebp), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9C7E: subss xmm7, dword ptr [esp + 0x48] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x48u), 0);
    /* 1E9C84: movss xmm0, dword ptr [ebp + 0x14] */
    xm0.u[0] = U32((ebp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9C89: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1E9C8C: movss xmm2, dword ptr [ebp + 4] */
    xm2.u[0] = U32((ebp + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9C91: movss xmm6, dword ptr [esp + 0x4c] */
    xm6.u[0] = P_U32((esp + 0x4Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1E9C97: movss xmm3, dword ptr [ebp + 8] */
    xm3.u[0] = U32((ebp + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E9C9C: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1E9CA1: movss xmm5, dword ptr [ebp + 0x10] */
    xm5.u[0] = U32((ebp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E9CA6: subss xmm0, dword ptr [esp + 0x5c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x5Cu), 0);
    /* 1E9CAC: subss xmm3, dword ptr [esp + 0x50] */
    xm3.f[0] = xm3.f[0] - P_F32((esp + 0x50u), 0);
    /* 1E9CB2: subss xmm4, dword ptr [esp + 0x54] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x54u), 0);
    /* 1E9CB8: subss xmm5, dword ptr [esp + 0x58] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x58u), 0);
    /* 1E9CBE: add esp, 0x14 */
    esp = lf_add(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9CC1: comiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 1E9CC4: movss dword ptr [esp + 0x50], xmm7 */
    P_U32((esp + 0x50u), 0) = xm7.u[0];
    /* 1E9CCA: subss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] - xm6.f[0];
    /* 1E9CCE: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 1E9CD4: jbe 0x1e9da6 */
    if (CC_BE(fl)) goto L_1E9DA6;
    /* 1E9CDA: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9CE0: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1E9CE3: jbe 0x1e9da0 */
    if (CC_BE(fl)) goto L_1E9DA0;
    /* 1E9CE9: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9CF1: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1E9CF5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9CFD: divss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] / xm7.f[0];
    /* 1E9D01: movss xmm7, dword ptr [esp + 0x3c] */
    xm7.u[0] = P_U32((esp + 0x3Cu), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9D07: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E9D0B: movss dword ptr [esp + 0x28], xmm7 */
    P_U32((esp + 0x28u), 0) = xm7.u[0];
    /* 1E9D11: movss xmm7, dword ptr [esp + 0x40] */
    xm7.u[0] = P_U32((esp + 0x40u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9D17: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E9D1B: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E9D1F: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E9D23: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E9D27: movss dword ptr [esp + 0x2c], xmm7 */
    P_U32((esp + 0x2Cu), 0) = xm7.u[0];
    /* 1E9D2D: movss xmm7, dword ptr [esp + 0x44] */
    xm7.u[0] = P_U32((esp + 0x44u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9D33: mulss xmm6, xmm1 */
    xm6.f[0] = xm6.f[0] * xm1.f[0];
    /* 1E9D37: subss xmm6, xmm2 */
    xm6.f[0] = xm6.f[0] - xm2.f[0];
    /* 1E9D3B: movss xmm2, dword ptr [esp + 0x28] */
    xm2.u[0] = P_U32((esp + 0x28u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9D41: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 1E9D45: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E9D4B: subss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] - xm4.f[0];
    /* 1E9D4F: mulss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] * xm0.f[0];
    /* 1E9D53: mulss xmm7, xmm1 */
    xm7.f[0] = xm7.f[0] * xm1.f[0];
    /* 1E9D57: subss xmm7, xmm5 */
    xm7.f[0] = xm7.f[0] - xm5.f[0];
    /* 1E9D5B: movaps xmm5, xmm3 */
    xm5 = xm3;
    /* 1E9D5E: mulss xmm5, xmm3 */
    xm5.f[0] = xm5.f[0] * xm3.f[0];
    /* 1E9D62: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 1E9D65: movaps xmm4, xmm7 */
    xm4 = xm7;
    /* 1E9D68: mulss xmm4, xmm7 */
    xm4.f[0] = xm4.f[0] * xm7.f[0];
    /* 1E9D6C: movss xmm7, dword ptr [esp + 0x50] */
    xm7.u[0] = P_U32((esp + 0x50u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E9D72: mulss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    /* 1E9D76: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 1E9D7A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E9D7E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 1E9D81: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 1E9D85: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 1E9D88: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 1E9D8C: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1E9D90: divss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] / xm0.f[0];
    /* 1E9D94: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9D9A: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1E9D9E: jmp 0x1e9da6 */
    goto L_1E9DA6;
L_1E9DA0: ;
    /* 1E9DA0: movss xmm0, dword ptr [esp + 0x64] */
    xm0.u[0] = P_U32((esp + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1E9DA6: ;
    /* 1E9DA6: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9DAC: ucomiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1E9DAF: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1E9DB0: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1E9DB3: jp 0x1e9db9 */
    if (CC_P(fl)) goto L_1E9DB9;
    /* 1E9DB5: mov edi, esi */
    edi = esi;
    /* 1E9DB7: jmp 0x1e9e00 */
    goto L_1E9E00;
L_1E9DB9: ;
    /* 1E9DB9: ucomiss xmm7, xmm1 */
    lf_comiss(&fl, xm7.f[0], xm1.f[0]);
    /* 1E9DBC: lahf  */
    SET_HI8(eax, (fl.sf << 7) | (fl.zf << 6) | (fl.pf << 2) | 2u | fl.cf);
    /* 1E9DBD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 1E9DC0: jnp 0x1e9dfe */
    if (CC_NP(fl)) goto L_1E9DFE;
    /* 1E9DC2: movss xmm2, dword ptr [esp + 0x48] */
    xm2.u[0] = P_U32((esp + 0x48u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E9DC8: movss xmm3, dword ptr [esp + 0x10] */
    xm3.u[0] = P_U32((esp + 0x10u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1E9DCE: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E9DD1: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 1E9DD5: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 1E9DD8: jbe 0x1e9df5 */
    if (CC_BE(fl)) goto L_1E9DF5;
    /* 1E9DDA: mov eax, dword ptr [esp + 0x94] */
    eax = P_U32((esp + 0x94u), 0);
    /* 1E9DE1: mov edx, dword ptr [esp + eax*4 + 0x7c] */
    edx = U32((esp + eax * 4 + 0x7Cu), 0);
    /* 1E9DE5: mov ecx, dword ptr [esp + 0x98] */
    ecx = P_U32((esp + 0x98u), 0);
    /* 1E9DEC: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 1E9DF2: mov dword ptr [ecx + eax*4], edx */
    U32((ecx + eax * 4), 0) = (uint32_t)(edx);
L_1E9DF5: ;
    /* 1E9DF5: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 1E9DF8: jbe 0x1e9dfe */
    if (CC_BE(fl)) goto L_1E9DFE;
    /* 1E9DFA: mov edi, esi */
    edi = esi;
    /* 1E9DFC: jmp 0x1e9e00 */
    goto L_1E9E00;
L_1E9DFE: ;
    /* 1E9DFE: mov ebx, esi */
    ebx = esi;
L_1E9E00: ;
    /* 1E9E00: mov eax, ebx */
    eax = ebx;
    /* 1E9E02: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E04: cmp eax, 1 */
    (void)lf_sub(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E07: jg 0x1e9c15 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_1E9C15; }
    /* 1E9E0D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_1E9E13: ;
    /* 1E9E13: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9E14: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9E15: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9E16: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E9E17: add esp, 0x7c */
    esp = lf_add(&fl, esp, 0x7Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E1A: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return xm0.f[0];
}
