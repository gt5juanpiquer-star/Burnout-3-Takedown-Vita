/* 0x00041690 — elevado automáticamente de 2610 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000411A0(void);
extern void fn_001D8110(void);
extern void fn_0034CAF0(void);
extern void fn_0034CC00(void);
extern void fn_0034CC40(void);
extern void fn_0034CF90(void);
extern void fn_0034ED40(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00041690(uint32_t ebx)
{
    XB_COV(1557);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(880), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 880 - 4;
    P_U32(esp, 0) = 0;
L_41690: ;
    /* 41690: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 41691: mov ebp, esp */
    ebp = esp;
    /* 41693: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 41696: sub esp, 0x2d8 */
    esp = lf_sub(&fl, esp, 0x2D8u, 0xFFFFFFFFu, 0x80000000u);
    /* 4169C: mov eax, dword ptr [0x4d6a2c] */
    eax = U32(0x004D6A2Cu, 0);
    /* 416A1: fild dword ptr [0x4d6b34] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B34u, 0));
    /* 416A7: movss xmm2, dword ptr [0x3b1a58] */
    xm2.u[0] = U32(0x003B1A58u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 416AF: movss xmm0, dword ptr [ebx + 0x10] */
    xm0.u[0] = U32((ebx + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 416B4: movss xmm4, dword ptr [0x3b1a48] */
    xm4.u[0] = U32(0x003B1A48u, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 416BC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 416BD: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 416BF: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 416C0: mov esi, eax */
    esi = eax;
    /* 416C2: mov eax, dword ptr [0x4d6a28] */
    eax = U32(0x004D6A28u, 0);
    /* 416C7: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 416C8: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 416CA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 416CB: mov edi, eax */
    edi = eax;
    /* 416CD: mov eax, dword ptr [0x4d6b34] */
    eax = U32(0x004D6B34u, 0);
    /* 416D2: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 416D6: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 416D8: sar edi, 1 */
    edi = lf_sar(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 416DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 416DC: cvtsi2ss xmm3, edi */
    xm3.f[0] = (float)(int32_t)edi;
    /* 416E0: cvtsi2ss xmm1, esi */
    xm1.f[0] = (float)(int32_t)esi;
    /* 416E4: divss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] / xm3.f[0];
    /* 416E8: mulss xmm1, dword ptr [ebx + 0x14] */
    xm1.f[0] = xm1.f[0] * F32((ebx + 0x14u), 0);
    /* 416ED: mulss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] * xm2.f[0];
    /* 416F1: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 416F7: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 416FA: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 41700: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 41704: cvtsi2ss xmm2, dword ptr [0x4d6ee4] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6EE4u, 0);
    /* 4170C: mulss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] * xm4.f[0];
    /* 41710: movss dword ptr [esp + 0x38], xmm1 */
    P_U32((esp + 0x38u), 0) = xm1.u[0];
    /* 41716: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 4171C: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 41722: cvtsi2ss xmm0, dword ptr [0x4d68ec] */
    xm0.f[0] = (float)(int32_t)U32(0x004D68ECu, 0);
    /* 4172A: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4172D: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 41731: cvtsi2ss xmm2, dword ptr [0x4d6ee8] */
    xm2.f[0] = (float)(int32_t)U32(0x004D6EE8u, 0);
    /* 41739: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 4173F: cvtsi2ss xmm1, dword ptr [0x4d6ee0] */
    xm1.f[0] = (float)(int32_t)U32(0x004D6EE0u, 0);
    /* 41747: mulss xmm3, xmm4 */
    xm3.f[0] = xm3.f[0] * xm4.f[0];
    /* 4174B: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 41751: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 41757: movss dword ptr [esp + 0x1c], xmm2 */
    P_U32((esp + 0x1Cu), 0) = xm2.u[0];
    /* 4175D: jge 0x41765 */
    if (CC_GE(fl)) goto L_41765;
    /* 4175F: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_41765: ;
    /* 41765: fadd dword ptr [esp + 0x1c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 41769: mov ecx, dword ptr [0x4d6b3c] */
    ecx = U32(0x004D6B3Cu, 0);
    /* 4176F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 41771: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 41775: fild dword ptr [0x4d6b3c] */
    fp[0] = x87_ild((int32_t)U32(0x004D6B3Cu, 0));
    /* 4177B: jge 0x41783 */
    if (CC_GE(fl)) goto L_41783;
    /* 4177D: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_41783: ;
    /* 41783: fsub dword ptr [esp + 0x1c] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))));
    /* 41787: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4178F: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 41793: movss xmm1, dword ptr [esp + 0x1c] */
    xm1.u[0] = P_U32((esp + 0x1Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 41799: fld dword ptr [ebx + 0x1c] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x1Cu), 0)));
    /* 4179C: subss xmm1, dword ptr [esp + 0x14] */
    xm1.f[0] = xm1.f[0] - P_F32((esp + 0x14u), 0);
    /* 417A2: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 417A8: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 417AC: addss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    /* 417B0: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 417B6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 417B9: mulss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] * F32((ebx), 0);
    /* 417BD: mulss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] * xm3.f[0];
    /* 417C1: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 417C5: mulss xmm1, dword ptr [0x3a6d7c] */
    xm1.f[0] = xm1.f[0] * F32(0x003A6D7Cu, 0);
    /* 417CD: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 417D0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 417D4: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 417DA: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 417DF: mov cl, byte ptr [ebx + 0x30] */
    SET_LO8(ecx, U8((ebx + 0x30u), 0));
    /* 417E2: movss xmm7, dword ptr [esp + 0x30] */
    xm7.u[0] = P_U32((esp + 0x30u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 417E8: shl eax, 0x18 */
    eax = lf_shl(&fl, eax, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 417EB: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 417ED: je 0x41a66 */
    if (CC_E(fl)) goto L_41A66;
    /* 417F3: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 417F9: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 417FF: movss xmm3, dword ptr [esp + 0x1c] */
    xm3.u[0] = P_U32((esp + 0x1Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 41805: movss xmm4, dword ptr [esp + 0x14] */
    xm4.u[0] = P_U32((esp + 0x14u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4180B: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4180E: addss xmm0, dword ptr [esp + 0x24] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x24u), 0);
    /* 41814: addss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    /* 41818: movss dword ptr [esp + 0xb8], xmm2 */
    P_U32((esp + 0xB8u), 0) = xm2.u[0];
    /* 41821: movss dword ptr [esp + 0xec], xmm2 */
    P_U32((esp + 0xECu), 0) = xm2.u[0];
    /* 4182A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 4182D: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 41831: addss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x18u), 0);
    /* 41837: movss dword ptr [esp + 0xc0], xmm2 */
    P_U32((esp + 0xC0u), 0) = xm2.u[0];
    /* 41840: movss dword ptr [esp + 0xf4], xmm2 */
    P_U32((esp + 0xF4u), 0) = xm2.u[0];
    /* 41849: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 4184C: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 41850: movss xmm7, dword ptr [esp + 0x28] */
    xm7.u[0] = P_U32((esp + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41856: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 41859: subss xmm2, dword ptr [esp + 0x34] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x34u), 0);
    /* 4185F: movss dword ptr [esp + 0xf8], xmm2 */
    P_U32((esp + 0xF8u), 0) = xm2.u[0];
    /* 41868: movss dword ptr [esp + 0x12c], xmm2 */
    P_U32((esp + 0x12Cu), 0) = xm2.u[0];
    /* 41871: movss dword ptr [esp + 0x8c], xmm5 */
    P_U32((esp + 0x8Cu), 0) = xm5.u[0];
    /* 4187A: movss dword ptr [esp + 0x128], xmm5 */
    P_U32((esp + 0x128u), 0) = xm5.u[0];
    /* 41883: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 41886: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 4188A: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 4188D: addss xmm5, xmm7 */
    xm5.f[0] = xm5.f[0] + xm7.f[0];
    /* 41891: movss xmm7, dword ptr [esp + 0x18] */
    xm7.u[0] = P_U32((esp + 0x18u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41897: addss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
    /* 4189B: movss dword ptr [esp + 0xc8], xmm2 */
    P_U32((esp + 0xC8u), 0) = xm2.u[0];
    /* 418A4: movss dword ptr [esp + 0xfc], xmm2 */
    P_U32((esp + 0xFCu), 0) = xm2.u[0];
    /* 418AD: movaps xmm2, xmm3 */
    xm2 = xm3;
    /* 418B0: subss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x38u), 0);
    /* 418B6: movss dword ptr [esp + 0x100], xmm2 */
    P_U32((esp + 0x100u), 0) = xm2.u[0];
    /* 418BF: movss dword ptr [esp + 0x134], xmm2 */
    P_U32((esp + 0x134u), 0) = xm2.u[0];
    /* 418C8: movss xmm2, dword ptr [esp + 0x20] */
    xm2.u[0] = P_U32((esp + 0x20u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 418CE: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 418D2: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 418D5: addss xmm6, dword ptr [esp + 0x34] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x34u), 0);
    /* 418DB: movss dword ptr [esp + 0x84], xmm0 */
    P_U32((esp + 0x84u), 0) = xm0.u[0];
    /* 418E4: movss dword ptr [esp + 0x120], xmm0 */
    P_U32((esp + 0x120u), 0) = xm0.u[0];
    /* 418ED: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 418F1: addss xmm1, xmm7 */
    xm1.f[0] = xm1.f[0] + xm7.f[0];
    /* 418F5: movss dword ptr [esp + 0x90], xmm6 */
    P_U32((esp + 0x90u), 0) = xm6.u[0];
    /* 418FE: movss dword ptr [esp + 0xc4], xmm6 */
    P_U32((esp + 0xC4u), 0) = xm6.u[0];
    /* 41907: cvtsi2ss xmm2, edi */
    xm2.f[0] = (float)(int32_t)edi;
    /* 4190B: movss dword ptr [esp + 0x94], xmm5 */
    P_U32((esp + 0x94u), 0) = xm5.u[0];
    /* 41914: movaps xmm6, xmm4 */
    xm6 = xm4;
    /* 41917: addss xmm6, dword ptr [esp + 0x38] */
    xm6.f[0] = xm6.f[0] + P_F32((esp + 0x38u), 0);
    /* 4191D: movss dword ptr [esp + 0x130], xmm5 */
    P_U32((esp + 0x130u), 0) = xm5.u[0];
    /* 41926: movss xmm5, dword ptr [esp + 0x3c] */
    xm5.u[0] = P_U32((esp + 0x3Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4192C: movss dword ptr [esp + 0x88], xmm4 */
    P_U32((esp + 0x88u), 0) = xm4.u[0];
    /* 41935: movss dword ptr [esp + 0xbc], xmm4 */
    P_U32((esp + 0xBCu), 0) = xm4.u[0];
    /* 4193E: movss dword ptr [esp + 0xf0], xmm3 */
    P_U32((esp + 0xF0u), 0) = xm3.u[0];
    /* 41947: movss dword ptr [esp + 0x124], xmm3 */
    P_U32((esp + 0x124u), 0) = xm3.u[0];
    /* 41950: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 41959: addss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] + xm5.f[0];
    /* 4195D: movss dword ptr [esp + 0xd0], xmm1 */
    P_U32((esp + 0xD0u), 0) = xm1.u[0];
    /* 41966: movss dword ptr [esp + 0x104], xmm1 */
    P_U32((esp + 0x104u), 0) = xm1.u[0];
    /* 4196F: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 41977: subss xmm3, xmm5 */
    xm3.f[0] = xm3.f[0] - xm5.f[0];
    /* 4197B: movss dword ptr [esp + 0x138], xmm0 */
    P_U32((esp + 0x138u), 0) = xm0.u[0];
    /* 41984: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 41987: movss dword ptr [esp + 0xa4], xmm2 */
    P_U32((esp + 0xA4u), 0) = xm2.u[0];
    /* 41990: movss dword ptr [esp + 0xd8], xmm2 */
    P_U32((esp + 0xD8u), 0) = xm2.u[0];
    /* 41999: movss dword ptr [esp + 0x98], xmm6 */
    P_U32((esp + 0x98u), 0) = xm6.u[0];
    /* 419A2: movss dword ptr [esp + 0xcc], xmm6 */
    P_U32((esp + 0xCCu), 0) = xm6.u[0];
    /* 419AB: movss dword ptr [esp + 0xa0], xmm4 */
    P_U32((esp + 0xA0u), 0) = xm4.u[0];
    /* 419B4: movss dword ptr [esp + 0xd4], xmm4 */
    P_U32((esp + 0xD4u), 0) = xm4.u[0];
    /* 419BD: movss dword ptr [esp + 0x108], xmm3 */
    P_U32((esp + 0x108u), 0) = xm3.u[0];
    /* 419C6: movss dword ptr [esp + 0x13c], xmm3 */
    P_U32((esp + 0x13Cu), 0) = xm3.u[0];
    /* 419CF: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 419D5: movss dword ptr [esp + 0x74], xmm0 */
    P_U32((esp + 0x74u), 0) = xm0.u[0];
    /* 419DB: movss dword ptr [esp + 0x78], xmm0 */
    P_U32((esp + 0x78u), 0) = xm0.u[0];
    /* 419E1: movss dword ptr [esp + 0x7c], xmm1 */
    P_U32((esp + 0x7Cu), 0) = xm1.u[0];
    /* 419E7: mov dword ptr [esp + 0x80], eax */
    P_U32((esp + 0x80u), 0) = (uint32_t)(eax);
    /* 419EE: movss dword ptr [esp + 0xa8], xmm0 */
    P_U32((esp + 0xA8u), 0) = xm0.u[0];
    /* 419F7: movss dword ptr [esp + 0xac], xmm0 */
    P_U32((esp + 0xACu), 0) = xm0.u[0];
    /* 41A00: movss dword ptr [esp + 0xb0], xmm1 */
    P_U32((esp + 0xB0u), 0) = xm1.u[0];
    /* 41A09: mov dword ptr [esp + 0xb4], eax */
    P_U32((esp + 0xB4u), 0) = (uint32_t)(eax);
    /* 41A10: cvtsi2ss xmm2, esi */
    xm2.f[0] = (float)(int32_t)esi;
    /* 41A14: movss dword ptr [esp + 0xdc], xmm2 */
    P_U32((esp + 0xDCu), 0) = xm2.u[0];
    /* 41A1D: movss dword ptr [esp + 0xe0], xmm0 */
    P_U32((esp + 0xE0u), 0) = xm0.u[0];
    /* 41A26: movss dword ptr [esp + 0xe4], xmm1 */
    P_U32((esp + 0xE4u), 0) = xm1.u[0];
    /* 41A2F: mov dword ptr [esp + 0xe8], eax */
    P_U32((esp + 0xE8u), 0) = (uint32_t)(eax);
    /* 41A36: movss dword ptr [esp + 0x10c], xmm0 */
    P_U32((esp + 0x10Cu), 0) = xm0.u[0];
    /* 41A3F: movss dword ptr [esp + 0x110], xmm2 */
    P_U32((esp + 0x110u), 0) = xm2.u[0];
    /* 41A48: movss dword ptr [esp + 0x114], xmm0 */
    P_U32((esp + 0x114u), 0) = xm0.u[0];
    /* 41A51: movss dword ptr [esp + 0x118], xmm1 */
    P_U32((esp + 0x118u), 0) = xm1.u[0];
    /* 41A5A: mov dword ptr [esp + 0x11c], eax */
    P_U32((esp + 0x11Cu), 0) = (uint32_t)(eax);
    /* 41A61: jmp 0x41f3d */
    goto L_41F3D;
L_41A66: ;
    /* 41A66: movss xmm5, dword ptr [esp + 0x18] */
    xm5.u[0] = P_U32((esp + 0x18u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 41A6C: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 41A72: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 41A78: movaps xmm0, xmm3 */
    xm0 = xm3;
    /* 41A7B: addss xmm3, dword ptr [esp + 0x34] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x34u), 0);
    /* 41A81: movaps xmm1, xmm5 */
    xm1 = xm5;
    /* 41A84: addss xmm1, dword ptr [esp + 0x24] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x24u), 0);
    /* 41A8A: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 41A8D: movss dword ptr [esp + 0x160], xmm3 */
    P_U32((esp + 0x160u), 0) = xm3.u[0];
    /* 41A96: movss dword ptr [esp + 0x194], xmm3 */
    P_U32((esp + 0x194u), 0) = xm3.u[0];
    /* 41A9F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 41AA5: movss dword ptr [esp + 0x154], xmm2 */
    P_U32((esp + 0x154u), 0) = xm2.u[0];
    /* 41AAE: movss dword ptr [esp + 0x1f0], xmm2 */
    P_U32((esp + 0x1F0u), 0) = xm2.u[0];
    /* 41AB7: movaps xmm2, xmm4 */
    xm2 = xm4;
    /* 41ABA: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 41ABE: addss xmm2, dword ptr [esp + 0x18] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x18u), 0);
    /* 41AC4: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 41AC7: addss xmm6, xmm7 */
    xm6.f[0] = xm6.f[0] + xm7.f[0];
    /* 41ACB: movss xmm7, dword ptr [esp + 0x28] */
    xm7.u[0] = P_U32((esp + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41AD1: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 41AD4: addss xmm1, dword ptr [esp + 0x20] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x20u), 0);
    /* 41ADA: addss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    /* 41ADE: movss dword ptr [esp + 0x28], xmm3 */
    P_U32((esp + 0x28u), 0) = xm3.u[0];
    /* 41AE4: movss dword ptr [esp + 0x164], xmm3 */
    P_U32((esp + 0x164u), 0) = xm3.u[0];
    /* 41AED: movss xmm3, dword ptr [esp + 0x14] */
    xm3.u[0] = P_U32((esp + 0x14u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 41AF3: addss xmm3, dword ptr [esp + 0x38] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x38u), 0);
    /* 41AF9: movss dword ptr [esp + 0x158], xmm0 */
    P_U32((esp + 0x158u), 0) = xm0.u[0];
    /* 41B02: movss dword ptr [esp + 0x18c], xmm0 */
    P_U32((esp + 0x18Cu), 0) = xm0.u[0];
    /* 41B0B: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 41B11: movss dword ptr [esp + 0x10], xmm3 */
    P_U32((esp + 0x10u), 0) = xm3.u[0];
    /* 41B17: movss dword ptr [esp + 0x168], xmm3 */
    P_U32((esp + 0x168u), 0) = xm3.u[0];
    /* 41B20: movaps xmm3, xmm4 */
    xm3 = xm4;
    /* 41B23: subss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    /* 41B27: movss xmm7, dword ptr [esp + 0x10] */
    xm7.u[0] = P_U32((esp + 0x10u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41B2D: addss xmm3, dword ptr [esp + 0x18] */
    xm3.f[0] = xm3.f[0] + P_F32((esp + 0x18u), 0);
    /* 41B33: movss dword ptr [esp + 0x19c], xmm7 */
    P_U32((esp + 0x19Cu), 0) = xm7.u[0];
    /* 41B3C: movss xmm7, dword ptr [esp + 0x28] */
    xm7.u[0] = P_U32((esp + 0x28u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41B42: addss xmm5, xmm4 */
    xm5.f[0] = xm5.f[0] + xm4.f[0];
    /* 41B46: subss xmm4, dword ptr [esp + 0x20] */
    xm4.f[0] = xm4.f[0] - P_F32((esp + 0x20u), 0);
    /* 41B4C: addss xmm4, dword ptr [esp + 0x18] */
    xm4.f[0] = xm4.f[0] + P_F32((esp + 0x18u), 0);
    /* 41B52: movss dword ptr [esp + 0x200], xmm7 */
    P_U32((esp + 0x200u), 0) = xm7.u[0];
    /* 41B5B: movss xmm7, dword ptr [esp + 0x14] */
    xm7.u[0] = P_U32((esp + 0x14u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41B61: addss xmm7, dword ptr [esp + 0x3c] */
    xm7.f[0] = xm7.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 41B67: or eax, 0xffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 41B6C: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 41B72: movss dword ptr [esp + 0x16c], xmm1 */
    P_U32((esp + 0x16Cu), 0) = xm1.u[0];
    /* 41B7B: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 41B81: movss dword ptr [esp + 0x170], xmm7 */
    P_U32((esp + 0x170u), 0) = xm7.u[0];
    /* 41B8A: movss dword ptr [esp + 0x2c], xmm4 */
    P_U32((esp + 0x2Cu), 0) = xm4.u[0];
    /* 41B90: movss dword ptr [esp + 0x1a0], xmm4 */
    P_U32((esp + 0x1A0u), 0) = xm4.u[0];
    /* 41B99: movss dword ptr [esp + 0x1a4], xmm7 */
    P_U32((esp + 0x1A4u), 0) = xm7.u[0];
    /* 41BA2: movss dword ptr [esp + 0x1d4], xmm4 */
    P_U32((esp + 0x1D4u), 0) = xm4.u[0];
    /* 41BAB: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 41BB3: movss dword ptr [esp + 0x208], xmm1 */
    P_U32((esp + 0x208u), 0) = xm1.u[0];
    /* 41BBC: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 41BBF: cvtsi2ss xmm7, edi */
    xm7.f[0] = (float)(int32_t)edi;
    /* 41BC3: movss dword ptr [esp + 0x188], xmm5 */
    P_U32((esp + 0x188u), 0) = xm5.u[0];
    /* 41BCC: movss dword ptr [esp + 0x1bc], xmm5 */
    P_U32((esp + 0x1BCu), 0) = xm5.u[0];
    /* 41BD5: movss dword ptr [esp + 0x1c0], xmm0 */
    P_U32((esp + 0x1C0u), 0) = xm0.u[0];
    /* 41BDE: movss dword ptr [esp + 0x1f4], xmm0 */
    P_U32((esp + 0x1F4u), 0) = xm0.u[0];
    /* 41BE7: movss dword ptr [esp + 0x15c], xmm6 */
    P_U32((esp + 0x15Cu), 0) = xm6.u[0];
    /* 41BF0: movss dword ptr [esp + 0x190], xmm2 */
    P_U32((esp + 0x190u), 0) = xm2.u[0];
    /* 41BF9: movss dword ptr [esp + 0x1c4], xmm2 */
    P_U32((esp + 0x1C4u), 0) = xm2.u[0];
    /* 41C02: movss dword ptr [esp + 0x1c8], xmm0 */
    P_U32((esp + 0x1C8u), 0) = xm0.u[0];
    /* 41C0B: movss dword ptr [esp + 0x1f8], xmm6 */
    P_U32((esp + 0x1F8u), 0) = xm6.u[0];
    /* 41C14: movss dword ptr [esp + 0x1fc], xmm0 */
    P_U32((esp + 0x1FCu), 0) = xm0.u[0];
    /* 41C1D: movss dword ptr [esp + 0x198], xmm3 */
    P_U32((esp + 0x198u), 0) = xm3.u[0];
    /* 41C26: movss dword ptr [esp + 0x1cc], xmm3 */
    P_U32((esp + 0x1CCu), 0) = xm3.u[0];
    /* 41C2F: movss dword ptr [esp + 0x1d0], xmm0 */
    P_U32((esp + 0x1D0u), 0) = xm0.u[0];
    /* 41C38: movss dword ptr [esp + 0x204], xmm0 */
    P_U32((esp + 0x204u), 0) = xm0.u[0];
    /* 41C41: movss dword ptr [esp + 0x1d8], xmm0 */
    P_U32((esp + 0x1D8u), 0) = xm0.u[0];
    /* 41C4A: movss dword ptr [esp + 0x20c], xmm0 */
    P_U32((esp + 0x20Cu), 0) = xm0.u[0];
    /* 41C53: movss dword ptr [esp + 0x140], xmm1 */
    P_U32((esp + 0x140u), 0) = xm1.u[0];
    /* 41C5C: movss dword ptr [esp + 0x144], xmm1 */
    P_U32((esp + 0x144u), 0) = xm1.u[0];
    /* 41C65: movss dword ptr [esp + 0x148], xmm1 */
    P_U32((esp + 0x148u), 0) = xm1.u[0];
    /* 41C6E: movss dword ptr [esp + 0x14c], xmm4 */
    P_U32((esp + 0x14Cu), 0) = xm4.u[0];
    /* 41C77: mov dword ptr [esp + 0x150], eax */
    P_U32((esp + 0x150u), 0) = (uint32_t)(eax);
    /* 41C7E: movss dword ptr [esp + 0x20], xmm7 */
    P_U32((esp + 0x20u), 0) = xm7.u[0];
    /* 41C84: movss dword ptr [esp + 0x174], xmm7 */
    P_U32((esp + 0x174u), 0) = xm7.u[0];
    /* 41C8D: movss dword ptr [esp + 0x178], xmm1 */
    P_U32((esp + 0x178u), 0) = xm1.u[0];
    /* 41C96: movss dword ptr [esp + 0x17c], xmm1 */
    P_U32((esp + 0x17Cu), 0) = xm1.u[0];
    /* 41C9F: movss dword ptr [esp + 0x1a8], xmm7 */
    P_U32((esp + 0x1A8u), 0) = xm7.u[0];
    /* 41CA8: movss dword ptr [esp + 0x260], xmm2 */
    P_U32((esp + 0x260u), 0) = xm2.u[0];
    /* 41CB1: movss dword ptr [esp + 0x294], xmm2 */
    P_U32((esp + 0x294u), 0) = xm2.u[0];
    /* 41CBA: cvtsi2ss xmm7, esi */
    xm7.f[0] = (float)(int32_t)esi;
    /* 41CBE: movss dword ptr [esp + 0x14], xmm7 */
    P_U32((esp + 0x14u), 0) = xm7.u[0];
    /* 41CC4: mulss xmm7, dword ptr [0x3b1a44] */
    xm7.f[0] = xm7.f[0] * F32(0x003B1A44u, 0);
    /* 41CCC: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 41CD2: movss dword ptr [esp + 0x1ac], xmm7 */
    P_U32((esp + 0x1ACu), 0) = xm7.u[0];
    /* 41CDB: movss dword ptr [esp + 0x1e0], xmm7 */
    P_U32((esp + 0x1E0u), 0) = xm7.u[0];
    /* 41CE4: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41CEA: movss dword ptr [esp + 0x258], xmm5 */
    P_U32((esp + 0x258u), 0) = xm5.u[0];
    /* 41CF3: movss dword ptr [esp + 0x28c], xmm5 */
    P_U32((esp + 0x28Cu), 0) = xm5.u[0];
    /* 41CFC: movss xmm5, dword ptr [esp + 0x1c] */
    xm5.u[0] = P_U32((esp + 0x1Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 41D02: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 41D05: subss xmm2, dword ptr [esp + 0x34] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x34u), 0);
    /* 41D0B: movss dword ptr [esp + 0x298], xmm2 */
    P_U32((esp + 0x298u), 0) = xm2.u[0];
    /* 41D14: movss dword ptr [esp + 0x2cc], xmm2 */
    P_U32((esp + 0x2CCu), 0) = xm2.u[0];
    /* 41D1D: movss dword ptr [esp + 0x224], xmm7 */
    P_U32((esp + 0x224u), 0) = xm7.u[0];
    /* 41D26: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 41D29: movaps xmm2, xmm5 */
    xm2 = xm5;
    /* 41D2C: subss xmm2, dword ptr [esp + 0x38] */
    xm2.f[0] = xm2.f[0] - P_F32((esp + 0x38u), 0);
    /* 41D32: movss dword ptr [esp + 0x290], xmm7 */
    P_U32((esp + 0x290u), 0) = xm7.u[0];
    /* 41D3B: movss xmm7, dword ptr [esp + 0x24] */
    xm7.u[0] = P_U32((esp + 0x24u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 41D41: movss dword ptr [esp + 0x228], xmm0 */
    P_U32((esp + 0x228u), 0) = xm0.u[0];
    /* 41D4A: movss dword ptr [esp + 0x25c], xmm0 */
    P_U32((esp + 0x25Cu), 0) = xm0.u[0];
    /* 41D53: movss dword ptr [esp + 0x230], xmm0 */
    P_U32((esp + 0x230u), 0) = xm0.u[0];
    /* 41D5C: movss dword ptr [esp + 0x264], xmm0 */
    P_U32((esp + 0x264u), 0) = xm0.u[0];
    /* 41D65: movss dword ptr [esp + 0x238], xmm0 */
    P_U32((esp + 0x238u), 0) = xm0.u[0];
    /* 41D6E: movss dword ptr [esp + 0x26c], xmm0 */
    P_U32((esp + 0x26Cu), 0) = xm0.u[0];
    /* 41D77: movss dword ptr [esp + 0x2a0], xmm2 */
    P_U32((esp + 0x2A0u), 0) = xm2.u[0];
    /* 41D80: movss dword ptr [esp + 0x2d4], xmm2 */
    P_U32((esp + 0x2D4u), 0) = xm2.u[0];
    /* 41D89: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 41D8F: movss dword ptr [esp + 0x240], xmm0 */
    P_U32((esp + 0x240u), 0) = xm0.u[0];
    /* 41D98: movss dword ptr [esp + 0x274], xmm0 */
    P_U32((esp + 0x274u), 0) = xm0.u[0];
    /* 41DA1: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 41DA7: movss dword ptr [esp + 0x2c0], xmm7 */
    P_U32((esp + 0x2C0u), 0) = xm7.u[0];
    /* 41DB0: movaps xmm7, xmm5 */
    xm7 = xm5;
    /* 41DB3: subss xmm5, dword ptr [esp + 0x3c] */
    xm5.f[0] = xm5.f[0] - P_F32((esp + 0x3Cu), 0);
    /* 41DB9: movss dword ptr [esp + 0x22c], xmm6 */
    P_U32((esp + 0x22Cu), 0) = xm6.u[0];
    /* 41DC2: movss dword ptr [esp + 0x2c8], xmm6 */
    P_U32((esp + 0x2C8u), 0) = xm6.u[0];
    /* 41DCB: movss xmm6, dword ptr [esp + 0x28] */
    xm6.u[0] = P_U32((esp + 0x28u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 41DD1: movss dword ptr [esp + 0x268], xmm3 */
    P_U32((esp + 0x268u), 0) = xm3.u[0];
    /* 41DDA: movss dword ptr [esp + 0x29c], xmm3 */
    P_U32((esp + 0x29Cu), 0) = xm3.u[0];
    /* 41DE3: movss xmm3, dword ptr [esp + 0x2c] */
    xm3.u[0] = P_U32((esp + 0x2Cu), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 41DE9: movss dword ptr [esp + 0x23c], xmm2 */
    P_U32((esp + 0x23Cu), 0) = xm2.u[0];
    /* 41DF2: movss dword ptr [esp + 0x2d8], xmm2 */
    P_U32((esp + 0x2D8u), 0) = xm2.u[0];
    /* 41DFB: movss xmm2, dword ptr [esp + 0x10] */
    xm2.u[0] = P_U32((esp + 0x10u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 41E01: movss dword ptr [esp + 0x244], xmm0 */
    P_U32((esp + 0x244u), 0) = xm0.u[0];
    /* 41E0A: movss dword ptr [esp + 0x278], xmm0 */
    P_U32((esp + 0x278u), 0) = xm0.u[0];
    /* 41E13: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 41E19: movss dword ptr [esp + 0x180], xmm4 */
    P_U32((esp + 0x180u), 0) = xm4.u[0];
    /* 41E22: mov dword ptr [esp + 0x184], eax */
    P_U32((esp + 0x184u), 0) = (uint32_t)(eax);
    /* 41E29: movss dword ptr [esp + 0x1b0], xmm1 */
    P_U32((esp + 0x1B0u), 0) = xm1.u[0];
    /* 41E32: movss dword ptr [esp + 0x1b4], xmm4 */
    P_U32((esp + 0x1B4u), 0) = xm4.u[0];
    /* 41E3B: mov dword ptr [esp + 0x1b8], eax */
    P_U32((esp + 0x1B8u), 0) = (uint32_t)(eax);
    /* 41E42: movss dword ptr [esp + 0x1dc], xmm1 */
    P_U32((esp + 0x1DCu), 0) = xm1.u[0];
    /* 41E4B: movss dword ptr [esp + 0x1e4], xmm1 */
    P_U32((esp + 0x1E4u), 0) = xm1.u[0];
    /* 41E54: movss dword ptr [esp + 0x1e8], xmm4 */
    P_U32((esp + 0x1E8u), 0) = xm4.u[0];
    /* 41E5D: mov dword ptr [esp + 0x1ec], eax */
    P_U32((esp + 0x1ECu), 0) = (uint32_t)(eax);
    /* 41E64: movss dword ptr [esp + 0x2c4], xmm7 */
    P_U32((esp + 0x2C4u), 0) = xm7.u[0];
    /* 41E6D: movss dword ptr [esp + 0x234], xmm6 */
    P_U32((esp + 0x234u), 0) = xm6.u[0];
    /* 41E76: movss dword ptr [esp + 0x2d0], xmm6 */
    P_U32((esp + 0x2D0u), 0) = xm6.u[0];
    /* 41E7F: movss dword ptr [esp + 0x270], xmm3 */
    P_U32((esp + 0x270u), 0) = xm3.u[0];
    /* 41E88: movss dword ptr [esp + 0x2a4], xmm3 */
    P_U32((esp + 0x2A4u), 0) = xm3.u[0];
    /* 41E91: movss dword ptr [esp + 0x2a8], xmm5 */
    P_U32((esp + 0x2A8u), 0) = xm5.u[0];
    /* 41E9A: movss dword ptr [esp + 0x2dc], xmm5 */
    P_U32((esp + 0x2DCu), 0) = xm5.u[0];
    /* 41EA3: movss dword ptr [esp + 0x210], xmm1 */
    P_U32((esp + 0x210u), 0) = xm1.u[0];
    /* 41EAC: movss dword ptr [esp + 0x214], xmm2 */
    P_U32((esp + 0x214u), 0) = xm2.u[0];
    /* 41EB5: movss dword ptr [esp + 0x218], xmm1 */
    P_U32((esp + 0x218u), 0) = xm1.u[0];
    /* 41EBE: movss dword ptr [esp + 0x21c], xmm4 */
    P_U32((esp + 0x21Cu), 0) = xm4.u[0];
    /* 41EC7: mov dword ptr [esp + 0x220], eax */
    P_U32((esp + 0x220u), 0) = (uint32_t)(eax);
    /* 41ECE: movss dword ptr [esp + 0x248], xmm2 */
    P_U32((esp + 0x248u), 0) = xm2.u[0];
    /* 41ED7: movss dword ptr [esp + 0x24c], xmm1 */
    P_U32((esp + 0x24Cu), 0) = xm1.u[0];
    /* 41EE0: movss dword ptr [esp + 0x250], xmm4 */
    P_U32((esp + 0x250u), 0) = xm4.u[0];
    /* 41EE9: mov dword ptr [esp + 0x254], eax */
    P_U32((esp + 0x254u), 0) = (uint32_t)(eax);
    /* 41EF0: movss dword ptr [esp + 0x27c], xmm0 */
    P_U32((esp + 0x27Cu), 0) = xm0.u[0];
    /* 41EF9: movss dword ptr [esp + 0x280], xmm1 */
    P_U32((esp + 0x280u), 0) = xm1.u[0];
    /* 41F02: movss dword ptr [esp + 0x284], xmm4 */
    P_U32((esp + 0x284u), 0) = xm4.u[0];
    /* 41F0B: mov dword ptr [esp + 0x288], eax */
    P_U32((esp + 0x288u), 0) = (uint32_t)(eax);
    /* 41F12: movss dword ptr [esp + 0x2ac], xmm1 */
    P_U32((esp + 0x2ACu), 0) = xm1.u[0];
    /* 41F1B: movss dword ptr [esp + 0x2b0], xmm0 */
    P_U32((esp + 0x2B0u), 0) = xm0.u[0];
    /* 41F24: movss dword ptr [esp + 0x2b4], xmm1 */
    P_U32((esp + 0x2B4u), 0) = xm1.u[0];
    /* 41F2D: movss dword ptr [esp + 0x2b8], xmm4 */
    P_U32((esp + 0x2B8u), 0) = xm4.u[0];
    /* 41F36: mov dword ptr [esp + 0x2bc], eax */
    P_U32((esp + 0x2BCu), 0) = (uint32_t)(eax);
L_41F3D: ;
    /* 41F3D: call 0x411a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_000411A0)();
    /* 41F42: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 41F4A: xorps xmm2, xmm2 */
    xm2.u[0] = xm2.u[0] ^ xm2.u[0];
    xm2.u[1] = xm2.u[1] ^ xm2.u[1];
    xm2.u[2] = xm2.u[2] ^ xm2.u[2];
    xm2.u[3] = xm2.u[3] ^ xm2.u[3];
    /* 41F4D: movss xmm1, dword ptr [0x3b1af0] */
    xm1.u[0] = U32(0x003B1AF0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 41F55: movss xmm3, dword ptr [0x3b2218] */
    xm3.u[0] = U32(0x003B2218u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 41F5D: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 41F61: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 41F67: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 41F6D: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 41F73: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 41F79: movss xmm0, dword ptr [0x3a59b8] */
    xm0.u[0] = U32(0x003A59B8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 41F81: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 41F82: mov eax, 1 */
    eax = 0x1u;
    /* 41F87: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 41F89: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 41F8F: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 41F95: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 41F9B: movss dword ptr [esp + 0x58], xmm1 */
    P_U32((esp + 0x58u), 0) = xm1.u[0];
    /* 41FA1: movss dword ptr [esp + 0x60], xmm3 */
    P_U32((esp + 0x60u), 0) = xm3.u[0];
    /* 41FA7: movss dword ptr [esp + 0x64], xmm2 */
    P_U32((esp + 0x64u), 0) = xm2.u[0];
    /* 41FAD: movss dword ptr [esp + 0x68], xmm1 */
    P_U32((esp + 0x68u), 0) = xm1.u[0];
    /* 41FB3: movss dword ptr [esp + 0x70], xmm0 */
    P_U32((esp + 0x70u), 0) = xm0.u[0];
    /* 41FB9: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 41FBE: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 41FC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 41FC3: mov eax, 1 */
    eax = 0x1u;
    /* 41FC8: mov ecx, eax */
    ecx = eax;
    /* 41FCA: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 41FCF: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 41FD3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 41FD4: mov eax, 1 */
    eax = 0x1u;
    /* 41FD9: mov ecx, 2 */
    ecx = 0x2u;
    /* 41FDE: call 0x34ed40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034ED40)(eax, ecx, ebx, P_U32(esp, 0));
    esp += 4;
    /* 41FE3: mov edx, dword ptr [0x35fee8] */
    edx = U32(0x0035FEE8u, 0);
    /* 41FE9: mov edi, dword ptr [edx + 0x1a14] */
    edi = U32((edx + 0x1A14u), 0);
    /* 41FEF: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 41FF1: test eax, 0xffff */
    (void)lf_logic(&fl, eax & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 41FF6: jne 0x42011 */
    if (CC_NE(fl)) goto L_42011;
    /* 41FF8: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 41FFD: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 42002: jne 0x42011 */
    if (CC_NE(fl)) goto L_42011;
    /* 42004: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 42007: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 42009: je 0x42011 */
    if (CC_E(fl)) goto L_42011;
    /* 4200B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4200C: call 0x34cc00 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC00)(P_U32(esp, 0));
    esp += 4;
L_42011: ;
    /* 42011: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 42013: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 42015: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 42016: push 0x4d6dd8 */
    esp -= 4;
    P_U32(esp, 0) = 0x4D6DD8u;
    /* 4201B: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 4201D: call 0x34cf90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034CF90)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 42022: mov dword ptr [0x75df30], edi */
    U32(0x0075DF30u, 0) = (uint32_t)(edi);
    /* 42028: mov dword ptr [0x75df34], edi */
    U32(0x0075DF34u, 0) = (uint32_t)(edi);
    /* 4202E: mov dword ptr [0x75df38], edi */
    U32(0x0075DF38u, 0) = (uint32_t)(edi);
    /* 42034: mov dword ptr [0x75df3c], edi */
    U32(0x0075DF3Cu, 0) = (uint32_t)(edi);
    /* 4203A: mov al, byte ptr [ebx + 0x30] */
    SET_LO8(eax, U8((ebx + 0x30u), 0));
    /* 4203D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 4203F: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 42041: je 0x42056 */
    if (CC_E(fl)) goto L_42056;
    /* 42043: lea eax, [esp + 0x74] */
    eax = (esp + 0x74u);
    /* 42047: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42048: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 4204A: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 4204C: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 42051: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 42054: jmp 0x4207d */
    goto L_4207D;
L_42056: ;
    /* 42056: lea ecx, [esp + 0x144] */
    ecx = (esp + 0x144u);
    /* 4205D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4205E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 42060: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 42062: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 42067: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 42069: lea edx, [esp + 0x224] */
    edx = (esp + 0x224u);
    /* 42070: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 42071: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 42073: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 42075: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 4207A: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
L_4207D: ;
    /* 4207D: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 4207F: mov ecx, eax */
    ecx = eax;
    /* 42081: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 42087: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 4208A: jne 0x420b9 */
    if (CC_NE(fl)) goto L_420B9;
    /* 4208C: and eax, 0x70000 */
    eax = lf_logic(&fl, eax & 0x70000u, 0xFFFFFFFFu, 0x80000000u);
    /* 42091: cmp eax, 0x50000 */
    (void)lf_sub(&fl, eax, 0x50000u, 0xFFFFFFFFu, 0x80000000u);
    /* 42096: jne 0x420a5 */
    if (CC_NE(fl)) goto L_420A5;
    /* 42098: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 4209B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4209D: je 0x420a5 */
    if (CC_E(fl)) goto L_420A5;
    /* 4209F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 420A0: call 0x34cc40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CC40)(P_U32(esp, 0));
    esp += 4;
L_420A5: ;
    /* 420A5: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 420A7: test eax, 0x780000 */
    (void)lf_logic(&fl, eax & 0x780000u, 0xFFFFFFFFu, 0x80000000u);
    /* 420AC: jne 0x420b9 */
    if (CC_NE(fl)) goto L_420B9;
    /* 420AE: call 0x34caf0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034CAF0)(edi);
    /* 420B3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 420B4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 420B5: mov esp, ebp */
    esp = ebp;
    /* 420B7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 420B8: ret  */
    goto Lret;
L_420B9: ;
    /* 420B9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 420BA: mov dword ptr [edi], eax */
    U32((edi), 0) = (uint32_t)(eax);
    /* 420BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 420BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 420BE: mov esp, ebp */
    esp = ebp;
    /* 420C0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 420C1: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
