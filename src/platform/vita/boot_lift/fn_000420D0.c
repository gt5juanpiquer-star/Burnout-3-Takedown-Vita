/* 0x000420D0 — elevado automáticamente de 3081 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_000404D0(void);
extern void fn_00041480(void);
extern void fn_001D8110(void);
extern void fn_001DAF90(void);
extern void fn_0034ED40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_000420D0(uint32_t esi)
{
    XB_COV(1558);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(896), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 896 - 4;
    P_U32(esp, 0) = 0;
L_420D0: ;
    /* 420D0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 420D1: mov ebp, esp */
    ebp = esp;
    /* 420D3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 420D6: sub esp, 0x2ec */
    esp = lf_sub(&fl, esp, 0x2ECu, 0xFFFFFFFFu, 0x80000000u);
    /* 420DC: mov eax, dword ptr [0x4d6a28] */
    eax = U32(0x004D6A28u, 0);
    /* 420E1: fild dword ptr [0x4d6b3c] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 420E7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 420E8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 420EA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 420EB: mov edi, eax */
    edi = eax;
    /* 420ED: mov eax, dword ptr [0x4d6a2c] */
    eax = U32(0x004D6A2Cu, 0);
    /* 420F2: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 420F3: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 420F5: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 420F7: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 420F9: cvtsi2ss xmm0, edi */
    xm0.f[0] = (float)(int32_t)edi;
    /* 420FD: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 42103: cvtsi2ss xmm0, eax */
    xm0.f[0] = (float)(int32_t)eax;
    /* 42107: mov eax, dword ptr [0x4d6b3c] */
    eax = U32(0x004D6B3Cu, 0);
    /* 4210C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4210E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 42114: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 4211A: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 42122: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 42128: jge 0x42130 */
    if (CC_GE(fl)) goto L_42130;
    /* 4212A: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_42130: ;
    /* 42130: mov ecx, dword ptr [0x4d6b34] */
    ecx = U32(0x004D6B34u, 0);
    /* 42136: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 4213A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4213C: fild dword ptr [0x4d6b34] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 42142: jge 0x4214a */
    if (CC_GE(fl)) goto L_4214A;
    /* 42144: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_4214A: ;
    /* 4214A: movss xmm1, dword ptr [0x3a3110] */
    xm1.u[0] = U32(0x003A3110u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 42152: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 42156: fld dword ptr [esp + 0x4c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4Cu), 0)));
    /* 4215A: movss xmm0, dword ptr [esi + 8] */
    xm0.u[0] = U32((esi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4215F: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 42165: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 42169: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 4216F: movss xmm0, dword ptr [esi + 0xc] */
    xm0.u[0] = U32((esi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42174: fadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 42178: mulss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    /* 4217C: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 42182: fstp dword ptr [esp + 0x48] */
    P_U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 42186: fld dword ptr [esi + 0x1c] */
    fp[0] = x87_ld(xb_u2f(lf_f2u(xb_pf(15, xb_u2f(U32((esi + 0x1Cu), 0))))));  /*PARCHE*/
    /* 42189: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 4218F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 42194: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4219C: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 4219F: movss xmm6, dword ptr [0x3b1be4] */
    xm6.u[0] = U32(0x003B1BE4u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 421A7: movss xmm5, dword ptr [esi + 0x10] */
    xm5.u[0] = U32((esi + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 421AC: mov cl, byte ptr [esi + 0x30] */
    SET_LO8(ecx, U8((esi + 0x30u), 0));
    /* 421AF: cvtsi2ss xmm4, edi */
    xm4.f[0] = (float)(int32_t)edi;
    /* 421B3: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 421B6: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 421BA: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 421BD: mulss xmm0, dword ptr [esi] */
    xm0.f[0] = xm0.f[0] * F32((esi), 0);
    /* 421C1: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 421C5: mulss xmm2, dword ptr [esi + 0x10] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x10u), 0);
    /* 421CA: mulss xmm2, dword ptr [0x3a6d7c] */
    xm2.f[0] = xm2.f[0] * F32(0x003A6D7Cu, 0);
    /* 421D2: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 421D5: subss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] - xm2.f[0];
    /* 421D9: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 421DF: divss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] / xm4.f[0];
    /* 421E3: mulss xmm2, dword ptr [esi + 0x10] */
    xm2.f[0] = xm2.f[0] * F32((esi + 0x10u), 0);
    /* 421E8: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 421EC: mulss xmm5, xmm6 */
    xm5.f[0] = xm5.f[0] * xm6.f[0];
    /* 421F0: movss xmm6, dword ptr [0x3b1a48] */
    xm6.u[0] = U32(0x003B1A48u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 421F8: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 421FB: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 421FF: movss dword ptr [esp + 0x3c], xmm4 */
    P_U32((esp + 0x3Cu), 0) = xm4.u[0];
    /* 42205: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 42208: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 4220C: movss xmm6, dword ptr [0x3b1a58] */
    xm6.u[0] = U32(0x003B1A58u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42214: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 4221A: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 42220: mulss xmm2, xmm6 */
    xm2.f[0] = xm2.f[0] * xm6.f[0];
    /* 42224: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 42227: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 42229: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 4222C: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 42230: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 42236: cvtsi2ss xmm2, dword ptr [0x4d6ee0] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 4223E: movss dword ptr [esp + 0x38], xmm4 */
    P_U32((esp + 0x38u), 0) = xm4.u[0];
    /* 42244: je 0x425af */
    if (CC_E(fl)) goto L_425AF;
    /* 4224A: movss xmm7, dword ptr [0x3b1a4c] */
    xm7.u[0] = U32(0x003B1A4Cu, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42252: movss xmm6, dword ptr [esi + 4] */
    xm6.u[0] = U32((esi + 0x4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42257: movss dword ptr [esp + 0x80], xmm2 */
    P_U32((esp + 0x80u), 0) = xm2.u[0];
    /* 42260: cvtsi2ss xmm2, dword ptr [0x4d6ee8] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6EE8u, 0);
    /* 42268: addss xmm2, dword ptr [esp + 0x14] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x14u), 0);
    /* 4226E: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 42274: movss dword ptr [esp + 0x84], xmm2 */
    P_U32((esp + 0x84u), 0) = xm2.u[0];
    /* 4227D: movaps xmm2, xmm7 */
    xm2 = xm7;
    /* 42280: divss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] / P_F32((esp + 0x18u), 0);
    /* 42286: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 42289: mulss xmm4, dword ptr [esi] */
    xm4.f[0] = xm4.f[0] * F32((esi), 0);
    /* 4228D: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 42293: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 42296: subss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] - xm4.f[0];
    /* 4229A: movaps xmm4, xmm7 */
    xm4 = xm7;
    /* 4229D: divss xmm4, dword ptr [esp + 0x40] */
    xm4.f[0] = xm4.f[0] / P_F32((esp + 0x40u), 0);
    /* 422A3: mulss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] * xm4.f[0];
    /* 422A7: movss dword ptr [esp + 0x40], xmm4 */
    P_U32((esp + 0x40u), 0) = xm4.u[0];
    /* 422AD: subss xmm3, xmm6 */
    xm3.f[0] = xm3.f[0] - xm6.f[0];
    /* 422B1: movss xmm6, dword ptr [0x35c280] */
    xm6.u[0] = U32(0x0035C280u, 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 422B9: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 422BC: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 422C0: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 422C4: movss dword ptr [esp + 0x28], xmm4 */
    P_U32((esp + 0x28u), 0) = xm4.u[0];
    /* 422CA: movss dword ptr [esp + 0x94], xmm4 */
    P_U32((esp + 0x94u), 0) = xm4.u[0];
    /* 422D3: movss xmm4, dword ptr [esp + 0x44] */
    xm4.u[0] = P_U32((esp + 0x44u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 422D9: movss dword ptr [esp + 0x18], xmm4 */
    P_U32((esp + 0x18u), 0) = xm4.u[0];
    /* 422DF: movss dword ptr [esp + 0x98], xmm4 */
    P_U32((esp + 0x98u), 0) = xm4.u[0];
    /* 422E8: movss xmm4, dword ptr [esp + 0x3c] */
    xm4.u[0] = P_U32((esp + 0x3Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 422EE: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 422F2: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 422F6: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 422FC: movss dword ptr [esp + 0x9c], xmm4 */
    P_U32((esp + 0x9Cu), 0) = xm4.u[0];
    /* 42305: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4230B: movss dword ptr [esp + 0xa0], xmm4 */
    P_U32((esp + 0xA0u), 0) = xm4.u[0];
    /* 42314: movss xmm4, dword ptr [esp + 0x38] */
    xm4.u[0] = P_U32((esp + 0x38u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4231A: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 4231E: addss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] + xm6.f[0];
    /* 42322: cvtsi2ss xmm6, dword ptr [0x4d6ee4] */
    xm6.f[0] = (float)(int32_t)U32(0x004D6EE4u, 0);
    /* 4232A: movss dword ptr [esp + 0x14], xmm4 */
    P_U32((esp + 0x14u), 0) = xm4.u[0];
    /* 42330: movss dword ptr [esp + 0xa4], xmm4 */
    P_U32((esp + 0xA4u), 0) = xm4.u[0];
    /* 42339: movss xmm4, dword ptr [esp + 0x1c] */
    xm4.u[0] = P_U32((esp + 0x1Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4233F: movss dword ptr [esp + 0xa8], xmm4 */
    P_U32((esp + 0xA8u), 0) = xm4.u[0];
    /* 42348: cvtsi2ss xmm4, dword ptr [0x4d68ec] */
    xm4.f[0] = (float)(int32_t)U32(0x004D68ECu, 0);
    /* 42350: subss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    /* 42354: movss xmm6, dword ptr [esp + 0x5c] */
    xm6.u[0] = P_U32((esp + 0x5Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4235A: movss dword ptr [esp + 0x24], xmm4 */
    P_U32((esp + 0x24u), 0) = xm4.u[0];
    /* 42360: movss dword ptr [esp + 0xb4], xmm4 */
    P_U32((esp + 0xB4u), 0) = xm4.u[0];
    /* 42369: movss xmm4, dword ptr [esp + 0x10] */
    xm4.u[0] = P_U32((esp + 0x10u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4236F: movss dword ptr [esp + 0x34], xmm2 */
    P_U32((esp + 0x34u), 0) = xm2.u[0];
    /* 42375: movss dword ptr [esp + 0xac], xmm2 */
    P_U32((esp + 0xACu), 0) = xm2.u[0];
    /* 4237E: addss xmm2, dword ptr [esp + 0x20] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x20u), 0);
    /* 42384: movss dword ptr [esp + 0xb8], xmm4 */
    P_U32((esp + 0xB8u), 0) = xm4.u[0];
    /* 4238D: movss xmm4, dword ptr [esp + 0x18] */
    xm4.u[0] = P_U32((esp + 0x18u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 42393: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 42399: movss dword ptr [esp + 0xe0], xmm2 */
    P_U32((esp + 0xE0u), 0) = xm2.u[0];
    /* 423A2: movss dword ptr [esp + 0xcc], xmm4 */
    P_U32((esp + 0xCCu), 0) = xm4.u[0];
    /* 423AB: movaps xmm2, xmm6 */
    xm2 = xm6;
    /* 423AE: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 423B1: subss xmm4, dword ptr [esp + 0x3c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 423B7: subss xmm6, dword ptr [esp + 0x38] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x38u), 0);
    /* 423BD: subss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] - xm5.f[0];
    /* 423C1: movss xmm5, dword ptr [esp + 0x2c] */
    xm5.u[0] = P_U32((esp + 0x2Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 423C7: addss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] + xm0.f[0];
    /* 423CB: addss xmm2, dword ptr [0x35c280] */
    xm2.f[0] = xm2.f[0] + F32(0x0035C280u, 0);
    /* 423D3: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 423D7: addss xmm4, dword ptr [0x35c280] */
    xm4.f[0] = xm4.f[0] + F32(0x0035C280u, 0);
    /* 423DF: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 423E3: addss xmm6, dword ptr [0x35c280] */
    xm6.f[0] = xm6.f[0] + F32(0x0035C280u, 0);
    /* 423EB: movss dword ptr [esp + 0x88], xmm1 */
    P_U32((esp + 0x88u), 0) = xm1.u[0];
    /* 423F4: movss dword ptr [esp + 0x8c], xmm7 */
    P_U32((esp + 0x8Cu), 0) = xm7.u[0];
    /* 423FD: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 42404: movss dword ptr [esp + 0xb0], xmm3 */
    P_U32((esp + 0xB0u), 0) = xm3.u[0];
    /* 4240D: movss dword ptr [esp + 0xbc], xmm1 */
    P_U32((esp + 0xBCu), 0) = xm1.u[0];
    /* 42416: movss dword ptr [esp + 0xc0], xmm7 */
    P_U32((esp + 0xC0u), 0) = xm7.u[0];
    /* 4241F: mov dword ptr [esp + 0xc4], eax */
    P_U32((esp + 0xC4u), 0) = (uint32_t)(eax);
    /* 42426: movss dword ptr [esp + 0xe4], xmm3 */
    P_U32((esp + 0xE4u), 0) = xm3.u[0];
    /* 4242F: movss dword ptr [esp + 0xc8], xmm2 */
    P_U32((esp + 0xC8u), 0) = xm2.u[0];
    /* 42438: movss dword ptr [esp + 0xd0], xmm4 */
    P_U32((esp + 0xD0u), 0) = xm4.u[0];
    /* 42441: movss dword ptr [esp + 0xd4], xmm5 */
    P_U32((esp + 0xD4u), 0) = xm5.u[0];
    /* 4244A: movss dword ptr [esp + 0xd8], xmm6 */
    P_U32((esp + 0xD8u), 0) = xm6.u[0];
    /* 42453: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42459: cvtsi2ss xmm5, dword ptr [0x4d6ee8] */
    xm5.f[0] = (float)(int32_t)U32(0x004D6EE8u, 0);
    /* 42461: addss xmm3, dword ptr [esp + 0x40] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x40u), 0);
    /* 42467: movss dword ptr [esp + 0xdc], xmm0 */
    P_U32((esp + 0xDCu), 0) = xm0.u[0];
    /* 42470: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42476: movss dword ptr [esp + 0xe8], xmm0 */
    P_U32((esp + 0xE8u), 0) = xm0.u[0];
    /* 4247F: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42485: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 42489: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4248F: movss dword ptr [esp + 0xec], xmm0 */
    P_U32((esp + 0xECu), 0) = xm0.u[0];
    /* 42498: movss dword ptr [esp + 0x120], xmm0 */
    P_U32((esp + 0x120u), 0) = xm0.u[0];
    /* 424A1: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 424A7: movss dword ptr [esp + 0x148], xmm0 */
    P_U32((esp + 0x148u), 0) = xm0.u[0];
    /* 424B0: movss xmm0, dword ptr [esp + 0x28] */
    xm0.u[0] = P_U32((esp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 424B6: movss dword ptr [esp + 0x114], xmm5 */
    P_U32((esp + 0x114u), 0) = xm5.u[0];
    /* 424BF: movss xmm5, dword ptr [esp + 0x58] */
    xm5.u[0] = P_U32((esp + 0x58u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 424C5: movss dword ptr [esp + 0x130], xmm0 */
    P_U32((esp + 0x130u), 0) = xm0.u[0];
    /* 424CE: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 424D4: movss dword ptr [esp + 0xfc], xmm2 */
    P_U32((esp + 0xFCu), 0) = xm2.u[0];
    /* 424DD: movss dword ptr [esp + 0x104], xmm4 */
    P_U32((esp + 0x104u), 0) = xm4.u[0];
    /* 424E6: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 424E9: subss xmm2, dword ptr [esp + 0x44] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x44u), 0);
    /* 424EF: movaps xmm4, xmm5 */
    xm4 = xm5;
    /* 424F2: subss xmm4, dword ptr [esp + 0x2c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 424F8: subss xmm5, dword ptr [esp + 0x1c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 424FE: movss dword ptr [esp + 0x10c], xmm6 */
    P_U32((esp + 0x10Cu), 0) = xm6.u[0];
    /* 42507: cvtsi2ss xmm6, dword ptr [0x4d6ee0] */
    xm6.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 4250F: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 42518: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4251E: movss dword ptr [esp + 0xf0], xmm1 */
    P_U32((esp + 0xF0u), 0) = xm1.u[0];
    /* 42527: movss dword ptr [esp + 0xf4], xmm7 */
    P_U32((esp + 0xF4u), 0) = xm7.u[0];
    /* 42530: mov dword ptr [esp + 0xf8], eax */
    P_U32((esp + 0xF8u), 0) = (uint32_t)(eax);
    /* 42537: movss dword ptr [esp + 0x118], xmm3 */
    P_U32((esp + 0x118u), 0) = xm3.u[0];
    /* 42540: movss dword ptr [esp + 0x100], xmm2 */
    P_U32((esp + 0x100u), 0) = xm2.u[0];
    /* 42549: movss dword ptr [esp + 0x108], xmm4 */
    P_U32((esp + 0x108u), 0) = xm4.u[0];
    /* 42552: movss dword ptr [esp + 0x110], xmm5 */
    P_U32((esp + 0x110u), 0) = xm5.u[0];
    /* 4255B: movss dword ptr [esp + 0x11c], xmm6 */
    P_U32((esp + 0x11Cu), 0) = xm6.u[0];
    /* 42564: movss dword ptr [esp + 0x124], xmm1 */
    P_U32((esp + 0x124u), 0) = xm1.u[0];
    /* 4256D: movss dword ptr [esp + 0x128], xmm7 */
    P_U32((esp + 0x128u), 0) = xm7.u[0];
    /* 42576: mov dword ptr [esp + 0x12c], eax */
    P_U32((esp + 0x12Cu), 0) = (uint32_t)(eax);
    /* 4257D: movss dword ptr [esp + 0x14c], xmm3 */
    P_U32((esp + 0x14Cu), 0) = xm3.u[0];
    /* 42586: movss dword ptr [esp + 0x134], xmm2 */
    P_U32((esp + 0x134u), 0) = xm2.u[0];
    /* 4258F: movss dword ptr [esp + 0x13c], xmm4 */
    P_U32((esp + 0x13Cu), 0) = xm4.u[0];
    /* 42598: movss dword ptr [esp + 0x140], xmm0 */
    P_U32((esp + 0x140u), 0) = xm0.u[0];
    /* 425A1: movss dword ptr [esp + 0x144], xmm5 */
    P_U32((esp + 0x144u), 0) = xm5.u[0];
    /* 425AA: jmp 0x42b5b */
    goto L_42B5B;
L_425AF: ;
    /* 425AF: movss xmm7, dword ptr [0x35c280] */
    xm7.u[0] = U32(0x0035C280u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 425B7: movss dword ptr [esp + 0x150], xmm2 */
    P_U32((esp + 0x150u), 0) = xm2.u[0];
    /* 425C0: cvtsi2ss xmm2, dword ptr [0x4d6ee8] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6EE8u, 0);
    /* 425C8: addss xmm2, dword ptr [esp + 0x14] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x14u), 0);
    /* 425CE: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 425D4: movss dword ptr [esp + 0x154], xmm2 */
    P_U32((esp + 0x154u), 0) = xm2.u[0];
    /* 425DD: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 425E5: movaps xmm4, xmm2 */
    xm4 = xm2;
    /* 425E8: divss xmm4, dword ptr [esp + 0x18] */
    xm4.f[0] = xm4.f[0] / P_F32((esp + 0x18u), 0);
    /* 425EE: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 425F1: mulss xmm6, dword ptr [esi] */
    xm6.f[0] = xm6.f[0] * F32((esi), 0);
    /* 425F5: movss dword ptr [esp + 0x20], xmm4 */
    P_U32((esp + 0x20u), 0) = xm4.u[0];
    /* 425FB: movaps xmm4, xmm3 */
    xm4 = xm3;
    /* 425FE: subss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] - xm6.f[0];
    /* 42602: movaps xmm6, xmm5 */
    xm6 = xm5;
    /* 42605: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 42609: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 4260D: movss dword ptr [esp + 0x28], xmm6 */
    P_U32((esp + 0x28u), 0) = xm6.u[0];
    /* 42613: movss dword ptr [esp + 0x164], xmm6 */
    P_U32((esp + 0x164u), 0) = xm6.u[0];
    /* 4261C: movss xmm6, dword ptr [esp + 0x44] */
    xm6.u[0] = P_U32((esp + 0x44u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42622: movss dword ptr [esp + 0x18], xmm6 */
    P_U32((esp + 0x18u), 0) = xm6.u[0];
    /* 42628: movss dword ptr [esp + 0x168], xmm6 */
    P_U32((esp + 0x168u), 0) = xm6.u[0];
    /* 42631: movss xmm6, dword ptr [esp + 0x3c] */
    xm6.u[0] = P_U32((esp + 0x3Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42637: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 4263B: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 4263F: movss dword ptr [esp + 0x30], xmm6 */
    P_U32((esp + 0x30u), 0) = xm6.u[0];
    /* 42645: movss dword ptr [esp + 0x16c], xmm6 */
    P_U32((esp + 0x16Cu), 0) = xm6.u[0];
    /* 4264E: movss xmm6, dword ptr [esp + 0x2c] */
    xm6.u[0] = P_U32((esp + 0x2Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42654: movss dword ptr [esp + 0x54], xmm6 */
    P_U32((esp + 0x54u), 0) = xm6.u[0];
    /* 4265A: movss dword ptr [esp + 0x170], xmm6 */
    P_U32((esp + 0x170u), 0) = xm6.u[0];
    /* 42663: movss xmm6, dword ptr [esp + 0x38] */
    xm6.u[0] = P_U32((esp + 0x38u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 42669: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 4266D: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 42671: cvtsi2ss xmm7, dword ptr [0x4d6ee4] */
    xm7.f[0] = (float)(int32_t)U32(0x004D6EE4u, 0);
    /* 42679: movss dword ptr [esp + 0x14], xmm6 */
    P_U32((esp + 0x14u), 0) = xm6.u[0];
    /* 4267F: movss dword ptr [esp + 0x174], xmm6 */
    P_U32((esp + 0x174u), 0) = xm6.u[0];
    /* 42688: movss xmm6, dword ptr [esp + 0x1c] */
    xm6.u[0] = P_U32((esp + 0x1Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4268E: movss dword ptr [esp + 0x178], xmm6 */
    P_U32((esp + 0x178u), 0) = xm6.u[0];
    /* 42697: cvtsi2ss xmm6, dword ptr [0x4d68ec] */
    xm6.f[0] = (float)(int32_t)U32(0x004D68ECu, 0);
    /* 4269F: subss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] - xm7.f[0];
    /* 426A3: movss xmm7, dword ptr [esp + 0x54] */
    xm7.u[0] = P_U32((esp + 0x54u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 426A9: movss dword ptr [esp + 0x24], xmm6 */
    P_U32((esp + 0x24u), 0) = xm6.u[0];
    /* 426AF: movss dword ptr [esp + 0x184], xmm6 */
    P_U32((esp + 0x184u), 0) = xm6.u[0];
    /* 426B8: movss xmm6, dword ptr [esp + 0x10] */
    xm6.u[0] = P_U32((esp + 0x10u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 426BE: movss dword ptr [esp + 0x34], xmm4 */
    P_U32((esp + 0x34u), 0) = xm4.u[0];
    /* 426C4: movss dword ptr [esp + 0x17c], xmm4 */
    P_U32((esp + 0x17Cu), 0) = xm4.u[0];
    /* 426CD: addss xmm4, dword ptr [esp + 0x20] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x20u), 0);
    /* 426D3: movss dword ptr [esp + 0x188], xmm6 */
    P_U32((esp + 0x188u), 0) = xm6.u[0];
    /* 426DC: movss xmm6, dword ptr [esp + 0x5c] */
    xm6.u[0] = P_U32((esp + 0x5Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 426E2: movss dword ptr [esp + 0x10], xmm4 */
    P_U32((esp + 0x10u), 0) = xm4.u[0];
    /* 426E8: movss dword ptr [esp + 0x1b0], xmm4 */
    P_U32((esp + 0x1B0u), 0) = xm4.u[0];
    /* 426F1: movaps xmm4, xmm6 */
    xm4 = xm6;
    /* 426F4: subss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] - xm5.f[0];
    /* 426F8: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 426FE: movss dword ptr [esp + 0x19c], xmm5 */
    P_U32((esp + 0x19Cu), 0) = xm5.u[0];
    /* 42707: movaps xmm5, xmm6 */
    xm5 = xm6;
    /* 4270A: subss xmm5, dword ptr [esp + 0x3c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 42710: subss xmm6, dword ptr [esp + 0x38] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x38u), 0);
    /* 42716: addss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] + xm0.f[0];
    /* 4271A: addss xmm4, dword ptr [0x35c280] */
    xm4.f[0] = xm4.f[0] + F32(0x0035C280u, 0);
    /* 42722: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 42726: addss xmm5, dword ptr [0x35c280] */
    xm5.f[0] = xm5.f[0] + F32(0x0035C280u, 0);
    /* 4272E: addss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] + xm0.f[0];
    /* 42732: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42738: addss xmm6, dword ptr [0x35c280] */
    xm6.f[0] = xm6.f[0] + F32(0x0035C280u, 0);
    /* 42740: movss dword ptr [esp + 0x1ac], xmm0 */
    P_U32((esp + 0x1ACu), 0) = xm0.u[0];
    /* 42749: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4274F: movss dword ptr [esp + 0x1b8], xmm0 */
    P_U32((esp + 0x1B8u), 0) = xm0.u[0];
    /* 42758: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4275E: movss dword ptr [esp + 0x158], xmm1 */
    P_U32((esp + 0x158u), 0) = xm1.u[0];
    /* 42767: movss dword ptr [esp + 0x15c], xmm2 */
    P_U32((esp + 0x15Cu), 0) = xm2.u[0];
    /* 42770: mov dword ptr [esp + 0x160], eax */
    P_U32((esp + 0x160u), 0) = (uint32_t)(eax);
    /* 42777: movss dword ptr [esp + 0x180], xmm3 */
    P_U32((esp + 0x180u), 0) = xm3.u[0];
    /* 42780: movss dword ptr [esp + 0x18c], xmm1 */
    P_U32((esp + 0x18Cu), 0) = xm1.u[0];
    /* 42789: movss dword ptr [esp + 0x190], xmm2 */
    P_U32((esp + 0x190u), 0) = xm2.u[0];
    /* 42792: mov dword ptr [esp + 0x194], eax */
    P_U32((esp + 0x194u), 0) = (uint32_t)(eax);
    /* 42799: movss dword ptr [esp + 0x1b4], xmm3 */
    P_U32((esp + 0x1B4u), 0) = xm3.u[0];
    /* 427A2: movss dword ptr [esp + 0x198], xmm4 */
    P_U32((esp + 0x198u), 0) = xm4.u[0];
    /* 427AB: movss dword ptr [esp + 0x1a0], xmm5 */
    P_U32((esp + 0x1A0u), 0) = xm5.u[0];
    /* 427B4: movss dword ptr [esp + 0x1a4], xmm7 */
    P_U32((esp + 0x1A4u), 0) = xm7.u[0];
    /* 427BD: movss dword ptr [esp + 0x1a8], xmm6 */
    P_U32((esp + 0x1A8u), 0) = xm6.u[0];
    /* 427C6: cvtsi2ss xmm7, dword ptr [0x4d6ee0] */
    xm7.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 427CE: movss dword ptr [esp + 0x1ec], xmm7 */
    P_U32((esp + 0x1ECu), 0) = xm7.u[0];
    /* 427D7: movss xmm7, dword ptr [esp + 0x48] */
    xm7.u[0] = P_U32((esp + 0x48u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 427DD: movss dword ptr [esp + 0x1f0], xmm7 */
    P_U32((esp + 0x1F0u), 0) = xm7.u[0];
    /* 427E6: movss xmm7, dword ptr [esp + 0x34] */
    xm7.u[0] = P_U32((esp + 0x34u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 427EC: movss dword ptr [esp + 0x218], xmm7 */
    P_U32((esp + 0x218u), 0) = xm7.u[0];
    /* 427F5: movss xmm7, dword ptr [esp + 0x28] */
    xm7.u[0] = P_U32((esp + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 427FB: movss dword ptr [esp + 0x200], xmm7 */
    P_U32((esp + 0x200u), 0) = xm7.u[0];
    /* 42804: movss xmm7, dword ptr [esp + 0x30] */
    xm7.u[0] = P_U32((esp + 0x30u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4280A: movss dword ptr [esp + 0x208], xmm7 */
    P_U32((esp + 0x208u), 0) = xm7.u[0];
    /* 42813: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42819: movss dword ptr [esp + 0x210], xmm7 */
    P_U32((esp + 0x210u), 0) = xm7.u[0];
    /* 42822: cvtsi2ss xmm7, dword ptr [0x4d6ee0] */
    xm7.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 4282A: movss dword ptr [esp + 0x220], xmm7 */
    P_U32((esp + 0x220u), 0) = xm7.u[0];
    /* 42833: movss xmm7, dword ptr [esp + 0x48] */
    xm7.u[0] = P_U32((esp + 0x48u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42839: movss dword ptr [esp + 0x224], xmm7 */
    P_U32((esp + 0x224u), 0) = xm7.u[0];
    /* 42842: movss xmm7, dword ptr [esp + 0x34] */
    xm7.u[0] = P_U32((esp + 0x34u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42848: movss dword ptr [esp + 0x24c], xmm7 */
    P_U32((esp + 0x24Cu), 0) = xm7.u[0];
    /* 42851: movss xmm7, dword ptr [esp + 0x28] */
    xm7.u[0] = P_U32((esp + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42857: movss dword ptr [esp + 0x234], xmm7 */
    P_U32((esp + 0x234u), 0) = xm7.u[0];
    /* 42860: movss xmm7, dword ptr [esp + 0x30] */
    xm7.u[0] = P_U32((esp + 0x30u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42866: movss dword ptr [esp + 0x1bc], xmm0 */
    P_U32((esp + 0x1BCu), 0) = xm0.u[0];
    /* 4286F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42875: movss dword ptr [esp + 0x23c], xmm7 */
    P_U32((esp + 0x23Cu), 0) = xm7.u[0];
    /* 4287E: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42884: movss dword ptr [esp + 0x1e4], xmm0 */
    P_U32((esp + 0x1E4u), 0) = xm0.u[0];
    /* 4288D: movss xmm0, dword ptr [esp + 0x50] */
    xm0.u[0] = P_U32((esp + 0x50u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42893: movss dword ptr [esp + 0x244], xmm7 */
    P_U32((esp + 0x244u), 0) = xm7.u[0];
    /* 4289C: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 428A2: movss dword ptr [esp + 0x1d0], xmm0 */
    P_U32((esp + 0x1D0u), 0) = xm0.u[0];
    /* 428AB: movss dword ptr [esp + 0x1d8], xmm0 */
    P_U32((esp + 0x1D8u), 0) = xm0.u[0];
    /* 428B4: movss dword ptr [esp + 0x1e0], xmm0 */
    P_U32((esp + 0x1E0u), 0) = xm0.u[0];
    /* 428BD: movss dword ptr [esp + 0x204], xmm0 */
    P_U32((esp + 0x204u), 0) = xm0.u[0];
    /* 428C6: movss dword ptr [esp + 0x20c], xmm0 */
    P_U32((esp + 0x20Cu), 0) = xm0.u[0];
    /* 428CF: movss dword ptr [esp + 0x214], xmm0 */
    P_U32((esp + 0x214u), 0) = xm0.u[0];
    /* 428D8: movss dword ptr [esp + 0x238], xmm0 */
    P_U32((esp + 0x238u), 0) = xm0.u[0];
    /* 428E1: movss dword ptr [esp + 0x240], xmm0 */
    P_U32((esp + 0x240u), 0) = xm0.u[0];
    /* 428EA: movss dword ptr [esp + 0x248], xmm0 */
    P_U32((esp + 0x248u), 0) = xm0.u[0];
    /* 428F3: movss dword ptr [esp + 0x254], xmm7 */
    P_U32((esp + 0x254u), 0) = xm7.u[0];
    /* 428FC: movss xmm7, dword ptr [esp + 0x48] */
    xm7.u[0] = P_U32((esp + 0x48u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42902: movss dword ptr [esp + 0x26c], xmm0 */
    P_U32((esp + 0x26Cu), 0) = xm0.u[0];
    /* 4290B: movss dword ptr [esp + 0x274], xmm0 */
    P_U32((esp + 0x274u), 0) = xm0.u[0];
    /* 42914: movss dword ptr [esp + 0x27c], xmm0 */
    P_U32((esp + 0x27Cu), 0) = xm0.u[0];
    /* 4291D: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42923: movss dword ptr [esp + 0x258], xmm7 */
    P_U32((esp + 0x258u), 0) = xm7.u[0];
    /* 4292C: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42932: movss dword ptr [esp + 0x288], xmm0 */
    P_U32((esp + 0x288u), 0) = xm0.u[0];
    /* 4293B: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42941: movss dword ptr [esp + 0x280], xmm7 */
    P_U32((esp + 0x280u), 0) = xm7.u[0];
    /* 4294A: cvtsi2ss xmm7, dword ptr [0x4d6ee8] */
    xm7.f[0] = (float)(int32_t)U32(0x004D6EE8u, 0);
    /* 42952: subss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] - xm7.f[0];
    /* 42956: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 4295C: movss dword ptr [esp + 0x28c], xmm0 */
    P_U32((esp + 0x28Cu), 0) = xm0.u[0];
    /* 42965: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4296B: movss dword ptr [esp + 0x2b4], xmm0 */
    P_U32((esp + 0x2B4u), 0) = xm0.u[0];
    /* 42974: movss dword ptr [esp + 0x1c0], xmm1 */
    P_U32((esp + 0x1C0u), 0) = xm1.u[0];
    /* 4297D: movss dword ptr [esp + 0x1c4], xmm2 */
    P_U32((esp + 0x1C4u), 0) = xm2.u[0];
    /* 42986: mov dword ptr [esp + 0x1c8], eax */
    P_U32((esp + 0x1C8u), 0) = (uint32_t)(eax);
    /* 4298D: movss dword ptr [esp + 0x1e8], xmm3 */
    P_U32((esp + 0x1E8u), 0) = xm3.u[0];
    /* 42996: movss dword ptr [esp + 0x1cc], xmm4 */
    P_U32((esp + 0x1CCu), 0) = xm4.u[0];
    /* 4299F: movss dword ptr [esp + 0x1d4], xmm5 */
    P_U32((esp + 0x1D4u), 0) = xm5.u[0];
    /* 429A8: movss dword ptr [esp + 0x1dc], xmm6 */
    P_U32((esp + 0x1DCu), 0) = xm6.u[0];
    /* 429B1: movss dword ptr [esp + 0x1f4], xmm1 */
    P_U32((esp + 0x1F4u), 0) = xm1.u[0];
    /* 429BA: movss dword ptr [esp + 0x1f8], xmm2 */
    P_U32((esp + 0x1F8u), 0) = xm2.u[0];
    /* 429C3: mov dword ptr [esp + 0x1fc], eax */
    P_U32((esp + 0x1FCu), 0) = (uint32_t)(eax);
    /* 429CA: movss dword ptr [esp + 0x21c], xmm3 */
    P_U32((esp + 0x21Cu), 0) = xm3.u[0];
    /* 429D3: movss dword ptr [esp + 0x228], xmm1 */
    P_U32((esp + 0x228u), 0) = xm1.u[0];
    /* 429DC: movss dword ptr [esp + 0x22c], xmm2 */
    P_U32((esp + 0x22Cu), 0) = xm2.u[0];
    /* 429E5: mov dword ptr [esp + 0x230], eax */
    P_U32((esp + 0x230u), 0) = (uint32_t)(eax);
    /* 429EC: movss dword ptr [esp + 0x250], xmm3 */
    P_U32((esp + 0x250u), 0) = xm3.u[0];
    /* 429F5: movss dword ptr [esp + 0x25c], xmm1 */
    P_U32((esp + 0x25Cu), 0) = xm1.u[0];
    /* 429FE: movss dword ptr [esp + 0x260], xmm2 */
    P_U32((esp + 0x260u), 0) = xm2.u[0];
    /* 42A07: mov dword ptr [esp + 0x264], eax */
    P_U32((esp + 0x264u), 0) = (uint32_t)(eax);
    /* 42A0E: movss dword ptr [esp + 0x284], xmm3 */
    P_U32((esp + 0x284u), 0) = xm3.u[0];
    /* 42A17: movss dword ptr [esp + 0x268], xmm4 */
    P_U32((esp + 0x268u), 0) = xm4.u[0];
    /* 42A20: movss dword ptr [esp + 0x270], xmm5 */
    P_U32((esp + 0x270u), 0) = xm5.u[0];
    /* 42A29: movss dword ptr [esp + 0x278], xmm6 */
    P_U32((esp + 0x278u), 0) = xm6.u[0];
    /* 42A32: movss dword ptr [esp + 0x290], xmm1 */
    P_U32((esp + 0x290u), 0) = xm1.u[0];
    /* 42A3B: movss dword ptr [esp + 0x294], xmm2 */
    P_U32((esp + 0x294u), 0) = xm2.u[0];
    /* 42A44: mov dword ptr [esp + 0x298], eax */
    P_U32((esp + 0x298u), 0) = (uint32_t)(eax);
    /* 42A4B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 42A4E: divss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x40u), 0);
    /* 42A54: movss xmm7, dword ptr [esi + 4] */
    xm7.u[0] = U32((esi + 0x4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42A59: mulss xmm7, xmm0 */
    xm7.f[0] = xm7.f[0] * xm0.f[0];
    /* 42A5D: subss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    /* 42A61: movss xmm7, dword ptr [esp + 0x58] */
    xm7.u[0] = P_U32((esp + 0x58u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 42A67: addss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] + xm0.f[0];
    /* 42A6B: movaps xmm0, xmm7 */
    xm0 = xm7;
    /* 42A6E: subss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x44u), 0);
    /* 42A74: movss dword ptr [esp + 0x2a0], xmm0 */
    P_U32((esp + 0x2A0u), 0) = xm0.u[0];
    /* 42A7D: movss dword ptr [esp + 0x2a4], xmm5 */
    P_U32((esp + 0x2A4u), 0) = xm5.u[0];
    /* 42A86: cvtsi2ss xmm5, dword ptr [0x4d6ee0] */
    xm5.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 42A8E: movss dword ptr [esp + 0x2c4], xmm1 */
    P_U32((esp + 0x2C4u), 0) = xm1.u[0];
    /* 42A97: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 42A9D: movss dword ptr [esp + 0x2d4], xmm0 */
    P_U32((esp + 0x2D4u), 0) = xm0.u[0];
    /* 42AA6: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42AAC: movss dword ptr [esp + 0x29c], xmm4 */
    P_U32((esp + 0x29Cu), 0) = xm4.u[0];
    /* 42AB5: movaps xmm4, xmm7 */
    xm4 = xm7;
    /* 42AB8: subss xmm4, dword ptr [esp + 0x2c] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 42ABE: subss xmm7, dword ptr [esp + 0x1c] */
    xm7.f[0] = xm7.f[0] - P_F32((esp + 0x1Cu), 0);
    /* 42AC4: movss dword ptr [esp + 0x2bc], xmm5 */
    P_U32((esp + 0x2BCu), 0) = xm5.u[0];
    /* 42ACD: movss xmm5, dword ptr [esp + 0x50] */
    xm5.u[0] = P_U32((esp + 0x50u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 42AD3: movss dword ptr [esp + 0x2e8], xmm1 */
    P_U32((esp + 0x2E8u), 0) = xm1.u[0];
    /* 42ADC: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 42AE2: movss dword ptr [esp + 0x2d8], xmm0 */
    P_U32((esp + 0x2D8u), 0) = xm0.u[0];
    /* 42AEB: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42AF1: movss dword ptr [esp + 0x2b8], xmm3 */
    P_U32((esp + 0x2B8u), 0) = xm3.u[0];
    /* 42AFA: movss dword ptr [esp + 0x2a8], xmm4 */
    P_U32((esp + 0x2A8u), 0) = xm4.u[0];
    /* 42B03: movss dword ptr [esp + 0x2ac], xmm6 */
    P_U32((esp + 0x2ACu), 0) = xm6.u[0];
    /* 42B0C: movss dword ptr [esp + 0x2b0], xmm7 */
    P_U32((esp + 0x2B0u), 0) = xm7.u[0];
    /* 42B15: movss dword ptr [esp + 0x2c0], xmm5 */
    P_U32((esp + 0x2C0u), 0) = xm5.u[0];
    /* 42B1E: movss dword ptr [esp + 0x2c8], xmm2 */
    P_U32((esp + 0x2C8u), 0) = xm2.u[0];
    /* 42B27: mov dword ptr [esp + 0x2cc], eax */
    P_U32((esp + 0x2CCu), 0) = (uint32_t)(eax);
    /* 42B2E: movss dword ptr [esp + 0x2ec], xmm3 */
    P_U32((esp + 0x2ECu), 0) = xm3.u[0];
    /* 42B37: movss dword ptr [esp + 0x2d0], xmm1 */
    P_U32((esp + 0x2D0u), 0) = xm1.u[0];
    /* 42B40: movss dword ptr [esp + 0x2dc], xmm4 */
    P_U32((esp + 0x2DCu), 0) = xm4.u[0];
    /* 42B49: movss dword ptr [esp + 0x2e0], xmm0 */
    P_U32((esp + 0x2E0u), 0) = xm0.u[0];
    /* 42B52: movss dword ptr [esp + 0x2e4], xmm7 */
    P_U32((esp + 0x2E4u), 0) = xm7.u[0];
L_42B5B: ;
    /* 42B5B: mov eax, dword ptr [0x75e02c] */
    eax = U32(0x0075E02Cu, 0);
    /* 42B60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 42B62: mov eax, dword ptr [0x75df20] */
    eax = U32(0x0075DF20u, 0);
    /* 42B67: mov edi, 1 */
    edi = 0x1u;
    /* 42B6C: jne 0x42b85 */
    if (CC_NE(fl)) goto L_42B85;
    /* 42B6E: mov dword ptr [eax*4 + 0x75e1e0], 0x3b */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Bu);
    /* 42B79: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 42B7A: mov dword ptr [0x75e02c], edi */
    U32(0x0075E02Cu, 0) = (uint32_t)(edi);
    /* 42B80: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_42B85: ;
    /* 42B85: mov ecx, dword ptr [0x75e038] */
    ecx = U32(0x0075E038u, 0);
    /* 42B8B: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 42B8D: mov dword ptr [0x75d94c], edi */
    U32(0x0075D94Cu, 0) = (uint32_t)(edi);
    /* 42B93: jne 0x42bac */
    if (CC_NE(fl)) goto L_42BAC;
    /* 42B95: mov dword ptr [eax*4 + 0x75e1e0], 0x3e */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Eu);
    /* 42BA0: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 42BA1: mov dword ptr [0x75e038], edi */
    U32(0x0075E038u, 0) = (uint32_t)(edi);
    /* 42BA7: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_42BAC: ;
    /* 42BAC: mov ecx, dword ptr [0x75e03c] */
    ecx = U32(0x0075E03Cu, 0);
    /* 42BB2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 42BB4: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 42BBE: jne 0x42bd7 */
    if (CC_NE(fl)) goto L_42BD7;
    /* 42BC0: mov dword ptr [eax*4 + 0x75e1e0], 0x3f */
    U32((eax * 4 + 0x75E1E0u), 0) = (uint32_t)(0x3Fu);
    /* 42BCB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 42BCC: mov dword ptr [0x75e03c], edi */
    U32(0x0075E03Cu, 0) = (uint32_t)(edi);
    /* 42BD2: mov dword ptr [0x75df20], eax */
    U32(0x0075DF20u, 0) = (uint32_t)(eax);
L_42BD7: ;
    /* 42BD7: mov edx, dword ptr [0x4d69a8] */
    edx = U32(0x004D69A8u, 0);
    /* 42BDD: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42BDE: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 42BE8: call 0x1daf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001DAF90)(P_U32(esp, 0));
    /* 42BED: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42BF5: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 42BF8: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 42C00: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 42C03: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 42C07: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 42C0D: movss dword ptr [esp + 0x6c], xmm0 */
    P_U32((esp + 0x6Cu), 0) = xm0.u[0];
    /* 42C13: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 42C19: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 42C21: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42C22: mov eax, edi */
    eax = edi;
    /* 42C24: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 42C26: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 42C2C: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 42C32: movss dword ptr [esp + 0x74], xmm2 */
    P_U32((esp + 0x74u), 0) = xm2.u[0];
    /* 42C38: movss dword ptr [esp + 0x78], xmm1 */
    P_U32((esp + 0x78u), 0) = xm1.u[0];
    /* 42C3E: movss dword ptr [esp + 0x80], xmm0 */
    P_U32((esp + 0x80u), 0) = xm0.u[0];
    /* 42C47: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 42C4C: lea ecx, [esp + 0x70] */
    ecx = (esp + 0x70u);
    /* 42C50: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42C51: mov eax, edi */
    eax = edi;
    /* 42C53: mov ecx, edi */
    ecx = edi;
    /* 42C55: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 42C5A: push 0x4d6530 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6530u;
    /* 42C5F: call 0x404d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000404D0)(P_U32(esp, 0));
    esp += 4;
    /* 42C64: mov eax, 0x4d6dd8 */
    eax = 0x4D6DD8u;
    /* 42C69: mov dword ptr [0x75df30], eax */
    U32(0x0075DF30u, 0) = (uint32_t)(eax);
    /* 42C6E: mov dword ptr [0x75df34], eax */
    U32(0x0075DF34u, 0) = (uint32_t)(eax);
    /* 42C73: mov dword ptr [0x75df38], eax */
    U32(0x0075DF38u, 0) = (uint32_t)(eax);
    /* 42C78: mov edx, dword ptr [esi + 0x40] */
    edx = U32((esi + 0x40u), 0);
    /* 42C7B: mov dword ptr [0x75df3c], edx */
    U32(0x0075DF3Cu, 0) = (uint32_t)(edx);
    /* 42C81: mov al, byte ptr [esi + 0x30] */
    SET_LO8(eax, U8((esi + 0x30u), 0));
    /* 42C84: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 42C86: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 42C88: je 0x42ca8 */
    if (CC_E(fl)) goto L_42CA8;
    /* 42C8A: lea eax, [esp + 0x84] */
    eax = (esp + 0x84u);
    /* 42C91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42C92: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 42C94: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 42C96: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 42C9B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 42C9E: call 0x41480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00041480)();
    /* 42CA3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 42CA4: mov esp, ebp */
    esp = ebp;
    /* 42CA6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 42CA7: ret  */
    goto Lret;
L_42CA8: ;
    /* 42CA8: lea ecx, [esp + 0x154] */
    ecx = (esp + 0x154u);
    /* 42CAF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42CB0: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 42CB2: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 42CB4: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 42CB9: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 42CBB: lea edx, [esp + 0x234] */
    edx = (esp + 0x234u);
    /* 42CC2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42CC3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 42CC5: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 42CC7: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 42CCC: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 42CCF: call 0x41480 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00041480)();
    /* 42CD4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 42CD5: mov esp, ebp */
    esp = ebp;
    /* 42CD7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 42CD8: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
