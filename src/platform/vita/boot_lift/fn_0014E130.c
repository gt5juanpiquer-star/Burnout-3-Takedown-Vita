/* 0x0014E130 — elevado automáticamente de 1821 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — -> FUN_001839E0 / FUN_00183BD0 -> FUN_0014DDF0 per-track prop hits */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_000173D0(void);
extern void fn_0014A9F0(void);
extern void fn_00151C30(void);
extern void fn_001CA210(void);
extern void fn_001CDC90(void);
typedef float (*lfs_float_u_f)(uint32_t, float);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

void fn_0014E130(uint32_t a_s0, float xmm0, uint32_t eax)
{
    XB_COV(3253);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(288), esp;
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
    xm0.f[0] = xmm0;
    esp = lf_base + 288 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_14E130: ;
    /* 14E130: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E138: sub esp, 0x5c */
    esp = lf_sub(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E13B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E13C: mov ebp, dword ptr [esp + 0x64] */
    ebp = P_U32((esp + 0x64u), 0);
    /* 14E140: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E141: mov esi, eax */
    esi = eax;
    /* 14E143: mov eax, dword ptr [ebp + 0x2b0] */
    eax = U32((ebp + 0x2B0u), 0);
    /* 14E149: mov ecx, dword ptr [eax + 0xcc4] */
    ecx = U32((eax + 0xCC4u), 0);
    /* 14E14F: movsx eax, word ptr [ebp + 0x2b8] */
    eax = SX16(U16((ebp + 0x2B8u), 0));
    /* 14E156: mov edx, dword ptr [ecx + 0x1024] */
    edx = U32((ecx + 0x1024u), 0);
    /* 14E15C: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 14E15F: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 14E162: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E165: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 14E168: mov edx, dword ptr [eax + ecx] */
    edx = U32((eax + ecx), 0);
    /* 14E16B: mov ecx, dword ptr [eax + ecx + 4] */
    ecx = U32((eax + ecx + 0x4u), 0);
    /* 14E16F: ja 0x14e845 */
    if (CC_A(fl)) goto L_14E845;
    /* 14E175: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E176: mov bl, byte ptr [esi + 0x8ca] */
    SET_LO8(ebx, U8((esi + 0x8CAu), 0));
    /* 14E17C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14E17E: cmp bl, al */
    (void)lf_sub(&fl, LO8(ebx), LO8(eax), 0xFFu, 0x80u);
    /* 14E180: jne 0x14e844 */
    if (CC_NE(fl)) goto L_14E844;
    /* 14E186: movss xmm2, dword ptr [0x3b1a7c] */
    xm2.u[0] = U32(0x003B1A7Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E18E: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 14E191: movss xmm3, dword ptr [0x3b1a80] */
    xm3.u[0] = U32(0x003B1A80u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14E199: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 14E19F: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 14E1A5: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 14E1AB: movss dword ptr [esp + 0x48], xmm2 */
    P_U32((esp + 0x48u), 0) = xm2.u[0];
    /* 14E1B1: movss xmm2, dword ptr [0x3b1a78] */
    xm2.u[0] = U32(0x003B1A78u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E1B9: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 14E1BD: mov byte ptr [esp + 0x64], al */
    P_U8((esp + 0x64u), 0) = (uint8_t)(LO8(eax));
    /* 14E1C1: mov byte ptr [esp + 0x65], al */
    P_U8((esp + 0x65u), 0) = (uint8_t)(LO8(eax));
    /* 14E1C5: mov byte ptr [esp + 0x66], al */
    P_U8((esp + 0x66u), 0) = (uint8_t)(LO8(eax));
    /* 14E1C9: mov byte ptr [esi + 0x8ca], 4 */
    U8((esi + 0x8CAu), 0) = (uint8_t)(0x4u);
    /* 14E1D0: mov eax, dword ptr [ebp + 0x204] */
    eax = U32((ebp + 0x204u), 0);
    /* 14E1D6: movss dword ptr [esp + 0x58], xmm2 */
    P_U32((esp + 0x58u), 0) = xm2.u[0];
    /* 14E1DC: movss xmm2, dword ptr [0x3b1a74] */
    xm2.u[0] = U32(0x003B1A74u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E1E4: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E1E7: cmp ecx, 0x5bba30eb */
    (void)lf_sub(&fl, ecx, 0x5BBA30EBu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E1ED: movss dword ptr [esp + 0x5c], xmm2 */
    P_U32((esp + 0x5Cu), 0) = xm2.u[0];
    /* 14E1F3: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 14E1F9: movss dword ptr [esp + 0x30], xmm1 */
    P_U32((esp + 0x30u), 0) = xm1.u[0];
    /* 14E1FF: movss dword ptr [esp + 0x34], xmm1 */
    P_U32((esp + 0x34u), 0) = xm1.u[0];
    /* 14E205: movss dword ptr [esp + 0x3c], xmm3 */
    P_U32((esp + 0x3Cu), 0) = xm3.u[0];
    /* 14E20B: movss dword ptr [esp + 0x40], xmm3 */
    P_U32((esp + 0x40u), 0) = xm3.u[0];
    /* 14E211: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 14E217: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 14E21D: mov dword ptr [esp + 0x60], 0xffffffff */
    P_U32((esp + 0x60u), 0) = (uint32_t)(0xFFFFFFFFu);
    /* 14E225: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E229: movss dword ptr [esp + 0x20], xmm2 */
    P_U32((esp + 0x20u), 0) = xm2.u[0];
    /* 14E22F: movss xmm2, dword ptr [eax + 4] */
    xm2.u[0] = U32((eax + 0x4u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E234: movss dword ptr [esp + 0x24], xmm2 */
    P_U32((esp + 0x24u), 0) = xm2.u[0];
    /* 14E23A: movss xmm2, dword ptr [eax + 8] */
    xm2.u[0] = U32((eax + 0x8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E23F: movss dword ptr [esp + 0x28], xmm2 */
    P_U32((esp + 0x28u), 0) = xm2.u[0];
    /* 14E245: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 14E24D: ja 0x14e585 */
    if (CC_A(fl)) goto L_14E585;
    /* 14E253: jb 0x14e261 */
    if (CC_B(fl)) goto L_14E261;
    /* 14E255: cmp edx, 0x90c68000 */
    (void)lf_sub(&fl, edx, 0x90C68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E25B: ja 0x14e585 */
    if (CC_A(fl)) goto L_14E585;
L_14E261: ;
    /* 14E261: cmp edx, 0x90c68000 */
    (void)lf_sub(&fl, edx, 0x90C68000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E267: jne 0x14e275 */
    if (CC_NE(fl)) goto L_14E275;
    /* 14E269: cmp ecx, 0x5bba30eb */
    (void)lf_sub(&fl, ecx, 0x5BBA30EBu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E26F: je 0x14e4ff */
    if (CC_E(fl)) goto L_14E4FF;
L_14E275: ;
    /* 14E275: cmp ecx, 0x5970064f */
    (void)lf_sub(&fl, ecx, 0x5970064Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E27B: ja 0x14e461 */
    if (CC_A(fl)) goto L_14E461;
    /* 14E281: jb 0x14e28f */
    if (CC_B(fl)) goto L_14E28F;
    /* 14E283: cmp edx, 0xc9fa8000 */
    (void)lf_sub(&fl, edx, 0xC9FA8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E289: ja 0x14e461 */
    if (CC_A(fl)) goto L_14E461;
L_14E28F: ;
    /* 14E28F: cmp edx, 0xc9fa8000 */
    (void)lf_sub(&fl, edx, 0xC9FA8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E295: jne 0x14e2a3 */
    if (CC_NE(fl)) goto L_14E2A3;
    /* 14E297: cmp ecx, 0x5970064f */
    (void)lf_sub(&fl, ecx, 0x5970064Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E29D: je 0x14e3db */
    if (CC_E(fl)) goto L_14E3DB;
L_14E2A3: ;
    /* 14E2A3: cmp edx, 0xb1000000 */
    (void)lf_sub(&fl, edx, 0xB1000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E2A9: jne 0x14e2b7 */
    if (CC_NE(fl)) goto L_14E2B7;
    /* 14E2AB: cmp ecx, 0x537e8fd3 */
    (void)lf_sub(&fl, ecx, 0x537E8FD3u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E2B1: je 0x14e355 */
    if (CC_E(fl)) goto L_14E355;
L_14E2B7: ;
    /* 14E2B7: cmp edx, 0xe8000000 */
    (void)lf_sub(&fl, edx, 0xE8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E2BD: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E2C3: cmp ecx, 0x55784e69 */
    (void)lf_sub(&fl, ecx, 0x55784E69u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E2C9: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E2CF: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E2D6: mov eax, dword ptr [edx*8 + 0x39d0e0] */
    eax = U32((edx * 8 + 0x39D0E0u), 0);
    /* 14E2DD: mov ecx, dword ptr [edx*8 + 0x39d0e4] */
    ecx = U32((edx * 8 + 0x39D0E4u), 0);
    /* 14E2E4: subss xmm0, dword ptr [esi + 0x754] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x754u), 0);
    /* 14E2EC: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 14E2F2: movss xmm1, dword ptr [esi + 0x750] */
    xm1.u[0] = U32((esi + 0x750u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E2FA: subss xmm1, dword ptr [esi + 0x754] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x754u), 0);
    /* 14E302: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E306: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E30A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E30E: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E314: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E31A: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E320: maxss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0xCu), 0));
    /* 14E326: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E32C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 14E332: movss xmm0, dword ptr [esi + 0x758] */
    xm0.u[0] = U32((esi + 0x758u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E33A: subss xmm0, dword ptr [esi + 0x75c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x75Cu), 0);
    /* 14E342: mulss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x14u), 0);
    /* 14E348: addss xmm0, dword ptr [esi + 0x75c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x75Cu), 0);
    /* 14E350: jmp 0x14e75b */
    goto L_14E75B;
L_14E355: ;
    /* 14E355: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E35C: mov eax, dword ptr [edx*8 + 0x39d058] */
    eax = U32((edx * 8 + 0x39D058u), 0);
    /* 14E363: mov ecx, dword ptr [edx*8 + 0x39d05c] */
    ecx = U32((edx * 8 + 0x39D05Cu), 0);
    /* 14E36A: subss xmm0, dword ptr [esi + 0x734] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x734u), 0);
    /* 14E372: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E378: movss xmm1, dword ptr [esi + 0x730] */
    xm1.u[0] = U32((esi + 0x730u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E380: subss xmm1, dword ptr [esi + 0x734] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x734u), 0);
    /* 14E388: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E38C: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E390: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E394: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E39A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E3A0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E3A6: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E3AC: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E3B2: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E3B8: movss xmm0, dword ptr [esi + 0x738] */
    xm0.u[0] = U32((esi + 0x738u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E3C0: subss xmm0, dword ptr [esi + 0x73c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x73Cu), 0);
    /* 14E3C8: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E3CE: addss xmm0, dword ptr [esi + 0x73c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x73Cu), 0);
    /* 14E3D6: jmp 0x14e75b */
    goto L_14E75B;
L_14E3DB: ;
    /* 14E3DB: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E3E2: mov eax, dword ptr [edx*8 + 0x39d300] */
    eax = U32((edx * 8 + 0x39D300u), 0);
    /* 14E3E9: mov ecx, dword ptr [edx*8 + 0x39d304] */
    ecx = U32((edx * 8 + 0x39D304u), 0);
    /* 14E3F0: subss xmm0, dword ptr [esi + 0x784] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x784u), 0);
    /* 14E3F8: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E3FE: movss xmm1, dword ptr [esi + 0x780] */
    xm1.u[0] = U32((esi + 0x780u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E406: subss xmm1, dword ptr [esi + 0x784] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x784u), 0);
    /* 14E40E: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E412: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E416: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E41A: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E420: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E426: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E42C: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E432: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E438: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E43E: movss xmm0, dword ptr [esi + 0x788] */
    xm0.u[0] = U32((esi + 0x788u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E446: subss xmm0, dword ptr [esi + 0x78c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x78Cu), 0);
    /* 14E44E: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E454: addss xmm0, dword ptr [esi + 0x78c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x78Cu), 0);
    /* 14E45C: jmp 0x14e75b */
    goto L_14E75B;
L_14E461: ;
    /* 14E461: cmp edx, 0x817a5c00 */
    (void)lf_sub(&fl, edx, 0x817A5C00u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E467: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E46D: cmp ecx, 0x5b568999 */
    (void)lf_sub(&fl, ecx, 0x5B568999u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E473: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E479: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E480: mov eax, dword ptr [edx*8 + 0x39d388] */
    eax = U32((edx * 8 + 0x39D388u), 0);
    /* 14E487: mov ecx, dword ptr [edx*8 + 0x39d38c] */
    ecx = U32((edx * 8 + 0x39D38Cu), 0);
    /* 14E48E: subss xmm0, dword ptr [esi + 0x794] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x794u), 0);
    /* 14E496: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E49C: movss xmm1, dword ptr [esi + 0x790] */
    xm1.u[0] = U32((esi + 0x790u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E4A4: subss xmm1, dword ptr [esi + 0x794] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x794u), 0);
    /* 14E4AC: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E4B0: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E4B4: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E4B8: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E4BE: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E4C4: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E4CA: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E4D0: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E4D6: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E4DC: movss xmm0, dword ptr [esi + 0x798] */
    xm0.u[0] = U32((esi + 0x798u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E4E4: subss xmm0, dword ptr [esi + 0x79c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x79Cu), 0);
    /* 14E4EC: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E4F2: addss xmm0, dword ptr [esi + 0x79c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x79Cu), 0);
    /* 14E4FA: jmp 0x14e75b */
    goto L_14E75B;
L_14E4FF: ;
    /* 14E4FF: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E506: mov eax, dword ptr [edx*8 + 0x39cfd0] */
    eax = U32((edx * 8 + 0x39CFD0u), 0);
    /* 14E50D: mov ecx, dword ptr [edx*8 + 0x39cfd4] */
    ecx = U32((edx * 8 + 0x39CFD4u), 0);
    /* 14E514: subss xmm0, dword ptr [esi + 0x744] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x744u), 0);
    /* 14E51C: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E522: movss xmm1, dword ptr [esi + 0x740] */
    xm1.u[0] = U32((esi + 0x740u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E52A: subss xmm1, dword ptr [esi + 0x744] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x744u), 0);
    /* 14E532: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E536: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E53A: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E53E: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E544: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E54A: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E550: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E556: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E55C: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E562: movss xmm0, dword ptr [esi + 0x748] */
    xm0.u[0] = U32((esi + 0x748u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E56A: subss xmm0, dword ptr [esi + 0x74c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x74Cu), 0);
    /* 14E572: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E578: addss xmm0, dword ptr [esi + 0x74c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x74Cu), 0);
    /* 14E580: jmp 0x14e75b */
    goto L_14E75B;
L_14E585: ;
    /* 14E585: cmp edx, 0xd92c4000 */
    (void)lf_sub(&fl, edx, 0xD92C4000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E58B: jne 0x14e599 */
    if (CC_NE(fl)) goto L_14E599;
    /* 14E58D: cmp ecx, 0x76716724 */
    (void)lf_sub(&fl, ecx, 0x76716724u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E593: je 0x14e6da */
    if (CC_E(fl)) goto L_14E6DA;
L_14E599: ;
    /* 14E599: cmp edx, 0xd9535000 */
    (void)lf_sub(&fl, edx, 0xD9535000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E59F: jne 0x14e5ad */
    if (CC_NE(fl)) goto L_14E5AD;
    /* 14E5A1: cmp ecx, 0x76716724 */
    (void)lf_sub(&fl, ecx, 0x76716724u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E5A7: je 0x14e654 */
    if (CC_E(fl)) goto L_14E654;
L_14E5AD: ;
    /* 14E5AD: cmp edx, 0xb8000000 */
    (void)lf_sub(&fl, edx, 0xB8000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E5B3: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E5B9: cmp ecx, 0x8fb24f74 */
    (void)lf_sub(&fl, ecx, 0x8FB24F74u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E5BF: jne 0x14e761 */
    if (CC_NE(fl)) goto L_14E761;
    /* 14E5C5: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E5CC: mov eax, dword ptr [edx*8 + 0x39d168] */
    eax = U32((edx * 8 + 0x39D168u), 0);
    /* 14E5D3: mov ecx, dword ptr [edx*8 + 0x39d16c] */
    ecx = U32((edx * 8 + 0x39D16Cu), 0);
    /* 14E5DA: movss xmm3, dword ptr [esi + 0x7a4] */
    xm3.u[0] = U32((esi + 0x7A4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 14E5E2: comiss xmm3, xmm0 */
    lf_comiss(&fl, xm3.f[0], xm0.f[0]);
    /* 14E5E5: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E5E9: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E5ED: jae 0x14e844 */
    if (CC_AE(fl)) goto L_14E844;
    /* 14E5F3: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E5F9: movss xmm1, dword ptr [esi + 0x7a0] */
    xm1.u[0] = U32((esi + 0x7A0u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E601: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 14E605: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 14E609: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E60D: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E613: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E619: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E61F: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E625: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E62B: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E631: movss xmm0, dword ptr [esi + 0x7a8] */
    xm0.u[0] = U32((esi + 0x7A8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E639: subss xmm0, dword ptr [esi + 0x7ac] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x7ACu), 0);
    /* 14E641: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E647: addss xmm0, dword ptr [esi + 0x7ac] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x7ACu), 0);
    /* 14E64F: jmp 0x14e75b */
    goto L_14E75B;
L_14E654: ;
    /* 14E654: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E65B: mov eax, dword ptr [edx*8 + 0x39d278] */
    eax = U32((edx * 8 + 0x39D278u), 0);
    /* 14E662: mov ecx, dword ptr [edx*8 + 0x39d27c] */
    ecx = U32((edx * 8 + 0x39D27Cu), 0);
    /* 14E669: subss xmm0, dword ptr [esi + 0x774] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x774u), 0);
    /* 14E671: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E677: movss xmm1, dword ptr [esi + 0x770] */
    xm1.u[0] = U32((esi + 0x770u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E67F: subss xmm1, dword ptr [esi + 0x774] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x774u), 0);
    /* 14E687: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E68B: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E68F: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E693: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E699: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E69F: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E6A5: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E6AB: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E6B1: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E6B7: movss xmm0, dword ptr [esi + 0x778] */
    xm0.u[0] = U32((esi + 0x778u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E6BF: subss xmm0, dword ptr [esi + 0x77c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x77Cu), 0);
    /* 14E6C7: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E6CD: addss xmm0, dword ptr [esi + 0x77c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x77Cu), 0);
    /* 14E6D5: jmp 0x14e75b */
    goto L_14E75B;
L_14E6DA: ;
    /* 14E6DA: movsx edx, byte ptr [esi + 0x8c1] */
    edx = SX8(U8((esi + 0x8C1u), 0));
    /* 14E6E1: mov eax, dword ptr [edx*8 + 0x39d1f0] */
    eax = U32((edx * 8 + 0x39D1F0u), 0);
    /* 14E6E8: mov ecx, dword ptr [edx*8 + 0x39d1f4] */
    ecx = U32((edx * 8 + 0x39D1F4u), 0);
    /* 14E6EF: subss xmm0, dword ptr [esi + 0x764] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x764u), 0);
    /* 14E6F7: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 14E6FD: movss xmm1, dword ptr [esi + 0x760] */
    xm1.u[0] = U32((esi + 0x760u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 14E705: subss xmm1, dword ptr [esi + 0x764] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x764u), 0);
    /* 14E70D: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 14E711: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 14E715: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 14E719: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 14E71F: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 14E725: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E72B: maxss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 14E731: minss xmm0, dword ptr [esp + 0x6c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x6Cu), 0));
    /* 14E737: movss dword ptr [esp + 0xc], xmm0 */
    P_U32((esp + 0xCu), 0) = xm0.u[0];
    /* 14E73D: movss xmm0, dword ptr [esi + 0x768] */
    xm0.u[0] = U32((esi + 0x768u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E745: subss xmm0, dword ptr [esi + 0x76c] */
    xm0.f[0] = xm0.f[0] - F32((esi + 0x76Cu), 0);
    /* 14E74D: mulss xmm0, dword ptr [esp + 0xc] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0xCu), 0);
    /* 14E753: addss xmm0, dword ptr [esi + 0x76c] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x76Cu), 0);
L_14E75B: ;
    /* 14E75B: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
L_14E761: ;
    /* 14E761: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 14E763: lea ebx, [esp + 0x1c] */
    ebx = (esp + 0x1Cu);
    /* 14E767: mov eax, 0x40bbc4 */
    eax = 0x40BBC4u;
    /* 14E76C: movss dword ptr [esp + 0x44], xmm2 */
    P_U32((esp + 0x44u), 0) = xm2.u[0];
    /* 14E772: call 0x1ca210 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001CA210)(eax, ebx, P_U32(esp, 0));
    esp += 4;
    /* 14E777: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14E779: mov dword ptr [esp + 0x38], eax */
    P_U32((esp + 0x38u), 0) = (uint32_t)(eax);
    /* 14E77D: je 0x14e844 */
    if (CC_E(fl)) goto L_14E844;
    /* 14E783: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 14E786: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 14E789: fild dword ptr [edx + 0x10] */
    fp[0] = x87_ild((int32_t)U32((edx + 0x10u), 0));
    /* 14E78C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 14E78E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E78F: jge 0x14e797 */
    if (CC_GE(fl)) goto L_14E797;
    /* 14E791: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_14E797: ;
    /* 14E797: push 0x3dcccccd */
    esp -= 4;
    P_U32(esp, 0) = 0x3DCCCCCDu;
    /* 14E79C: fstp dword ptr [esp + 0x4c] */
    P_U32((esp + 0x4Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14E7A0: mov eax, esi */
    eax = esi;
    /* 14E7A2: call 0x14a9f0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_f)fn_0014A9F0)(eax, P_F32(esp, 0)));
    esp += 4;
    /* 14E7A7: fmul dword ptr [esp + 0x48] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x48u), 0))));
    /* 14E7AB: mov eax, 0x4a7560 */
    eax = 0x4A7560u;
    /* 14E7B0: mov byte ptr [esp + 0x68], 3 */
    P_U8((esp + 0x68u), 0) = (uint8_t)(0x3u);
    /* 14E7B5: fstp dword ptr [esp + 0x48] */
    P_U32((esp + 0x48u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 14E7B9: call 0x173d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_000173D0)(eax);
    /* 14E7BE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E7C0: je 0x14e827 */
    if (CC_E(fl)) goto L_14E827;
    /* 14E7C2: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14E7C8: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 14E7CA: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 14E7CC: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E7CE: jle 0x14e843 */
    if (CC_LE(fl)) goto L_14E843;
    /* 14E7D0: mov ebx, dword ptr [0x3ec7e4] */
    ebx = U32(0x003EC7E4u, 0);
L_14E7D6: ;
    /* 14E7D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E7D8: jne 0x14e7f2 */
    if (CC_NE(fl)) goto L_14E7F2;
    /* 14E7DA: mov eax, dword ptr [ebp + 0x204] */
    eax = U32((ebp + 0x204u), 0);
    /* 14E7E0: add eax, 0x30 */
    eax = lf_add(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 14E7E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E7E4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 14E7E5: mov eax, edi */
    eax = edi;
    /* 14E7E7: mov ecx, esi */
    ecx = esi;
    /* 14E7E9: call 0x151c30 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00151C30)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 14E7EE: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E7F0: je 0x14e7f4 */
    if (CC_E(fl)) goto L_14E7F4;
L_14E7F2: ;
    /* 14E7F2: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_14E7F4: ;
    /* 14E7F4: mov ecx, dword ptr [0x73a570] */
    ecx = U32(0x0073A570u, 0);
    /* 14E7FA: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 14E7FB: cmp edi, ecx */
    (void)lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 14E7FD: jl 0x14e7d6 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_14E7D6; }
    /* 14E7FF: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 14E801: je 0x14e843 */
    if (CC_E(fl)) goto L_14E843;
    /* 14E803: movss xmm0, dword ptr [0x3b1a98] */
    xm0.u[0] = U32(0x003B1A98u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E80B: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 14E811: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E817: mulss xmm0, dword ptr [0x39cfc0] */
    xm0.f[0] = xm0.f[0] * F32(0x0039CFC0u, 0);
    /* 14E81F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 14E825: jmp 0x14e835 */
    goto L_14E835;
L_14E827: ;
    /* 14E827: movss xmm0, dword ptr [0x3b1a78] */
    xm0.u[0] = U32(0x003B1A78u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 14E82F: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
L_14E835: ;
    /* 14E835: lea edi, [esp + 0x24] */
    edi = (esp + 0x24u);
    /* 14E839: mov esi, 0x40bc14 */
    esi = 0x40BC14u;
    /* 14E83E: call 0x1cdc90 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001CDC90)(esi, edi);
L_14E843: ;
    /* 14E843: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_14E844: ;
    /* 14E844: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_14E845: ;
    /* 14E845: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 14E846: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 14E847: add esp, 0x5c */
    esp = lf_add(&fl, esp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 14E84A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
