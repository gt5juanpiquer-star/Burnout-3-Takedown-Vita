/* 0x001D7540 — elevado automáticamente de 2938 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __rwXbCacheInit [shipa-2:community] — state-major 0x0075D740 + k*0x10 + stage*4 (`FUN_001D7180` seeds */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034E040(void);
extern void fn_00355730(void);
extern void fn_003559B0(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D7540(void)
{
    XB_COV(4405);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1616), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 1616 - 4;
    P_U32(esp, 0) = 0;
L_1D7540: ;
    /* 1D7540: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7543: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 1D7546: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7547: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7548: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7549: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D754A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D754C: mov ecx, 0xa6 */
    ecx = 0xA6u;
    /* 1D7551: mov edi, 0x75df40 */
    edi = 0x75DF40u;
    /* 1D7556: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D7558: push 0x203 */
    esp -= 4;
    P_U32(esp, 0) = 0x203u;
    /* 1D755D: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1D7563: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1D756B: mov ecx, 0xa6 */
    ecx = 0xA6u;
    /* 1D7570: mov esi, 0x35fef8 */
    esi = 0x35FEF8u;
    /* 1D7575: mov edi, 0x75d860 */
    edi = 0x75D860u;
    /* 1D757A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D757C: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D757E: push 0x39 */
    esp -= 4;
    P_U32(esp, 0) = 0x39u;
    /* 1D7580: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1D7586: mov dword ptr [0x75df20], ebx */
    U32(0x0075DF20u, 0) = (uint32_t)(ebx);
    /* 1D758C: mov dword ptr [0x75d944], 0x203 */
    U32(0x0075D944u, 0) = (uint32_t)(0x203u);
    /* 1D7596: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D759B: push 0x204 */
    esp -= 4;
    P_U32(esp, 0) = 0x204u;
    /* 1D75A0: push 0x3a */
    esp -= 4;
    P_U32(esp, 0) = 0x3Au;
    /* 1D75A2: mov dword ptr [0x75d948], 0x204 */
    U32(0x0075D948u, 0) = (uint32_t)(0x204u);
    /* 1D75AC: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D75B1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D75B2: push 0x3b */
    esp -= 4;
    P_U32(esp, 0) = 0x3Bu;
    /* 1D75B4: mov dword ptr [0x75d94c], ebx */
    U32(0x0075D94Cu, 0) = (uint32_t)(ebx);
    /* 1D75BA: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D75BF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D75C0: push 0x3c */
    esp -= 4;
    P_U32(esp, 0) = 0x3Cu;
    /* 1D75C2: mov dword ptr [0x75d950], ebx */
    U32(0x0075D950u, 0) = (uint32_t)(ebx);
    /* 1D75C8: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D75CD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D75CE: push 0x3d */
    esp -= 4;
    P_U32(esp, 0) = 0x3Du;
    /* 1D75D0: mov dword ptr [0x75d954], ebx */
    U32(0x0075D954u, 0) = (uint32_t)(ebx);
    /* 1D75D6: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D75DB: push 0x302 */
    esp -= 4;
    P_U32(esp, 0) = 0x302u;
    /* 1D75E0: push 0x3e */
    esp -= 4;
    P_U32(esp, 0) = 0x3Eu;
    /* 1D75E2: mov dword ptr [0x75d958], 0x302 */
    U32(0x0075D958u, 0) = (uint32_t)(0x302u);
    /* 1D75EC: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D75F1: push 0x303 */
    esp -= 4;
    P_U32(esp, 0) = 0x303u;
    /* 1D75F6: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 1D75F8: mov dword ptr [0x75d95c], 0x303 */
    U32(0x0075D95Cu, 0) = (uint32_t)(0x303u);
    /* 1D7602: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7607: mov ebp, 1 */
    ebp = 0x1u;
    /* 1D760C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D760D: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 1D760F: mov dword ptr [0x75d960], ebp */
    U32(0x0075D960u, 0) = (uint32_t)(ebp);
    /* 1D7615: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D761A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D761B: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 1D761D: mov dword ptr [0x75d964], ebp */
    U32(0x0075D964u, 0) = (uint32_t)(ebp);
    /* 1D7623: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7628: push 0x1d01 */
    esp -= 4;
    P_U32(esp, 0) = 0x1D01u;
    /* 1D762D: push 0x42 */
    esp -= 4;
    P_U32(esp, 0) = 0x42u;
    /* 1D762F: mov dword ptr [0x75d968], 0x1d01 */
    U32(0x0075D968u, 0) = (uint32_t)(0x1D01u);
    /* 1D7639: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D763E: push 0x1010101 */
    esp -= 4;
    P_U32(esp, 0) = 0x1010101u;
    /* 1D7643: push 0x43 */
    esp -= 4;
    P_U32(esp, 0) = 0x43u;
    /* 1D7645: mov dword ptr [0x75d96c], 0x1010101 */
    U32(0x0075D96Cu, 0) = (uint32_t)(0x1010101u);
    /* 1D764F: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7654: mov esi, 0x1e00 */
    esi = 0x1E00u;
    /* 1D7659: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D765A: push 0x44 */
    esp -= 4;
    P_U32(esp, 0) = 0x44u;
    /* 1D765C: mov dword ptr [0x75d970], esi */
    U32(0x0075D970u, 0) = (uint32_t)(esi);
    /* 1D7662: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7667: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7668: push 0x45 */
    esp -= 4;
    P_U32(esp, 0) = 0x45u;
    /* 1D766A: mov dword ptr [0x75d974], esi */
    U32(0x0075D974u, 0) = (uint32_t)(esi);
    /* 1D7670: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7675: push 0x207 */
    esp -= 4;
    P_U32(esp, 0) = 0x207u;
    /* 1D767A: push 0x46 */
    esp -= 4;
    P_U32(esp, 0) = 0x46u;
    /* 1D767C: mov dword ptr [0x75d978], 0x207 */
    U32(0x0075D978u, 0) = (uint32_t)(0x207u);
    /* 1D7686: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D768B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D768C: push 0x47 */
    esp -= 4;
    P_U32(esp, 0) = 0x47u;
    /* 1D768E: mov dword ptr [0x75d97c], ebx */
    U32(0x0075D97Cu, 0) = (uint32_t)(ebx);
    /* 1D7694: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7699: or esi, 0xffffffff */
    esi = lf_logic(&fl, esi | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D769C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D769D: push 0x48 */
    esp -= 4;
    P_U32(esp, 0) = 0x48u;
    /* 1D769F: mov dword ptr [0x75d980], esi */
    U32(0x0075D980u, 0) = (uint32_t)(esi);
    /* 1D76A5: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D76AA: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D76AB: push 0x49 */
    esp -= 4;
    P_U32(esp, 0) = 0x49u;
    /* 1D76AD: mov dword ptr [0x75d984], esi */
    U32(0x0075D984u, 0) = (uint32_t)(esi);
    /* 1D76B3: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D76B8: push 0x8006 */
    esp -= 4;
    P_U32(esp, 0) = 0x8006u;
    /* 1D76BD: push 0x4a */
    esp -= 4;
    P_U32(esp, 0) = 0x4Au;
    /* 1D76BF: mov dword ptr [0x75d988], 0x8006 */
    U32(0x0075D988u, 0) = (uint32_t)(0x8006u);
    /* 1D76C9: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D76CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D76CF: push 0x4b */
    esp -= 4;
    P_U32(esp, 0) = 0x4Bu;
    /* 1D76D1: mov dword ptr [0x75d98c], ebx */
    U32(0x0075D98Cu, 0) = (uint32_t)(ebx);
    /* 1D76D7: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D76DC: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D76DE: push 0x4c */
    esp -= 4;
    P_U32(esp, 0) = 0x4Cu;
    /* 1D76E0: mov dword ptr [0x75d990], 4 */
    U32(0x0075D990u, 0) = (uint32_t)(0x4u);
    /* 1D76EA: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D76EF: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 1D76F3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D76F4: push 0x4d */
    esp -= 4;
    P_U32(esp, 0) = 0x4Du;
    /* 1D76F6: mov dword ptr [0x75d994], edi */
    U32(0x0075D994u, 0) = (uint32_t)(edi);
    /* 1D76FC: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7701: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7702: push 0x4e */
    esp -= 4;
    P_U32(esp, 0) = 0x4Eu;
    /* 1D7704: mov dword ptr [0x75d998], edi */
    U32(0x0075D998u, 0) = (uint32_t)(edi);
    /* 1D770A: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D770F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7710: push 0x4f */
    esp -= 4;
    P_U32(esp, 0) = 0x4Fu;
    /* 1D7712: mov dword ptr [0x75d99c], ebx */
    U32(0x0075D99Cu, 0) = (uint32_t)(ebx);
    /* 1D7718: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D771D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D771E: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 1D7720: mov dword ptr [0x75d9a0], ebx */
    U32(0x0075D9A0u, 0) = (uint32_t)(ebx);
    /* 1D7726: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D772B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D772C: push 0x51 */
    esp -= 4;
    P_U32(esp, 0) = 0x51u;
    /* 1D772E: mov dword ptr [0x75d9a4], ebx */
    U32(0x0075D9A4u, 0) = (uint32_t)(ebx);
    /* 1D7734: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7739: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D773A: push 0x5c */
    esp -= 4;
    P_U32(esp, 0) = 0x5Cu;
    /* 1D773C: mov dword ptr [0x75d9d0], ebx */
    U32(0x0075D9D0u, 0) = (uint32_t)(ebx);
    /* 1D7742: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7747: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D7749: push 0x5d */
    esp -= 4;
    P_U32(esp, 0) = 0x5Du;
    /* 1D774B: mov dword ptr [0x75d9d4], 3 */
    U32(0x0075D9D4u, 0) = (uint32_t)(0x3u);
    /* 1D7755: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D775A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D775B: push 0x5e */
    esp -= 4;
    P_U32(esp, 0) = 0x5Eu;
    /* 1D775D: mov dword ptr [0x75d9d8], edi */
    U32(0x0075D9D8u, 0) = (uint32_t)(edi);
    /* 1D7763: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7768: mov esi, dword ptr [esp + 0x10] */
    esi = P_U32((esp + 0x10u), 0);
    /* 1D776C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D776D: push 0x5f */
    esp -= 4;
    P_U32(esp, 0) = 0x5Fu;
    /* 1D776F: mov dword ptr [0x75d9dc], esi */
    U32(0x0075D9DCu, 0) = (uint32_t)(esi);
    /* 1D7775: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D777A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D777B: push 0x60 */
    esp -= 4;
    P_U32(esp, 0) = 0x60u;
    /* 1D777D: mov dword ptr [0x75d9e0], esi */
    U32(0x0075D9E0u, 0) = (uint32_t)(esi);
    /* 1D7783: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7788: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7789: push 0x61 */
    esp -= 4;
    P_U32(esp, 0) = 0x61u;
    /* 1D778B: mov dword ptr [0x75d9e4], ebx */
    U32(0x0075D9E4u, 0) = (uint32_t)(ebx);
    /* 1D7791: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7796: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7797: push 0x62 */
    esp -= 4;
    P_U32(esp, 0) = 0x62u;
    /* 1D7799: mov dword ptr [0x75d9e8], ebx */
    U32(0x0075D9E8u, 0) = (uint32_t)(ebx);
    /* 1D779F: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77A4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77A5: push 0x63 */
    esp -= 4;
    P_U32(esp, 0) = 0x63u;
    /* 1D77A7: mov dword ptr [0x75d9ec], ebx */
    U32(0x0075D9ECu, 0) = (uint32_t)(ebx);
    /* 1D77AD: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77B2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77B3: push 0x64 */
    esp -= 4;
    P_U32(esp, 0) = 0x64u;
    /* 1D77B5: mov dword ptr [0x75d9f0], ebx */
    U32(0x0075D9F0u, 0) = (uint32_t)(ebx);
    /* 1D77BB: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77C1: mov dword ptr [0x75d9f4], ebx */
    U32(0x0075D9F4u, 0) = (uint32_t)(ebx);
    /* 1D77C7: push 0x65 */
    esp -= 4;
    P_U32(esp, 0) = 0x65u;
    /* 1D77C9: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77CF: push 0x66 */
    esp -= 4;
    P_U32(esp, 0) = 0x66u;
    /* 1D77D1: mov dword ptr [0x75d9f8], ebx */
    U32(0x0075D9F8u, 0) = (uint32_t)(ebx);
    /* 1D77D7: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77DC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77DD: push 0x67 */
    esp -= 4;
    P_U32(esp, 0) = 0x67u;
    /* 1D77DF: mov dword ptr [0x75d9fc], ebx */
    U32(0x0075D9FCu, 0) = (uint32_t)(ebx);
    /* 1D77E5: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77EB: push 0x68 */
    esp -= 4;
    P_U32(esp, 0) = 0x68u;
    /* 1D77ED: mov dword ptr [0x75da00], ebx */
    U32(0x0075DA00u, 0) = (uint32_t)(ebx);
    /* 1D77F3: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D77F8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D77F9: push 0x69 */
    esp -= 4;
    P_U32(esp, 0) = 0x69u;
    /* 1D77FB: mov dword ptr [0x75da04], ebp */
    U32(0x0075DA04u, 0) = (uint32_t)(ebp);
    /* 1D7801: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7806: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7808: push 0x6a */
    esp -= 4;
    P_U32(esp, 0) = 0x6Au;
    /* 1D780A: mov dword ptr [0x75da08], 2 */
    U32(0x0075DA08u, 0) = (uint32_t)(0x2u);
    /* 1D7814: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7819: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D781A: push 0x6b */
    esp -= 4;
    P_U32(esp, 0) = 0x6Bu;
    /* 1D781C: mov dword ptr [0x75da0c], ebp */
    U32(0x0075DA0Cu, 0) = (uint32_t)(ebp);
    /* 1D7822: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7827: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7829: push 0x6c */
    esp -= 4;
    P_U32(esp, 0) = 0x6Cu;
    /* 1D782B: mov dword ptr [0x75da10], 2 */
    U32(0x0075DA10u, 0) = (uint32_t)(0x2u);
    /* 1D7835: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D783A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D783B: push 0x6d */
    esp -= 4;
    P_U32(esp, 0) = 0x6Du;
    /* 1D783D: mov dword ptr [0x75da14], ebx */
    U32(0x0075DA14u, 0) = (uint32_t)(ebx);
    /* 1D7843: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7848: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7849: push 0x6e */
    esp -= 4;
    P_U32(esp, 0) = 0x6Eu;
    /* 1D784B: mov dword ptr [0x75da18], ebx */
    U32(0x0075DA18u, 0) = (uint32_t)(ebx);
    /* 1D7851: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7856: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7857: push 0x6f */
    esp -= 4;
    P_U32(esp, 0) = 0x6Fu;
    /* 1D7859: mov dword ptr [0x75da1c], ebx */
    U32(0x0075DA1Cu, 0) = (uint32_t)(ebx);
    /* 1D785F: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7864: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7865: push 0x70 */
    esp -= 4;
    P_U32(esp, 0) = 0x70u;
    /* 1D7867: mov dword ptr [0x75da20], ebx */
    U32(0x0075DA20u, 0) = (uint32_t)(ebx);
    /* 1D786D: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7872: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7873: push 0x71 */
    esp -= 4;
    P_U32(esp, 0) = 0x71u;
    /* 1D7875: mov dword ptr [0x75da24], ebx */
    U32(0x0075DA24u, 0) = (uint32_t)(ebx);
    /* 1D787B: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7880: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7881: push 0x72 */
    esp -= 4;
    P_U32(esp, 0) = 0x72u;
    /* 1D7883: mov dword ptr [0x75da28], ebx */
    U32(0x0075DA28u, 0) = (uint32_t)(ebx);
    /* 1D7889: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D788E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D788F: push 0x73 */
    esp -= 4;
    P_U32(esp, 0) = 0x73u;
    /* 1D7891: mov dword ptr [0x75da2c], ebx */
    U32(0x0075DA2Cu, 0) = (uint32_t)(ebx);
    /* 1D7897: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D789C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D789D: push 0x74 */
    esp -= 4;
    P_U32(esp, 0) = 0x74u;
    /* 1D789F: mov dword ptr [0x75da30], esi */
    U32(0x0075DA30u, 0) = (uint32_t)(esi);
    /* 1D78A5: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78AA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78AB: push 0x75 */
    esp -= 4;
    P_U32(esp, 0) = 0x75u;
    /* 1D78AD: mov dword ptr [0x75da34], edi */
    U32(0x0075DA34u, 0) = (uint32_t)(edi);
    /* 1D78B3: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78B8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78B9: push 0x76 */
    esp -= 4;
    P_U32(esp, 0) = 0x76u;
    /* 1D78BB: mov dword ptr [0x75da38], ebx */
    U32(0x0075DA38u, 0) = (uint32_t)(ebx);
    /* 1D78C1: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78C6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78C7: push 0x77 */
    esp -= 4;
    P_U32(esp, 0) = 0x77u;
    /* 1D78C9: mov dword ptr [0x75da3c], ebx */
    U32(0x0075DA3Cu, 0) = (uint32_t)(ebx);
    /* 1D78CF: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78D4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78D5: push 0x78 */
    esp -= 4;
    P_U32(esp, 0) = 0x78u;
    /* 1D78D7: mov dword ptr [0x75da40], esi */
    U32(0x0075DA40u, 0) = (uint32_t)(esi);
    /* 1D78DD: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78E2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78E3: push 0x79 */
    esp -= 4;
    P_U32(esp, 0) = 0x79u;
    /* 1D78E5: mov dword ptr [0x75da44], esi */
    U32(0x0075DA44u, 0) = (uint32_t)(esi);
    /* 1D78EB: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78F0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78F1: push 0x7a */
    esp -= 4;
    P_U32(esp, 0) = 0x7Au;
    /* 1D78F3: mov dword ptr [0x75da48], esi */
    U32(0x0075DA48u, 0) = (uint32_t)(esi);
    /* 1D78F9: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D78FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D78FF: push 0x7b */
    esp -= 4;
    P_U32(esp, 0) = 0x7Bu;
    /* 1D7901: mov dword ptr [0x75da4c], esi */
    U32(0x0075DA4Cu, 0) = (uint32_t)(esi);
    /* 1D7907: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D790C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D790D: push 0x7c */
    esp -= 4;
    P_U32(esp, 0) = 0x7Cu;
    /* 1D790F: mov dword ptr [0x75da50], ebx */
    U32(0x0075DA50u, 0) = (uint32_t)(ebx);
    /* 1D7915: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D791A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D791B: push 0x7d */
    esp -= 4;
    P_U32(esp, 0) = 0x7Du;
    /* 1D791D: mov dword ptr [0x75da54], esi */
    U32(0x0075DA54u, 0) = (uint32_t)(esi);
    /* 1D7923: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7928: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7929: push 0x89 */
    esp -= 4;
    P_U32(esp, 0) = 0x89u;
    /* 1D792E: mov dword ptr [0x75da84], ebx */
    U32(0x0075DA84u, 0) = (uint32_t)(ebx);
    /* 1D7934: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7939: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1D793B: push 0x8a */
    esp -= 4;
    P_U32(esp, 0) = 0x8Au;
    /* 1D7940: mov dword ptr [0x75da88], 0xffffffff */
    U32(0x0075DA88u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1D794A: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D794F: push 0x1b02 */
    esp -= 4;
    P_U32(esp, 0) = 0x1B02u;
    /* 1D7954: push 0x8b */
    esp -= 4;
    P_U32(esp, 0) = 0x8Bu;
    /* 1D7959: mov dword ptr [0x75da8c], 0x1b02 */
    U32(0x0075DA8Cu, 0) = (uint32_t)(0x1B02u);
    /* 1D7963: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7968: push 0x1b02 */
    esp -= 4;
    P_U32(esp, 0) = 0x1B02u;
    /* 1D796D: push 0x8c */
    esp -= 4;
    P_U32(esp, 0) = 0x8Cu;
    /* 1D7972: mov dword ptr [0x75da90], 0x1b02 */
    U32(0x0075DA90u, 0) = (uint32_t)(0x1B02u);
    /* 1D797C: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7981: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7982: push 0x8d */
    esp -= 4;
    P_U32(esp, 0) = 0x8Du;
    /* 1D7987: mov dword ptr [0x75da94], ebx */
    U32(0x0075DA94u, 0) = (uint32_t)(ebx);
    /* 1D798D: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7992: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7993: push 0x8e */
    esp -= 4;
    P_U32(esp, 0) = 0x8Eu;
    /* 1D7998: mov dword ptr [0x75da98], ebx */
    U32(0x0075DA98u, 0) = (uint32_t)(ebx);
    /* 1D799E: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D79A3: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D79A4: push 0x8f */
    esp -= 4;
    P_U32(esp, 0) = 0x8Fu;
    /* 1D79A9: mov dword ptr [0x75da9c], ebp */
    U32(0x0075DA9Cu, 0) = (uint32_t)(ebp);
    /* 1D79AF: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D79B4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D79B5: push 0x90 */
    esp -= 4;
    P_U32(esp, 0) = 0x90u;
    /* 1D79BA: mov dword ptr [0x75daa0], ebx */
    U32(0x0075DAA0u, 0) = (uint32_t)(ebx);
    /* 1D79C0: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D79C5: push 0x1e00 */
    esp -= 4;
    P_U32(esp, 0) = 0x1E00u;
    /* 1D79CA: push 0x91 */
    esp -= 4;
    P_U32(esp, 0) = 0x91u;
    /* 1D79CF: mov dword ptr [0x75daa4], 0x1e00 */
    U32(0x0075DAA4u, 0) = (uint32_t)(0x1E00u);
    /* 1D79D9: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D79DE: push 0x901 */
    esp -= 4;
    P_U32(esp, 0) = 0x901u;
    /* 1D79E3: push 0x92 */
    esp -= 4;
    P_U32(esp, 0) = 0x92u;
    /* 1D79E8: mov dword ptr [0x75daa8], 0x901 */
    U32(0x0075DAA8u, 0) = (uint32_t)(0x901u);
    /* 1D79F2: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D79F7: push 0x900 */
    esp -= 4;
    P_U32(esp, 0) = 0x900u;
    /* 1D79FC: push 0x93 */
    esp -= 4;
    P_U32(esp, 0) = 0x93u;
    /* 1D7A01: mov dword ptr [0x75daac], 0x900 */
    U32(0x0075DAACu, 0) = (uint32_t)(0x900u);
    /* 1D7A0B: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A10: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A11: push 0x94 */
    esp -= 4;
    P_U32(esp, 0) = 0x94u;
    /* 1D7A16: mov dword ptr [0x75dab0], ebx */
    U32(0x0075DAB0u, 0) = (uint32_t)(ebx);
    /* 1D7A1C: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A21: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A22: push 0x95 */
    esp -= 4;
    P_U32(esp, 0) = 0x95u;
    /* 1D7A27: mov dword ptr [0x75dab4], ebx */
    U32(0x0075DAB4u, 0) = (uint32_t)(ebx);
    /* 1D7A2D: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A32: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A33: push 0x96 */
    esp -= 4;
    P_U32(esp, 0) = 0x96u;
    /* 1D7A38: mov dword ptr [0x75dab8], ebx */
    U32(0x0075DAB8u, 0) = (uint32_t)(ebx);
    /* 1D7A3E: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A43: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A44: push 0x97 */
    esp -= 4;
    P_U32(esp, 0) = 0x97u;
    /* 1D7A49: mov dword ptr [0x75dabc], ebx */
    U32(0x0075DABCu, 0) = (uint32_t)(ebx);
    /* 1D7A4F: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A54: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A55: push 0x98 */
    esp -= 4;
    P_U32(esp, 0) = 0x98u;
    /* 1D7A5A: mov dword ptr [0x75dac0], ebp */
    U32(0x0075DAC0u, 0) = (uint32_t)(ebp);
    /* 1D7A60: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A65: mov dword ptr [0x75dac4], 0xffffffff */
    U32(0x0075DAC4u, 0) = (uint32_t)(0xFFFFFFFFu);
    /* 1D7A6F: push -1 */
    esp -= 4;
    P_U32(esp, 0) = 0xFFFFFFFFu;
    /* 1D7A71: push 0x99 */
    esp -= 4;
    P_U32(esp, 0) = 0x99u;
    /* 1D7A76: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A7B: push 0x200 */
    esp -= 4;
    P_U32(esp, 0) = 0x200u;
    /* 1D7A80: push 0x9c */
    esp -= 4;
    P_U32(esp, 0) = 0x9Cu;
    /* 1D7A85: mov dword ptr [0x75dad0], 0x200 */
    U32(0x0075DAD0u, 0) = (uint32_t)(0x200u);
    /* 1D7A8F: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7A94: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7A95: push 0x9d */
    esp -= 4;
    P_U32(esp, 0) = 0x9Du;
    /* 1D7A9A: mov dword ptr [0x75dad4], esi */
    U32(0x0075DAD4u, 0) = (uint32_t)(esi);
    /* 1D7AA0: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AA5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AA6: push 0x9f */
    esp -= 4;
    P_U32(esp, 0) = 0x9Fu;
    /* 1D7AAB: mov dword ptr [0x75dadc], ebp */
    U32(0x0075DADCu, 0) = (uint32_t)(ebp);
    /* 1D7AB1: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AB6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AB7: push 0xa0 */
    esp -= 4;
    P_U32(esp, 0) = 0xA0u;
    /* 1D7ABC: mov dword ptr [0x75dae0], ebx */
    U32(0x0075DAE0u, 0) = (uint32_t)(ebx);
    /* 1D7AC2: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AC7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AC8: push 0xa1 */
    esp -= 4;
    P_U32(esp, 0) = 0xA1u;
    /* 1D7ACD: mov dword ptr [0x75dae4], ebp */
    U32(0x0075DAE4u, 0) = (uint32_t)(ebp);
    /* 1D7AD3: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AD8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AD9: push 0xa2 */
    esp -= 4;
    P_U32(esp, 0) = 0xA2u;
    /* 1D7ADE: mov dword ptr [0x75dae8], ebp */
    U32(0x0075DAE8u, 0) = (uint32_t)(ebp);
    /* 1D7AE4: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AE9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AEA: push 0xa3 */
    esp -= 4;
    P_U32(esp, 0) = 0xA3u;
    /* 1D7AEF: mov dword ptr [0x75daec], ebx */
    U32(0x0075DAECu, 0) = (uint32_t)(ebx);
    /* 1D7AF5: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7AFA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7AFB: push 0xa4 */
    esp -= 4;
    P_U32(esp, 0) = 0xA4u;
    /* 1D7B00: mov dword ptr [0x75daf0], ebx */
    U32(0x0075DAF0u, 0) = (uint32_t)(ebx);
    /* 1D7B06: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7B0B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7B0C: push 0xa5 */
    esp -= 4;
    P_U32(esp, 0) = 0xA5u;
    /* 1D7B11: mov dword ptr [0x75daf4], ebx */
    U32(0x0075DAF4u, 0) = (uint32_t)(ebx);
    /* 1D7B17: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7B1C: mov eax, dword ptr [0x7595c0] */
    eax = U32(0x007595C0u, 0);
    /* 1D7B21: cmp eax, 0x2012 */
    (void)lf_sub(&fl, eax, 0x2012u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7B26: ja 0x1d7bda */
    if (CC_A(fl)) goto L_1D7BDA;
    /* 1D7B2C: je 0x1d7bed */
    if (CC_E(fl)) goto L_1D7BED;
    /* 1D7B32: cmp eax, 0x1121 */
    (void)lf_sub(&fl, eax, 0x1121u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7B37: ja 0x1d7b9c */
    if (CC_A(fl)) goto L_1D7B9C;
    /* 1D7B39: je 0x1d7b6c */
    if (CC_E(fl)) goto L_1D7B6C;
    /* 1D7B3B: sub eax, 0x1021 */
    eax = lf_sub(&fl, eax, 0x1021u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7B40: je 0x1d7b5e */
    if (CC_E(fl)) goto L_1D7B5E;
    /* 1D7B42: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D7B43: jne 0x1d7c02 */
    if (CC_NE(fl)) goto L_1D7C02;
    /* 1D7B49: mov esi, 2 */
    esi = 0x2u;
    /* 1D7B4E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7B4F: push 0x7e */
    esp -= 4;
    P_U32(esp, 0) = 0x7Eu;
    /* 1D7B51: mov dword ptr [0x75da58], esi */
    U32(0x0075DA58u, 0) = (uint32_t)(esi);
    /* 1D7B57: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7B5C: jmp 0x1d7bc0 */
    goto L_1D7BC0;
L_1D7B5E: ;
    /* 1D7B5E: mov dword ptr [0x75da58], 2 */
    U32(0x0075DA58u, 0) = (uint32_t)(0x2u);
    /* 1D7B68: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7B6A: jmp 0x1d7b78 */
    goto L_1D7B78;
L_1D7B6C: ;
    /* 1D7B6C: mov dword ptr [0x75da58], 4 */
    U32(0x0075DA58u, 0) = (uint32_t)(0x4u);
    /* 1D7B76: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
L_1D7B78: ;
    /* 1D7B78: push 0x7e */
    esp -= 4;
    P_U32(esp, 0) = 0x7Eu;
    /* 1D7B7A: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7B7F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7B80: push 0x9a */
    esp -= 4;
    P_U32(esp, 0) = 0x9Au;
    /* 1D7B85: mov dword ptr [0x75dac8], ebp */
    U32(0x0075DAC8u, 0) = (uint32_t)(ebp);
    /* 1D7B8B: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7B90: mov dword ptr [0x75dacc], ebp */
    U32(0x0075DACCu, 0) = (uint32_t)(ebp);
    /* 1D7B96: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7B97: jmp 0x1d7c36 */
    goto L_1D7C36;
L_1D7B9C: ;
    /* 1D7B9C: sub eax, 0x1222 */
    eax = lf_sub(&fl, eax, 0x1222u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7BA1: je 0x1d7ba8 */
    if (CC_E(fl)) goto L_1D7BA8;
    /* 1D7BA3: sub eax, 0x11 */
    eax = lf_sub(&fl, eax, 0x11u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7BA6: jne 0x1d7c02 */
    if (CC_NE(fl)) goto L_1D7C02;
L_1D7BA8: ;
    /* 1D7BA8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1D7BAA: push 0x7e */
    esp -= 4;
    P_U32(esp, 0) = 0x7Eu;
    /* 1D7BAC: mov dword ptr [0x75da58], 5 */
    U32(0x0075DA58u, 0) = (uint32_t)(0x5u);
    /* 1D7BB6: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7BBB: mov esi, 2 */
    esi = 0x2u;
L_1D7BC0: ;
    /* 1D7BC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7BC1: push 0x9a */
    esp -= 4;
    P_U32(esp, 0) = 0x9Au;
    /* 1D7BC6: mov dword ptr [0x75dac8], esi */
    U32(0x0075DAC8u, 0) = (uint32_t)(esi);
    /* 1D7BCC: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7BD1: mov dword ptr [0x75dacc], esi */
    U32(0x0075DACCu, 0) = (uint32_t)(esi);
    /* 1D7BD7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7BD8: jmp 0x1d7c36 */
    goto L_1D7C36;
L_1D7BDA: ;
    /* 1D7BDA: cmp eax, 0x2222 */
    (void)lf_sub(&fl, eax, 0x2222u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7BDF: ja 0x1d7bfb */
    if (CC_A(fl)) goto L_1D7BFB;
    /* 1D7BE1: je 0x1d7c0b */
    if (CC_E(fl)) goto L_1D7C0B;
    /* 1D7BE3: sub eax, 0x2021 */
    eax = lf_sub(&fl, eax, 0x2021u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7BE8: je 0x1d7bed */
    if (CC_E(fl)) goto L_1D7BED;
    /* 1D7BEA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D7BEB: jne 0x1d7c02 */
    if (CC_NE(fl)) goto L_1D7C02;
L_1D7BED: ;
    /* 1D7BED: mov dword ptr [0x75da58], 2 */
    U32(0x0075DA58u, 0) = (uint32_t)(0x2u);
    /* 1D7BF7: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7BF9: jmp 0x1d7c17 */
    goto L_1D7C17;
L_1D7BFB: ;
    /* 1D7BFB: cmp eax, 0x2233 */
    (void)lf_sub(&fl, eax, 0x2233u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7C00: je 0x1d7c0b */
    if (CC_E(fl)) goto L_1D7C0B;
L_1D7C02: ;
    /* 1D7C02: mov dword ptr [0x75da58], ebp */
    U32(0x0075DA58u, 0) = (uint32_t)(ebp);
    /* 1D7C08: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7C09: jmp 0x1d7c17 */
    goto L_1D7C17;
L_1D7C0B: ;
    /* 1D7C0B: mov dword ptr [0x75da58], 5 */
    U32(0x0075DA58u, 0) = (uint32_t)(0x5u);
    /* 1D7C15: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
L_1D7C17: ;
    /* 1D7C17: push 0x7e */
    esp -= 4;
    P_U32(esp, 0) = 0x7Eu;
    /* 1D7C19: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7C1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7C1F: push 0x9a */
    esp -= 4;
    P_U32(esp, 0) = 0x9Au;
    /* 1D7C24: mov dword ptr [0x75dac8], ebx */
    U32(0x0075DAC8u, 0) = (uint32_t)(ebx);
    /* 1D7C2A: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7C2F: mov dword ptr [0x75dacc], ebx */
    U32(0x0075DACCu, 0) = (uint32_t)(ebx);
    /* 1D7C35: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_1D7C36: ;
    /* 1D7C36: push 0x9b */
    esp -= 4;
    P_U32(esp, 0) = 0x9Bu;
    /* 1D7C3B: call 0x355730 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00355730)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D7C40: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7C42: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7C44: mov dword ptr [0x75dd00], edx */
    U32(0x0075DD00u, 0) = (uint32_t)(edx);
    /* 1D7C4A: mov dword ptr [0x75dd04], edx */
    U32(0x0075DD04u, 0) = (uint32_t)(edx);
    /* 1D7C50: mov dword ptr [0x75dd08], edx */
    U32(0x0075DD08u, 0) = (uint32_t)(edx);
    /* 1D7C56: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D7C5A: mov ecx, 0x35d838 */
    ecx = 0x35D838u;
    /* 1D7C5F: mov dword ptr [0x75dd0c], edx */
    U32(0x0075DD0Cu, 0) = (uint32_t)(edx);
    /* 1D7C65: mov dword ptr [esp + 0x14], 4 */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x4u);
    /* 1D7C6D: lea ecx, [ecx] */
    ecx = (ecx);
L_1D7C70: ;
    /* 1D7C70: mov edx, 0x20 */
    edx = 0x20u;
    /* 1D7C75: jmp 0x1d7c80 */
    goto L_1D7C80;
L_1D7C80: ;
    /* 1D7C80: mov esi, dword ptr [ecx] */
    esi = U32((ecx), 0);
    /* 1D7C82: mov dword ptr [eax + 0x75db00], esi */
    U32((eax + 0x75DB00u), 0) = (uint32_t)(esi);
    /* 1D7C88: mov dword ptr [eax + 0x75dd20], ebx */
    U32((eax + 0x75DD20u), 0) = (uint32_t)(ebx);
    /* 1D7C8E: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7C91: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7C94: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D7C95: jne 0x1d7c80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D7C80; }
    /* 1D7C97: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1D7C9B: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1D7C9F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D7CA2: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D7CA3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1D7CA7: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 1D7CAB: jne 0x1d7c70 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_1D7C70; }
    /* 1D7CAD: mov esi, 2 */
    esi = 0x2u;
    /* 1D7CB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CB3: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D7CB5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CB6: mov dword ptr [0x75dbc0], esi */
    U32(0x0075DBC0u, 0) = (uint32_t)(esi);
    /* 1D7CBC: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7CC1: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CC2: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1D7CC4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CC5: mov dword ptr [0x75dbd0], ebp */
    U32(0x0075DBD0u, 0) = (uint32_t)(ebp);
    /* 1D7CCB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7CD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CD1: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1D7CD3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CD4: mov dword ptr [0x75dbe0], ebx */
    U32(0x0075DBE0u, 0) = (uint32_t)(ebx);
    /* 1D7CDA: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7CDF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CE0: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 1D7CE2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CE3: mov dword ptr [0x75dbf0], ebp */
    U32(0x0075DBF0u, 0) = (uint32_t)(ebp);
    /* 1D7CE9: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7CEE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CEF: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1D7CF1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CF2: mov dword ptr [0x75dc00], esi */
    U32(0x0075DC00u, 0) = (uint32_t)(esi);
    /* 1D7CF8: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7CFD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7CFE: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 1D7D00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D01: mov dword ptr [0x75dc10], ebp */
    U32(0x0075DC10u, 0) = (uint32_t)(ebp);
    /* 1D7D07: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D0C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D0D: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 1D7D0F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D10: mov dword ptr [0x75dc20], ebx */
    U32(0x0075DC20u, 0) = (uint32_t)(ebx);
    /* 1D7D16: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D1B: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D1C: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 1D7D1E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D1F: mov dword ptr [0x75dc30], ebp */
    U32(0x0075DC30u, 0) = (uint32_t)(ebp);
    /* 1D7D25: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D2A: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D2B: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1D7D2D: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D2E: mov dword ptr [0x75dc40], ebp */
    U32(0x0075DC40u, 0) = (uint32_t)(ebp);
    /* 1D7D34: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D39: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D3A: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 1D7D3C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D3D: mov dword ptr [0x75dc50], ebx */
    U32(0x0075DC50u, 0) = (uint32_t)(ebx);
    /* 1D7D43: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D48: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D4A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D4B: mov dword ptr [0x75db00], ebp */
    U32(0x0075DB00u, 0) = (uint32_t)(ebp);
    /* 1D7D51: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D56: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D57: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D58: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D59: mov dword ptr [0x75db10], ebp */
    U32(0x0075DB10u, 0) = (uint32_t)(ebp);
    /* 1D7D5F: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D64: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D65: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D67: mov dword ptr [0x75db20], ebp */
    U32(0x0075DB20u, 0) = (uint32_t)(ebp);
    /* 1D7D6D: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D73: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D7D75: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D76: mov dword ptr [0x75db30], esi */
    U32(0x0075DB30u, 0) = (uint32_t)(esi);
    /* 1D7D7C: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D81: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D82: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D7D84: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D85: mov dword ptr [0x75db40], esi */
    U32(0x0075DB40u, 0) = (uint32_t)(esi);
    /* 1D7D8B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D90: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D91: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1D7D93: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7D94: mov dword ptr [0x75db50], ebx */
    U32(0x0075DB50u, 0) = (uint32_t)(ebx);
    /* 1D7D9A: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7D9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DA0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1D7DA2: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DA3: mov dword ptr [0x75db60], edi */
    U32(0x0075DB60u, 0) = (uint32_t)(edi);
    /* 1D7DA9: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DAE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DAF: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1D7DB1: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DB2: mov dword ptr [0x75db70], ebx */
    U32(0x0075DB70u, 0) = (uint32_t)(ebx);
    /* 1D7DB8: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DBD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DBE: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D7DC0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DC1: mov dword ptr [0x75db80], ebp */
    U32(0x0075DB80u, 0) = (uint32_t)(ebp);
    /* 1D7DC7: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DCC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DCD: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1D7DCF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DD0: mov dword ptr [0x75db90], ebx */
    U32(0x0075DB90u, 0) = (uint32_t)(ebx);
    /* 1D7DD6: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DDB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DDC: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D7DDE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DDF: mov dword ptr [0x75dba0], ebx */
    U32(0x0075DBA0u, 0) = (uint32_t)(ebx);
    /* 1D7DE5: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DEA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DEB: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1D7DED: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DEE: mov dword ptr [0x75dbb0], ebx */
    U32(0x0075DBB0u, 0) = (uint32_t)(ebx);
    /* 1D7DF4: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7DF9: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DFA: push 0x16 */
    esp -= 4;
    P_U32(esp, 0) = 0x16u;
    /* 1D7DFC: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7DFD: mov dword ptr [0x75dc60], edi */
    U32(0x0075DC60u, 0) = (uint32_t)(edi);
    /* 1D7E03: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E08: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E09: push 0x17 */
    esp -= 4;
    P_U32(esp, 0) = 0x17u;
    /* 1D7E0B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E0C: mov dword ptr [0x75dc70], edi */
    U32(0x0075DC70u, 0) = (uint32_t)(edi);
    /* 1D7E12: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E17: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E18: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 1D7E1A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E1B: mov dword ptr [0x75dc90], edi */
    U32(0x0075DC90u, 0) = (uint32_t)(edi);
    /* 1D7E21: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E26: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E27: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1D7E29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E2A: mov dword ptr [0x75dc80], edi */
    U32(0x0075DC80u, 0) = (uint32_t)(edi);
    /* 1D7E30: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E35: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E36: push 0x1a */
    esp -= 4;
    P_U32(esp, 0) = 0x1Au;
    /* 1D7E38: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E39: mov dword ptr [0x75dca0], edi */
    U32(0x0075DCA0u, 0) = (uint32_t)(edi);
    /* 1D7E3F: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E44: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E45: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 1D7E47: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E48: mov dword ptr [0x75dcb0], edi */
    U32(0x0075DCB0u, 0) = (uint32_t)(edi);
    /* 1D7E4E: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E53: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E54: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1D7E56: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E57: mov dword ptr [0x75dcc0], ebx */
    U32(0x0075DCC0u, 0) = (uint32_t)(ebx);
    /* 1D7E5D: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E62: push 0xff000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xFF000000u;
    /* 1D7E67: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 1D7E69: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E6A: mov dword ptr [0x75dcd0], 0xff000000 */
    U32(0x0075DCD0u, 0) = (uint32_t)(0xFF000000u);
    /* 1D7E74: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E79: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E7A: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 1D7E7C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E7D: mov dword ptr [0x75dce0], ebx */
    U32(0x0075DCE0u, 0) = (uint32_t)(ebx);
    /* 1D7E83: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7E88: mov esi, ebp */
    esi = ebp;
    /* 1D7E8A: lea ebx, [ebx] */
    ebx = (ebx);
L_1D7E90: ;
    /* 1D7E90: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E91: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 1D7E93: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7E94: mov dword ptr [esi*4 + 0x75dbc0], ebp */
    U32((esi * 4 + 0x75DBC0u), 0) = (uint32_t)(ebp);
    /* 1D7E9B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7EA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EA1: push 0xd */
    esp -= 4;
    P_U32(esp, 0) = 0xDu;
    /* 1D7EA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EA4: mov dword ptr [esi*4 + 0x75dbd0], ebp */
    U32((esi * 4 + 0x75DBD0u), 0) = (uint32_t)(ebp);
    /* 1D7EAB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7EB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EB1: push 0xe */
    esp -= 4;
    P_U32(esp, 0) = 0xEu;
    /* 1D7EB3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EB4: mov dword ptr [esi*4 + 0x75dbe0], ebx */
    U32((esi * 4 + 0x75DBE0u), 0) = (uint32_t)(ebx);
    /* 1D7EBB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7EC0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EC1: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 1D7EC3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EC4: mov dword ptr [esi*4 + 0x75dbf0], ebp */
    U32((esi * 4 + 0x75DBF0u), 0) = (uint32_t)(ebp);
    /* 1D7ECB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7ED0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7ED1: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1D7ED3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7ED4: mov dword ptr [esi*4 + 0x75dc00], ebp */
    U32((esi * 4 + 0x75DC00u), 0) = (uint32_t)(ebp);
    /* 1D7EDB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7EE0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EE1: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 1D7EE3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EE4: mov dword ptr [esi*4 + 0x75dc10], ebp */
    U32((esi * 4 + 0x75DC10u), 0) = (uint32_t)(ebp);
    /* 1D7EEB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7EF0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EF1: push 0x12 */
    esp -= 4;
    P_U32(esp, 0) = 0x12u;
    /* 1D7EF3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7EF4: mov dword ptr [esi*4 + 0x75dc20], ebx */
    U32((esi * 4 + 0x75DC20u), 0) = (uint32_t)(ebx);
    /* 1D7EFB: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F00: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F01: push 0x13 */
    esp -= 4;
    P_U32(esp, 0) = 0x13u;
    /* 1D7F03: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F04: mov dword ptr [esi*4 + 0x75dc30], ebp */
    U32((esi * 4 + 0x75DC30u), 0) = (uint32_t)(ebp);
    /* 1D7F0B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F10: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F11: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 1D7F13: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F14: mov dword ptr [esi*4 + 0x75dc40], ebp */
    U32((esi * 4 + 0x75DC40u), 0) = (uint32_t)(ebp);
    /* 1D7F1B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F21: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 1D7F23: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F24: mov dword ptr [esi*4 + 0x75dc50], ebx */
    U32((esi * 4 + 0x75DC50u), 0) = (uint32_t)(ebx);
    /* 1D7F2B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F30: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F31: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F32: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F33: mov dword ptr [esi*4 + 0x75db00], ebp */
    U32((esi * 4 + 0x75DB00u), 0) = (uint32_t)(ebp);
    /* 1D7F3A: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F3F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F40: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F41: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F42: mov dword ptr [esi*4 + 0x75db10], ebp */
    U32((esi * 4 + 0x75DB10u), 0) = (uint32_t)(ebp);
    /* 1D7F49: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F4E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F4F: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7F51: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F52: mov dword ptr [esi*4 + 0x75db20], ebp */
    U32((esi * 4 + 0x75DB20u), 0) = (uint32_t)(ebp);
    /* 1D7F59: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F5E: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7F60: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1D7F62: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F63: mov dword ptr [esi*4 + 0x75db30], 2 */
    U32((esi * 4 + 0x75DB30u), 0) = (uint32_t)(0x2u);
    /* 1D7F6E: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F73: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D7F75: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D7F77: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F78: mov dword ptr [esi*4 + 0x75db40], 2 */
    U32((esi * 4 + 0x75DB40u), 0) = (uint32_t)(0x2u);
    /* 1D7F83: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F88: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F89: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 1D7F8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7F8C: mov dword ptr [esi*4 + 0x75db50], ebx */
    U32((esi * 4 + 0x75DB50u), 0) = (uint32_t)(ebx);
    /* 1D7F93: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7F98: mov dword ptr [esi*4 + 0x75db60], edi */
    U32((esi * 4 + 0x75DB60u), 0) = (uint32_t)(edi);
    /* 1D7F9F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FA0: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 1D7FA2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FA3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FA8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FA9: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 1D7FAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FAC: mov dword ptr [esi*4 + 0x75db70], ebx */
    U32((esi * 4 + 0x75DB70u), 0) = (uint32_t)(ebx);
    /* 1D7FB3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FB8: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FB9: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 1D7FBB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FBC: mov dword ptr [esi*4 + 0x75db80], ebp */
    U32((esi * 4 + 0x75DB80u), 0) = (uint32_t)(ebp);
    /* 1D7FC3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FC8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FC9: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 1D7FCB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FCC: mov dword ptr [esi*4 + 0x75db90], ebx */
    U32((esi * 4 + 0x75DB90u), 0) = (uint32_t)(ebx);
    /* 1D7FD3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FD8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FD9: push 0xa */
    esp -= 4;
    P_U32(esp, 0) = 0xAu;
    /* 1D7FDB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FDC: mov dword ptr [esi*4 + 0x75dba0], ebx */
    U32((esi * 4 + 0x75DBA0u), 0) = (uint32_t)(ebx);
    /* 1D7FE3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FE8: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FE9: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 1D7FEB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FEC: mov dword ptr [esi*4 + 0x75dbb0], ebx */
    U32((esi * 4 + 0x75DBB0u), 0) = (uint32_t)(ebx);
    /* 1D7FF3: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D7FF8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FF9: push 0x16 */
    esp -= 4;
    P_U32(esp, 0) = 0x16u;
    /* 1D7FFB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D7FFC: mov dword ptr [esi*4 + 0x75dc60], edi */
    U32((esi * 4 + 0x75DC60u), 0) = (uint32_t)(edi);
    /* 1D8003: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8008: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8009: push 0x17 */
    esp -= 4;
    P_U32(esp, 0) = 0x17u;
    /* 1D800B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D800C: mov dword ptr [esi*4 + 0x75dc70], edi */
    U32((esi * 4 + 0x75DC70u), 0) = (uint32_t)(edi);
    /* 1D8013: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8018: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8019: push 0x19 */
    esp -= 4;
    P_U32(esp, 0) = 0x19u;
    /* 1D801B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D801C: mov dword ptr [esi*4 + 0x75dc90], edi */
    U32((esi * 4 + 0x75DC90u), 0) = (uint32_t)(edi);
    /* 1D8023: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8028: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8029: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 1D802B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D802C: mov dword ptr [esi*4 + 0x75dc80], edi */
    U32((esi * 4 + 0x75DC80u), 0) = (uint32_t)(edi);
    /* 1D8033: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8038: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8039: push 0x1a */
    esp -= 4;
    P_U32(esp, 0) = 0x1Au;
    /* 1D803B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D803C: mov dword ptr [esi*4 + 0x75dca0], edi */
    U32((esi * 4 + 0x75DCA0u), 0) = (uint32_t)(edi);
    /* 1D8043: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8048: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8049: push 0x1b */
    esp -= 4;
    P_U32(esp, 0) = 0x1Bu;
    /* 1D804B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D804C: mov dword ptr [esi*4 + 0x75dcb0], edi */
    U32((esi * 4 + 0x75DCB0u), 0) = (uint32_t)(edi);
    /* 1D8053: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8058: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8059: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 1D805B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D805C: mov dword ptr [esi*4 + 0x75dcc0], esi */
    U32((esi * 4 + 0x75DCC0u), 0) = (uint32_t)(esi);
    /* 1D8063: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8068: push 0xff000000 */
    esp -= 4;
    P_U32(esp, 0) = 0xFF000000u;
    /* 1D806D: push 0x1d */
    esp -= 4;
    P_U32(esp, 0) = 0x1Du;
    /* 1D806F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8070: mov dword ptr [esi*4 + 0x75dcd0], 0xff000000 */
    U32((esi * 4 + 0x75DCD0u), 0) = (uint32_t)(0xFF000000u);
    /* 1D807B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8080: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8081: push 0x1e */
    esp -= 4;
    P_U32(esp, 0) = 0x1Eu;
    /* 1D8083: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D8084: mov dword ptr [esi*4 + 0x75dce0], ebx */
    U32((esi * 4 + 0x75DCE0u), 0) = (uint32_t)(ebx);
    /* 1D808B: call 0x3559b0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003559B0)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 1D8090: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D8091: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D8094: jb 0x1d7e90 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D7E90; }
    /* 1D809A: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 1D809C: lea esp, [esp] */
    esp = (esp);
L_1D80A0: ;
    /* 1D80A0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D80A1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D80A2: call 0x34e040 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E040)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D80A7: mov dword ptr [esi*4 + 0x75df30], ebx */
    U32((esi * 4 + 0x75DF30u), 0) = (uint32_t)(ebx);
    /* 1D80AE: mov dword ptr [esi*4 + 0x41adf4], ebx */
    U32((esi * 4 + 0x41ADF4u), 0) = (uint32_t)(ebx);
    /* 1D80B5: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D80B6: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D80B9: jb 0x1d80a0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D80A0; }
    /* 1D80BB: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D80BC: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D80BD: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1D80BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D80BF: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D80C2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
