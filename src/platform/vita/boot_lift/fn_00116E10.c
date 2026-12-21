/* 0x00116E10 — elevado automáticamente de 668 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011F10(void);
extern void fn_00043B30(void);
extern void fn_00043D90(void);
extern void fn_00043E00(void);
extern void fn_001D8110(void);
extern void fn_0034FC90(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00116E10(uint32_t a_s0)
{
    XB_COV(3070);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(224), esp;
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
    esp = lf_base + 224 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_116E10: ;
    /* 116E10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116E11: mov ebp, esp */
    ebp = esp;
    /* 116E13: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 116E16: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 116E19: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 116E1C: mov eax, dword ptr [edx + 0x68] */
    eax = U32((edx + 0x68u), 0);
    /* 116E1F: cmp eax, dword ptr [0x4a2168] */
    (void)lf_sub(&fl, eax, U32(0x004A2168u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 116E25: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116E26: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116E27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 116E28: je 0x116ef3 */
    if (CC_E(fl)) goto L_116EF3;
    /* 116E2E: movsx ecx, word ptr [0x478dfa] */
    ecx = SX16(U16(0x00478DFAu, 0));
    /* 116E35: mov dword ptr [0x4a2168], eax */
    U32(0x004A2168u, 0) = (uint32_t)(eax);
    /* 116E3A: mov eax, dword ptr [0x478df8] */
    eax = U32(0x00478DF8u, 0);
    /* 116E3F: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116E42: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116E44: mov ecx, dword ptr [0x478dfc] */
    ecx = U32(0x00478DFCu, 0);
    /* 116E4A: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116E4C: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116E4E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116E50: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 116E54: mov dword ptr [0x478df8], eax */
    U32(0x00478DF8u, 0) = (uint32_t)(eax);
    /* 116E59: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 116E5D: jge 0x116e65 */
    if (CC_GE(fl)) goto L_116E65;
    /* 116E5F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_116E65: ;
    /* 116E65: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 116E6B: mov esi, dword ptr [0x478df8] */
    esi = U32(0x00478DF8u, 0);
    /* 116E71: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116E74: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116E77: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116E79: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116E7B: fmul dword ptr [0x3b2248] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2248u, 0))));
    /* 116E81: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116E83: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116E85: fstp dword ptr [0x5a8340] */
    U32(0x005A8340u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 116E8B: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 116E8F: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 116E93: mov dword ptr [0x478df8], eax */
    U32(0x00478DF8u, 0) = (uint32_t)(eax);
    /* 116E98: jge 0x116ea0 */
    if (CC_GE(fl)) goto L_116EA0;
    /* 116E9A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_116EA0: ;
    /* 116EA0: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 116EA6: mov esi, dword ptr [0x478df8] */
    esi = U32(0x00478DF8u, 0);
    /* 116EAC: shl eax, 0x10 */
    eax = lf_shl(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116EAF: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 116EB2: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 116EB4: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 116EB6: fmul dword ptr [0x3b2248] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2248u, 0))));
    /* 116EBC: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116EBE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 116EC0: fstp dword ptr [0x5a8344] */
    U32(0x005A8344u, 0) = lf_f2u(x87_f32d(fp[0]));
    /* 116EC6: mov dword ptr [esp + 0xc], eax */
    P_U32((esp + 0xCu), 0) = (uint32_t)(eax);
    /* 116ECA: fild dword ptr [esp + 0xc] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 116ECE: mov dword ptr [0x478df8], eax */
    U32(0x00478DF8u, 0) = (uint32_t)(eax);
    /* 116ED3: mov dword ptr [0x478dfc], ecx */
    U32(0x00478DFCu, 0) = (uint32_t)(ecx);
    /* 116ED9: jge 0x116ee1 */
    if (CC_GE(fl)) goto L_116EE1;
    /* 116EDB: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_116EE1: ;
    /* 116EE1: fmul dword ptr [0x54f82c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0054F82Cu, 0))));
    /* 116EE7: fmul dword ptr [0x3b2248] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B2248u, 0))));
    /* 116EED: fstp dword ptr [0x5a8348] */
    U32(0x005A8348u, 0) = lf_f2u(x87_f32d(fp[0]));
L_116EF3: ;
    /* 116EF3: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 116EF7: movss xmm3, dword ptr [0x3882b8] */
    xm3.u[0] = U32(0x003882B8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 116EFF: mov ebx, dword ptr [0x4a2164] */
    ebx = U32(0x004A2164u, 0);
    /* 116F05: movaps xmmword ptr [esp + 0x20], xmm0 */
    lf_store_ps_p((esp + 0x20u), &xm0);
    /* 116F0A: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 116F0E: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 116F13: movaps xmm0, xmmword ptr [edx + 0x40] */
    lf_load_ps(&xm0, (edx + 0x40u));
    /* 116F17: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 116F1D: movaps xmmword ptr [esp + 0x40], xmm0 */
    lf_store_ps_p((esp + 0x40u), &xm0);
    /* 116F22: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116F28: movss xmm2, dword ptr [esp + 0x44] */
    xm2.u[0] = P_U32((esp + 0x44u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 116F2E: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 116F32: mov edi, ebx */
    edi = ebx;
    /* 116F34: shl edi, 5 */
    edi = lf_shl(&fl, edi, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 116F37: movss dword ptr [edi + 0x5a7b24], xmm0 */
    U32((edi + 0x5A7B24u), 0) = xm0.u[0];
    /* 116F3F: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116F45: movss dword ptr [edi + 0x5a7b28], xmm0 */
    U32((edi + 0x5A7B28u), 0) = xm0.u[0];
    /* 116F4D: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116F53: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 116F57: addss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    /* 116F5B: movss xmm3, dword ptr [esp + 0x20] */
    xm3.u[0] = P_U32((esp + 0x20u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 116F61: movss dword ptr [edi + 0x5a7b20], xmm3 */
    U32((edi + 0x5A7B20u), 0) = xm3.u[0];
    /* 116F69: movss dword ptr [edi + 0x5a7b40], xmm0 */
    U32((edi + 0x5A7B40u), 0) = xm0.u[0];
    /* 116F71: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116F77: movss dword ptr [edi + 0x5a7b48], xmm0 */
    U32((edi + 0x5A7B48u), 0) = xm0.u[0];
    /* 116F7F: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116F85: movss dword ptr [edi + 0x5a7b44], xmm1 */
    U32((edi + 0x5A7B44u), 0) = xm1.u[0];
    /* 116F8D: movaps xmm1, xmmword ptr [0x5a8340] */
    lf_load_ps(&xm1, 0x005A8340u);
    /* 116F94: movss dword ptr [edi + 0x5a7b60], xmm0 */
    U32((edi + 0x5A7B60u), 0) = xm0.u[0];
    /* 116F9C: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116FA2: movss dword ptr [edi + 0x5a7b68], xmm0 */
    U32((edi + 0x5A7B68u), 0) = xm0.u[0];
    /* 116FAA: movss xmm0, dword ptr [0x3b1b28] */
    xm0.u[0] = U32(0x003B1B28u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116FB2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116FB8: lea edx, [esp + 0xc] */
    edx = (esp + 0xCu);
    /* 116FBC: movss xmm0, dword ptr [edx] */
    xm0.u[0] = U32((edx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116FC0: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 116FC4: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 116FC7: lea esi, [edi + 0x5a7b38] */
    esi = (edi + 0x5A7B38u);
    /* 116FCD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 116FD1: movss dword ptr [edi + 0x5a7b64], xmm2 */
    U32((edi + 0x5A7B64u), 0) = xm2.u[0];
    /* 116FD9: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 116FDE: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 116FE3: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 116FEB: movaps xmm1, xmmword ptr [0x5a8340] */
    lf_load_ps(&xm1, 0x005A8340u);
    /* 116FF2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 116FF8: lea eax, [esp + 0xc] */
    eax = (esp + 0xCu);
    /* 116FFC: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117000: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 117004: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 117007: lea esi, [edi + 0x5a7b58] */
    esi = (edi + 0x5A7B58u);
    /* 11700D: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 117011: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 117016: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 11701B: movss xmm0, dword ptr [0x3a59c0] */
    xm0.u[0] = U32(0x003A59C0u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117023: movaps xmm1, xmmword ptr [0x5a8340] */
    lf_load_ps(&xm1, 0x005A8340u);
    /* 11702A: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 117030: lea ecx, [esp + 0xc] */
    ecx = (esp + 0xCu);
    /* 117034: movss xmm0, dword ptr [ecx] */
    xm0.u[0] = U32((ecx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 117038: shufps xmm0, xmm0, 0 */
    lf_shufps(&xm0, &xm0, 0x0);
    /* 11703C: mulps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    xm1.f[1] = xm1.f[1] * xm0.f[1];
    xm1.f[2] = xm1.f[2] * xm0.f[2];
    xm1.f[3] = xm1.f[3] * xm0.f[3];
    /* 11703F: lea esi, [edi + 0x5a7b78] */
    esi = (edi + 0x5A7B78u);
    /* 117045: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 117049: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 11704E: call 0x11f10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011F10)(ecx, esi);
    /* 117053: add ebx, 3 */
    ebx = lf_add(&fl, ebx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 117056: cmp ebx, 0x3d */
    (void)lf_sub(&fl, ebx, 0x3Du, 0xFFFFFFFFu, 0x80000000u);
    /* 117059: mov dword ptr [0x4a2164], ebx */
    U32(0x004A2164u, 0) = (uint32_t)(ebx);
    /* 11705F: jle 0x1170a3 */
    if (CC_LE(fl)) goto L_1170A3;
    /* 117061: call 0x43b30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043B30)();
    /* 117066: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 117068: call 0x43e00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00043E00)(eax);
    /* 11706D: mov edx, 0x4d6af0 */
    edx = 0x4D6AF0u;
    /* 117072: mov ecx, 0x70 */
    ecx = 0x70u;
    /* 117077: call 0x34fc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034FC90)(ecx, edx);
    /* 11707C: mov edx, dword ptr [0x4a2164] */
    edx = U32(0x004A2164u, 0);
    /* 117082: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 117084: push 0x5a7b20 */
    esp -= 4;
    P_U32(esp, 0) = 0x5A7B20u;
    /* 117089: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11708A: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 11708C: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 117091: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 117094: call 0x43d90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00043D90)();
    /* 117099: mov dword ptr [0x4a2164], 0 */
    U32(0x004A2164u, 0) = (uint32_t)(0x0u);
L_1170A3: ;
    /* 1170A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1170A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1170A5: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 1170A7: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1170A8: mov esp, ebp */
    esp = ebp;
    /* 1170AA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1170AB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
