/* 0x001125F0 — elevado automáticamente de 3189 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — ├─ both cars, BOTH un-crashed (veh+0x210 == 0) -> FUN_001121F0 [C] || FUN_001121F0 / FUN_00113960 both open with */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

typedef uint32_t (*lfv5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
extern void fn_00011570(void);
extern void fn_000FF560(void);
extern void fn_00106A70(void);
extern void fn_0010ADA0(void);
extern void fn_0010E070(void);
extern void fn_0010FCD0(void);
extern void fn_0010FFC0(void);
extern void fn_001209E0(void);
extern void fn_00141A40(void);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_f_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, float, uint32_t);

void fn_001125F0(uint32_t a_s0)
{
    uint32_t dg_p = a_s0, dg_a = 0, dg_b = 0; float dg_va[3] = {0}, dg_vb[3] = {0}; static uint8_t dg_sa[0x2000], dg_sb[0x2000]; /*DIAG*/
    if (dg_p >= 0x10000u && dg_p < 0x4000000u) { dg_a = U32(U32(dg_p, 0x24), 0xC); dg_b = U32(U32(dg_p, 0x28), 0xC); { int q_; for (q_ = 0; q_ < 3; q_++) { dg_va[q_] = F32(dg_a, 0xB0 + 4 * q_); dg_vb[q_] = F32(dg_b, 0xB0 + 4 * q_); } } memcpy(dg_sa, (void *)xb_ea(dg_a), 0x2000); memcpy(dg_sb, (void *)xb_ea(dg_b), 0x2000); }   /*DIAG*/
    XB_COV(3063);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1680), esp;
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
    esp = lf_base + 1680 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1125F0: ;
    /* 1125F0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1125F1: mov ebp, esp */
    ebp = esp;
    /* 1125F3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 1125F6: sub esp, 0x2a4 */
    esp = lf_sub(&fl, esp, 0x2A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1125FC: mov edx, dword ptr [0x4d5730] */
    edx = U32(0x004D5730u, 0);
    /* 112602: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112603: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112604: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112605: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 112608: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 11260B: mov esi, dword ptr [ecx + 0xc] */
    esi = U32((ecx + 0xCu), 0);
    /* 11260E: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 112611: mov ebx, dword ptr [eax + 0xc] */
    ebx = U32((eax + 0xCu), 0);
    /* 112614: mov eax, dword ptr [edx + 0x1b8] */
    eax = U32((edx + 0x1B8u), 0);
    /* 11261A: lea ecx, [esp + 0xa0] */
    ecx = (esp + 0xA0u);
    /* 112621: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 112623: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112624: mov ecx, esi */
    ecx = esi;
    /* 112626: mov edx, ebx */
    edx = ebx;
    /* 112628: mov dword ptr [esp + 0x34], esi */
    P_U32((esp + 0x34u), 0) = (uint32_t)(esi);
    /* 11262C: mov dword ptr [esp + 0x30], eax */
    P_U32((esp + 0x30u), 0) = (uint32_t)(eax);
    /* 112630: call 0x10ada0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0010ADA0)(P_U32(esp, 0), P_U32(esp, 4), edx, ecx);
    /* 112635: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 112638: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11263A: mov byte ptr [edi + 0x2c], al */
    U8((edi + 0x2Cu), 0) = (uint8_t)(LO8(eax));
    /* 11263D: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 112643: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 112646: mov byte ptr [ebx + 0x211], 1 */
    U8((ebx + 0x211u), 0) = (uint8_t)(0x1u);
    /* 11264D: mov byte ptr [esi + 0x211], 1 */
    U8((esi + 0x211u), 0) = (uint8_t)(0x1u);
    /* 112654: mov eax, dword ptr [esp + 0x284] */
    eax = P_U32((esp + 0x284u), 0);
    /* 11265B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11265D: je 0x112773 */
    if (CC_E(fl)) goto L_112773;
    /* 112663: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 112669: movaps xmm0, xmmword ptr [edx + 0x30] */
    lf_load_ps(&xm0, (edx + 0x30u));
    /* 11266D: movaps xmm1, xmmword ptr [esp + 0x100] */
    lf_load_ps_p(&xm1, (esp + 0x100u));
    /* 112675: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 11267B: movss xmm3, dword ptr [ebx + 0x1f0] */
    xm3.u[0] = U32((ebx + 0x1F0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 112683: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 112686: movaps xmmword ptr [esp + 0x60], xmm1 */
    lf_store_ps_p((esp + 0x60u), &xm1);
    /* 11268B: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11268F: movaps xmm1, xmmword ptr [esp + 0x1f0] */
    lf_load_ps_p(&xm1, (esp + 0x1F0u));
    /* 112697: mov al, byte ptr [esi + 0x212] */
    SET_LO8(eax, U8((esi + 0x212u), 0));
    /* 11269D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11269F: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1126A2: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1126AA: addss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x1F0u), 0);
    /* 1126B2: movaps xmmword ptr [esp + 0x50], xmm1 */
    lf_store_ps_p((esp + 0x50u), &xm1);
    /* 1126B7: movss dword ptr [esp + 0x64], xmm7 */
    P_U32((esp + 0x64u), 0) = xm7.u[0];
    /* 1126BD: divss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] / xm0.f[0];
    /* 1126C1: movaps xmm0, xmmword ptr [esp + 0x60] */
    lf_load_ps_p(&xm0, (esp + 0x60u));
    /* 1126C6: movss dword ptr [esp + 0x54], xmm7 */
    P_U32((esp + 0x54u), 0) = xm7.u[0];
    /* 1126CC: movaps xmm1, xmmword ptr [esp + 0x50] */
    lf_load_ps_p(&xm1, (esp + 0x50u));
    /* 1126D1: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 1126D4: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 1126D9: je 0x1126f1 */
    if (CC_E(fl)) goto L_1126F1;
    /* 1126DB: movaps xmm1, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm1, (ebx + 0x130u));
    /* 1126E2: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 1126E5: movaps xmmword ptr [ebx + 0x130], xmm1 */
    lf_store_ps((ebx + 0x130u), &xm1);
    /* 1126EC: jmp 0x112773 */
    goto L_112773;
L_1126F1: ;
    /* 1126F1: mov al, byte ptr [ebx + 0x212] */
    SET_LO8(eax, U8((ebx + 0x212u), 0));
    /* 1126F7: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1126F9: je 0x112711 */
    if (CC_E(fl)) goto L_112711;
    /* 1126FB: lea ecx, [esp + 0x60] */
    ecx = (esp + 0x60u);
    /* 1126FF: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112700: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 112704: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 112709: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11270C: xorps xmm7, xmm7 */
    xm7.u[0] = xm7.u[0] ^ xm7.u[0];
    xm7.u[1] = xm7.u[1] ^ xm7.u[1];
    xm7.u[2] = xm7.u[2] ^ xm7.u[2];
    xm7.u[3] = xm7.u[3] ^ xm7.u[3];
    /* 11270F: jmp 0x112762 */
    goto L_112762;
L_112711: ;
    /* 112711: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112719: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 11271D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 112723: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 112727: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11272B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11272F: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 112732: mulps xmm2, xmm1 */
    xm2.f[0] = xm2.f[0] * xm1.f[0];
    xm2.f[1] = xm2.f[1] * xm1.f[1];
    xm2.f[2] = xm2.f[2] * xm1.f[2];
    xm2.f[3] = xm2.f[3] * xm1.f[3];
    /* 112735: movaps xmm1, xmmword ptr [ebx + 0x130] */
    lf_load_ps(&xm1, (ebx + 0x130u));
    /* 11273C: addps xmm1, xmm2 */
    xm1.f[0] = xm1.f[0] + xm2.f[0];
    xm1.f[1] = xm1.f[1] + xm2.f[1];
    xm1.f[2] = xm1.f[2] + xm2.f[2];
    xm1.f[3] = xm1.f[3] + xm2.f[3];
    /* 11273F: movaps xmmword ptr [ebx + 0x130], xmm1 */
    lf_store_ps((ebx + 0x130u), &xm1);
    /* 112746: movaps xmm1, xmm7 */
    xm1 = xm7;
    /* 112749: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 11274D: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 112753: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 112757: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11275B: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11275F: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
L_112762: ;
    /* 112762: movaps xmm1, xmmword ptr [esi + 0x130] */
    lf_load_ps(&xm1, (esi + 0x130u));
    /* 112769: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 11276C: movaps xmmword ptr [esi + 0x130], xmm1 */
    lf_store_ps((esi + 0x130u), &xm1);
L_112773: ;
    /* 112773: movaps xmm0, xmmword ptr [esp + 0x2a0] */
    lf_load_ps_p(&xm0, (esp + 0x2A0u));
    /* 11277B: movaps xmmword ptr [edi], xmm0 */
    lf_store_ps((edi), &xm0);
    /* 11277E: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 112784: movss xmm0, dword ptr [ecx + 0x34] */
    xm0.u[0] = U32((ecx + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112789: mulss xmm0, dword ptr [0x3b1a48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A48u, 0);
    /* 112791: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 112799: addss xmm0, dword ptr [0x3ec210] */
    xm0.f[0] = xm0.f[0] + F32(0x003EC210u, 0);
    /* 1127A1: movss dword ptr [edi + 4], xmm0 */
    U32((edi + 0x4u), 0) = xm0.u[0];
    /* 1127A6: movaps xmm0, xmmword ptr [esp + 0x290] */
    lf_load_ps_p(&xm0, (esp + 0x290u));
    /* 1127AE: movaps xmmword ptr [edi + 0x10], xmm0 */
    lf_store_ps((edi + 0x10u), &xm0);
    /* 1127B2: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1127B5: movss dword ptr [edi + 0x14], xmm7 */
    U32((edi + 0x14u), 0) = xm7.u[0];
    /* 1127BA: movaps xmmword ptr [ebx + 0x150], xmm0 */
    lf_store_ps((ebx + 0x150u), &xm0);
    /* 1127C1: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 1127C4: movaps xmmword ptr [esi + 0x150], xmm0 */
    lf_store_ps((esi + 0x150u), &xm0);
    /* 1127CB: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 1127D1: movss xmm0, dword ptr [ebx + 0x1e8] */
    xm0.u[0] = U32((ebx + 0x1E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1127D9: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 1127DF: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 1127E3: movaps xmm3, xmm0 */
    xm3 = xm0;
    /* 1127E6: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 1127EA: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1127EE: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 1127F2: mulps xmm3, xmm1 */
    xm3.f[0] = xm3.f[0] * xm1.f[0];
    xm3.f[1] = xm3.f[1] * xm1.f[1];
    xm3.f[2] = xm3.f[2] * xm1.f[2];
    xm3.f[3] = xm3.f[3] * xm1.f[3];
    /* 1127F5: movss xmm1, dword ptr [ebx + 0x1d8] */
    xm1.u[0] = U32((ebx + 0x1D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1127FD: subss xmm1, dword ptr [ebx + 0x1e8] */
    xm1.f[0] = xm1.f[0] - F32((ebx + 0x1E8u), 0);
    /* 112805: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 11280B: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 11280F: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112813: mov ecx, dword ptr [esi + 0x204] */
    ecx = U32((esi + 0x204u), 0);
    /* 112819: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 11281D: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112820: movaps xmm4, xmm0 */
    xm4 = xm0;
    /* 112823: movss xmm0, dword ptr [esi + 0x1e8] */
    xm0.u[0] = U32((esi + 0x1E8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11282B: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 112831: movaps xmm0, xmmword ptr [ecx + 0x20] */
    lf_load_ps(&xm0, (ecx + 0x20u));
    /* 112835: movaps xmm5, xmm0 */
    xm5 = xm0;
    /* 112838: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 11283C: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112840: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112844: mulps xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] * xm1.f[0];
    xm5.f[1] = xm5.f[1] * xm1.f[1];
    xm5.f[2] = xm5.f[2] * xm1.f[2];
    xm5.f[3] = xm5.f[3] * xm1.f[3];
    /* 112847: movss xmm1, dword ptr [esi + 0x1d8] */
    xm1.u[0] = U32((esi + 0x1D8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 11284F: subss xmm1, dword ptr [esi + 0x1e8] */
    xm1.f[0] = xm1.f[0] - F32((esi + 0x1E8u), 0);
    /* 112857: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 11285D: lea edx, [esp + 0x14] */
    edx = (esp + 0x14u);
    /* 112861: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112865: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112869: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 11286C: movaps xmm6, xmm0 */
    xm6 = xm0;
    /* 11286F: movaps xmm0, xmm4 */
    xm0 = xm4;
    /* 112872: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 112875: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 112878: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 11287C: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 112880: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 112883: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 112887: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 11288B: movaps xmm2, xmmword ptr [edi] */
    lf_load_ps(&xm2, (edi));
    /* 11288E: lea edx, [esp + 0x48] */
    edx = (esp + 0x48u);
    /* 112892: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 112896: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 11289A: addps xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    xm0.f[1] = xm0.f[1] + xm3.f[1];
    xm0.f[2] = xm0.f[2] + xm3.f[2];
    xm0.f[3] = xm0.f[3] + xm3.f[3];
    /* 11289D: movaps xmm1, xmm2 */
    xm1 = xm2;
    /* 1128A0: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1128A3: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 1128A6: mulps xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] * xm4.f[0];
    xm0.f[1] = xm0.f[1] * xm4.f[1];
    xm0.f[2] = xm0.f[2] * xm4.f[2];
    xm0.f[3] = xm0.f[3] * xm4.f[3];
    /* 1128A9: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1128AC: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1128B0: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1128B4: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1128B7: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1128BB: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1128BF: lea eax, [esp + 0x14] */
    eax = (esp + 0x14u);
    /* 1128C3: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 1128C7: movaps xmm0, xmm6 */
    xm0 = xm6;
    /* 1128CA: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 1128CD: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1128D0: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1128D4: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 1128D7: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 1128DB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1128DF: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 1128E3: lea edx, [esp + 0x18] */
    edx = (esp + 0x18u);
    /* 1128E7: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 1128EB: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 1128EF: addps xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] + xm5.f[0];
    xm0.f[1] = xm0.f[1] + xm5.f[1];
    xm0.f[2] = xm0.f[2] + xm5.f[2];
    xm0.f[3] = xm0.f[3] + xm5.f[3];
    /* 1128F2: subps xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    xm2.f[1] = xm2.f[1] - xm0.f[1];
    xm2.f[2] = xm2.f[2] - xm0.f[2];
    xm2.f[3] = xm2.f[3] - xm0.f[3];
    /* 1128F5: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 1128F8: mulps xmm0, xmm6 */
    xm0.f[0] = xm0.f[0] * xm6.f[0];
    xm0.f[1] = xm0.f[1] * xm6.f[1];
    xm0.f[2] = xm0.f[2] * xm6.f[2];
    xm0.f[3] = xm0.f[3] * xm6.f[3];
    /* 1128FB: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1128FE: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 112902: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 112906: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 112909: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 11290D: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112915: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 112919: lea eax, [esp + 0x24] */
    eax = (esp + 0x24u);
    /* 11291D: movss dword ptr [eax], xmm0 */
    U32((eax), 0) = xm0.u[0];
    /* 112921: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112927: divss xmm0, dword ptr [esp + 0x48] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x48u), 0);
    /* 11292D: movss dword ptr [esp + 0x44], xmm1 */
    P_U32((esp + 0x44u), 0) = xm1.u[0];
    /* 112933: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 112939: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 11293F: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112945: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 11294B: minss xmm0, dword ptr [esp + 0x44] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x44u), 0));
    /* 112951: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 112957: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11295D: divss xmm0, dword ptr [esp + 0x18] */
    xm0.f[0] = xm0.f[0] / P_F32((esp + 0x18u), 0);
    /* 112963: movss dword ptr [esp + 0x14], xmm1 */
    P_U32((esp + 0x14u), 0) = xm1.u[0];
    /* 112969: movss dword ptr [esp + 0x10], xmm7 */
    P_U32((esp + 0x10u), 0) = xm7.u[0];
    /* 11296F: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 112975: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11297B: maxss xmm0, dword ptr [esp + 0x10] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 112981: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 112987: movss dword ptr [esp + 0x44], xmm0 */
    P_U32((esp + 0x44u), 0) = xm0.u[0];
    /* 11298D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11298E: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 112992: mov ecx, ebx */
    ecx = ebx;
    /* 112994: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 112999: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 11299C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 11299D: lea eax, [esp + 0x64] */
    eax = (esp + 0x64u);
    /* 1129A1: mov ecx, esi */
    ecx = esi;
    /* 1129A3: movaps xmmword ptr [esp + 0x54], xmm0 */
    lf_store_ps_p((esp + 0x54u), &xm0);
    /* 1129A8: call 0x106a70 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00106A70)(eax, ecx, P_U32(esp, 0));
    esp += 4;
    /* 1129AD: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 1129B0: subps xmm0, xmmword ptr [esp + 0x50] */
    { XMM lf_s; lf_load_ps_p(&lf_s, (esp + 0x50u));
    xm0.f[0] = xm0.f[0] - lf_s.f[0];
    xm0.f[1] = xm0.f[1] - lf_s.f[1];
    xm0.f[2] = xm0.f[2] - lf_s.f[2];
    xm0.f[3] = xm0.f[3] - lf_s.f[3];
    }
    /* 1129B5: movaps xmm1, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm1, (edi + 0x10u));
    /* 1129B9: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 1129BE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 1129C1: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 1129C4: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 1129C7: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 1129CB: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 1129CF: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 1129D2: shufps xmm2, xmm1, 0x39 */
    lf_shufps(&xm2, &xm1, 0x39);
    /* 1129D6: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 1129DA: lea ecx, [esp + 0x14] */
    ecx = (esp + 0x14u);
    /* 1129DE: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1129E2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1129E8: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 1129F0: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1129F6: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 1129FA: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1129FC: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112A00: mov ecx, dword ptr [0x3ec20c] */
    ecx = U32(0x003EC20Cu, 0);
    /* 112A06: lea edx, [esp + 0x30] */
    edx = (esp + 0x30u);
    /* 112A0A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A0B: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A0D: lea edx, [esp + 0x5c] */
    edx = (esp + 0x5Cu);
    /* 112A11: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A12: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A13: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A14: mov eax, esi */
    eax = esi;
    /* 112A16: mov ecx, ebx */
    ecx = ebx;
    /* 112A18: call 0x10fcd0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_f_u)fn_0010FCD0)(ecx, eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_F32(esp, 16), P_U32(esp, 20)); xm0.f[0] = xb_xm0_ret;
    esp += 24;
    /* 112A1D: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 112A20: comiss xmm0, xmm3 */
    lf_comiss(&fl, xm0.f[0], xm3.f[0]);
    /* 112A23: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 112A29: jbe 0x112c08 */
    if (CC_BE(fl)) goto L_112C08;
    /* 112A2F: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 112A34: movaps xmm1, xmmword ptr [ebx + 0x110] */
    lf_load_ps(&xm1, (ebx + 0x110u));
    /* 112A3B: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 112A3F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112A40: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 112A43: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 112A47: movaps xmmword ptr [ebx + 0x110], xmm1 */
    lf_store_ps((ebx + 0x110u), &xm1);
    /* 112A4E: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 112A53: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 112A56: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 112A5B: movaps xmm1, xmmword ptr [esi + 0x110] */
    lf_load_ps(&xm1, (esi + 0x110u));
    /* 112A62: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 112A65: movaps xmmword ptr [esi + 0x110], xmm1 */
    lf_store_ps((esi + 0x110u), &xm1);
    /* 112A6C: movss xmm0, dword ptr [esi + 0x1408] */
    xm0.u[0] = U32((esi + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112A74: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 112A7A: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 112A7E: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112A80: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112A84: movss xmm0, dword ptr [0x3ec240] */
    xm0.u[0] = U32(0x003EC240u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112A8C: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 112A92: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112A9A: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 112AA0: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112AA6: minss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x14u), 0));
    /* 112AAC: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112AB2: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112AB8: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112ABE: movaps xmm0, xmmword ptr [edi + 0x10] */
    lf_load_ps(&xm0, (edi + 0x10u));
    /* 112AC2: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 112AC6: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112ACA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112ACE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112AD1: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 112AD4: subss xmm1, dword ptr [0x41a8a0] */
    xm1.f[0] = xm1.f[0] - F32(0x0041A8A0u, 0);
    /* 112ADC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 112AE2: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 112AE6: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112AEA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112AEE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112AF1: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112AF7: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 112AFF: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 112B05: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 112B09: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112B0D: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112B11: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112B14: movaps xmm1, xmmword ptr [ebx + 0xf0] */
    lf_load_ps(&xm1, (ebx + 0xF0u));
    /* 112B1B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112B1C: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 112B1F: lea edi, [esp + 0x64] */
    edi = (esp + 0x64u);
    /* 112B23: mov eax, ebx */
    eax = ebx;
    /* 112B25: movaps xmmword ptr [esp + 0x64], xmm0 */
    lf_store_ps_p((esp + 0x64u), &xm0);
    /* 112B2A: movaps xmmword ptr [ebx + 0xf0], xmm1 */
    lf_store_ps((ebx + 0xF0u), &xm1);
    /* 112B31: call 0x1209e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001209E0)(eax, edi, P_U32(esp, 0));
    esp += 4;
    /* 112B36: movss xmm0, dword ptr [ebx + 0x1408] */
    xm0.u[0] = U32((ebx + 0x1408u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112B3E: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 112B44: fld dword ptr [esp + 0x24] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x24u), 0)));
    /* 112B48: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112B4A: fstp dword ptr [esp + 0x24] */
    P_U32((esp + 0x24u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112B4E: movss xmm0, dword ptr [0x3ec240] */
    xm0.u[0] = U32(0x003EC240u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112B56: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112B5C: movss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.u[0] = U32((ebx + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112B64: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 112B6A: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112B70: minss xmm0, dword ptr [esp + 0x20] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x20u), 0));
    /* 112B76: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 112B7C: movss xmm0, dword ptr [esp + 0x10] */
    xm0.u[0] = P_U32((esp + 0x10u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112B82: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 112B85: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112B8B: movaps xmm0, xmmword ptr [eax + 0x10] */
    lf_load_ps(&xm0, (eax + 0x10u));
    /* 112B8F: lea ecx, [esp + 0x20] */
    ecx = (esp + 0x20u);
    /* 112B93: movss xmm1, dword ptr [ecx] */
    xm1.u[0] = U32((ecx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112B97: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112B9B: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112B9E: movss xmm1, dword ptr [0x41a8a0] */
    xm1.u[0] = U32(0x0041A8A0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112BA6: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 112BA9: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 112BAF: lea edx, [esp + 0x20] */
    edx = (esp + 0x20u);
    /* 112BB3: movss xmm1, dword ptr [edx] */
    xm1.u[0] = U32((edx), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112BB7: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112BBB: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112BBE: movss xmm1, dword ptr [esp + 0x24] */
    xm1.u[0] = P_U32((esp + 0x24u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112BC4: addss xmm1, dword ptr [0x3b1a4c] */
    xm1.f[0] = xm1.f[0] + F32(0x003B1A4Cu, 0);
    /* 112BCC: movss dword ptr [esp + 0x20], xmm1 */
    P_U32((esp + 0x20u), 0) = xm1.u[0];
    /* 112BD2: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 112BD6: movss xmm1, dword ptr [eax] */
    xm1.u[0] = U32((eax), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112BDA: shufps xmm1, xmm1, 0 */
    lf_shufps(&xm1, &xm1, 0x0);
    /* 112BDE: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112BE1: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 112BE6: movaps xmm1, xmmword ptr [esi + 0xf0] */
    lf_load_ps(&xm1, (esi + 0xF0u));
    /* 112BED: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 112BF0: addps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] + xm0.f[0];
    xm1.f[1] = xm1.f[1] + xm0.f[1];
    xm1.f[2] = xm1.f[2] + xm0.f[2];
    xm1.f[3] = xm1.f[3] + xm0.f[3];
    /* 112BF3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112BF4: mov eax, esi */
    eax = esi;
    /* 112BF6: movaps xmmword ptr [esi + 0xf0], xmm1 */
    lf_store_ps((esi + 0xF0u), &xm1);
    /* 112BFD: call 0x1209e0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_001209E0)(eax, edi, P_U32(esp, 0));
    esp += 4;
    /* 112C02: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 112C05: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_112C08: ;
    /* 112C08: movss xmm0, dword ptr [esi + 0x1f0] */
    xm0.u[0] = U32((esi + 0x1F0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112C10: addss xmm0, dword ptr [ebx + 0x1f0] */
    xm0.f[0] = xm0.f[0] + F32((ebx + 0x1F0u), 0);
    /* 112C18: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 112C1E: comiss xmm2, dword ptr [0x3ec21c] */
    lf_comiss(&fl, xm2.f[0], F32(0x003EC21Cu, 0));
    /* 112C25: mulss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] * xm2.f[0];
    /* 112C29: mulss xmm0, dword ptr [0x3ec244] */
    xm0.f[0] = xm0.f[0] * F32(0x003EC244u, 0);
    /* 112C31: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 112C39: movss dword ptr [edi + 0x20], xmm0 */
    U32((edi + 0x20u), 0) = xm0.u[0];
    /* 112C3E: jbe 0x112d76 */
    if (CC_BE(fl)) goto L_112D76;
    /* 112C44: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 112C47: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 112C4C: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 112C4F: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 112C52: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 112C56: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 112C5B: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 112C5F: mov dl, byte ptr [ecx + eax + 0x39b210] */
    SET_LO8(edx, U8((ecx + eax + 0x39B210u), 0));
    /* 112C66: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 112C68: je 0x112ca8 */
    if (CC_E(fl)) goto L_112CA8;
    /* 112C6A: mov edx, dword ptr [ebx + 0x13f4] */
    edx = U32((ebx + 0x13F4u), 0);
    /* 112C70: movsx eax, byte ptr [edx + 0x19bc] */
    eax = SX8(U8((edx + 0x19BCu), 0));
    /* 112C77: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 112C7A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112C7B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112C7C: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 112C81: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 112C83: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 112C88: mov ecx, dword ptr [ebx + 0x13f4] */
    ecx = U32((ebx + 0x13F4u), 0);
    /* 112C8E: movsx edx, byte ptr [ecx + 0x19bc] */
    edx = SX8(U8((ecx + 0x19BCu), 0));
    /* 112C95: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 112C98: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 112C9E: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 112CA2: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 112CA6: jmp 0x112cb9 */
    goto L_112CB9;
L_112CA8: ;
    /* 112CA8: mov eax, dword ptr [esi + 0x13f4] */
    eax = U32((esi + 0x13F4u), 0);
    /* 112CAE: movsx ecx, byte ptr [eax + 0x19bc] */
    ecx = SX8(U8((eax + 0x19BCu), 0));
    /* 112CB5: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
L_112CB9: ;
    /* 112CB9: mov ecx, dword ptr [edi + 0x28] */
    ecx = U32((edi + 0x28u), 0);
    /* 112CBC: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 112CC1: imul eax, eax, 7 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x7u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 112CC4: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 112CC7: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 112CCB: call 0x10ffc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0010FFC0)(ecx);
    /* 112CD0: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 112CD4: mov dl, byte ptr [ecx + eax + 0x39b210] */
    SET_LO8(edx, U8((ecx + eax + 0x39B210u), 0));
    /* 112CDB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 112CDD: je 0x112d91 */
    if (CC_E(fl)) goto L_112D91;
    /* 112CE3: mov dl, byte ptr [edi + 0x2c] */
    SET_LO8(edx, U8((edi + 0x2Cu), 0));
    /* 112CE6: lea eax, [edi + 0x10] */
    eax = (edi + 0x10u);
    /* 112CE9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112CEA: lea eax, [esp + 0x54] */
    eax = (esp + 0x54u);
    /* 112CEE: mov byte ptr [esp + 0xa0], dl */
    P_U8((esp + 0xA0u), 0) = (uint8_t)(LO8(edx));
    /* 112CF5: call 0x11570 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00011570)(eax, P_U32(esp, 0));
    esp += 4;
    /* 112CFA: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 112CFD: mov eax, dword ptr [edi + 0x28] */
    eax = U32((edi + 0x28u), 0);
    /* 112D00: mov ecx, dword ptr [edi + 0x24] */
    ecx = U32((edi + 0x24u), 0);
    /* 112D03: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 112D0B: movaps xmm0, xmmword ptr [edi] */
    lf_load_ps(&xm0, (edi));
    /* 112D0E: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 112D13: movss xmm0, dword ptr [esp + 0x4c] */
    xm0.u[0] = P_U32((esp + 0x4Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112D19: movss dword ptr [esp + 0x4c], xmm0 */
    P_U32((esp + 0x4Cu), 0) = xm0.u[0];
    /* 112D1F: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 112D22: mov dword ptr [esp + 0x94], eax */
    P_U32((esp + 0x94u), 0) = (uint32_t)(eax);
    /* 112D29: mov dword ptr [esp + 0x98], ecx */
    P_U32((esp + 0x98u), 0) = (uint32_t)(ecx);
    /* 112D30: movss dword ptr [esp + 0x20], xmm0 */
    P_U32((esp + 0x20u), 0) = xm0.u[0];
    /* 112D36: movss xmm0, dword ptr [esp + 0x20] */
    xm0.u[0] = P_U32((esp + 0x20u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112D3C: maxss xmm0, dword ptr [esp + 0x4c] */
    xm0.f[0] = lf_maxss(xm0.f[0], P_F32((esp + 0x4Cu), 0));
    /* 112D42: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 112D48: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 112D4C: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112D52: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112D53: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112D54: push 0x64b098 */
    esp -= 4;
    P_U32(esp, 0) = 0x64B098u;
    /* 112D59: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 112D5B: lea edi, [esp + 0x7c] */
    edi = (esp + 0x7Cu);
    /* 112D5F: movss dword ptr [esp + 0x9c], xmm0 */
    P_U32((esp + 0x9Cu), 0) = xm0.u[0];
    /* 112D68: call 0x10e070 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_0010E070)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), esi, edi);
    esp += 12;
    /* 112D6D: mov esi, dword ptr [esp + 0x2c] */
    esi = P_U32((esp + 0x2Cu), 0);
    /* 112D71: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 112D74: jmp 0x112d88 */
    goto L_112D88;
L_112D76: ;
    /* 112D76: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 112D7A: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 112D7C: push 0x3f800000 */
    esp -= 4;
    P_U32(esp, 0) = 0x3F800000u;
    /* 112D81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112D82: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112D83: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 112D85: call dword ptr [eax + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
L_112D88: ;
    /* 112D88: xorps xmm3, xmm3 */
    xm3.u[0] = xm3.u[0] ^ xm3.u[0];
    xm3.u[1] = xm3.u[1] ^ xm3.u[1];
    xm3.u[2] = xm3.u[2] ^ xm3.u[2];
    xm3.u[3] = xm3.u[3] ^ xm3.u[3];
    /* 112D8B: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
L_112D91: ;
    /* 112D91: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 112D97: mov ecx, dword ptr [ebx + 0x204] */
    ecx = U32((ebx + 0x204u), 0);
    /* 112D9D: movaps xmm0, xmmword ptr [ecx + 0x30] */
    lf_load_ps(&xm0, (ecx + 0x30u));
    /* 112DA1: movaps xmm1, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm1, (eax + 0x30u));
    /* 112DA5: movss xmm5, dword ptr [ebx + 0xbc] */
    xm5.u[0] = U32((ebx + 0xBCu), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 112DAD: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 112DB0: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 112DB3: mulps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] * xm1.f[0];
    xm0.f[1] = xm0.f[1] * xm1.f[1];
    xm0.f[2] = xm0.f[2] * xm1.f[2];
    xm0.f[3] = xm0.f[3] * xm1.f[3];
    /* 112DB6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 112DB9: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 112DBD: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 112DC1: movaps xmm4, xmm1 */
    xm4 = xm1;
    /* 112DC4: shufps xmm4, xmm1, 0x39 */
    lf_shufps(&xm4, &xm1, 0x39);
    /* 112DC8: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 112DD0: addss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] + xm4.f[0];
    /* 112DD4: movss xmm4, dword ptr [esp + 0x48] */
    xm4.u[0] = P_U32((esp + 0x48u), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 112DDA: lea edx, [esp + 0x24] */
    edx = (esp + 0x24u);
    /* 112DDE: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 112DE2: movss xmm0, dword ptr [esi + 0xbc] */
    xm0.u[0] = U32((esi + 0xBCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112DEA: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 112DF0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 112DF3: subss xmm0, xmm4 */
    xm0.f[0] = xm0.f[0] - xm4.f[0];
    /* 112DF7: movss dword ptr [esp + 0x14], xmm5 */
    P_U32((esp + 0x14u), 0) = xm5.u[0];
    /* 112DFD: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 112E03: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 112E07: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112E09: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112E0D: movss xmm0, dword ptr [0x3845a8] */
    xm0.u[0] = U32(0x003845A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112E15: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 112E1A: jb 0x112f26 */
    if (CC_B(fl)) goto L_112F26;
    /* 112E20: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 112E23: subss xmm6, dword ptr [esp + 0x44] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x44u), 0);
    /* 112E29: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 112E2F: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 112E33: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112E35: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112E39: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 112E3E: jb 0x112f26 */
    if (CC_B(fl)) goto L_112F26;
    /* 112E44: movss xmm0, dword ptr [0x3ec230] */
    xm0.u[0] = U32(0x003EC230u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112E4C: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 112E4F: jbe 0x11325c */
    if (CC_BE(fl)) goto L_11325C;
    /* 112E55: comiss xmm5, dword ptr [esp + 0x2c] */
    lf_comiss(&fl, xm5.f[0], P_F32((esp + 0x2Cu), 0));
    /* 112E5A: jbe 0x11325c */
    if (CC_BE(fl)) goto L_11325C;
    /* 112E60: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 112E64: divss xmm2, dword ptr [0x3ec238] */
    xm2.f[0] = xm2.f[0] / F32(0x003EC238u, 0);
    /* 112E6C: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 112E6F: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
    /* 112E74: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 112E7A: jbe 0x112e85 */
    if (CC_BE(fl)) goto L_112E85;
    /* 112E7C: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 112E7F: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_112E85: ;
    /* 112E85: movss xmm0, dword ptr [0x3ec250] */
    xm0.u[0] = U32(0x003EC250u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112E8D: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 112E90: jb 0x112eba */
    if (CC_B(fl)) goto L_112EBA;
    /* 112E92: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 112E95: mov byte ptr [esp + 0x1f], 1 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x1u);
    /* 112E9A: jbe 0x112ea6 */
    if (CC_BE(fl)) goto L_112EA6;
    /* 112E9C: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 112EA0: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_112EA6: ;
    /* 112EA6: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 112EAA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 112EAE: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 112EB0: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EB1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EB2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EB3: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 112EB5: call dword ptr [eax + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 112EB8: jmp 0x112ee1 */
    goto L_112EE1;
L_112EBA: ;
    /* 112EBA: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 112EBE: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 112EC2: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 112EC4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EC5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EC6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112EC7: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 112EC9: call dword ptr [eax + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((eax + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 112ECC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112ECD: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 112ED2: mov edx, ebx */
    edx = ebx;
    /* 112ED4: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* 112ED8: call 0x141a40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00141A40)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 112EDD: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
L_112EE1: ;
    /* 112EE1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 112EE3: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 112EE9: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 112EEC: comiss xmm0, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 112EF1: mov byte ptr [edi + 0x2d], 2 */
    U8((edi + 0x2Du), 0) = (uint8_t)(0x2u);
    /* 112EF5: jbe 0x112efe */
    if (CC_BE(fl)) goto L_112EFE;
    /* 112EF7: mov eax, 1 */
    eax = 0x1u;
    /* 112EFC: jmp 0x112f00 */
    goto L_112F00;
L_112EFE: ;
    /* 112EFE: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_112F00: ;
    /* 112F00: mov cl, byte ptr [esp + 0x1f] */
    SET_LO8(ecx, P_U8((esp + 0x1Fu), 0));
    /* 112F04: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 112F06: mov byte ptr [esi + 0x153c], al */
    U8((esi + 0x153Cu), 0) = (uint8_t)(LO8(eax));
    /* 112F0C: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 112F12: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 112F14: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 112F17: mov byte ptr [ebx + 0x153c], al */
    U8((ebx + 0x153Cu), 0) = (uint8_t)(LO8(eax));
    /* 112F1D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 112F1E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 112F1F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 112F20: mov esp, ebp */
    esp = ebp;
    /* 112F22: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 112F23: ret 4 */
    goto Lret;
L_112F26: ;
    /* 112F26: movaps xmm6, xmm1 */
    xm6 = xm1;
    /* 112F29: subss xmm6, dword ptr [esp + 0x44] */
    xm6.f[0] = xm6.f[0] - P_F32((esp + 0x44u), 0);
    /* 112F2F: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 112F35: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 112F39: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112F3B: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112F3F: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 112F44: jb 0x113041 */
    if (CC_B(fl)) goto L_113041;
    /* 112F4A: movaps xmm6, xmm3 */
    xm6 = xm3;
    /* 112F4D: subss xmm6, xmm4 */
    xm6.f[0] = xm6.f[0] - xm4.f[0];
    /* 112F51: movss dword ptr [esp + 0x10], xmm6 */
    P_U32((esp + 0x10u), 0) = xm6.u[0];
    /* 112F57: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 112F5B: fabs  */
    fp[0] = fabs(fp[0]);
    /* 112F5D: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 112F61: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 112F66: jb 0x113041 */
    if (CC_B(fl)) goto L_113041;
    /* 112F6C: movss xmm0, dword ptr [0x3ec230] */
    xm0.u[0] = U32(0x003EC230u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112F74: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 112F77: jbe 0x11325c */
    if (CC_BE(fl)) goto L_11325C;
    /* 112F7D: movss xmm4, dword ptr [esp + 0x2c] */
    xm4.u[0] = P_U32((esp + 0x2Cu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 112F83: comiss xmm4, xmm5 */
    lf_comiss(&fl, xm4.f[0], xm5.f[0]);
    /* 112F86: jbe 0x11325c */
    if (CC_BE(fl)) goto L_11325C;
    /* 112F8C: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 112F90: divss xmm2, dword ptr [0x3ec238] */
    xm2.f[0] = xm2.f[0] / F32(0x003EC238u, 0);
    /* 112F98: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 112F9B: mov byte ptr [esp + 0x1f], 0 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x0u);
    /* 112FA0: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 112FA6: jbe 0x112fb1 */
    if (CC_BE(fl)) goto L_112FB1;
    /* 112FA8: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 112FAB: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_112FB1: ;
    /* 112FB1: movss xmm0, dword ptr [0x3ec250] */
    xm0.u[0] = U32(0x003EC250u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 112FB9: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 112FBC: jb 0x112fe6 */
    if (CC_B(fl)) goto L_112FE6;
    /* 112FBE: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 112FC1: mov byte ptr [esp + 0x1f], 1 */
    P_U8((esp + 0x1Fu), 0) = (uint8_t)(0x1u);
    /* 112FC6: jbe 0x112fd2 */
    if (CC_BE(fl)) goto L_112FD2;
    /* 112FC8: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 112FCC: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_112FD2: ;
    /* 112FD2: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 112FD6: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 112FDA: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 112FDC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FDD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FDE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FDF: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 112FE1: call dword ptr [edx + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 112FE4: jmp 0x11300d */
    goto L_11300D;
L_112FE6: ;
    /* 112FE6: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 112FEA: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 112FEE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 112FF0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FF2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FF3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 112FF5: call dword ptr [edx + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn5, U32((edx + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 112FF8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 112FF9: push 0x411930 */
    esp -= 4;
    P_U32(esp, 0) = 0x411930u;
    /* 112FFE: mov edx, ebx */
    edx = ebx;
    /* 113000: mov byte ptr [esp + 0x17], al */
    P_U8((esp + 0x17u), 0) = (uint8_t)(LO8(eax));
    /* 113004: call 0x141a40 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00141A40)(edx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 113009: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
L_11300D: ;
    /* 11300D: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11300F: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 113015: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11301B: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 113022: mov byte ptr [edi + 0x2d], 2 */
    U8((edi + 0x2Du), 0) = (uint8_t)(0x2u);
    /* 113026: jbe 0x113036 */
    if (CC_BE(fl)) goto L_113036;
    /* 113028: mov cl, byte ptr [esp + 0x1f] */
    SET_LO8(ecx, P_U8((esp + 0x1Fu), 0));
    /* 11302C: mov eax, 1 */
    eax = 0x1u;
    /* 113031: jmp 0x113247 */
    goto L_113247;
L_113036: ;
    /* 113036: mov cl, byte ptr [esp + 0x1f] */
    SET_LO8(ecx, P_U8((esp + 0x1Fu), 0));
    /* 11303A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 11303C: jmp 0x113247 */
    goto L_113247;
L_113041: ;
    /* 113041: mov edx, dword ptr [ebx + 0x204] */
    edx = U32((ebx + 0x204u), 0);
    /* 113047: movaps xmm0, xmmword ptr [edx + 0x20] */
    lf_load_ps(&xm0, (edx + 0x20u));
    /* 11304B: mov eax, dword ptr [esi + 0x204] */
    eax = U32((esi + 0x204u), 0);
    /* 113051: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 113056: movaps xmm0, xmmword ptr [eax + 0x20] */
    lf_load_ps(&xm0, (eax + 0x20u));
    /* 11305A: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 11305F: lea ecx, [esp + 0x50] */
    ecx = (esp + 0x50u);
    /* 113063: lea eax, [esp + 0x60] */
    eax = (esp + 0x60u);
    /* 113067: movss dword ptr [esp + 0x64], xmm3 */
    P_U32((esp + 0x64u), 0) = xm3.u[0];
    /* 11306D: movss dword ptr [esp + 0x54], xmm3 */
    P_U32((esp + 0x54u), 0) = xm3.u[0];
    /* 113073: call 0xff560 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((float (*)(uint32_t, uint32_t))fn_000FF560)(eax, ecx);      /* (16-nov) FF560 devuelve el ángulo en XMM0 y el llamador lo usa (fabs, mulss xmm1, xmm0): antes se leía como entero y xm0 quedaba viejo */
    /* 113078: movss xmm1, dword ptr [0x41a894] */
    xm1.u[0] = U32(0x0041A894u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 113080: movss xmm2, dword ptr [esp + 0x18] */
    xm2.u[0] = P_U32((esp + 0x18u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 113086: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 113088: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 11308B: jbe 0x11308f */
    if (CC_BE(fl)) goto L_11308F;
    /* 11308D: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_11308F: ;
    /* 11308F: movss xmm3, dword ptr [0x41a898] */
    xm3.u[0] = U32(0x0041A898u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 113097: comiss xmm2, xmm3 */
    lf_comiss(&fl, xm2.f[0], xm3.f[0]);
    /* 11309A: movss xmm4, dword ptr [0x41a89c] */
    xm4.u[0] = U32(0x0041A89Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 1130A2: jbe 0x1130c1 */
    if (CC_BE(fl)) goto L_1130C1;
    /* 1130A4: movss dword ptr [esp + 0x10], xmm0 */
    P_U32((esp + 0x10u), 0) = xm0.u[0];
    /* 1130AA: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 1130AE: fabs  */
    fp[0] = fabs(fp[0]);
    /* 1130B0: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1130B4: movss xmm5, dword ptr [esp + 0x10] */
    xm5.u[0] = P_U32((esp + 0x10u), 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 1130BA: comiss xmm5, xmm4 */
    lf_comiss(&fl, xm5.f[0], xm4.f[0]);
    /* 1130BD: jbe 0x1130c1 */
    if (CC_BE(fl)) goto L_1130C1;
    /* 1130BF: mov al, 1 */
    SET_LO8(eax, 0x1u);
L_1130C1: ;
    /* 1130C1: subss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] - xm3.f[0];
    /* 1130C5: divss xmm1, xmm4 */
    xm1.f[0] = xm1.f[0] / xm4.f[0];
    /* 1130C9: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 1130CD: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
    /* 1130D1: comiss xmm2, xmm1 */
    lf_comiss(&fl, xm2.f[0], xm1.f[0]);
    /* 1130D4: ja 0x1130de */
    if (CC_A(fl)) goto L_1130DE;
    /* 1130D6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1130D8: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
L_1130DE: ;
    /* 1130DE: test byte ptr [0x754f3c], 1 */
    (void)lf_logic(&fl, U8(0x00754F3Cu, 0) & 0x1u, 0xFFu, 0x80u);
    /* 1130E5: mov byte ptr [esp + 0xf], 0 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x0u);
    /* 1130EA: jne 0x11310b */
    if (CC_NE(fl)) goto L_11310B;
    /* 1130EC: mov eax, dword ptr [0x754f3c] */
    eax = U32(0x00754F3Cu, 0);
    /* 1130F1: movss xmm1, dword ptr [0x3b1f28] */
    xm1.u[0] = U32(0x003B1F28u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1130F9: or eax, 1 */
    eax = lf_logic(&fl, eax | 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 1130FC: mov dword ptr [0x754f3c], eax */
    U32(0x00754F3Cu, 0) = (uint32_t)(eax);
    /* 113101: movss dword ptr [0x754f38], xmm1 */
    U32(0x00754F38u, 0) = xm1.u[0];
    /* 113109: jmp 0x113113 */
    goto L_113113;
L_11310B: ;
    /* 11310B: movss xmm1, dword ptr [0x754f38] */
    xm1.u[0] = U32(0x00754F38u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
L_113113: ;
    /* 113113: subss xmm2, dword ptr [0x3ec22c] */
    xm2.f[0] = xm2.f[0] - F32(0x003EC22Cu, 0);
    /* 11311B: divss xmm2, dword ptr [0x3ec234] */
    xm2.f[0] = xm2.f[0] / F32(0x003EC234u, 0);
    /* 113123: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11312B: comiss xmm2, xmm0 */
    lf_comiss(&fl, xm2.f[0], xm0.f[0]);
    /* 11312E: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
    /* 113134: jbe 0x11313f */
    if (CC_BE(fl)) goto L_11313F;
    /* 113136: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 113139: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_11313F: ;
    /* 11313F: movss xmm0, dword ptr [0x3ec250] */
    xm0.u[0] = U32(0x003EC250u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113147: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 11314A: jb 0x113164 */
    if (CC_B(fl)) goto L_113164;
    /* 11314C: comiss xmm2, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1AA0u, 0));
    /* 113153: mov byte ptr [esp + 0xf], 1 */
    P_U8((esp + 0xFu), 0) = (uint8_t)(0x1u);
    /* 113158: jbe 0x113164 */
    if (CC_BE(fl)) goto L_113164;
    /* 11315A: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 11315E: movss dword ptr [esp + 0x18], xmm2 */
    P_U32((esp + 0x18u), 0) = xm2.u[0];
L_113164: ;
    /* 113164: movss xmm0, dword ptr [esp + 0x48] */
    xm0.u[0] = P_U32((esp + 0x48u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11316A: comiss xmm0, dword ptr [esp + 0x44] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x44u), 0));
    /* 11316F: jbe 0x113175 */
    if (CC_BE(fl)) goto L_113175;
    /* 113171: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 113173: jmp 0x113177 */
    goto L_113177;
L_113175: ;
    /* 113175: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
L_113177: ;
    /* 113177: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113179: sete cl */
    SET_LO8(ecx, (CC_E(fl) ? 1u : 0u));
    /* 11317C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11317E: je 0x1131aa */
    if (CC_E(fl)) goto L_1131AA;
    /* 113180: movss xmm0, dword ptr [esp + 0x2c] */
    xm0.u[0] = P_U32((esp + 0x2Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 113186: subss xmm0, dword ptr [esp + 0x14] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x14u), 0);
    /* 11318C: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 11318F: jbe 0x1131c3 */
    if (CC_BE(fl)) goto L_1131C3;
L_113191: ;
    /* 113191: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 113195: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 113199: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 11319B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 11319D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1131A1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131A2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131A4: je 0x11321e */
    if (CC_E(fl)) goto L_11321E;
    /* 1131A6: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1131A8: jmp 0x113220 */
    goto L_113220;
L_1131AA: ;
    /* 1131AA: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 1131AC: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 1131B2: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1131B8: subss xmm0, dword ptr [esp + 0x2c] */
    xm0.f[0] = xm0.f[0] - P_F32((esp + 0x2Cu), 0);
    /* 1131BE: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 1131C1: jbe 0x113191 */
    if (CC_BE(fl)) { XB_PUNTO(); goto L_113191; }
L_1131C3: ;
    /* 1131C3: mov al, byte ptr [esp + 0xf] */
    SET_LO8(eax, P_U8((esp + 0xFu), 0));
    /* 1131C7: mov ecx, dword ptr [esp + 0x28] */
    ecx = P_U32((esp + 0x28u), 0);
    /* 1131CB: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 1131CD: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1131CF: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 1131D3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1131D6: je 0x1131dc */
    if (CC_E(fl)) goto L_1131DC;
    /* 1131D8: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1131DA: jmp 0x1131de */
    goto L_1131DE;
L_1131DC: ;
    /* 1131DC: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_1131DE: ;
    /* 1131DE: call dword ptr [edx + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfv5, U32((edx + 0x64u), 0))(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1131E1: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1131E3: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 1131E5: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1131E8: comiss xmm0, dword ptr [esp + 0x24] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x24u), 0));
    /* 1131ED: mov byte ptr [edi + 0x2d], 1 */
    U8((edi + 0x2Du), 0) = (uint8_t)(0x1u);
    /* 1131F1: jbe 0x1131fa */
    if (CC_BE(fl)) goto L_1131FA;
    /* 1131F3: mov eax, 1 */
    eax = 0x1u;
    /* 1131F8: jmp 0x1131fc */
    goto L_1131FC;
L_1131FA: ;
    /* 1131FA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_1131FC: ;
    /* 1131FC: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
    /* 113200: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 113202: mov byte ptr [esi + 0x153c], al */
    U8((esi + 0x153Cu), 0) = (uint8_t)(LO8(eax));
    /* 113208: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 11320A: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 11320C: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 11320F: mov byte ptr [ebx + 0x153c], cl */
    U8((ebx + 0x153Cu), 0) = (uint8_t)(LO8(ecx));
    /* 113215: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 113216: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 113217: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 113218: mov esp, ebp */
    esp = ebp;
    /* 11321A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 11321B: ret 4 */
    goto Lret;
L_11321E: ;
    /* 11321E: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_113220: ;
    /* 113220: call dword ptr [edx + 0x64] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, U32((edx + 0x64u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 113223: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 113225: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 113227: movss xmm0, dword ptr [esp + 0x24] */
    xm0.u[0] = P_U32((esp + 0x24u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 11322D: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 113234: mov byte ptr [edi + 0x2d], 1 */
    U8((edi + 0x2Du), 0) = (uint8_t)(0x1u);
    /* 113238: jbe 0x113241 */
    if (CC_BE(fl)) goto L_113241;
    /* 11323A: mov eax, 1 */
    eax = 0x1u;
    /* 11323F: jmp 0x113243 */
    goto L_113243;
L_113241: ;
    /* 113241: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_113243: ;
    /* 113243: mov cl, byte ptr [esp + 0xf] */
    SET_LO8(ecx, P_U8((esp + 0xFu), 0));
L_113247: ;
    /* 113247: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 113249: mov byte ptr [ebx + 0x153c], al */
    U8((ebx + 0x153Cu), 0) = (uint8_t)(LO8(eax));
    /* 11324F: je 0x11325c */
    if (CC_E(fl)) goto L_11325C;
    /* 113251: cmp al, 1 */
    (void)lf_sub(&fl, LO8(eax), 0x1u, 0xFFu, 0x80u);
    /* 113253: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 113256: mov byte ptr [esi + 0x153c], cl */
    U8((esi + 0x153Cu), 0) = (uint8_t)(LO8(ecx));
L_11325C: ;
    /* 11325C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 11325D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 11325E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 11325F: mov esp, ebp */
    esp = ebp;
    /* 113261: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 113262: ret 4 */
    goto Lret;
Lret:
    { extern void xk_cochestat(uint32_t, uint32_t, const float *, const float *, uint32_t); if (dg_a) xk_cochestat(dg_a, dg_b, dg_va, dg_vb, U8(dg_p, 0x2C)); { extern void xk_cochediff(uint32_t, const uint8_t *, uint32_t, const uint8_t *); if (dg_a && U8(dg_p, 0x2C)) xk_cochediff(dg_a, dg_sa, dg_b, dg_sb); } }   /*DIAG*/
    xb_local_fin(sp0);
    (void)esp;
    return;
}
