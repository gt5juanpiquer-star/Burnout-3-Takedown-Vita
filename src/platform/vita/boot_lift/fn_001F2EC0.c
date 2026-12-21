/* 0x001F2EC0 — elevado automáticamente de 1375 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001F1B30(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn6)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001F2EC0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(4868);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(240), esp;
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
    esp = lf_base + 240 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_1F2EC0: ;
    /* 1F2EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2EC1: mov ebp, esp */
    ebp = esp;
    /* 1F2EC3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EC6: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EC9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2ECA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2ECB: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1F2ECE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2ED1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2ED2: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F2ED5: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2ED8: push 0x1050d */
    esp -= 4;
    P_U32(esp, 0) = 0x1050Du;
    /* 1F2EDD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2EDE: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn6, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 1F2EE4: mov ebx, eax */
    ebx = eax;
    /* 1F2EE6: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2EE9: lea ecx, [eax + eax*2] */
    ecx = (eax + eax * 2);
    /* 1F2EEC: shl ecx, 2 */
    ecx = lf_shl(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EEF: mov edx, ecx */
    edx = ecx;
    /* 1F2EF1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EF3: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EF6: mov edi, ebx */
    edi = ebx;
    /* 1F2EF8: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1F2EFA: mov ecx, edx */
    ecx = edx;
    /* 1F2EFC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2EFF: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 1F2F01: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F2F04: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 1F2F07: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F0A: push 0x1050d */
    esp -= 4;
    P_U32(esp, 0) = 0x1050Du;
    /* 1F2F0F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F2F10: mov dword ptr [esp + 0x3c], ebx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ebx);
    /* 1F2F14: call dword ptr [0x759794] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x00759794u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 1F2F1A: mov edi, dword ptr [esi + 0x1c] */
    edi = U32((esi + 0x1Cu), 0);
    /* 1F2F1D: mov ecx, eax */
    ecx = eax;
    /* 1F2F1F: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F2F22: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F25: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F27: mov dword ptr [esp + 0x3c], ecx */
    P_U32((esp + 0x3Cu), 0) = (uint32_t)(ecx);
    /* 1F2F2B: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1F2F2F: je 0x1f31fd */
    if (CC_E(fl)) goto L_1F31FD;
    /* 1F2F35: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1F2F3D: lea ecx, [ecx] */
    ecx = (ecx);
L_1F2F40: ;
    /* 1F2F40: cmp dword ptr [esi + 8], 6 */
    (void)lf_sub(&fl, U32((esi + 0x8u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F44: mov edx, dword ptr [edi + 0xc] */
    edx = U32((edi + 0xCu), 0);
    /* 1F2F47: mov ecx, dword ptr [edi + 8] */
    ecx = U32((edi + 0x8u), 0);
    /* 1F2F4A: mov dword ptr [esp + 0x24], edx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(edx);
    /* 1F2F4E: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 1F2F52: jne 0x1f2f5b */
    if (CC_NE(fl)) goto L_1F2F5B;
    /* 1F2F54: sub ecx, 2 */
    ecx = lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F57: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
L_1F2F5B: ;
    /* 1F2F5B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F5D: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F5F: jle 0x1f31e7 */
    if (CC_LE(fl)) goto L_1F31E7;
    /* 1F2F65: lea esi, [edx + 4] */
    esi = (edx + 0x4u);
    /* 1F2F68: mov dword ptr [esp + 0x1c], esi */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(esi);
    /* 1F2F6C: jmp 0x1f2f72 */
    goto L_1F2F72;
L_1F2F6E: ;
    /* 1F2F6E: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
L_1F2F72: ;
    /* 1F2F72: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 1F2F75: cmp dword ptr [ecx + 8], 5 */
    (void)lf_sub(&fl, U32((ecx + 0x8u), 0), 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F79: movzx edi, word ptr [edx + eax*2 + 2] */
    edi = U16((edx + eax * 2 + 0x2u), 0);
    /* 1F2F7E: jne 0x1f2f9f */
    if (CC_NE(fl)) goto L_1F2F9F;
    /* 1F2F80: movzx ecx, word ptr [edx + eax*2] */
    ecx = U16((edx + eax * 2), 0);
    /* 1F2F84: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
    /* 1F2F87: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F8A: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F2F8E: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 1F2F92: add eax, 6 */
    eax = lf_add(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2F95: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1F2F99: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 1F2F9D: jmp 0x1f2fdf */
    goto L_1F2FDF;
L_1F2F9F: ;
    /* 1F2F9F: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 1F2FA1: je 0x1f2fac */
    if (CC_E(fl)) goto L_1F2FAC;
    /* 1F2FA3: movzx ecx, word ptr [esi] */
    ecx = U16((esi), 0);
    /* 1F2FA6: movzx esi, word ptr [edx + eax*2] */
    esi = U16((edx + eax * 2), 0);
    /* 1F2FAA: jmp 0x1f2fb3 */
    goto L_1F2FB3;
L_1F2FAC: ;
    /* 1F2FAC: movzx ecx, word ptr [edx + eax*2] */
    ecx = U16((edx + eax * 2), 0);
    /* 1F2FB0: movzx esi, word ptr [esi] */
    esi = U16((esi), 0);
L_1F2FB3: ;
    /* 1F2FB3: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 1F2FB7: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F2FB8: add edx, 2 */
    edx = lf_add(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FBB: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FBD: mov dword ptr [esp + 0x20], esi */
    P_U32((esp + 0x20u), 0) = (uint32_t)(esi);
    /* 1F2FC1: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 1F2FC5: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 1F2FC9: je 0x1f31d2 */
    if (CC_E(fl)) goto L_1F31D2;
    /* 1F2FCF: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FD1: je 0x1f31d2 */
    if (CC_E(fl)) goto L_1F31D2;
    /* 1F2FD7: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FD9: je 0x1f31d2 */
    if (CC_E(fl)) goto L_1F31D2;
L_1F2FDF: ;
    /* 1F2FDF: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 1F2FE2: lea edx, [edi + edi*2] */
    edx = (edi + edi * 2);
    /* 1F2FE5: lea eax, [ecx + ecx*2] */
    eax = (ecx + ecx * 2);
    /* 1F2FE8: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FEB: shl edx, 2 */
    edx = lf_shl(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F2FEE: movss xmm5, dword ptr [edx + ebx] */
    xm5.u[0] = U32((edx + ebx), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F2FF3: subss xmm5, dword ptr [eax + ebx] */
    xm5.f[0] = xm5.f[0] - F32((eax + ebx), 0);
    /* 1F2FF8: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1F2FFB: movss xmm6, dword ptr [ebx + edi*8] */
    xm6.u[0] = U32((ebx + edi * 8), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 1F3000: subss xmm6, dword ptr [ebx + ecx*8] */
    xm6.f[0] = xm6.f[0] - F32((ebx + ecx * 8), 0);
    /* 1F3005: lea ebx, [ebx + ecx*8 + 4] */
    ebx = (ebx + ecx * 8 + 0x4u);
    /* 1F3009: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 1F300D: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
    /* 1F3010: movss xmm3, dword ptr [ebx + edi*8 + 4] */
    xm3.u[0] = U32((ebx + edi * 8 + 0x4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 1F3016: mov edi, dword ptr [esp + 0x28] */
    edi = P_U32((esp + 0x28u), 0);
    /* 1F301A: subss xmm3, dword ptr [edi] */
    xm3.f[0] = xm3.f[0] - F32((edi), 0);
    /* 1F301E: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 1F3021: lea esi, [esi + esi*2] */
    esi = (esi + esi * 2);
    /* 1F3024: shl esi, 2 */
    esi = lf_shl(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3027: movss xmm0, dword ptr [esi + edi] */
    xm0.u[0] = U32((esi + edi), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F302C: subss xmm0, dword ptr [eax + edi] */
    xm0.f[0] = xm0.f[0] - F32((eax + edi), 0);
    /* 1F3031: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 1F3035: movss xmm2, dword ptr [ebx + edi*8] */
    xm2.u[0] = U32((ebx + edi * 8), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F303A: subss xmm2, dword ptr [ebx + ecx*8] */
    xm2.f[0] = xm2.f[0] - F32((ebx + ecx * 8), 0);
    /* 1F303F: movss xmm1, dword ptr [ebx + edi*8 + 4] */
    xm1.u[0] = U32((ebx + edi * 8 + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F3045: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1F3049: subss xmm1, dword ptr [ecx] */
    xm1.f[0] = xm1.f[0] - F32((ecx), 0);
    /* 1F304D: mov ebx, dword ptr [esp + 0x2c] */
    ebx = P_U32((esp + 0x2Cu), 0);
    /* 1F3051: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 1F3055: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F3058: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 1F305C: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 1F3060: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 1F3066: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F306A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1F306D: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F306F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F3073: fld qword ptr [0x36dba8] */
    fp[1] = lf_ldd(0x0036DBA8u);
    /* 1F3079: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1F307D: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F307F: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 1F3085: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F3087: fstp st(0) */
    /* 1F3089: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F308D: jbe 0x1f30c4 */
    if (CC_BE(fl)) goto L_1F30C4;
    /* 1F308F: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 1F3092: divss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] / xm4.f[0];
    /* 1F3096: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F309A: movss xmm0, dword ptr [eax + ebx] */
    xm0.u[0] = U32((eax + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F309F: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F30A3: movss dword ptr [eax + ebx], xmm0 */
    U32((eax + ebx), 0) = xm0.u[0];
    /* 1F30A8: movss xmm0, dword ptr [edx + ebx] */
    xm0.u[0] = U32((edx + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F30AD: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F30B1: movss dword ptr [edx + ebx], xmm0 */
    U32((edx + ebx), 0) = xm0.u[0];
    /* 1F30B6: movss xmm0, dword ptr [esi + ebx] */
    xm0.u[0] = U32((esi + ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F30BB: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F30BF: movss dword ptr [esi + ebx], xmm0 */
    U32((esi + ebx), 0) = xm0.u[0];
L_1F30C4: ;
    /* 1F30C4: mov edi, dword ptr [esp + 0x30] */
    edi = P_U32((esp + 0x30u), 0);
    /* 1F30C8: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 1F30CB: movss xmm2, dword ptr [edx + ecx + 4] */
    xm2.u[0] = U32((edx + ecx + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F30D1: movss xmm0, dword ptr [esi + ecx + 4] */
    xm0.u[0] = U32((esi + ecx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F30D7: subss xmm0, dword ptr [eax + ecx + 4] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx + 0x4u), 0);
    /* 1F30DD: subss xmm2, dword ptr [eax + ecx + 4] */
    xm2.f[0] = xm2.f[0] - F32((eax + ecx + 0x4u), 0);
    /* 1F30E3: mov dword ptr [esp + 0x40], edi */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edi);
    /* 1F30E7: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F30EB: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 1F30EE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F30F0: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F30F4: fld qword ptr [0x36dba8] */
    fp[1] = lf_ldd(0x0036DBA8u);
    /* 1F30FA: mulss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] * xm2.f[0];
    /* 1F30FE: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F3100: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 1F3104: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F3106: fstp st(0) */
    /* 1F3108: jbe 0x1f3147 */
    if (CC_BE(fl)) goto L_1F3147;
    /* 1F310A: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 1F310D: divss xmm2, dword ptr [esp + 0x40] */
    xm2.f[0] = xm2.f[0] / P_F32((esp + 0x40u), 0);
    /* 1F3113: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1F3117: movss xmm0, dword ptr [eax + ebx + 4] */
    xm0.u[0] = U32((eax + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F311D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F3121: movss dword ptr [eax + ebx + 4], xmm0 */
    U32((eax + ebx + 0x4u), 0) = xm0.u[0];
    /* 1F3127: movss xmm0, dword ptr [edx + ebx + 4] */
    xm0.u[0] = U32((edx + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F312D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F3131: movss dword ptr [edx + ebx + 4], xmm0 */
    U32((edx + ebx + 0x4u), 0) = xm0.u[0];
    /* 1F3137: movss xmm0, dword ptr [esi + ebx + 4] */
    xm0.u[0] = U32((esi + ebx + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F313D: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 1F3141: movss dword ptr [esi + ebx + 4], xmm0 */
    U32((esi + ebx + 0x4u), 0) = xm0.u[0];
L_1F3147: ;
    /* 1F3147: movss xmm2, dword ptr [edx + ecx + 8] */
    xm2.u[0] = U32((edx + ecx + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F314D: movss xmm0, dword ptr [esi + ecx + 8] */
    xm0.u[0] = U32((esi + ecx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F3153: subss xmm0, dword ptr [eax + ecx + 8] */
    xm0.f[0] = xm0.f[0] - F32((eax + ecx + 0x8u), 0);
    /* 1F3159: subss xmm2, dword ptr [eax + ecx + 8] */
    xm2.f[0] = xm2.f[0] - F32((eax + ecx + 0x8u), 0);
    /* 1F315F: lea edi, [eax + ecx + 8] */
    edi = (eax + ecx + 0x8u);
    /* 1F3163: mov ecx, dword ptr [esp + 0x30] */
    ecx = P_U32((esp + 0x30u), 0);
    /* 1F3167: mov dword ptr [esp + 0x40], ecx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(ecx);
    /* 1F316B: fld dword ptr [esp + 0x40] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x40u), 0)));
    /* 1F316F: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F3173: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1F3175: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F3179: fld qword ptr [0x36dba8] */
    fp[1] = lf_ldd(0x0036DBA8u);
    /* 1F317F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F3183: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 1F3185: fcompi st(1) */
    lf_fcomi(&fl, fp[1], fp[0]);
    /* 1F3187: fstp st(0) */
    /* 1F3189: jbe 0x1f31ce */
    if (CC_BE(fl)) goto L_1F31CE;
    /* 1F318B: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 1F318E: divss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] / P_F32((esp + 0x40u), 0);
    /* 1F3194: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F3198: movss xmm0, dword ptr [eax + ebx + 8] */
    xm0.u[0] = U32((eax + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F319E: lea eax, [eax + ebx + 8] */
    eax = (eax + ebx + 0x8u);
    /* 1F31A2: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F31A6: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1F31AA: movss xmm0, dword ptr [edx + ebx + 8] */
    xm0.u[0] = U32((edx + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F31B0: lea edx, [edx + ebx + 8] */
    edx = (edx + ebx + 0x8u);
    /* 1F31B4: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F31B8: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1F31BC: movss xmm0, dword ptr [esi + ebx + 8] */
    xm0.u[0] = U32((esi + ebx + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F31C2: lea esi, [esi + ebx + 8] */
    esi = (esi + ebx + 0x8u);
    /* 1F31C6: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F31CA: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
L_1F31CE: ;
    /* 1F31CE: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
L_1F31D2: ;
    /* 1F31D2: cmp eax, dword ptr [esp + 0x34] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x34u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F31D6: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 1F31DA: jl 0x1f2f6e */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F2F6E; }
    /* 1F31E0: mov esi, dword ptr [ebp + 0x18] */
    esi = U32((ebp + 0x18u), 0);
    /* 1F31E3: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
L_1F31E7: ;
    /* 1F31E7: mov eax, dword ptr [esi + 0x20] */
    eax = U32((esi + 0x20u), 0);
    /* 1F31EA: add edi, 0x18 */
    edi = lf_add(&fl, edi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F31ED: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F31EF: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1F31F3: jne 0x1f2f40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1F2F40; }
    /* 1F31F9: mov ecx, dword ptr [esp + 0x3c] */
    ecx = P_U32((esp + 0x3Cu), 0);
L_1F31FD: ;
    /* 1F31FD: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 1F3200: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3202: mov dword ptr [esp + 0x18], 0 */
    P_U32((esp + 0x18u), 0) = (uint32_t)(0x0u);
    /* 1F320A: jle 0x1f33d9 */
    if (CC_LE(fl)) goto L_1F33D9;
    /* 1F3210: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 1F3213: movss xmm5, dword ptr [0x3b1ab4] */
    xm5.u[0] = U32(0x003B1AB4u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1F321B: mov edx, ecx */
    edx = ecx;
    /* 1F321D: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3220: xorps xmm6, xmm6 */
    xm6.u[0] = xm6.u[0] ^ xm6.u[0];
    xm6.u[1] = xm6.u[1] ^ xm6.u[1];
    xm6.u[2] = xm6.u[2] ^ xm6.u[2];
    xm6.u[3] = xm6.u[3] ^ xm6.u[3];
    /* 1F3223: lea eax, [ebx + 4] */
    eax = (ebx + 0x4u);
    /* 1F3226: sub edx, ebx */
    edx = lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3228: jmp 0x1f3230 */
    goto L_1F3230;
L_1F322A: ;
    /* 1F322A: mov edi, dword ptr [esp + 0x38] */
    edi = P_U32((esp + 0x38u), 0);
    /* 1F322E: mov edi, edi */
    edi = edi;
L_1F3230: ;
    /* 1F3230: movss xmm1, dword ptr [eax - 4] */
    xm1.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F3235: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F3239: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F323E: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1F3241: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F3245: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F3248: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F324C: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1F3250: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1F3253: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F3257: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 1F325B: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1F325E: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F3263: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1F3266: cmpltss xmm1, xmm0 */
    { float x = xm1.f[0], y = xm0.f[0]; xm1.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1F326B: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1F3271: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1F3276: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F327B: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 1F327F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1F3285: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1F328A: andps xmm0, xmm1 */
    xm0.u[0] = xm0.u[0] & xm1.u[0];
    xm0.u[1] = xm0.u[1] & xm1.u[1];
    xm0.u[2] = xm0.u[2] & xm1.u[2];
    xm0.u[3] = xm0.u[3] & xm1.u[3];
    /* 1F328D: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F3292: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 1F3296: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 1F329A: movss xmm0, dword ptr [eax - 4] */
    xm0.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F329F: movss xmm2, dword ptr [esp + 0x24] */
    xm2.u[0] = P_U32((esp + 0x24u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F32A5: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F32A9: movss dword ptr [eax - 4], xmm0 */
    U32((eax + 0xFFFFFFFCu), 0) = xm0.u[0];
    /* 1F32AE: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F32B2: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F32B6: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1F32BB: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F32BF: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1F32C3: movsx esi, byte ptr [edi - 2] */
    esi = SX8(U8((edi + 0xFFFFFFFEu), 0));
    /* 1F32C7: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 1F32CB: movsx esi, byte ptr [edi - 1] */
    esi = SX8(U8((edi + 0xFFFFFFFFu), 0));
    /* 1F32CF: cvtsi2ss xmm3, esi */
    xm3.f[0] = (float)(int32_t)esi;
    /* 1F32D3: movsx esi, byte ptr [edi] */
    esi = SX8(U8((edi), 0));
    /* 1F32D6: mulss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] * xm5.f[0];
    /* 1F32DA: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 1F32DE: cvtsi2ss xmm4, esi */
    xm4.f[0] = (float)(int32_t)esi;
    /* 1F32E2: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 1F32E6: mulss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    /* 1F32EA: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F32EE: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1F32F2: movss xmm0, dword ptr [eax + 4] */
    xm0.u[0] = U32((eax + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F32F7: movss xmm1, dword ptr [eax - 4] */
    xm1.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F32FC: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 1F3300: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 1F3304: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1F3308: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F330C: movss dword ptr [edx + eax], xmm0 */
    U32((edx + eax), 0) = xm0.u[0];
    /* 1F3311: movss xmm0, dword ptr [eax - 4] */
    xm0.u[0] = U32((eax + 0xFFFFFFFCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F3316: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F331A: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F331E: movss xmm2, dword ptr [ecx] */
    xm2.u[0] = U32((ecx), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1F3322: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 1F3326: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1F332A: movss xmm1, dword ptr [edx + eax] */
    xm1.u[0] = U32((edx + eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F332F: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1F3332: mulss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    /* 1F3336: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1F3339: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 1F333D: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1F3341: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F3344: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F3348: movss dword ptr [ecx + 8], xmm0 */
    U32((ecx + 0x8u), 0) = xm0.u[0];
    /* 1F334D: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 1F3351: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 1F3354: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F3359: movaps xmm1, xmm6 */
    xm1 = xm6;
    /* 1F335C: cmpltss xmm1, xmm0 */
    { float x = xm1.f[0], y = xm0.f[0]; xm1.u[0] = (x < y) ? 0xFFFFFFFFu : 0u; }
    /* 1F3361: movss dword ptr [esp + 0x40], xmm1 */
    P_U32((esp + 0x40u), 0) = xm1.u[0];
    /* 1F3367: movaps xmm1, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm1, (esp + 0x40u));
    /* 1F336C: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 1F3371: rsqrtss xmm0, xmm0 */
    xm0.f[0] = 1.0f / sse_sqrt(xm0.f[0]);
    /* 1F3375: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1F337B: movaps xmm0, xmmword ptr [esp + 0x40] */
    lf_load_ps_p(&xm0, (esp + 0x40u));
    /* 1F3380: andps xmm0, xmm1 */
    xm0.u[0] = xm0.u[0] & xm1.u[0];
    xm0.u[1] = xm0.u[1] & xm1.u[1];
    xm0.u[2] = xm0.u[2] & xm1.u[2];
    xm0.u[3] = xm0.u[3] & xm1.u[3];
    /* 1F3383: lea esi, [esp + 0x24] */
    esi = (esp + 0x24u);
    /* 1F3387: movss dword ptr [esi], xmm0 */
    U32((esi), 0) = xm0.u[0];
    /* 1F338B: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1F3391: mov esi, dword ptr [esp + 0x18] */
    esi = P_U32((esp + 0x18u), 0);
    /* 1F3395: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1F3398: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F339C: movss dword ptr [ecx], xmm1 */
    U32((ecx), 0) = xm1.u[0];
    /* 1F33A0: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1F33A3: mulss xmm1, dword ptr [edx + eax] */
    xm1.f[0] = xm1.f[0] * F32((edx + eax), 0);
    /* 1F33A8: movss dword ptr [edx + eax], xmm1 */
    U32((edx + eax), 0) = xm1.u[0];
    /* 1F33AD: movss xmm1, dword ptr [ecx + 8] */
    xm1.u[0] = U32((ecx + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1F33B2: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F33B5: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1F33B9: movss dword ptr [ecx + 8], xmm1 */
    U32((ecx + 0x8u), 0) = xm1.u[0];
    /* 1F33BE: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1F33BF: mov dword ptr [esp + 0x38], edi */
    P_U32((esp + 0x38u), 0) = (uint32_t)(edi);
    /* 1F33C3: mov edi, dword ptr [ebp + 0x18] */
    edi = U32((ebp + 0x18u), 0);
    /* 1F33C6: add eax, 0xc */
    eax = lf_add(&fl, eax, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F33C9: add ecx, 0xc */
    ecx = lf_add(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 1F33CC: cmp esi, dword ptr [edi + 0xc] */
    (void)lf_sub(&fl, esi, U32((edi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1F33CF: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 1F33D3: jl 0x1f322a */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1F322A; }
L_1F33D9: ;
    /* 1F33D9: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 1F33DC: mov edi, dword ptr [ebp + 0x1c] */
    edi = U32((ebp + 0x1Cu), 0);
    /* 1F33DF: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 1F33E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33E3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33E4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33E5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33E6: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F33E8: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F33ED: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1F33F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33F1: mov esi, dword ptr [esp + 0x54] */
    esi = P_U32((esp + 0x54u), 0);
    /* 1F33F5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33F6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33F7: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F33FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F33FB: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1F33FD: call 0x1f1b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_001F1B30)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 1F3402: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F3403: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F3409: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1F340A: call dword ptr [0x759798] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x00759798u, 0))(P_U32(esp, 0));
    /* 1F3410: add esp, 0x30 */
    esp = lf_add(&fl, esp, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1F3413: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1F3414: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1F3415: mov eax, 8 */
    eax = 0x8u;
    /* 1F341A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1F341B: mov esp, ebp */
    esp = ebp;
    /* 1F341D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1F341E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
