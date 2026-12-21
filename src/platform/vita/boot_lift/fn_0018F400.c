/* 0x0018F400 — elevado automáticamente de 3489 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — FUN_0018F060(state, string, slot, car, player, 0,0,0, 0.5) @0x0018EDCA || `FUN_0018F060`, verbatim (z = camera-space depth, W/H = viewport px): */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_000116A0(void);
extern void fn_00013D60(void);
extern void fn_00194560(void);
extern void fn_0019A3D0(void);
extern void fn_001C1C60(void);
extern void fn_001C1FB0(void);
extern void fn_001C52A0(void);
extern void fn_001C7980(void);
extern void fn_001C8050(void);
extern void fn_001C8A10(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0018F400(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(3662);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(736), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 736 - 40;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
L_18F400: ;
    /* 18F400: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F401: mov ebp, esp */
    ebp = esp;
    /* 18F403: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F406: sub esp, 0x1b4 */
    esp = lf_sub(&fl, esp, 0x1B4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F40C: mov eax, dword ptr [0x4d68e0] */
    eax = U32(0x004D68E0u, 0);
    /* 18F411: mov ecx, dword ptr [eax + 0x48] */
    ecx = U32((eax + 0x48u), 0);
    /* 18F414: mov dword ptr [esp + 0x34], ecx */
    P_U32((esp + 0x34u), 0) = (uint32_t)(ecx);
    /* 18F418: mov ecx, dword ptr [eax + 0x4c] */
    ecx = U32((eax + 0x4Cu), 0);
    /* 18F41B: mov dword ptr [esp + 0x38], ecx */
    P_U32((esp + 0x38u), 0) = (uint32_t)(ecx);
    /* 18F41F: mov ecx, dword ptr [eax + 0x50] */
    ecx = U32((eax + 0x50u), 0);
    /* 18F422: mov dword ptr [esp + 0xc], ecx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(ecx);
    /* 18F426: mov ecx, dword ptr [eax + 0x54] */
    ecx = U32((eax + 0x54u), 0);
    /* 18F429: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 18F42D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F433: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F434: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F435: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 18F438: mov esi, eax */
    esi = eax;
    /* 18F43A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F43B: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 18F440: lea edi, [esp + 0x180] */
    edi = (esp + 0x180u);
    /* 18F447: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 18F449: cvtsi2ss xmm1, dword ptr [eax + 0x78] */
    xm1.f[0] = (float)(int32_t)U32((eax + 0x78u), 0);
    /* 18F44E: cvtsi2ss xmm2, dword ptr [eax + 0x7c] */
    xm2.f[0] = (float)(int32_t)U32((eax + 0x7Cu), 0);
    /* 18F453: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 18F457: mulss xmm0, dword ptr [esp + 0x40] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x40u), 0);
    /* 18F45D: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 18F461: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 18F467: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18F46A: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 18F470: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 18F476: movss xmm0, dword ptr [eax + 0x84] */
    xm0.u[0] = U32((eax + 0x84u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F47E: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 18F484: movss xmm0, dword ptr [eax + 0x88] */
    xm0.u[0] = U32((eax + 0x88u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F48C: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 18F491: mov esi, 0x4d6ab0 */
    esi = 0x4D6AB0u;
    /* 18F496: lea edi, [esp + 0x140] */
    edi = (esp + 0x140u);
    /* 18F49D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 18F49F: mov eax, edx */
    eax = edx;
    /* 18F4A1: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 18F4A3: mov dword ptr [esp + 0x10c], ecx */
    P_U32((esp + 0x10Cu), 0) = (uint32_t)(ecx);
    /* 18F4AA: mov ecx, dword ptr [eax + 4] */
    ecx = U32((eax + 0x4u), 0);
    /* 18F4AD: mov eax, dword ptr [eax + 8] */
    eax = U32((eax + 0x8u), 0);
    /* 18F4B0: mov dword ptr [esp + 0x110], ecx */
    P_U32((esp + 0x110u), 0) = (uint32_t)(ecx);
    /* 18F4B7: lea ecx, [esp + 0x140] */
    ecx = (esp + 0x140u);
    /* 18F4BE: mov dword ptr [esp + 0x114], eax */
    P_U32((esp + 0x114u), 0) = (uint32_t)(eax);
    /* 18F4C5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 18F4C9: lea eax, [esp + 0x10c] */
    eax = (esp + 0x10Cu);
    /* 18F4D0: lea ecx, [esp + 0x118] */
    ecx = (esp + 0x118u);
    /* 18F4D7: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 18F4DD: movss dword ptr [esp + 0x8c], xmm2 */
    P_U32((esp + 0x8Cu), 0) = xm2.u[0];
    /* 18F4E6: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 18F4EB: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 18F4F0: movss dword ptr [esp + 0x88], xmm0 */
    P_U32((esp + 0x88u), 0) = xm0.u[0];
    /* 18F4F9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 18F4FD: mov dword ptr [esp + 0x6c], ecx */
    P_U32((esp + 0x6Cu), 0) = (uint32_t)(ecx);
    /* 18F501: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 18F505: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 18F509: movss xmm2, dword ptr [eax] */
    xm2.u[0] = U32((eax), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F50D: shufps xmm2, xmm2, 0 */
    lf_shufps(&xm2, &xm2, 0x0);
    /* 18F511: mulps xmm2, xmmword ptr [ecx] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx));
    xm2.f[0] = xm2.f[0] * lf_s.f[0];
    xm2.f[1] = xm2.f[1] * lf_s.f[1];
    xm2.f[2] = xm2.f[2] * lf_s.f[2];
    xm2.f[3] = xm2.f[3] * lf_s.f[3];
    }
    /* 18F514: movss xmm1, dword ptr [eax + 4] */
    xm1.u[0] = U32((eax + 0x4u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F519: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 18F51D: mulps xmm1, xmmword ptr [ecx + 0x10] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x10u));
    xm1.f[0] = xm1.f[0] * lf_s.f[0];
    xm1.f[1] = xm1.f[1] * lf_s.f[1];
    xm1.f[2] = xm1.f[2] * lf_s.f[2];
    xm1.f[3] = xm1.f[3] * lf_s.f[3];
    }
    /* 18F521: movss xmm3, dword ptr [eax + 8] */
    xm3.u[0] = U32((eax + 0x8u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18F526: shufps xmm3, xmm3, 0 */
    lf_shufps(&xm3, &xm3, 0x0);
    /* 18F52A: mulps xmm3, xmmword ptr [ecx + 0x20] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x20u));
    xm3.f[0] = xm3.f[0] * lf_s.f[0];
    xm3.f[1] = xm3.f[1] * lf_s.f[1];
    xm3.f[2] = xm3.f[2] * lf_s.f[2];
    xm3.f[3] = xm3.f[3] * lf_s.f[3];
    }
    /* 18F52E: addps xmm2, xmmword ptr [ecx + 0x30] */
    { XMM lf_s; lf_load_ps(&lf_s, (ecx + 0x30u));
    xm2.f[0] = xm2.f[0] + lf_s.f[0];
    xm2.f[1] = xm2.f[1] + lf_s.f[1];
    xm2.f[2] = xm2.f[2] + lf_s.f[2];
    xm2.f[3] = xm2.f[3] + lf_s.f[3];
    }
    /* 18F532: mov eax, dword ptr [esp + 0x6c] */
    eax = P_U32((esp + 0x6Cu), 0);
    /* 18F536: addps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] + xm1.f[0];
    xm2.f[1] = xm2.f[1] + xm1.f[1];
    xm2.f[2] = xm2.f[2] + xm1.f[2];
    xm2.f[3] = xm2.f[3] + xm1.f[3];
    /* 18F539: addps xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] + xm3.f[0];
    xm2.f[1] = xm2.f[1] + xm3.f[1];
    xm2.f[2] = xm2.f[2] + xm3.f[2];
    xm2.f[3] = xm2.f[3] + xm3.f[3];
    /* 18F53C: movups xmmword ptr [eax], xmm2 */
    lf_store_ps((eax), &xm2);
    /* 18F53F: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 18F542: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F544: mov esi, eax */
    esi = eax;
    /* 18F546: je 0x18f564 */
    if (CC_E(fl)) goto L_18F564;
    /* 18F548: mov al, byte ptr [esi + 0x19a8] */
    SET_LO8(eax, U8((esi + 0x19A8u), 0));
    /* 18F54E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F550: je 0x190198 */
    if (CC_E(fl)) goto L_190198;
    /* 18F556: mov eax, dword ptr [esi + 0x134c] */
    eax = U32((esi + 0x134Cu), 0);
    /* 18F55C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F55E: je 0x190198 */
    if (CC_E(fl)) goto L_190198;
L_18F564: ;
    /* 18F564: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F565: lea edx, [esp + 0x184] */
    edx = (esp + 0x184u);
    /* 18F56C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F56D: lea eax, [esp + 0xb8] */
    eax = (esp + 0xB8u);
    /* 18F574: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 18F579: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 18F57C: movss xmm1, dword ptr [esp + 0x28] */
    xm1.u[0] = P_U32((esp + 0x28u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F582: movaps xmmword ptr [esp + 0x38], xmm0 */
    lf_store_ps_p((esp + 0x38u), &xm0);
    /* 18F587: movss xmm0, dword ptr [esp + 0x40] */
    xm0.u[0] = P_U32((esp + 0x40u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18F58D: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F590: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18F593: jae 0x190198 */
    if (CC_AE(fl)) goto L_190198;
    /* 18F599: comiss xmm0, dword ptr [esp + 0x88] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x88u), 0));
    /* 18F5A1: jae 0x190198 */
    if (CC_AE(fl)) goto L_190198;
    /* 18F5A7: mov al, byte ptr [ebp + 0x24] */
    SET_LO8(eax, U8((ebp + 0x24u), 0));
    /* 18F5AA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F5AC: je 0x18f5b5 */
    if (CC_E(fl)) goto L_18F5B5;
    /* 18F5AE: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 18F5B3: jmp 0x18f604 */
    goto L_18F604;
L_18F5B5: ;
    /* 18F5B5: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 18F5B8: cmp dword ptr [ebx + eax*4], 0 */
    (void)lf_sub(&fl, U32((ebx + eax * 4), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F5BC: jne 0x18f5e4 */
    if (CC_NE(fl)) goto L_18F5E4;
    /* 18F5BE: movss xmm1, dword ptr [0x3b1b1c] */
    xm1.u[0] = lf_f2u(xb_pf(7, xb_u2f(U32(0x003B1B1Cu, 0)))); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;  /*PARCHE*/
    /* 18F5C6: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18F5C9: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* 18F5CE: jbe 0x18f604 */
    if (CC_BE(fl)) goto L_18F604;
    /* 18F5D0: cmp dword ptr [ebx + 0x18], 1 */
    (void)lf_sub(&fl, xb_pu32(8, U32((ebx + 0x18u), 0)), 0x1u, 0xFFFFFFFFu, 0x80000000u);  /*PARCHE*/
    /* 18F5D4: jne 0x18f604 */
    if (CC_NE(fl)) goto L_18F604;
    /* 18F5D6: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 18F5DB: mov dword ptr [ebx + eax*4], 1 */
    U32((ebx + eax * 4), 0) = (uint32_t)(0x1u);
    /* 18F5E2: jmp 0x18f604 */
    goto L_18F604;
L_18F5E4: ;
    /* 18F5E4: comiss xmm0, dword ptr [0x3b1b1c] */
    lf_comiss(&fl, xm0.f[0], xb_pf(9, F32(0x003B1B1Cu, 0)));  /*PARCHE*/
    /* 18F5EB: mov byte ptr [esp + 0xd], 0 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x0u);
    /* 18F5F0: jbe 0x18f604 */
    if (CC_BE(fl)) goto L_18F604;
    /* 18F5F2: cmp dword ptr [ebx + 0x18], 1 */
    (void)lf_sub(&fl, xb_pu32(10, U32((ebx + 0x18u), 0)), 0x1u, 0xFFFFFFFFu, 0x80000000u);  /*PARCHE*/
    /* 18F5F6: jne 0x18f604 */
    if (CC_NE(fl)) goto L_18F604;
    /* 18F5F8: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* 18F5FD: mov dword ptr [ebx + eax*4], 0 */
    U32((ebx + eax * 4), 0) = (uint32_t)(0x0u);
L_18F604: ;
    /* 18F604: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F60C: movss xmm6, dword ptr [esp + 0x2c] */
    xm6.u[0] = P_U32((esp + 0x2Cu), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 18F612: movss xmm4, dword ptr [esp + 0x30] */
    xm4.u[0] = P_U32((esp + 0x30u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 18F618: movss xmm2, dword ptr [esp + 0x34] */
    xm2.u[0] = P_U32((esp + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F61E: movss xmm5, dword ptr [esp + 0x8c] */
    xm5.u[0] = P_U32((esp + 0x8Cu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 18F627: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 18F62A: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 18F62E: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18F632: mulss xmm0, dword ptr [0x3b230c] */
    xm0.f[0] = xm0.f[0] * F32(0x003B230Cu, 0);
    /* 18F63A: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 18F63E: mulss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x18u), 0);
    /* 18F644: movss xmm1, dword ptr [0x397270] */
    xm1.u[0] = U32(0x00397270u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F64C: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 18F650: mulss xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    /* 18F654: mulss xmm0, dword ptr [0x3a59b8] */
    xm0.f[0] = xm0.f[0] * F32(0x003A59B8u, 0);
    /* 18F65C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 18F65F: mulss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] * xm3.f[0];
    /* 18F663: mulss xmm4, xmm6 */
    xm4.f[0] = xm4.f[0] * xm6.f[0];
    /* 18F667: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 18F66B: movss dword ptr [esp + 0x30], xmm4 */
    P_U32((esp + 0x30u), 0) = xm4.u[0];
    /* 18F671: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 18F675: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 18F67B: jbe 0x18f686 */
    if (CC_BE(fl)) goto L_18F686;
    /* 18F67D: movss dword ptr [esp + 0x10], xmm1 */
    P_U32((esp + 0x10u), 0) = xm1.u[0];
    /* 18F683: movaps xmm0, xmm1 */
    xm0 = xm1;
L_18F686: ;
    /* 18F686: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 18F689: mulss xmm1, dword ptr [esp + 0x40] */
    xm1.f[0] = xm1.f[0] * P_F32((esp + 0x40u), 0);
    /* 18F68F: mulss xmm1, dword ptr [0x3b1dd8] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1DD8u, 0);
    /* 18F697: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 18F69B: movaps xmm6, xmm2 */
    xm6 = xm2;
    /* 18F69E: movss xmm2, dword ptr [esp + 0x1c] */
    xm2.u[0] = P_U32((esp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F6A4: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 18F6A8: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18F6B0: mulss xmm2, xmm5 */
    xm2.f[0] = xm2.f[0] * xm5.f[0];
    /* 18F6B4: mulss xmm2, dword ptr [0x495230] */
    xm2.f[0] = xm2.f[0] * F32(0x00495230u, 0);
    /* 18F6BC: mulss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] * xm3.f[0];
    /* 18F6C0: movss dword ptr [esp + 0x88], xmm2 */
    P_U32((esp + 0x88u), 0) = xm2.u[0];
    /* 18F6C9: movss xmm2, dword ptr [0x3b1a64] */
    xm2.u[0] = U32(0x003B1A64u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F6D1: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 18F6D4: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 18F6D8: comiss xmm7, xmm4 */
    lf_comiss(&fl, xm7.f[0], xm4.f[0]);
    /* 18F6DB: movss dword ptr [esp + 0x34], xmm6 */
    P_U32((esp + 0x34u), 0) = xm6.u[0];
    /* 18F6E1: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 18F6E7: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18F6ED: movaps xmm7, xmm1 */
    xm7 = xm1;
    /* 18F6F0: mulss xmm7, xmm2 */
    xm7.f[0] = xm7.f[0] * xm2.f[0];
    /* 18F6F4: comiss xmm7, xmm6 */
    lf_comiss(&fl, xm7.f[0], xm6.f[0]);
    /* 18F6F7: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18F6FD: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 18F701: addss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x2Cu), 0);
    /* 18F707: comiss xmm4, xmm0 */
    lf_comiss(&fl, xm4.f[0], xm0.f[0]);
    /* 18F70A: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18F710: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 18F713: mulss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] * xm3.f[0];
    /* 18F717: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 18F71D: addss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    /* 18F721: comiss xmm6, xmm0 */
    lf_comiss(&fl, xm6.f[0], xm0.f[0]);
    /* 18F724: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18F72A: mov eax, dword ptr [esp + 0x124] */
    eax = P_U32((esp + 0x124u), 0);
    /* 18F731: mov ecx, dword ptr [esp + 0x120] */
    ecx = P_U32((esp + 0x120u), 0);
    /* 18F738: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F739: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18F73A: call 0x1c8a10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001C8A10)(P_U32(esp, 0), P_U32(esp, 4));
    /* 18F73F: mov al, byte ptr [ebp + 0x24] */
    SET_LO8(eax, U8((ebp + 0x24u), 0));
    /* 18F742: movss xmm2, dword ptr [0x3b1a4c] */
    xm2.u[0] = U32(0x003B1A4Cu, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F74A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F74D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F74F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18F752: mov edi, 3 */
    edi = 0x3u;
    /* 18F757: je 0x18f814 */
    if (CC_E(fl)) goto L_18F814;
    /* 18F75D: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 18F760: cmp eax, 0x9c4 */
    (void)lf_sub(&fl, eax, 0x9C4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F765: jg 0x18f770 */
    if (CC_G(fl)) goto L_18F770;
    /* 18F767: movaps xmm2, xmmword ptr [0x54fdf0] */
    lf_load_ps(&xm2, 0x0054FDF0u);
    /* 18F76E: jmp 0x18f78c */
    goto L_18F78C;
L_18F770: ;
    /* 18F770: cmp eax, 0x2710 */
    (void)lf_sub(&fl, eax, 0x2710u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F775: jg 0x18f785 */
    if (CC_G(fl)) goto L_18F785;
    /* 18F777: movaps xmm1, xmmword ptr [0x416c00] */
    lf_load_ps(&xm1, 0x00416C00u);
    /* 18F77E: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 18F783: jmp 0x18f79b */
    goto L_18F79B;
L_18F785: ;
    /* 18F785: movaps xmm2, xmmword ptr [0x54fe10] */
    lf_load_ps(&xm2, 0x0054FE10u);
L_18F78C: ;
    /* 18F78C: movaps xmm1, xmmword ptr [0x416c40] */
    lf_load_ps(&xm1, 0x00416C40u);
    /* 18F793: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 18F796: movaps xmmword ptr [esp + 0x70], xmm2 */
    lf_store_ps_p((esp + 0x70u), &xm2);
L_18F79B: ;
    /* 18F79B: movaps xmm1, xmmword ptr [0x416c20] */
    lf_load_ps(&xm1, 0x00416C20u);
    /* 18F7A2: movss xmm2, dword ptr [ebp + 0x1c] */
    xm2.u[0] = U32((ebp + 0x1Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18F7A7: movaps xmmword ptr [esp + 0xb0], xmm1 */
    lf_store_ps_p((esp + 0xB0u), &xm1);
    /* 18F7AF: movss xmm1, dword ptr [0x3b1c78] */
    xm1.u[0] = U32(0x003B1C78u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F7B7: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 18F7BA: jbe 0x18f7f9 */
    if (CC_BE(fl)) goto L_18F7F9;
    /* 18F7BC: movss xmm3, dword ptr [0x3b1a44] */
    xm3.u[0] = U32(0x003B1A44u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18F7C4: comiss xmm3, xmm2 */
    lf_comiss(&fl, xm3.f[0], xm2.f[0]);
    /* 18F7C7: jbe 0x18f7d4 */
    if (CC_BE(fl)) goto L_18F7D4;
    /* 18F7C9: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18F7CC: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
L_18F7D4: ;
    /* 18F7D4: comiss xmm2, dword ptr [0x38997c] */
    lf_comiss(&fl, xm2.f[0], F32(0x0038997Cu, 0));
    /* 18F7DB: jbe 0x18f7ec */
    if (CC_BE(fl)) goto L_18F7EC;
    /* 18F7DD: subss xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] - xm2.f[0];
    /* 18F7E1: mulss xmm1, dword ptr [0x3b1a48] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A48u, 0);
    /* 18F7E9: movaps xmm0, xmm1 */
    xm0 = xm1;
L_18F7EC: ;
    /* 18F7EC: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F7F4: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18F7F7: jbe 0x18f7fc */
    if (CC_BE(fl)) goto L_18F7FC;
L_18F7F9: ;
    /* 18F7F9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
L_18F7FC: ;
    /* 18F7FC: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 18F801: mov byte ptr [esp + 0xe], 0 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x0u);
    /* 18F806: movss dword ptr [esp + 0xbc], xmm0 */
    P_U32((esp + 0xBCu), 0) = xm0.u[0];
    /* 18F80F: jmp 0x18fa65 */
    goto L_18FA65;
L_18F814: ;
    /* 18F814: mov ebx, dword ptr [ebx + 0x20] */
    ebx = U32((ebx + 0x20u), 0);
    /* 18F817: lea eax, [ebx - 1] */
    eax = (ebx + 0xFFFFFFFFu);
    /* 18F81A: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 18F81D: ja 0x18f9b2 */
    if (CC_A(fl)) goto L_18F9B2;
    /* 18F823: jmp dword ptr [eax*4 + 0x1901a4] */
    switch (eax) {
    case 0: goto L_18F82A;
    case 1: goto L_18F853;
    case 2: goto L_18F97E;
    case 3: goto L_18F8C9;
    case 4: goto L_18F94B;
    default: goto Lret;
    }
L_18F82A: ;
    /* 18F82A: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 18F830: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F832: movaps xmm1, xmmword ptr [0x416c30] */
    lf_load_ps(&xm1, 0x00416C30u);
    /* 18F839: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 18F83E: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* 18F843: jne 0x18f9b2 */
    if (CC_NE(fl)) goto L_18F9B2;
    /* 18F849: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 18F84E: jmp 0x18f9b2 */
    goto L_18F9B2;
L_18F853: ;
    /* 18F853: cmp dword ptr [esi + 0x134c], edi */
    (void)lf_sub(&fl, U32((esi + 0x134Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F859: jne 0x18f860 */
    if (CC_NE(fl)) goto L_18F860;
    /* 18F85B: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
L_18F860: ;
    /* 18F860: mov eax, dword ptr [esi + 0x1920] */
    eax = U32((esi + 0x1920u), 0);
    /* 18F866: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F868: jne 0x18f86f */
    if (CC_NE(fl)) goto L_18F86F;
    /* 18F86A: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
L_18F86F: ;
    /* 18F86F: mov ebx, dword ptr [ebp + 0x18] */
    ebx = U32((ebp + 0x18u), 0);
    /* 18F872: lea eax, [esi + 0x10d0] */
    eax = (esi + 0x10D0u);
    /* 18F878: lea ecx, [ebx + 0x10d0] */
    ecx = (ebx + 0x10D0u);
    /* 18F87E: call 0x194560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00194560)(eax, ecx);
    /* 18F883: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F885: je 0x18f893 */
    if (CC_E(fl)) goto L_18F893;
    /* 18F887: movaps xmm1, xmmword ptr [0x416c10] */
    lf_load_ps(&xm1, 0x00416C10u);
    /* 18F88E: jmp 0x18f9ad */
    goto L_18F9AD;
L_18F893: ;
    /* 18F893: lea eax, [ebx + 0x11f4] */
    eax = (ebx + 0x11F4u);
    /* 18F899: call 0x19a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019A3D0)(eax);
    /* 18F89E: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F8A0: jne 0x18f8ae */
    if (CC_NE(fl)) goto L_18F8AE;
    /* 18F8A2: movaps xmm1, xmmword ptr [0x416c00] */
    lf_load_ps(&xm1, 0x00416C00u);
    /* 18F8A9: jmp 0x18f9ad */
    goto L_18F9AD;
L_18F8AE: ;
    /* 18F8AE: movaps xmm1, xmmword ptr [0x416c40] */
    lf_load_ps(&xm1, 0x00416C40u);
    /* 18F8B5: movaps xmm3, xmmword ptr [0x54fdd0] */
    lf_load_ps(&xm3, 0x0054FDD0u);
    /* 18F8BC: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 18F8BF: movaps xmmword ptr [esp + 0x70], xmm3 */
    lf_store_ps_p((esp + 0x70u), &xm3);
    /* 18F8C4: jmp 0x18f9b2 */
    goto L_18F9B2;
L_18F8C9: ;
    /* 18F8C9: cmp dword ptr [esi + 0x134c], edi */
    (void)lf_sub(&fl, U32((esi + 0x134Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F8CF: jne 0x18f8d6 */
    if (CC_NE(fl)) goto L_18F8D6;
    /* 18F8D1: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
L_18F8D6: ;
    /* 18F8D6: mov edx, dword ptr [ebp + 0x18] */
    edx = U32((ebp + 0x18u), 0);
    /* 18F8D9: lea eax, [edx + 0x11f4] */
    eax = (edx + 0x11F4u);
    /* 18F8DF: call 0x19a3d0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0019A3D0)(eax);
    /* 18F8E4: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 18F8E6: lea eax, [esi + 0x10d0] */
    eax = (esi + 0x10D0u);
    /* 18F8EC: lea ecx, [edx + 0x10d0] */
    ecx = (edx + 0x10D0u);
    /* 18F8F2: sete bl */
    SET_LO8(ebx, (CC_E(fl) ? 1u : 0u));
    /* 18F8F5: call 0x194560 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00194560)(eax, ecx);
    /* 18F8FA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F8FC: je 0x18f914 */
    if (CC_E(fl)) goto L_18F914;
    /* 18F8FE: movaps xmm1, xmmword ptr [0x416c10] */
    lf_load_ps(&xm1, 0x00416C10u);
    /* 18F905: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 18F90A: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 18F90F: jmp 0x18f9b2 */
    goto L_18F9B2;
L_18F914: ;
    /* 18F914: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 18F916: je 0x18f92e */
    if (CC_E(fl)) goto L_18F92E;
    /* 18F918: movaps xmm1, xmmword ptr [0x416c00] */
    lf_load_ps(&xm1, 0x00416C00u);
    /* 18F91F: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
    /* 18F924: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 18F929: jmp 0x18f9b2 */
    goto L_18F9B2;
L_18F92E: ;
    /* 18F92E: movaps xmm1, xmmword ptr [0x416c40] */
    lf_load_ps(&xm1, 0x00416C40u);
    /* 18F935: movaps xmm3, xmmword ptr [0x54fdd0] */
    lf_load_ps(&xm3, 0x0054FDD0u);
    /* 18F93C: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 18F93F: movaps xmmword ptr [esp + 0x70], xmm3 */
    lf_store_ps_p((esp + 0x70u), &xm3);
    /* 18F944: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 18F949: jmp 0x18f9b2 */
    goto L_18F9B2;
L_18F94B: ;
    /* 18F94B: cmp dword ptr [esi + 0x134c], edi */
    (void)lf_sub(&fl, U32((esi + 0x134Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 18F951: jne 0x18f958 */
    if (CC_NE(fl)) goto L_18F958;
    /* 18F953: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
L_18F958: ;
    /* 18F958: mov al, byte ptr [esi + 0x1170] */
    SET_LO8(eax, U8((esi + 0x1170u), 0));
    /* 18F95E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F960: mov byte ptr [esp + 0xe], 1 */
    P_U8((esp + 0xEu), 0) = (uint8_t)(0x1u);
    /* 18F965: je 0x18f975 */
    if (CC_E(fl)) goto L_18F975;
    /* 18F967: movaps xmm1, xmmword ptr [0x416c10] */
    lf_load_ps(&xm1, 0x00416C10u);
    /* 18F96E: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* 18F973: jmp 0x18f9ad */
    goto L_18F9AD;
L_18F975: ;
    /* 18F975: movaps xmm1, xmmword ptr [0x416c20] */
    lf_load_ps(&xm1, 0x00416C20u);
    /* 18F97C: jmp 0x18f9ad */
    goto L_18F9AD;
L_18F97E: ;
    /* 18F97E: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* 18F982: movss xmm1, dword ptr [0x3a6d84] */
    xm1.u[0] = U32(0x003A6D84u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F98A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F98C: sete byte ptr [esp + 0xf] */
    P_U8((esp + 0xFu), 0) = (uint8_t)((CC_E(fl) ? 1u : 0u));
    /* 18F991: comiss xmm1, dword ptr [esi + 0x16c4] */
    lf_comiss(&fl, xm1.f[0], F32((esi + 0x16C4u), 0));
    /* 18F998: movaps xmm1, xmmword ptr [0x416c10] */
    lf_load_ps(&xm1, 0x00416C10u);
    /* 18F99F: mov byte ptr [esp + 0xd], 1 */
    P_U8((esp + 0xDu), 0) = (uint8_t)(0x1u);
    /* 18F9A4: jae 0x18f9ad */
    if (CC_AE(fl)) goto L_18F9AD;
    /* 18F9A6: movaps xmm1, xmmword ptr [0x416c30] */
    lf_load_ps(&xm1, 0x00416C30u);
L_18F9AD: ;
    /* 18F9AD: movaps xmmword ptr [esp + 0x70], xmm1 */
    lf_store_ps_p((esp + 0x70u), &xm1);
L_18F9B2: ;
    /* 18F9B2: mov al, byte ptr [0x5a3b09] */
    SET_LO8(eax, U8(0x005A3B09u, 0));
    /* 18F9B7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18F9B9: je 0x18f9f3 */
    if (CC_E(fl)) goto L_18F9F3;
    /* 18F9BB: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18F9C1: comiss xmm1, dword ptr [0x60e8f0] */
    lf_comiss(&fl, xm1.f[0], F32(0x0060E8F0u, 0));
    /* 18F9C8: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18F9CE: movss xmm3, dword ptr [0x3a2ce8] */
    xm3.u[0] = U32(0x003A2CE8u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18F9D6: comiss xmm1, xmm3 */
    lf_comiss(&fl, xm1.f[0], xm3.f[0]);
    /* 18F9D9: jbe 0x18fa2c */
    if (CC_BE(fl)) goto L_18FA2C;
    /* 18F9DB: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 18F9DE: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 18F9E2: mulss xmm4, dword ptr [0x3b1b7c] */
    xm4.f[0] = xm4.f[0] * F32(0x003B1B7Cu, 0);
    /* 18F9EA: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18F9ED: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 18F9F1: jmp 0x18fa2c */
    goto L_18FA2C;
L_18F9F3: ;
    /* 18F9F3: movss xmm3, dword ptr [esp + 0x38] */
    xm3.u[0] = P_U32((esp + 0x38u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18F9F9: comiss xmm3, dword ptr [0x60e910] */
    lf_comiss(&fl, xm3.f[0], F32(0x0060E910u, 0));
    /* 18FA00: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18FA06: movss xmm1, dword ptr [0x3b208c] */
    xm1.u[0] = U32(0x003B208Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FA0E: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 18FA11: jbe 0x18fa26 */
    if (CC_BE(fl)) goto L_18FA26;
    /* 18FA13: subss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] - xm1.f[0];
    /* 18FA17: mulss xmm3, dword ptr [0x3b1b7c] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1B7Cu, 0);
    /* 18FA1F: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 18FA22: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
L_18FA26: ;
    /* 18FA26: movss xmm1, dword ptr [esp + 0x38] */
    xm1.u[0] = P_U32((esp + 0x38u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_18FA2C: ;
    /* 18FA2C: movss xmm3, dword ptr [0x3a35e4] */
    xm3.u[0] = U32(0x003A35E4u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18FA34: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 18FA37: jbe 0x18fa5d */
    if (CC_BE(fl)) goto L_18FA5D;
    /* 18FA39: movss xmm3, dword ptr [0x3b1a48] */
    xm3.u[0] = U32(0x003B1A48u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18FA41: comiss xmm3, xmm1 */
    lf_comiss(&fl, xm3.f[0], xm1.f[0]);
    /* 18FA44: ja 0x190198 */
    if (CC_A(fl)) goto L_190198;
    /* 18FA4A: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 18FA4E: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 18FA52: mulss xmm1, dword ptr [0x3b2308] */
    xm1.f[0] = xm1.f[0] * F32(0x003B2308u, 0);
    /* 18FA5A: movaps xmm0, xmm1 */
    xm0 = xm1;
L_18FA5D: ;
    /* 18FA5D: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 18FA60: jbe 0x18fa65 */
    if (CC_BE(fl)) goto L_18FA65;
    /* 18FA62: movaps xmm0, xmm2 */
    xm0 = xm2;
L_18FA65: ;
    /* 18FA65: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* 18FA69: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18FA6B: movss dword ptr [esp + 0x7c], xmm0 */
    P_U32((esp + 0x7Cu), 0) = xm0.u[0];
    /* 18FA71: je 0x18fb01 */
    if (CC_E(fl)) goto L_18FB01;
    /* 18FA77: movss xmm2, dword ptr [esp + 0x30] */
    xm2.u[0] = P_U32((esp + 0x30u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FA7D: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FA83: mulss xmm0, dword ptr [0x3b1b10] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1B10u, 0);
    /* 18FA8B: movss xmm4, dword ptr [esp + 0x34] */
    xm4.u[0] = P_U32((esp + 0x34u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 18FA91: movss xmm3, dword ptr [esp + 0x40] */
    xm3.u[0] = P_U32((esp + 0x40u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18FA97: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 18FA9A: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 18FA9E: movss dword ptr [esp + 0x128], xmm1 */
    P_U32((esp + 0x128u), 0) = xm1.u[0];
    /* 18FAA7: movaps xmm1, xmm4 */
    xm1 = xm4;
    /* 18FAAA: lea edx, [esp + 0x50] */
    edx = (esp + 0x50u);
    /* 18FAAE: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 18FAB2: movaps xmm5, xmm2 */
    xm5 = xm2;
    /* 18FAB5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FAB6: addss xmm5, xmm0 */
    xm5.f[0] = xm5.f[0] + xm0.f[0];
    /* 18FABA: addss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] + xm3.f[0];
    /* 18FABE: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FABF: lea eax, [esp + 0x130] */
    eax = (esp + 0x130u);
    /* 18FAC6: lea ecx, [esp + 0x78] */
    ecx = (esp + 0x78u);
    /* 18FACA: movss dword ptr [esp + 0x134], xmm1 */
    P_U32((esp + 0x134u), 0) = xm1.u[0];
    /* 18FAD3: movss dword ptr [esp + 0x138], xmm5 */
    P_U32((esp + 0x138u), 0) = xm5.u[0];
    /* 18FADC: movss dword ptr [esp + 0x13c], xmm1 */
    P_U32((esp + 0x13Cu), 0) = xm1.u[0];
    /* 18FAE5: movss dword ptr [esp + 0x140], xmm2 */
    P_U32((esp + 0x140u), 0) = xm2.u[0];
    /* 18FAEE: movss dword ptr [esp + 0x144], xmm4 */
    P_U32((esp + 0x144u), 0) = xm4.u[0];
    /* 18FAF7: call 0x1c8050 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001C8050)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 18FAFC: jmp 0x18fc25 */
    goto L_18FC25;
L_18FB01: ;
    /* 18FB01: movss xmm0, dword ptr [0x3a7d10] */
    xm0.u[0] = U32(0x003A7D10u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FB09: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 18FB0E: jbe 0x18fb16 */
    if (CC_BE(fl)) goto L_18FB16;
    /* 18FB10: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
L_18FB16: ;
    /* 18FB16: movss xmm1, dword ptr [0x3b1ac8] */
    xm1.u[0] = U32(0x003B1AC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FB1E: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FB24: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 18FB27: jbe 0x18fb32 */
    if (CC_BE(fl)) goto L_18FB32;
    /* 18FB29: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 18FB2F: movaps xmm0, xmm1 */
    xm0 = xm1;
L_18FB32: ;
    /* 18FB32: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FB38: mov al, byte ptr [ebp + 0x24] */
    SET_LO8(eax, U8((ebp + 0x24u), 0));
    /* 18FB3B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18FB3D: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 18FB43: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FB49: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18FB4C: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 18FB54: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 18FB58: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FB60: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 18FB66: jne 0x18fb70 */
    if (CC_NE(fl)) goto L_18FB70;
    /* 18FB68: movss xmm0, dword ptr [0x3844e8] */
    xm0.u[0] = U32(0x003844E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_18FB70: ;
    /* 18FB70: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 18FB75: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FB76: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 18FB7A: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FB7B: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 18FB7F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FB80: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 18FB83: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18FB89: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18FB8F: movss xmm0, dword ptr [ebp + 0x28] */
    xm0.u[0] = U32((ebp + 0x28u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FB94: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 18FB98: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FB99: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 18FBA0: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 18FBA6: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18FBA9: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FBAA: mov eax, 2 */
    eax = 0x2u;
    /* 18FBAF: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 18FBB3: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 18FBB9: call 0x1c1fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C1FB0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 18FBBE: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 18FBC5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FBC6: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 18FBCA: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 18FBD1: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 18FBD6: mov ecx, dword ptr [esp + 0xc4] */
    ecx = P_U32((esp + 0xC4u), 0);
    /* 18FBDD: mov edx, dword ptr [esp + 0xc8] */
    edx = P_U32((esp + 0xC8u), 0);
    /* 18FBE4: mov eax, dword ptr [esp + 0xc0] */
    eax = P_U32((esp + 0xC0u), 0);
    /* 18FBEB: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 18FBF2: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* 18FBF9: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* 18FC00: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 18FC07: mov eax, dword ptr [esp + 0xcc] */
    eax = P_U32((esp + 0xCCu), 0);
    /* 18FC0E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC0F: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 18FC16: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC17: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* 18FC1E: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
L_18FC25: ;
    /* 18FC25: mov al, byte ptr [ebp + 0x24] */
    SET_LO8(eax, U8((ebp + 0x24u), 0));
    /* 18FC28: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18FC2B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18FC2D: je 0x18fe42 */
    if (CC_E(fl)) goto L_18FE42;
    /* 18FC33: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 18FC38: movss xmm0, dword ptr [esp + 0x30] */
    xm0.u[0] = P_U32((esp + 0x30u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FC3E: movss xmm1, dword ptr [esp + 0x14] */
    xm1.u[0] = P_U32((esp + 0x14u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FC44: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC45: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18FC4B: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FC51: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18FC55: lea ecx, [esp + 0xb4] */
    ecx = (esp + 0xB4u);
    /* 18FC5C: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC5D: movss dword ptr [esp + 0x94], xmm0 */
    P_U32((esp + 0x94u), 0) = xm0.u[0];
    /* 18FC66: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 18FC6C: movss xmm0, dword ptr [0x3a6d80] */
    xm0.u[0] = U32(0x003A6D80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FC74: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 18FC78: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC79: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18FC7F: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 18FC85: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18FC88: lea eax, [esp + 0x2c] */
    eax = (esp + 0x2Cu);
    /* 18FC8C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FC8D: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 18FC94: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 18FC97: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 18FC9F: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 18FCA5: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FCAD: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FCAE: mov eax, 2 */
    eax = 0x2u;
    /* 18FCB3: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 18FCB7: mov edx, 0x495238 */
    edx = 0x495238u;
    /* 18FCBC: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 18FCC2: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 18FCC8: call 0x1c1fb0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C1FB0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 18FCCD: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 18FCD4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FCD5: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 18FCD9: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 18FCE0: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 18FCE5: mov ecx, dword ptr [esp + 0xc4] */
    ecx = P_U32((esp + 0xC4u), 0);
    /* 18FCEC: mov edx, dword ptr [esp + 0xc8] */
    edx = P_U32((esp + 0xC8u), 0);
    /* 18FCF3: mov eax, dword ptr [esp + 0xc0] */
    eax = P_U32((esp + 0xC0u), 0);
    /* 18FCFA: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 18FD01: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* 18FD08: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* 18FD0F: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 18FD16: mov eax, dword ptr [esp + 0xcc] */
    eax = P_U32((esp + 0xCCu), 0);
    /* 18FD1D: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FD1E: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 18FD25: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FD26: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* 18FD2D: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 18FD34: movss xmm1, dword ptr [esp + 0x48] */
    xm1.u[0] = P_U32((esp + 0x48u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FD3A: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FD40: subss xmm0, dword ptr [0x3a82f4] */
    xm0.f[0] = xm0.f[0] - F32(0x003A82F4u, 0);
    /* 18FD48: movss xmm2, dword ptr [esp + 0x94] */
    xm2.u[0] = P_U32((esp + 0x94u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FD51: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 18FD54: addss xmm1, dword ptr [esp + 0x90] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x90u), 0);
    /* 18FD5D: addss xmm1, dword ptr [esp + 0x1c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x1Cu), 0);
    /* 18FD63: mulss xmm3, dword ptr [0x3a6d80] */
    xm3.f[0] = xm3.f[0] * F32(0x003A6D80u, 0);
    /* 18FD6B: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 18FD6E: lea eax, [esp + 0xb0] */
    eax = (esp + 0xB0u);
    /* 18FD75: movss dword ptr [esp + 0x54], xmm1 */
    P_U32((esp + 0x54u), 0) = xm1.u[0];
    /* 18FD7B: movss xmm1, dword ptr [0x3a30dc] */
    xm1.u[0] = U32(0x003A30DCu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FD83: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18FD87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FD88: lea ecx, [esp + 0xc4] */
    ecx = (esp + 0xC4u);
    /* 18FD8F: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 18FD93: movss xmm3, dword ptr [0x3b1a50] */
    xm3.u[0] = U32(0x003B1A50u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18FD9B: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 18FDA1: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18FDA4: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FDA5: subss xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] - xm1.f[0];
    /* 18FDA9: lea ecx, [esp + 0x58] */
    ecx = (esp + 0x58u);
    /* 18FDAD: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 18FDB1: lea esi, [esp + 0x28] */
    esi = (esp + 0x28u);
    /* 18FDB5: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 18FDBB: movss dword ptr [esp + 0x2c], xmm2 */
    P_U32((esp + 0x2Cu), 0) = xm2.u[0];
    /* 18FDC1: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 18FDC7: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 18FDCD: call 0x1c1c60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_001C1C60)(ecx, edx, esi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 18FDD2: lea edx, [esp + 0xd0] */
    edx = (esp + 0xD0u);
    /* 18FDD9: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FDDA: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 18FDE1: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 18FDE8: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 18FDED: mov ecx, dword ptr [esp + 0xc4] */
    ecx = P_U32((esp + 0xC4u), 0);
    /* 18FDF4: mov edx, dword ptr [esp + 0xc8] */
    edx = P_U32((esp + 0xC8u), 0);
    /* 18FDFB: mov eax, dword ptr [esp + 0xc0] */
    eax = P_U32((esp + 0xC0u), 0);
    /* 18FE02: mov dword ptr [esp + 0x94], ecx */
    P_U32((esp + 0x94u), 0) = (uint32_t)(ecx);
    /* 18FE09: lea ecx, [esp + 0xe0] */
    ecx = (esp + 0xE0u);
    /* 18FE10: mov dword ptr [esp + 0x98], edx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(edx);
    /* 18FE17: mov dword ptr [esp + 0x90], eax */
    P_U32((esp + 0x90u), 0) = (uint32_t)(eax);
    /* 18FE1E: mov eax, dword ptr [esp + 0xcc] */
    eax = P_U32((esp + 0xCCu), 0);
    /* 18FE25: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FE26: lea edx, [esp + 0x94] */
    edx = (esp + 0x94u);
    /* 18FE2D: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FE2E: mov dword ptr [esp + 0xa4], eax */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(eax);
    /* 18FE35: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 18FE3C: mov esi, dword ptr [ebp + 0x14] */
    esi = U32((ebp + 0x14u), 0);
    /* 18FE3F: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_18FE42: ;
    /* 18FE42: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 18FE46: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 18FE48: je 0x19003e */
    if (CC_E(fl)) goto L_19003E;
    /* 18FE4E: mov eax, dword ptr [0x754f64] */
    eax = U32(0x00754F64u, 0);
    /* 18FE53: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 18FE55: jne 0x18fe71 */
    if (CC_NE(fl)) goto L_18FE71;
    /* 18FE57: movss xmm1, dword ptr [0x3b2304] */
    xm1.u[0] = U32(0x003B2304u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FE5F: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 18FE62: mov dword ptr [0x754f64], eax */
    U32(0x00754F64u, 0) = (uint32_t)(eax);
    /* 18FE67: movss dword ptr [0x754f60], xmm1 */
    U32(0x00754F60u, 0) = xm1.u[0];
    /* 18FE6F: jmp 0x18fe79 */
    goto L_18FE79;
L_18FE71: ;
    /* 18FE71: movss xmm1, dword ptr [0x754f60] */
    xm1.u[0] = U32(0x00754F60u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_18FE79: ;
    /* 18FE79: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 18FE7B: jne 0x18feb0 */
    if (CC_NE(fl)) goto L_18FEB0;
    /* 18FE7D: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18FE80: or eax, 2 */
    eax = lf_logic(&fl, eax | 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 18FE83: movss dword ptr [0x754f50], xmm0 */
    U32(0x00754F50u, 0) = xm0.u[0];
    /* 18FE8B: movss dword ptr [0x754f54], xmm0 */
    U32(0x00754F54u, 0) = xm0.u[0];
    /* 18FE93: movss dword ptr [0x754f58], xmm0 */
    U32(0x00754F58u, 0) = xm0.u[0];
    /* 18FE9B: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FEA3: mov dword ptr [0x754f64], eax */
    U32(0x00754F64u, 0) = (uint32_t)(eax);
    /* 18FEA8: movss dword ptr [0x754f5c], xmm0 */
    U32(0x00754F5Cu, 0) = xm0.u[0];
L_18FEB0: ;
    /* 18FEB0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FEB6: mulss xmm0, dword ptr [0x3b1e50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E50u, 0);
    /* 18FEBE: movss xmm2, dword ptr [0x3b1a44] */
    xm2.u[0] = U32(0x003B1A44u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FEC6: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 18FEC9: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 18FECF: jbe 0x18feda */
    if (CC_BE(fl)) goto L_18FEDA;
    /* 18FED1: movss dword ptr [esp + 0x10], xmm2 */
    P_U32((esp + 0x10u), 0) = xm2.u[0];
    /* 18FED7: movaps xmm0, xmm2 */
    xm0 = xm2;
L_18FEDA: ;
    /* 18FEDA: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 18FEDD: mulss xmm2, dword ptr [0x3984b8] */
    xm2.f[0] = xm2.f[0] * F32(0x003984B8u, 0);
    /* 18FEE5: addss xmm2, dword ptr [esp + 0x34] */
    xm2.f[0] = xm2.f[0] + P_F32((esp + 0x34u), 0);
    /* 18FEEB: movss dword ptr [esp + 0x6c], xmm2 */
    P_U32((esp + 0x6Cu), 0) = xm2.u[0];
    /* 18FEF1: movss xmm2, dword ptr [0x3a6d84] */
    xm2.u[0] = U32(0x003A6D84u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FEF9: comiss xmm2, dword ptr [esi + 0x16c4] */
    lf_comiss(&fl, xm2.f[0], F32((esi + 0x16C4u), 0));
    /* 18FF00: jb 0x18ff13 */
    if (CC_B(fl)) goto L_18FF13;
    /* 18FF02: movaps xmm2, xmmword ptr [0x416c10] */
    lf_load_ps(&xm2, 0x00416C10u);
    /* 18FF09: movaps xmmword ptr [esp + 0xb0], xmm2 */
    lf_store_ps_p((esp + 0xB0u), &xm2);
    /* 18FF11: jmp 0x18ff2c */
    goto L_18FF2C;
L_18FF13: ;
    /* 18FF13: movaps xmm2, xmmword ptr [0x416c40] */
    lf_load_ps(&xm2, 0x00416C40u);
    /* 18FF1A: movaps xmm3, xmmword ptr [0x54fdd0] */
    lf_load_ps(&xm3, 0x0054FDD0u);
    /* 18FF21: mulps xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] * xm2.f[0];
    xm3.f[1] = xm3.f[1] * xm2.f[1];
    xm3.f[2] = xm3.f[2] * xm2.f[2];
    xm3.f[3] = xm3.f[3] * xm2.f[3];
    /* 18FF24: movaps xmmword ptr [esp + 0xb0], xmm3 */
    lf_store_ps_p((esp + 0xB0u), &xm3);
L_18FF2C: ;
    /* 18FF2C: push 0x1a9fe0 */
    esp -= 4;
    P_U32(esp, 0) = 0x1A9FE0u;
    /* 18FF31: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 18FF33: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 18FF37: movss xmm0, dword ptr [esp + 0x38] */
    xm0.u[0] = P_U32((esp + 0x38u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FF3D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 18FF3F: lea eax, [esp + 0x4c] */
    eax = (esp + 0x4Cu);
    /* 18FF43: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 18FF47: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FF48: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 18FF4E: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 18FF53: movss xmm2, dword ptr [esp + 0x6c] */
    xm2.u[0] = P_U32((esp + 0x6Cu), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FF59: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FF5F: movss xmm1, dword ptr [esp + 0x2c] */
    xm1.u[0] = P_U32((esp + 0x2Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FF65: movaps xmm3, xmm2 */
    xm3 = xm2;
    /* 18FF68: subss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] - xm0.f[0];
    /* 18FF6C: movss dword ptr [esp + 0x44], xmm3 */
    P_U32((esp + 0x44u), 0) = xm3.u[0];
    /* 18FF72: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 18FF75: mulss xmm0, dword ptr [0x3b1a54] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A54u, 0);
    /* 18FF7D: mulss xmm3, dword ptr [0x3b2028] */
    xm3.f[0] = xm3.f[0] * F32(0x003B2028u, 0);
    /* 18FF85: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18FF89: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 18FF8D: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 18FF8F: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 18FF95: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 18FF98: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 18FF99: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 18FF9D: lea eax, [esp + 0x48] */
    eax = (esp + 0x48u);
    /* 18FFA1: mov ecx, 0x754f50 */
    ecx = 0x754F50u;
    /* 18FFA6: movss dword ptr [esp + 0x48], xmm1 */
    P_U32((esp + 0x48u), 0) = xm1.u[0];
    /* 18FFAC: movss dword ptr [esp + 0x50], xmm3 */
    P_U32((esp + 0x50u), 0) = xm3.u[0];
    /* 18FFB2: movss dword ptr [esp + 0x58], xmm0 */
    P_U32((esp + 0x58u), 0) = xm0.u[0];
    /* 18FFB8: movss dword ptr [esp + 0x5c], xmm0 */
    P_U32((esp + 0x5Cu), 0) = xm0.u[0];
    /* 18FFBE: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C7980)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 18FFC3: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 18FFC9: movss xmm3, dword ptr [esi + 0x16c4] */
    xm3.u[0] = U32((esi + 0x16C4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 18FFD1: mulss xmm3, dword ptr [0x3b1b88] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1B88u, 0);
    /* 18FFD9: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 18FFDF: movss xmm2, dword ptr [esp + 0x74] */
    xm2.u[0] = P_U32((esp + 0x74u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 18FFE5: addss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    /* 18FFE9: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 18FFED: mulss xmm0, dword ptr [0x3b1a50] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A50u, 0);
    /* 18FFF5: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 18FFF9: lea edx, [esp + 0x58] */
    edx = (esp + 0x58u);
    /* 18FFFD: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 190003: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 190006: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 190008: addss xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] + xm1.f[0];
    /* 19000C: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19000D: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 190011: lea ecx, [esp + 0xc0] */
    ecx = (esp + 0xC0u);
    /* 190018: movss dword ptr [esp + 0x50], xmm1 */
    P_U32((esp + 0x50u), 0) = xm1.u[0];
    /* 19001E: movss dword ptr [esp + 0x54], xmm2 */
    P_U32((esp + 0x54u), 0) = xm2.u[0];
    /* 190024: movss dword ptr [esp + 0x58], xmm3 */
    P_U32((esp + 0x58u), 0) = xm3.u[0];
    /* 19002A: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 190030: movss dword ptr [esp + 0x64], xmm0 */
    P_U32((esp + 0x64u), 0) = xm0.u[0];
    /* 190036: call 0x1c7980 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_001C7980)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4));
    /* 19003B: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
L_19003E: ;
    /* 19003E: mov al, byte ptr [esp + 0xe] */
    SET_LO8(eax, P_U8((esp + 0xEu), 0));
    /* 190042: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 190044: je 0x190198 */
    if (CC_E(fl)) goto L_190198;
    /* 19004A: movss xmm1, dword ptr [0x3b1ac8] */
    xm1.u[0] = U32(0x003B1AC8u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 190052: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 190058: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19005B: jbe 0x190066 */
    if (CC_BE(fl)) goto L_190066;
    /* 19005D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 190063: movaps xmm0, xmm1 */
    xm0 = xm1;
L_190066: ;
    /* 190066: mov al, byte ptr [esp + 0xd] */
    SET_LO8(eax, P_U8((esp + 0xDu), 0));
    /* 19006A: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19006C: movss xmm1, dword ptr [esp + 0x30] */
    xm1.u[0] = P_U32((esp + 0x30u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 190072: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 190075: mulss xmm2, dword ptr [0x3b1a48] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A48u, 0);
    /* 19007D: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 190083: je 0x1900a7 */
    if (CC_E(fl)) goto L_1900A7;
    /* 190085: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 19008D: subss xmm0, dword ptr [0x3b1a4c] */
    xm0.f[0] = xm0.f[0] - F32(0x003B1A4Cu, 0);
    /* 190095: movss xmm1, dword ptr [esp + 0x34] */
    xm1.u[0] = P_U32((esp + 0x34u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 19009B: subss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    /* 19009F: movss dword ptr [esp + 0x24], xmm1 */
    P_U32((esp + 0x24u), 0) = xm1.u[0];
    /* 1900A5: jmp 0x1900ca */
    goto L_1900CA;
L_1900A7: ;
    /* 1900A7: movss xmm0, dword ptr [esp + 0x34] */
    xm0.u[0] = P_U32((esp + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1900AD: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1900B0: mulss xmm1, dword ptr [0x3b1a44] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1A44u, 0);
    /* 1900B8: subss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] - F32(0x003B1A4Cu, 0);
    /* 1900C0: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 1900C4: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
L_1900CA: ;
    /* 1900CA: mov eax, dword ptr [0x4d6540] */
    eax = U32(0x004D6540u, 0);
    /* 1900CF: movss xmm0, dword ptr [0x3844e8] */
    xm0.u[0] = U32(0x003844E8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1900D7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1900D8: lea ecx, [esp + 0x74] */
    ecx = (esp + 0x74u);
    /* 1900DC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1900DD: lea eax, [esp + 0x58] */
    eax = (esp + 0x58u);
    /* 1900E1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1900E2: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 1900E6: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 1900EC: movss dword ptr [esp + 0x28], xmm0 */
    P_U32((esp + 0x28u), 0) = xm0.u[0];
    /* 1900F2: movss xmm0, dword ptr [0x3b1a44] */
    xm0.u[0] = U32(0x003B1A44u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1900FA: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1900FB: lea eax, [esp + 0xd0] */
    eax = (esp + 0xD0u);
    /* 190102: movss dword ptr [esp + 0x60], xmm0 */
    P_U32((esp + 0x60u), 0) = xm0.u[0];
    /* 190108: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 190110: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190111: lea edx, [esi + 0x1984] */
    edx = (esi + 0x1984u);
    /* 190117: mov eax, 2 */
    eax = 0x2u;
    /* 19011C: lea edi, [esp + 0x2c] */
    edi = (esp + 0x2Cu);
    /* 190120: movss dword ptr [esp + 0x68], xmm0 */
    P_U32((esp + 0x68u), 0) = xm0.u[0];
    /* 190126: call 0x1c52a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_001C52A0)(eax, edx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 19012B: lea ecx, [esp + 0xd0] */
    ecx = (esp + 0xD0u);
    /* 190132: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190133: lea eax, [esp + 0xb4] */
    eax = (esp + 0xB4u);
    /* 19013A: lea ecx, [esp + 0xa4] */
    ecx = (esp + 0xA4u);
    /* 190141: call 0x116a0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_000116A0)(ecx, P_U32(esp, 0), eax);
    esp += 4;
    /* 190146: mov eax, dword ptr [esp + 0xc4] */
    eax = P_U32((esp + 0xC4u), 0);
    /* 19014D: mov ecx, dword ptr [esp + 0xc8] */
    ecx = P_U32((esp + 0xC8u), 0);
    /* 190154: mov edx, dword ptr [esp + 0xc0] */
    edx = P_U32((esp + 0xC0u), 0);
    /* 19015B: mov dword ptr [esp + 0x94], eax */
    P_U32((esp + 0x94u), 0) = (uint32_t)(eax);
    /* 190162: lea eax, [esp + 0xe0] */
    eax = (esp + 0xE0u);
    /* 190169: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 190170: mov dword ptr [esp + 0x90], edx */
    P_U32((esp + 0x90u), 0) = (uint32_t)(edx);
    /* 190177: mov edx, dword ptr [esp + 0xcc] */
    edx = P_U32((esp + 0xCCu), 0);
    /* 19017E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 19017F: lea ecx, [esp + 0x94] */
    ecx = (esp + 0x94u);
    /* 190186: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 190187: mov dword ptr [esp + 0xa4], edx */
    P_U32((esp + 0xA4u), 0) = (uint32_t)(edx);
    /* 19018E: call dword ptr [esp + 0x104] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, P_U32((esp + 0x104u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    /* 190195: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_190198: ;
    /* 190198: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 190199: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 19019A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 19019B: mov esp, ebp */
    esp = ebp;
    /* 19019D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 19019E: ret 0x24 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
