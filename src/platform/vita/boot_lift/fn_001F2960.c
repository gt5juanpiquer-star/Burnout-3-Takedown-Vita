/* 0x001F2960 — elevado automáticamente de 1370 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F1B30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F2960(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4867);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1F2960: ;
    /* 1F2960: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2961: mov ebp, esp */
    ebp = esp;
    /* 1F2963: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2966: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2969: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F296A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F296B: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1F296E: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2971: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2972: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F2975: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2978: push 0x1050d */
    esp -= 4;
    P_U32(esp, 0) = 0x1050Du;
    /* 1F297D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F297E: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1F2984: mov ebx, eax */
    ebx = eax;
    /* 1F2986: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2989: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1F298C: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F298F: mov edx, ecx */
    edx = ecx;
    /* 1F2991: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2993: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2996: mov edi, ebx */
    edi = ebx;
    /* 1F2998: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F299A: mov ecx, edx */
    ecx = edx;
    /* 1F299C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F299F: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1F29A1: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F29A4: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F29A7: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29AA: push 0x1050d */
    esp -= 4;
    P_U32(esp, 0) = 0x1050Du;
    /* 1F29AF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F29B0: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 1F29B4: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F29BA: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1F29BD: mov edi, eax */
    edi = eax;
    /* 1F29BF: mov eax, dword ptr [esi + 0x1c] */
    eax = U32((esi + 0x1Cu), 0);
    /* 1F29C2: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29C5: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29C7: mov dword ptr [esp + 0x3c], edi */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(edi);
    /* 1F29CB: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1F29CF: je 0x1f2c9d */
    if (CC_E(fl)) goto L_1F2C9D;
    /* 1F29D5: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1F29DD: lea ecx, [ecx] */
    ecx = (ecx);
L_1F29E0: ;
    /* 1F29E0: mov edx, dword ptr [eax + 0xc] */
    edx = U32((eax + 0xCu), 0);
    /* 1F29E3: mov ecx, dword ptr [eax + 8] */
    ecx = U32((eax + 0x8u), 0);
    /* 1F29E6: cmp dword ptr [esi + 8], 6 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29EA: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1F29EE: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1F29F2: jne 0x1f29fb */
    if (CC_NE(fl)) goto L_1F29FB;
    /* 1F29F4: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29F7: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
L_1F29FB: ;
    /* 1F29FB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29FD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F29FF: jle 0x1f2c87 */
    if (CC_LE(fl)) goto L_1F2C87;
    /* 1F2A05: lea esi, [edx + 4] */
    esi = (edx + 0x4u);
    /* 1F2A08: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1F2A0C: jmp 0x1f2a12 */
    goto L_1F2A12;
L_1F2A0E: ;
    /* 1F2A0E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_1F2A12: ;
    /* 1F2A12: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1F2A15: cmp dword ptr [ecx + 8], 5 */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A19: movzx edi, word ptr [edx + eax*2 + 2] */
    edi = U16((edx + eax * 2 + 0x2u), 0);
    /* 1F2A1E: jne 0x1f2a3f */
    if (CC_NE(fl)) goto L_1F2A3F;
    /* 1F2A20: movzx ecx, word ptr [edx + eax*2] */
    ecx = U16((edx + eax * 2), 0);
    /* 1F2A24: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
    /* 1F2A27: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A2A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F2A2E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F2A32: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A35: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1F2A39: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1F2A3D: jmp 0x1f2a7f */
    goto L_1F2A7F;
L_1F2A3F: ;
    /* 1F2A3F: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1F2A41: je 0x1f2a4c */
    if (CC_E(fl)) goto L_1F2A4C;
    /* 1F2A43: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1F2A46: movzx esi, word ptr [edx + eax*2] */
    esi = U16((edx + eax * 2), 0);
    /* 1F2A4A: jmp 0x1f2a53 */
    goto L_1F2A53;
L_1F2A4C: ;
    /* 1F2A4C: movzx ecx, word ptr [edx + eax*2] */
    ecx = U16((edx + eax * 2), 0);
    /* 1F2A50: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
L_1F2A53: ;
    /* 1F2A53: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1F2A57: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2A58: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A5B: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A5D: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1F2A61: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F2A65: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1F2A69: je 0x1f2c72 */
    if (CC_E(fl)) goto L_1F2C72;
    /* 1F2A6F: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A71: je 0x1f2c72 */
    if (CC_E(fl)) goto L_1F2C72;
    /* 1F2A77: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A79: je 0x1f2c72 */
    if (CC_E(fl)) goto L_1F2C72;
L_1F2A7F: ;
    /* 1F2A7F: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1F2A82: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1F2A85: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1F2A88: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A8B: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2A8E: movss xmm5, dword ptr [edx + ebx] */
    xm5.u[0] = U32((edx + ebx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F2A93: subss xmm5, dword ptr [eax + ebx] */
    xm5.f[0] = xm5.f[0] - F32((eax + ebx), 0);
    /* 1F2A98: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1F2A9B: movss xmm6, dword ptr [ebx + edi*8] */
    xm6.u[0] = U32((ebx + edi * 8), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1F2AA0: subss xmm6, dword ptr [ebx + ecx*8] */
    xm6.f[0] = xm6.f[0] - F32((ebx + ecx * 8), 0);
    /* 1F2AA5: lea ebx, [ebx + ecx*8 + 4] */
    ebx = (ebx + ecx * 8 + 0x4u);
    /* 1F2AA9: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 1F2AAD: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1F2AB0: movss xmm3, dword ptr [ebx + edi*8 + 4] */
    xm3.u[0] = U32((ebx + edi * 8 + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F2AB6: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1F2ABA: subss xmm3, dword ptr [edi] */
    xm3.f[0] = xm3.f[0] - F32((edi), 0);
    /* 1F2ABE: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1F2AC1: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1F2AC4: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2AC7: movss xmm0, dword ptr [esi + edi] */
    xm0.u[0] = U32((esi + edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2ACC: subss xmm0, dword ptr [eax + edi] */
    xm0.f[0] = xm0.f[0] - F32((eax + edi), 0);
    /* 1F2AD1: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1F2AD5: movss xmm2, dword ptr [ebx + edi*8] */
    xm2.u[0] = U32((ebx + edi * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2ADA: subss xmm2, dword ptr [ebx + ecx*8] */
    xm2.f[0] = xm2.f[0] - F32((ebx + ecx * 8), 0);
    /* 1F2ADF: movss xmm1, dword ptr [ebx + edi*8 + 4] */
    xm1.u[0] = U32((ebx + edi * 8 + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2AE5: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F2AE9: subss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] - F32((ecx), 0);
    /* 1F2AED: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1F2AF1: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1F2AF5: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F2AF8: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 1F2AFC: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1F2B00: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 1F2B06: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F2B0A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1F2B0D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F2B0F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F2B13: fld dword ptr [0x3b1fd8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1FD8u, 0)));
    /* 1F2B19: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1F2B1D: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F2B1F: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 1F2B25: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F2B27: fstp st(0) */
    /* 1F2B29: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2B2D: jbe 0x1f2b64 */
    if (CC_BE(fl)) goto L_1F2B64;
    /* 1F2B2F: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 1F2B32: divss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] / xm4.f[0];
    /* 1F2B36: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F2B3A: movss xmm0, dword ptr [eax + ebx] */
    xm0.u[0] = U32((eax + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2B3F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2B43: movss dword ptr [eax + ebx], xmm0 */
    U32((eax + ebx), 0) = xm0.u[0];
    /* 1F2B48: movss xmm0, dword ptr [edx + ebx] */
    xm0.u[0] = U32((edx + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2B4D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2B51: movss dword ptr [edx + ebx], xmm0 */
    U32((edx + ebx), 0) = xm0.u[0];
    /* 1F2B56: movss xmm0, dword ptr [esi + ebx] */
    xm0.u[0] = U32((esi + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2B5B: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2B5F: movss dword ptr [esi + ebx], xmm0 */
    U32((esi + ebx), 0) = xm0.u[0];
L_1F2B64: ;
    /* 1F2B64: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 1F2B68: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F2B6B: movss xmm2, dword ptr [edx + ecx + 4] */
    xm2.u[0] = U32((edx + ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2B71: movss xmm0, dword ptr [esi + ecx + 4] */
    xm0.u[0] = U32((esi + ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2B77: subss xmm0, dword ptr [eax + ecx + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx + 0x4u), 0);
    /* 1F2B7D: subss xmm2, dword ptr [eax + ecx + 4] */
    xm2.f[0] = xm2.f[0] - F32((eax + ecx + 0x4u), 0);
    /* 1F2B83: mov dword ptr [esp + 0x40], edi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edi);
    /* 1F2B87: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F2B8B: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F2B8E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F2B90: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F2B94: fld dword ptr [0x3b1fd8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1FD8u, 0)));
    /* 1F2B9A: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1F2B9E: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F2BA0: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1F2BA4: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F2BA6: fstp st(0) */
    /* 1F2BA8: jbe 0x1f2be7 */
    if (CC_BE(fl)) goto L_1F2BE7;
    /* 1F2BAA: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 1F2BAD: divss xmm2, dword ptr [esp + 0x40] */
    xm2.f[0] = xm2.f[0] / P_F32((esp + 0x40u), 0);
    /* 1F2BB3: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F2BB7: movss xmm0, dword ptr [eax + ebx + 4] */
    xm0.u[0] = U32((eax + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2BBD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2BC1: movss dword ptr [eax + ebx + 4], xmm0 */
    U32((eax + ebx + 0x4u), 0) = xm0.u[0];
    /* 1F2BC7: movss xmm0, dword ptr [edx + ebx + 4] */
    xm0.u[0] = U32((edx + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2BCD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2BD1: movss dword ptr [edx + ebx + 4], xmm0 */
    U32((edx + ebx + 0x4u), 0) = xm0.u[0];
    /* 1F2BD7: movss xmm0, dword ptr [esi + ebx + 4] */
    xm0.u[0] = U32((esi + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2BDD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F2BE1: movss dword ptr [esi + ebx + 4], xmm0 */
    U32((esi + ebx + 0x4u), 0) = xm0.u[0];
L_1F2BE7: ;
    /* 1F2BE7: movss xmm2, dword ptr [edx + ecx + 8] */
    xm2.u[0] = U32((edx + ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2BED: movss xmm0, dword ptr [esi + ecx + 8] */
    xm0.u[0] = U32((esi + ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2BF3: subss xmm0, dword ptr [eax + ecx + 8] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx + 0x8u), 0);
    /* 1F2BF9: subss xmm2, dword ptr [eax + ecx + 8] */
    xm2.f[0] = xm2.f[0] - F32((eax + ecx + 0x8u), 0);
    /* 1F2BFF: lea edi, [eax + ecx + 8] */
    edi = (eax + ecx + 0x8u);
    /* 1F2C03: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1F2C07: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1F2C0B: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F2C0F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F2C13: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F2C15: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F2C19: fld dword ptr [0x3b1fd8] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1FD8u, 0)));
    /* 1F2C1F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2C23: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F2C25: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F2C27: fstp st(0) */
    /* 1F2C29: jbe 0x1f2c6e */
    if (CC_BE(fl)) goto L_1F2C6E;
    /* 1F2C2B: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 1F2C2E: divss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] / P_F32((esp + 0x40u), 0);
    /* 1F2C34: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2C38: movss xmm0, dword ptr [eax + ebx + 8] */
    xm0.u[0] = U32((eax + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2C3E: lea eax, [eax + ebx + 8] */
    eax = (eax + ebx + 0x8u);
    /* 1F2C42: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2C46: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1F2C4A: movss xmm0, dword ptr [edx + ebx + 8] */
    xm0.u[0] = U32((edx + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2C50: lea edx, [edx + ebx + 8] */
    edx = (edx + ebx + 0x8u);
    /* 1F2C54: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2C58: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1F2C5C: movss xmm0, dword ptr [esi + ebx + 8] */
    xm0.u[0] = U32((esi + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2C62: lea esi, [esi + ebx + 8] */
    esi = (esi + ebx + 0x8u);
    /* 1F2C66: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2C6A: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
L_1F2C6E: ;
    /* 1F2C6E: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1F2C72: ;
    /* 1F2C72: cmp eax, dword ptr [esp + 0x34] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F2C76: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1F2C7A: jl 0x1f2a0e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F2A0E; }
    /* 1F2C80: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
    /* 1F2C84: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
L_1F2C87: ;
    /* 1F2C87: mov eax, dword ptr [esp + 0x38] */
    eax = P_U32((esp + 0x38u), 0);
    /* 1F2C8B: mov ecx, dword ptr [esi + 0x20] */
    ecx = U32((esi + 0x20u), 0);
    /* 1F2C8E: add eax, 0x18 */
    eax = lf_add(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2C91: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2C93: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 1F2C97: jne 0x1f29e0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F29E0; }
L_1F2C9D: ;
    /* 1F2C9D: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2CA0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2CA2: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1F2CAA: jle 0x1f2e7b */
    if (CC_LE(fl)) goto L_1F2E7B;
    /* 1F2CB0: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 1F2CB3: mov edx, esi */
    edx = esi;
    /* 1F2CB5: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2CB7: mov dword ptr [esp + 0x30], edx */
    P_U32((esp + 0x30u), 0) = (uint32_t)(edx);
    /* 1F2CBB: mov edx, edi */
    edx = edi;
    /* 1F2CBD: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 1F2CC1: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2CC3: sub esi, edi */
    esi = lf_sub(&fl, esi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2CC5: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 1F2CC8: lea ecx, [edi + 4] */
    ecx = (edi + 0x4u);
    /* 1F2CCB: lea eax, [ebx + 8] */
    eax = (ebx + 0x8u);
    /* 1F2CCE: mov dword ptr [esp + 0x38], esi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(esi);
    /* 1F2CD2: jmp 0x1f2ce0 */
    goto L_1F2CE0;
L_1F2CD4: ;
    /* 1F2CD4: mov esi, dword ptr [esp + 0x38] */
    esi = P_U32((esp + 0x38u), 0);
    /* 1F2CD8: jmp 0x1f2ce0 */
    goto L_1F2CE0;
L_1F2CE0: ;
    /* 1F2CE0: movss xmm1, dword ptr [eax - 8] */
    xm1.u[0] = U32((eax + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2CE5: movss xmm0, dword ptr [eax - 4] */
    xm0.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2CEA: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2CEE: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F2CF1: mulss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] * xm1.f[0];
    /* 1F2CF5: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F2CF8: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2CFC: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1F2D00: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1F2D03: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F2D07: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 1F2D0B: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1F2D0E: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F2D13: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1F2D16: cmpltss xmm1, xmm0 */
    { float x = xm1.f[0], y = xm0.f[0]; xm1.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1F2D1B: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1F2D21: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1F2D26: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F2D2B: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 1F2D2F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1F2D35: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1F2D3A: andps xmm0, xmm1 */
    xm0.u[0] = xm0.u[0] & xm1.u[0];
    xm0.u[1] = xm0.u[1] & xm1.u[1];
    xm0.u[2] = xm0.u[2] & xm1.u[2];
    xm0.u[3] = xm0.u[3] & xm1.u[3];
    /* 1F2D3D: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2D41: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 1F2D45: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1F2D49: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2D4F: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 1F2D53: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F2D57: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1F2D5B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1F2D5E: mulss xmm0, dword ptr [eax - 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0xFFFFFFF8u), 0);
    /* 1F2D63: movss dword ptr [eax - 8], xmm0 */
    U32((eax + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 1F2D68: movss xmm0, dword ptr [eax - 4] */
    xm0.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2D6D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F2D71: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1F2D76: mulss xmm1, dword ptr [esi + ecx] */
    xm1.f[0] = xm1.f[0] * F32((esi + ecx), 0);
    /* 1F2D7B: mulss xmm0, dword ptr [edi + eax] */
    xm0.f[0] = xm0.f[0] * F32((edi + eax), 0);
    /* 1F2D80: mov esi, dword ptr [esp + 0x34] */
    esi = P_U32((esp + 0x34u), 0);
    /* 1F2D84: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2D88: movss dword ptr [ecx - 4], xmm0 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1F2D8D: movss xmm1, dword ptr [edi + eax] */
    xm1.u[0] = U32((edi + eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2D92: mulss xmm1, dword ptr [eax - 8] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xFFFFFFF8u), 0);
    /* 1F2D97: movss xmm0, dword ptr [esi] */
    xm0.u[0] = U32((esi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2D9B: mulss xmm0, dword ptr [eax] */
    xm0.f[0] = xm0.f[0] * F32((eax), 0);
    /* 1F2D9F: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1F2DA3: movss xmm2, dword ptr [ecx - 4] */
    xm2.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F2DA8: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2DAC: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1F2DB0: movss xmm0, dword ptr [edi + ecx] */
    xm0.u[0] = U32((edi + ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2DB5: mulss xmm0, dword ptr [eax - 8] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0xFFFFFFF8u), 0);
    /* 1F2DBA: movss xmm1, dword ptr [esi] */
    xm1.u[0] = U32((esi), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2DBE: mulss xmm1, dword ptr [eax - 4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xFFFFFFFCu), 0);
    /* 1F2DC3: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F2DC7: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2DCB: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 1F2DCE: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1F2DD2: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1F2DD5: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1F2DD9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F2DDC: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2DE0: movss dword ptr [edx + eax], xmm0 */
    U32((edx + eax), 0) = xm0.u[0];
    /* 1F2DE5: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 1F2DE9: addss xmm4, xmm1 */
    xm4.f[0] = xm4.f[0] + xm1.f[0];
    /* 1F2DED: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 1F2DF0: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F2DF5: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 1F2DF8: cmpltss xmm1, xmm0 */
    { float x = xm1.f[0], y = xm0.f[0]; xm1.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1F2DFD: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1F2E03: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1F2E08: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F2E0D: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 1F2E11: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1F2E17: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1F2E1C: andps xmm0, xmm1 */
    xm0.u[0] = xm0.u[0] & xm1.u[0];
    xm0.u[1] = xm0.u[1] & xm1.u[1];
    xm0.u[2] = xm0.u[2] & xm1.u[2];
    xm0.u[3] = xm0.u[3] & xm1.u[3];
    /* 1F2E1F: movss xmm1, dword ptr [ecx - 4] */
    xm1.u[0] = U32((ecx + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2E24: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 1F2E28: movss dword ptr [edi], xmm0 */
    U32((edi), 0) = xm0.u[0];
    /* 1F2E2C: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F2E32: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2E36: movss dword ptr [ecx - 4], xmm1 */
    U32((ecx + 0xFFFFFFFCu), 0) = xm1.u[0];
    /* 1F2E3B: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2E3F: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1F2E43: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2E47: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1F2E4B: movss xmm1, dword ptr [edx + eax] */
    xm1.u[0] = U32((edx + eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F2E50: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2E53: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F2E57: movss dword ptr [edx + eax], xmm1 */
    U32((edx + eax), 0) = xm1.u[0];
    /* 1F2E5C: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2E5D: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 1F2E61: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1F2E64: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2E67: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2E6A: cmp edi, dword ptr [esi + 0xc] */
    (void)lf_sub(&fl, edi, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F2E6D: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 1F2E71: jl 0x1f2cd4 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F2CD4; }
    /* 1F2E77: mov edi, dword ptr [esp + 0x3c] */
    edi = P_U32((esp + 0x3Cu), 0);
L_1F2E7B: ;
    /* 1F2E7B: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 1F2E7E: mov edx, dword ptr [ebp + 0x1c] */
    edx = U32((ebp + 0x1Cu), 0);
    /* 1F2E81: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1F2E84: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E85: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E86: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E88: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F2E8A: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F2E8F: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 1F2E92: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1F2E95: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E96: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E97: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E98: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2E9B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2E9C: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F2E9E: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F2EA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2EA4: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F2EAA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2EAB: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F2EB1: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EB4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F2EB5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F2EB6: mov eax, 8 */
    eax = 0x8u;
    /* 1F2EBB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F2EBC: mov esp, ebp */
    esp = ebp;
    /* 1F2EBE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F2EBF: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
