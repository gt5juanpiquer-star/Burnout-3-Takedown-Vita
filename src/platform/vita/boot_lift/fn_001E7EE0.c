/* 0x001E7EE0 — elevado automáticamente de 648 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_001E7EE0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(4684);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_1E7EE0: ;
    /* 1E7EE0: movss xmm5, dword ptr [0x36d478] */
    xm5.u[0] = U32(0x0036D478u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1E7EE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7EE9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7EEA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7EEB: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1E7EEF: mov ebp, dword ptr [esi + 0x14] */
    ebp = U32((esi + 0x14u), 0);
    /* 1E7EF2: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7EF5: imul ecx, dword ptr [esi + 0x10] */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)U32((esi + 0x10u), 0); uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1E7EF9: mov ebx, edx */
    ebx = edx;
    /* 1E7EFB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E7EFC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 1E7F00: sub edx, edi */
    edx = lf_sub(&fl, edx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F02: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 1E7F06: mov edx, edi */
    edx = edi;
    /* 1E7F08: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F0B: mov esi, ebx */
    esi = ebx;
    /* 1E7F0D: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 1E7F10: sar esi, 0x10 */
    esi = lf_sar(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F13: add ecx, ebp */
    ecx = lf_add(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F15: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7F17: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1E7F1B: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 1E7F1E: jne 0x1e7f9f */
    if (CC_NE(fl)) goto L_1E7F9F;
    /* 1E7F20: movzx edx, byte ptr [ecx] */
    edx = U8((ecx), 0);
    /* 1E7F23: movss xmm1, dword ptr [0x3b1a6c] */
    xm1.u[0] = U32(0x003B1A6Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E7F2B: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E7F2F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E7F33: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 1E7F37: movzx edx, byte ptr [ecx + 1] */
    edx = U8((ecx + 0x1u), 0);
    /* 1E7F3B: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E7F3F: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E7F43: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* 1E7F48: movzx edx, byte ptr [ecx + 2] */
    edx = U8((ecx + 0x2u), 0);
    /* 1E7F4C: cvtsi2ss xmm2, edx */
    xm2.f[0] = (float)(int32_t)edx;
    /* 1E7F50: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E7F54: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 1E7F59: movzx ecx, byte ptr [ecx + 3] */
    ecx = U8((ecx + 0x3u), 0);
    /* 1E7F5D: cvtsi2ss xmm2, ecx */
    xm2.f[0] = (float)(int32_t)ecx;
    /* 1E7F61: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E7F65: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E7F69: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7F6D: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1E7F71: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E7F74: mulss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4u), 0);
    /* 1E7F79: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1E7F7E: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E7F83: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7F87: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* 1E7F8C: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 1E7F90: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 1E7F95: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1E7F9A: jmp 0x1e8126 */
    goto L_1E8126;
L_1E7F9F: ;
    /* 1E7F9F: movzx ebp, byte ptr [ecx] */
    ebp = U8((ecx), 0);
    /* 1E7FA2: movss xmm0, dword ptr [0x3b1a6c] */
    xm0.u[0] = U32(0x003B1A6Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E7FAA: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 1E7FAE: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7FB2: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1E7FB6: movzx ebp, byte ptr [ecx + 1] */
    ebp = U8((ecx + 0x1u), 0);
    /* 1E7FBA: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E7FBE: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 1E7FC2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7FC6: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1E7FCB: movzx ebp, byte ptr [ecx + 2] */
    ebp = U8((ecx + 0x2u), 0);
    /* 1E7FCF: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 1E7FD3: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7FD7: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 1E7FDC: movzx ebp, byte ptr [ecx + 3] */
    ebp = U8((ecx + 0x3u), 0);
    /* 1E7FE0: mov edx, edi */
    edx = edi;
    /* 1E7FE2: and edx, 0xffff0000 */
    edx = lf_logic(&fl, edx & 0xFFFF0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7FE8: add edx, 0x10000 */
    edx = lf_add(&fl, edx, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7FEE: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 1E7FF2: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E7FF6: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1E7FFB: mov ebp, edx */
    ebp = edx;
    /* 1E7FFD: sub ebp, edi */
    ebp = lf_sub(&fl, ebp, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E7FFF: cvtsi2ss xmm1, ebp */
    xm1.f[0] = (float)(int32_t)ebp;
    /* 1E8003: mulss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] * xm5.f[0];
    /* 1E8007: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E800B: movss dword ptr [eax], xmm2 */
    U32((eax), 0) = xm2.u[0];
    /* 1E800F: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1E8012: mulss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] * F32((eax + 0x4u), 0);
    /* 1E8017: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* 1E801C: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 1E8021: mov edi, edx */
    edi = edx;
    /* 1E8023: mulss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    /* 1E8027: mulss xmm1, dword ptr [eax + 0xc] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0xCu), 0);
    /* 1E802C: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E802F: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8032: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8034: movss dword ptr [eax + 8], xmm2 */
    U32((eax + 0x8u), 0) = xm2.u[0];
    /* 1E8039: movss dword ptr [eax + 0xc], xmm1 */
    U32((eax + 0xCu), 0) = xm1.u[0];
    /* 1E803E: je 0x1e80af */
    if (CC_E(fl)) goto L_1E80AF;
L_1E8040: ;
    /* 1E8040: movzx edi, byte ptr [ecx] */
    edi = U8((ecx), 0);
    /* 1E8043: movss xmm7, dword ptr [eax] */
    xm7.u[0] = U32((eax), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 1E8047: cvtsi2ss xmm3, edi */
    xm3.f[0] = (float)(int32_t)edi;
    /* 1E804B: movzx edi, byte ptr [ecx + 1] */
    edi = U8((ecx + 0x1u), 0);
    /* 1E804F: cvtsi2ss xmm1, edi */
    xm1.f[0] = (float)(int32_t)edi;
    /* 1E8053: movzx edi, byte ptr [ecx + 2] */
    edi = U8((ecx + 0x2u), 0);
    /* 1E8057: cvtsi2ss xmm4, edi */
    xm4.f[0] = (float)(int32_t)edi;
    /* 1E805B: movzx edi, byte ptr [ecx + 3] */
    edi = U8((ecx + 0x3u), 0);
    /* 1E805F: cvtsi2ss xmm2, edi */
    xm2.f[0] = (float)(int32_t)edi;
    /* 1E8063: add edx, 0x10000 */
    edx = lf_add(&fl, edx, 0x10000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8069: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E806D: addss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] + F32((eax + 0x4u), 0);
    /* 1E8072: mov edi, edx */
    edi = edx;
    /* 1E8074: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1E8079: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E807E: sar edi, 0x10 */
    edi = lf_sar(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8081: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E8085: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E8089: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E808D: addss xmm2, dword ptr [eax + 0xc] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0xCu), 0);
    /* 1E8092: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8095: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1E8097: addss xmm7, xmm3 */
    xm7.f[0] = xm7.f[0] + xm3.f[0];
    /* 1E809B: addss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] + xm4.f[0];
    /* 1E809F: movss dword ptr [eax], xmm7 */
    U32((eax), 0) = xm7.u[0];
    /* 1E80A3: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 1E80A8: movss dword ptr [eax + 0xc], xmm2 */
    U32((eax + 0xCu), 0) = xm2.u[0];
    /* 1E80AD: jne 0x1e8040 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1E8040; }
L_1E80AF: ;
    /* 1E80AF: movzx esi, byte ptr [ecx] */
    esi = U8((ecx), 0);
    /* 1E80B2: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 1E80B6: movzx esi, byte ptr [ecx + 1] */
    esi = U8((ecx + 0x1u), 0);
    /* 1E80BA: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 1E80BE: movzx esi, byte ptr [ecx + 2] */
    esi = U8((ecx + 0x2u), 0);
    /* 1E80C2: movzx ecx, byte ptr [ecx + 3] */
    ecx = U8((ecx + 0x3u), 0);
    /* 1E80C6: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E80CA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E80CE: cvtsi2ss xmm3, esi */
    xm3.f[0] = (float)(int32_t)esi;
    /* 1E80D2: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E80D6: cvtsi2ss xmm4, ecx */
    xm4.f[0] = (float)(int32_t)ecx;
    /* 1E80DA: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E80DE: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1E80E0: cvtsi2ss xmm0, ebx */
    xm0.f[0] = (float)(int32_t)ebx;
    /* 1E80E4: mulss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] * xm5.f[0];
    /* 1E80E8: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 1E80EC: addss xmm2, dword ptr [eax + 4] */
    xm2.f[0] = xm2.f[0] + F32((eax + 0x4u), 0);
    /* 1E80F1: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 1E80F5: addss xmm4, dword ptr [eax + 0xc] */
    xm4.f[0] = xm4.f[0] + F32((eax + 0xCu), 0);
    /* 1E80FA: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E80FE: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 1E8102: movss xmm0, dword ptr [eax] */
    xm0.u[0] = U32((eax), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E8106: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1E810A: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1E810E: movss xmm0, dword ptr [eax + 8] */
    xm0.u[0] = U32((eax + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E8113: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1E8117: movss dword ptr [eax + 4], xmm2 */
    U32((eax + 0x4u), 0) = xm2.u[0];
    /* 1E811C: movss dword ptr [eax + 8], xmm0 */
    U32((eax + 0x8u), 0) = xm0.u[0];
    /* 1E8121: movss dword ptr [eax + 0xc], xmm4 */
    U32((eax + 0xCu), 0) = xm4.u[0];
L_1E8126: ;
    /* 1E8126: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E812E: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E8132: divss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] / xm6.f[0];
    /* 1E8136: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E813A: movss dword ptr [eax], xmm1 */
    U32((eax), 0) = xm1.u[0];
    /* 1E813E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E813F: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1E8142: mulss xmm1, dword ptr [eax + 4] */
    xm1.f[0] = xm1.f[0] * F32((eax + 0x4u), 0);
    /* 1E8147: movss dword ptr [eax + 4], xmm1 */
    U32((eax + 0x4u), 0) = xm1.u[0];
    /* 1E814C: movss xmm1, dword ptr [eax + 8] */
    xm1.u[0] = U32((eax + 0x8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E8151: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E8152: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1E8156: mulss xmm0, dword ptr [eax + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((eax + 0xCu), 0);
    /* 1E815B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E815C: movss dword ptr [eax + 8], xmm1 */
    U32((eax + 0x8u), 0) = xm1.u[0];
    /* 1E8161: movss dword ptr [eax + 0xc], xmm0 */
    U32((eax + 0xCu), 0) = xm0.u[0];
    /* 1E8166: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1E8167: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    { xb_xm0_ret = xm0.f[0]; return eax; }
}
