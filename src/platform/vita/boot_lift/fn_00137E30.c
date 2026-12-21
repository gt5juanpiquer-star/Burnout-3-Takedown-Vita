/* 0x00137E30 — elevado automáticamente de 659 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001CC7A0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00137E30(uint32_t ecx, uint32_t esi)
{
    XB_COV(3174);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
    uint32_t eax = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 272 - 4;
    P_U32(esp, 0) = 0;
L_137E30: ;
    /* 137E30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137E31: mov ebp, esp */
    ebp = esp;
    /* 137E33: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 137E36: sub esp, 0x6c */
    esp = lf_sub(&fl, esp, 0x6Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 137E39: mov eax, dword ptr [esi + 0x74] */
    eax = U32((esi + 0x74u), 0);
    /* 137E3C: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 137E3E: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 137E40: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 137E41: je 0x1380be */
    if (CC_E(fl)) goto L_1380BE;
    /* 137E47: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137E4F: comiss xmm0, dword ptr [esi + 0x94] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x94u), 0));
    /* 137E56: jbe 0x137e70 */
    if (CC_BE(fl)) goto L_137E70;
    /* 137E58: movss xmm0, dword ptr [esi + 0x94] */
    xm0.u[0] = U32((esi + 0x94u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137E60: addss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] + F32(0x003A6D7Cu, 0);
    /* 137E68: movss dword ptr [esi + 0x94], xmm0 */
    U32((esi + 0x94u), 0) = xm0.u[0];
L_137E70: ;
    /* 137E70: movss xmm1, dword ptr [0x3b1a7c] */
    xm1.u[0] = U32(0x003B1A7Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137E78: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 137E7E: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 137E81: movss xmm2, dword ptr [0x3b1a80] */
    xm2.u[0] = U32(0x003B1A80u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137E89: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 137E8F: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 137E95: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 137E9B: mov dword ptr [esp + 0x40], edx */
    P_U32((esp + 0x40u), 0) = (uint32_t)(edx);
    /* 137E9F: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 137EA5: movss xmm1, dword ptr [0x3b1a78] */
    xm1.u[0] = U32(0x003B1A78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137EAD: mov byte ptr [esp + 0x6c], dl */
    P_U8((esp + 0x6Cu), 0) = (uint8_t)(LO8(edx));
    /* 137EB1: mov byte ptr [esp + 0x6d], dl */
    P_U8((esp + 0x6Du), 0) = (uint8_t)(LO8(edx));
    /* 137EB5: mov byte ptr [esp + 0x6e], dl */
    P_U8((esp + 0x6Eu), 0) = (uint8_t)(LO8(edx));
    /* 137EB9: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 137EC0: movss dword ptr [esp + 0x60], xmm1 */
    P_U32((esp + 0x60u), 0) = xm1.u[0];
    /* 137EC6: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137ECE: movss dword ptr [esp + 0x64], xmm1 */
    P_U32((esp + 0x64u), 0) = xm1.u[0];
    /* 137ED4: lea edx, [edx + edx*2] */
    edx = (edx + edx * 2);
    /* 137ED7: shl edx, 4 */
    edx = lf_shl(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 137EDA: mov edx, dword ptr [edx + 0x64b73c] */
    edx = U32((edx + 0x64B73Cu), 0);
    /* 137EE0: movss dword ptr [esp + 0x34], xmm0 */
    P_U32((esp + 0x34u), 0) = xm0.u[0];
    /* 137EE6: movss dword ptr [esp + 0x38], xmm0 */
    P_U32((esp + 0x38u), 0) = xm0.u[0];
    /* 137EEC: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 137EF2: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 137EF8: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 137EFE: movss dword ptr [esp + 0x4c], xmm2 */
    P_U32((esp + 0x4Cu), 0) = xm2.u[0];
    /* 137F04: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 137F0A: mov dword ptr [esp + 0x68], 0xffffffff */
    P_U32((esp + 0x68u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 137F12: movaps xmm1, xmmword ptr [edx + 0xb0] */
    lf_load_ps(&xm1, (edx + 0xB0u));
    /* 137F19: movaps xmmword ptr [esp + 0x10], xmm1 */
    lf_store_ps_p((esp + 0x10u), &xm1);
    /* 137F1E: movss xmm1, dword ptr [esp + 0x10] */
    xm1.u[0] = P_U32((esp + 0x10u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F24: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 137F2A: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F30: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 137F36: movss xmm1, dword ptr [esp + 0x18] */
    xm1.u[0] = P_U32((esp + 0x18u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F3C: movss dword ptr [esp + 0x3c], xmm1 */
    P_U32((esp + 0x3Cu), 0) = xm1.u[0];
    /* 137F42: movss xmm1, dword ptr [ecx + 0x40] */
    xm1.u[0] = U32((ecx + 0x40u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F47: movss dword ptr [esp + 0x28], xmm1 */
    P_U32((esp + 0x28u), 0) = xm1.u[0];
    /* 137F4D: movss xmm1, dword ptr [ecx + 0x44] */
    xm1.u[0] = U32((ecx + 0x44u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F52: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 137F58: movss xmm1, dword ptr [ecx + 0x48] */
    xm1.u[0] = U32((ecx + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F5D: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 137F63: movss xmm1, dword ptr [ecx + 0x11d4] */
    xm1.u[0] = U32((ecx + 0x11D4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 137F6B: divss xmm1, dword ptr [0x3f76c0] */
    xm1.f[0] = xm1.f[0] / F32(0x003F76C0u, 0);
    /* 137F73: mov ecx, dword ptr [esi + 0xa4] */
    ecx = U32((esi + 0xA4u), 0);
    /* 137F79: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 137F7C: mov ecx, dword ptr [edx + 0x10] */
    ecx = U32((edx + 0x10u), 0);
    /* 137F7F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 137F81: movss dword ptr [esp + 8], xmm1 */
    P_U32((esp + 0x8u), 0) = xm1.u[0];
    /* 137F87: fsub dword ptr [esp + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 137F8B: fmul dword ptr [0x3b1aa8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1AA8u, 0))));
    /* 137F91: fadd dword ptr [0x3b1b98] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 137F97: fild dword ptr [edx + 0x10] */
    fp[1] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 137F9A: jge 0x137fa2 */
    if (CC_GE(fl)) goto L_137FA2;
    /* 137F9C: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_137FA2: ;
    /* 137FA2: movss xmm2, dword ptr [0x3b1ae8] */
    xm2.u[0] = U32(0x003B1AE8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137FAA: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 137FAC: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 137FAF: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 137FB3: ja 0x138016 */
    if (CC_A(fl)) goto L_138016;
    /* 137FB5: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 137FBD: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 137FC0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 137FC3: jbe 0x137fdb */
    if (CC_BE(fl)) goto L_137FDB;
    /* 137FC5: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 137FC9: mulss xmm0, dword ptr [0x3b1fa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA0u, 0);
    /* 137FD1: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 137FD9: jmp 0x138016 */
    goto L_138016;
L_137FDB: ;
    /* 137FDB: movss xmm2, dword ptr [0x3a59b8] */
    xm2.u[0] = U32(0x003A59B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 137FE3: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 137FE6: jbe 0x137ffe */
    if (CC_BE(fl)) goto L_137FFE;
    /* 137FE8: subss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1AF0u, 0);
    /* 137FF0: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 137FF8: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 137FFC: jmp 0x138016 */
    goto L_138016;
L_137FFE: ;
    /* 137FFE: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 138002: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 13800A: mulss xmm0, dword ptr [0x3b1af0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1AF0u, 0);
    /* 138012: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
L_138016: ;
    /* 138016: mulss xmm0, dword ptr [esi + 0x94] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x94u), 0);
    /* 13801E: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 138022: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 138028: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
    /* 13802D: movss xmm1, dword ptr [0x3a82f8] */
    xm1.u[0] = U32(0x003A82F8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 138035: movss xmm0, dword ptr [esp + 8] */
    xm0.u[0] = P_U32((esp + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 13803B: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13803E: jbe 0x138062 */
    if (CC_BE(fl)) goto L_138062;
    /* 138040: mulss xmm0, dword ptr [0x3b1fa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA0u, 0);
    /* 138048: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 138050: movss xmm1, dword ptr [0x3b1b10] */
    xm1.u[0] = U32(0x003B1B10u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 138058: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 13805B: jbe 0x1380a4 */
    if (CC_BE(fl)) goto L_1380A4;
    /* 13805D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 138060: jmp 0x1380a4 */
    goto L_1380A4;
L_138062: ;
    /* 138062: movss xmm2, dword ptr [0x3a59b8] */
    xm2.u[0] = U32(0x003A59B8u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 13806A: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 13806D: jbe 0x138090 */
    if (CC_BE(fl)) goto L_138090;
    /* 13806F: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 138073: mulss xmm0, dword ptr [0x3b1fa0] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1FA0u, 0);
    /* 13807B: movss xmm1, dword ptr [0x39cfc0] */
    xm1.u[0] = U32(0x0039CFC0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 138083: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 138087: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 13808B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 13808E: jmp 0x1380a4 */
    goto L_1380A4;
L_138090: ;
    /* 138090: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 138094: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 13809C: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
L_1380A4: ;
    /* 1380A4: mulss xmm0, dword ptr [esi + 0x94] */
    xm0.f[0] = xm0.f[0] * F32((esi + 0x94u), 0);
    /* 1380AC: mov eax, dword ptr [esi + 0x78] */
    eax = U32((esi + 0x78u), 0);
    /* 1380AF: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 1380B3: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 1380B9: call 0x1cc7a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CC7A0)(eax, edi);
L_1380BE: ;
    /* 1380BE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1380BF: mov esp, ebp */
    esp = ebp;
    /* 1380C1: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1380C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
