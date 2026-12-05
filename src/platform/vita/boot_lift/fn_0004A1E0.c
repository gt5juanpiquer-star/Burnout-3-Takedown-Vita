/* 0x0004A1E0 — elevado automáticamente de 1166 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — | edge | FUN_00049FD0 | `boostfireedge%02d` 0x00460848[41] | `(int)(24.0*clock) % 41` | the orange plume, rate *= 0.95 per layer | || through the `flame` level (0..1) that feeds FUN_00049FD0's curve term. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001C7AD0(void);
extern void fn_001D8110(void);
extern void fn_0034E200(void);
extern void fn_0034FD40(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0004A1E0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(1597);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(384), esp;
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
    XMM xm5 = XB_XMENT_LEE(5);      /* XB_XMENT (4-dic): float oculto que deja el llamador */
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 384 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_4A1E0: ;
    /* 4A1E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A1E1: mov ebp, esp */
    ebp = esp;
    /* 4A1E3: sub esp, 0xe0 */
    esp = lf_sub(&fl, esp, 0xE0u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A1E9: movss xmm1, dword ptr [0x54f848] */
    xm1.u[0] = U32(0x0054F848u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A1F1: addss xmm1, dword ptr [0x54f7cc] */
    xm1.f[0] = xm1.f[0] + F32(0x0054F7CCu, 0);
    /* 4A1F9: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A201: movss xmm3, dword ptr [0x54f880] */
    xm3.u[0] = U32(0x0054F880u, 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A209: movss xmm4, dword ptr [0x54f79c] */
    xm4.u[0] = U32(0x0054F79Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A211: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A212: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A213: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A214: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 4A217: movss xmm6, dword ptr [edi + 8] */
    xm6.u[0] = U32((edi + 0x8u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A21C: addss xmm1, xmm5 */
    xm1.f[0] = xm1.f[0] + xm5.f[0];
    /* 4A220: mulss xmm1, dword ptr [edi + 8] */
    xm1.f[0] = xm1.f[0] * F32((edi + 0x8u), 0);
    /* 4A225: divss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] / xm1.f[0];
    /* 4A229: movss dword ptr [ebp - 0x14], xmm0 */
    U32((ebp + 0xFFFFFFECu), 0) = xm0.u[0];
    /* 4A22E: movss xmm0, dword ptr [0x54f88c] */
    xm0.u[0] = U32(0x0054F88Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A236: mulss xmm6, xmm0 */
    xm6.f[0] = xm6.f[0] * xm0.f[0];
    /* 4A23A: subss xmm0, dword ptr [0x54f7a0] */
    xm0.f[0] = xm0.f[0] - F32(0x0054F7A0u, 0);
    /* 4A242: mulss xmm0, dword ptr [edi + 8] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0x8u), 0);
    /* 4A247: movaps xmm7, xmm0 */
    xm7 = xm0;
    /* 4A24A: movss xmm0, dword ptr [0x54f838] */
    xm0.u[0] = U32(0x0054F838u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A252: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4A255: mulss xmm0, dword ptr [edi + 0xc] */
    xm0.f[0] = xm0.f[0] * F32((edi + 0xCu), 0);
    /* 4A25A: mulss xmm6, dword ptr [0x3b1af0] */
    xm6.f[0] = xm6.f[0] * F32(0x003B1AF0u, 0);
    /* 4A262: movss dword ptr [ebp - 0x1c], xmm0 */
    U32((ebp + 0xFFFFFFE4u), 0) = xm0.u[0];
    /* 4A267: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 4A26B: mulss xmm2, dword ptr [edi + 0xc] */
    xm2.f[0] = xm2.f[0] * F32((edi + 0xCu), 0);
    /* 4A270: addss xmm0, xmm2 */
    xm0.f[0] = xm0.f[0] + xm2.f[0];
    /* 4A274: mulss xmm0, dword ptr [0x3b1a44] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1A44u, 0);
    /* 4A27C: movss dword ptr [ebp - 0x18], xmm0 */
    U32((ebp + 0xFFFFFFE8u), 0) = xm0.u[0];
    /* 4A281: movss xmm0, dword ptr [0x3a3984] */
    xm0.u[0] = U32(0x003A3984u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A289: movss dword ptr [ebp - 0x20], xmm2 */
    U32((ebp + 0xFFFFFFE0u), 0) = xm2.u[0];
    /* 4A28E: movss xmm2, dword ptr [0x54f828] */
    xm2.u[0] = U32(0x0054F828u, 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A296: movss dword ptr [ebp - 0x10], xmm0 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm0.u[0];
    /* 4A29B: movss xmm0, dword ptr [ebp + 0xc] */
    xm0.u[0] = U32((ebp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A2A0: subss xmm2, xmm3 */
    xm2.f[0] = xm2.f[0] - xm3.f[0];
    /* 4A2A4: subss xmm4, xmm3 */
    xm4.f[0] = xm4.f[0] - xm3.f[0];
    /* 4A2A8: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 4A2AC: mulss xmm4, xmm0 */
    xm4.f[0] = xm4.f[0] * xm0.f[0];
    /* 4A2B0: addss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] + xm2.f[0];
    /* 4A2B4: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4A2B7: mulss xmm0, dword ptr [0x3a6d7c] */
    xm0.f[0] = xm0.f[0] * F32(0x003A6D7Cu, 0);
    /* 4A2BF: addss xmm0, dword ptr [0x3b1d90] */
    xm0.f[0] = xm0.f[0] + F32(0x003B1D90u, 0);
    /* 4A2C7: mulss xmm2, dword ptr [0x384e20] */
    xm2.f[0] = xm2.f[0] * F32(0x00384E20u, 0);
    /* 4A2CF: addss xmm2, dword ptr [0x372eb8] */
    xm2.f[0] = xm2.f[0] + F32(0x00372EB8u, 0);
    /* 4A2D7: movss dword ptr [ebp - 0x3c], xmm0 */
    U32((ebp + 0xFFFFFFC4u), 0) = xm0.u[0];
    /* 4A2DC: movss xmm0, dword ptr [edi + 8] */
    xm0.u[0] = U32((edi + 0x8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A2E1: mulss xmm0, dword ptr [0x54f7fc] */
    xm0.f[0] = xm0.f[0] * F32(0x0054F7FCu, 0);
    /* 4A2E9: movss dword ptr [ebp - 0x2c], xmm2 */
    U32((ebp + 0xFFFFFFD4u), 0) = xm2.u[0];
    /* 4A2EE: movss xmm2, dword ptr [edi] */
    xm2.u[0] = U32((edi), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A2F2: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
    /* 4A2F6: movss xmm0, dword ptr [edi + 4] */
    xm0.u[0] = U32((edi + 0x4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A2FB: movss dword ptr [ebp - 0x30], xmm0 */
    U32((ebp + 0xFFFFFFD0u), 0) = xm0.u[0];
    /* 4A300: movss xmm0, dword ptr [0x3b1a4c] */
    xm0.u[0] = U32(0x003B1A4Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A308: mulss xmm4, xmm5 */
    xm4.f[0] = xm4.f[0] * xm5.f[0];
    /* 4A30C: mulss xmm4, dword ptr [edi + 0xc] */
    xm4.f[0] = xm4.f[0] * F32((edi + 0xCu), 0);
    /* 4A311: divss xmm0, xmm7 */
    xm0.f[0] = xm0.f[0] / xm7.f[0];
    /* 4A315: movss dword ptr [ebp - 8], xmm1 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm1.u[0];
    /* 4A31A: movss dword ptr [ebp - 0xc], xmm6 */
    U32((ebp + 0xFFFFFFF4u), 0) = xm6.u[0];
    /* 4A31F: movss dword ptr [ebp - 0x28], xmm7 */
    U32((ebp + 0xFFFFFFD8u), 0) = xm7.u[0];
    /* 4A324: movss dword ptr [ebp + 0xc], xmm4 */
    U32((ebp + 0xCu), 0) = xm4.u[0];
    /* 4A329: movss dword ptr [ebp - 0x34], xmm2 */
    U32((ebp + 0xFFFFFFCCu), 0) = xm2.u[0];
    /* 4A32E: movss dword ptr [ebp - 0x24], xmm0 */
    U32((ebp + 0xFFFFFFDCu), 0) = xm0.u[0];
    /* 4A333: jmp 0x4a350 */
    goto L_4A350;
L_4A335: ;
    /* 4A335: movss xmm6, dword ptr [ebp - 0xc] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A33A: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A33F: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A344: jmp 0x4a350 */
    goto L_4A350;
L_4A350: ;
    /* 4A350: movss xmm0, dword ptr [ebp - 0x10] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A355: mulss xmm0, dword ptr [ebp + 0x10] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0x10u), 0);
    /* 4A35A: cvttss2si eax, xmm0 */
    eax = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 4A35E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 4A35F: mov ecx, 0x29 */
    ecx = 0x29u;
    /* 4A364: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 4A366: mov eax, dword ptr [0x4a1f38] */
    eax = U32(0x004A1F38u, 0);
    /* 4A36B: mov esi, dword ptr [edx*4 + 0x460c08] */
    esi = U32((edx * 4 + 0x460C08u), 0);
    /* 4A372: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A374: mov dword ptr [ebp - 0x38], esi */
    U32((ebp + 0xFFFFFFC8u), 0) = (uint32_t)(esi);
    /* 4A377: je 0x4a41b */
    if (CC_E(fl)) goto L_4A41B;
    /* 4A37D: mov ebx, dword ptr [0x4a1f5c] */
    ebx = U32(0x004A1F5Cu, 0);
    /* 4A383: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A385: jbe 0x4a3f1 */
    if (CC_BE(fl)) goto L_4A3F1;
    /* 4A387: test byte ptr [0x35da48], 0x10 */
    (void)lf_logic(&fl, U8(0x0035DA48u, 0) & 0x10u, 0xFFu, 0x80u);
    /* 4A38E: jne 0x4a3a7 */
    if (CC_NE(fl)) goto L_4A3A7;
    /* 4A390: mov ecx, 8 */
    ecx = 0x8u;
    /* 4A395: mov esi, 0x4a1ea0 */
    esi = 0x4A1EA0u;
    /* 4A39A: mov edi, 0x360d78 */
    edi = 0x360D78u;
    /* 4A39F: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 4A3A1: mov esi, dword ptr [ebp - 0x38] */
    esi = U32((ebp + 0xFFFFFFC8u), 0);
    /* 4A3A4: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
L_4A3A7: ;
    /* 4A3A7: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 4A3A9: mov edx, 0x4a1ea0 */
    edx = 0x4A1EA0u;
    /* 4A3AE: mov ecx, 0xbe */
    ecx = 0xBEu;
    /* 4A3B3: call 0x34fd40 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034FD40)(ecx, edx, P_U32(esp, 0));
    esp += 4;
    /* 4A3B8: mov eax, dword ptr [0x4a1e90] */
    eax = U32(0x004A1E90u, 0);
    /* 4A3BD: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 4A3BF: push 0x753328 */
    esp -= 4;
    P_U32(esp, 0) = 0x753328u;
    /* 4A3C4: lea edx, [eax + eax*2] */
    edx = (eax + eax * 2);
    /* 4A3C7: mov eax, dword ptr [edx*4 + 0x3a7fe8] */
    eax = U32((edx * 4 + 0x3A7FE8u), 0);
    /* 4A3CE: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A3CF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A3D0: call 0x1d8110 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D8110)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 4A3D5: movss xmm6, dword ptr [ebp - 0xc] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A3DA: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A3DF: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A3E4: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A3E7: mov dword ptr [0x4a1f5c], 0 */
    U32(0x004A1F5Cu, 0) = (uint32_t)(0x0u);
L_4A3F1: ;
    /* 4A3F1: mov eax, dword ptr [esi + 0x14] */
    eax = U32((esi + 0x14u), 0);
    /* 4A3F4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A3F6: je 0x4a40f */
    if (CC_E(fl)) goto L_4A40F;
    /* 4A3F8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A3F9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 4A3FB: call 0x34e200 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034E200)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 4A400: movss xmm6, dword ptr [ebp - 0xc] */
    xm6.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm6.u[1] = xm6.u[2] = xm6.u[3] = 0;
    /* 4A405: movss xmm1, dword ptr [ebp - 8] */
    xm1.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A40A: movss xmm4, dword ptr [ebp + 0xc] */
    xm4.u[0] = U32((ebp + 0xCu), 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
L_4A40F: ;
    /* 4A40F: mov dword ptr [0x75df30], esi */
    U32(0x0075DF30u, 0) = (uint32_t)(esi);
    /* 4A415: mov dword ptr [0x4a1f38], esi */
    U32(0x004A1F38u, 0) = (uint32_t)(esi);
L_4A41B: ;
    /* 4A41B: movss xmm5, dword ptr [0x3b1a4c] */
    xm5.u[0] = U32(0x003B1A4Cu, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4A423: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A425: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A427: jmp 0x4a430 */
    goto L_4A430;
L_4A430: ;
    /* 4A430: movss xmm3, dword ptr [ebp - 0x20] */
    xm3.u[0] = U32((ebp + 0xFFFFFFE0u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A435: movss xmm7, dword ptr [0x3b1ae8] */
    xm7.u[0] = U32(0x003B1AE8u, 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4A43D: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4A440: mulss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFECu), 0);
    /* 4A445: comiss xmm7, xmm0 */
    lf_comiss(&fl, xm7.f[0], xm0.f[0]);
    /* 4A448: movaps xmm2, xmm0 */
    xm2 = xm0;
    /* 4A44B: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 4A44F: mulss xmm2, xmm4 */
    xm2.f[0] = xm2.f[0] * xm4.f[0];
    /* 4A453: subss xmm3, xmm2 */
    xm3.f[0] = xm3.f[0] - xm2.f[0];
    /* 4A457: movss xmm2, dword ptr [ebp - 0x18] */
    xm2.u[0] = U32((ebp + 0xFFFFFFE8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A45C: jbe 0x4a48b */
    if (CC_BE(fl)) goto L_4A48B;
    /* 4A45E: movss xmm7, dword ptr [ebp - 0x1c] */
    xm7.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm7.u[1] = xm7.u[2] = xm7.u[3] = 0;
    /* 4A463: subss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] - xm7.f[0];
    /* 4A467: subss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] - xm7.f[0];
    /* 4A46B: mulss xmm3, xmm0 */
    xm3.f[0] = xm3.f[0] * xm0.f[0];
    /* 4A46F: mulss xmm3, dword ptr [0x3b1a70] */
    xm3.f[0] = xm3.f[0] * F32(0x003B1A70u, 0);
    /* 4A477: mulss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] * xm0.f[0];
    /* 4A47B: mulss xmm2, dword ptr [0x3b1a70] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1A70u, 0);
    /* 4A483: addss xmm3, xmm7 */
    xm3.f[0] = xm3.f[0] + xm7.f[0];
    /* 4A487: addss xmm2, xmm7 */
    xm2.f[0] = xm2.f[0] + xm7.f[0];
L_4A48B: ;
    /* 4A48B: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4A48E: mulss xmm0, dword ptr [ebp - 0x2c] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFD4u), 0);
    /* 4A493: movss dword ptr [ebp + eax*8 - 0xdc], xmm0 */
    U32((ebp + eax * 8 + 0xFFFFFF24u), 0) = xm0.u[0];
    /* 4A49C: movss xmm0, dword ptr [0x3b1e50] */
    xm0.u[0] = U32(0x003B1E50u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A4A4: movss dword ptr [ebp + eax*8 - 0x88], xmm0 */
    U32((ebp + eax * 8 + 0xFFFFFF78u), 0) = xm0.u[0];
    /* 4A4AD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4A4AE: movss dword ptr [ebp + eax*8 - 0xe0], xmm3 */
    U32((ebp + eax * 8 + 0xFFFFFF20u), 0) = xm3.u[0];
    /* 4A4B7: movss dword ptr [ebp + eax*8 - 0x94], xmm5 */
    U32((ebp + eax * 8 + 0xFFFFFF6Cu), 0) = xm5.u[0];
    /* 4A4C0: movaps xmm0, xmm1 */
    xm0 = xm1;
    /* 4A4C3: mulss xmm0, dword ptr [ebp - 0x3c] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFC4u), 0);
    /* 4A4C8: movss dword ptr [ebp + eax*8 - 0xdc], xmm0 */
    U32((ebp + eax * 8 + 0xFFFFFF24u), 0) = xm0.u[0];
    /* 4A4D1: movss xmm0, dword ptr [0x3a3114] */
    xm0.u[0] = U32(0x003A3114u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A4D9: movss dword ptr [ebp + eax*8 - 0xd8], xmm2 */
    U32((ebp + eax * 8 + 0xFFFFFF28u), 0) = xm2.u[0];
    /* 4A4E2: movss dword ptr [ebp + eax*8 - 0x8c], xmm5 */
    U32((ebp + eax * 8 + 0xFFFFFF74u), 0) = xm5.u[0];
    /* 4A4EB: movss dword ptr [ebp + eax*8 - 0x88], xmm0 */
    U32((ebp + eax * 8 + 0xFFFFFF78u), 0) = xm0.u[0];
    /* 4A4F4: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4A4F5: comiss xmm6, xmm1 */
    lf_comiss(&fl, xm6.f[0], xm1.f[0]);
    /* 4A4F8: jbe 0x4a517 */
    if (CC_BE(fl)) goto L_4A517;
    /* 4A4FA: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 4A4FD: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4A500: jae 0x4a52d */
    if (CC_AE(fl)) goto L_4A52D;
    /* 4A502: divss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] / xm6.f[0];
    /* 4A506: mulss xmm1, dword ptr [0x3b1af0] */
    xm1.f[0] = xm1.f[0] * F32(0x003B1AF0u, 0);
    /* 4A50E: subss xmm5, xmm1 */
    xm5.f[0] = xm5.f[0] - xm1.f[0];
    /* 4A512: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4A515: jmp 0x4a523 */
    goto L_4A523;
L_4A517: ;
    /* 4A517: subss xmm5, dword ptr [0x3b1af0] */
    xm5.f[0] = xm5.f[0] - F32(0x003B1AF0u, 0);
    /* 4A51F: subss xmm1, xmm6 */
    xm1.f[0] = xm1.f[0] - xm6.f[0];
L_4A523: ;
    /* 4A523: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4A524: cmp ecx, 5 */
    (void)lf_sub(&fl, ecx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A527: jl 0x4a430 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_4A430; }
L_4A52D: ;
    /* 4A52D: lea ecx, [ebp - 0x8c] */
    ecx = (ebp + 0xFFFFFF74u);
    /* 4A533: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A534: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A535: lea edx, [ebp - 0x34] */
    edx = (ebp + 0xFFFFFFCCu);
    /* 4A538: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A539: lea eax, [ebp - 0xdc] */
    eax = (ebp + 0xFFFFFF24u);
    /* 4A53F: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 4A542: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4A547: movss xmm2, dword ptr [ebp - 8] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A54C: movss xmm4, dword ptr [0x3b1a4c] */
    xm4.u[0] = U32(0x003B1A4Cu, 0); xm4.u[1] = xm4.u[2] = xm4.u[3] = 0;
    /* 4A554: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4A557: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A559: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 4A55B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 4A55D: lea ecx, [ecx] */
    ecx = (ecx);
L_4A560: ;
    /* 4A560: movss xmm5, dword ptr [0x3b1ae8] */
    xm5.u[0] = U32(0x003B1AE8u, 0); xm5.u[1] = xm5.u[2] = xm5.u[3] = 0;
    /* 4A568: movss xmm3, dword ptr [ebp - 0x1c] */
    xm3.u[0] = U32((ebp + 0xFFFFFFE4u), 0); xm3.u[1] = xm3.u[2] = xm3.u[3] = 0;
    /* 4A56D: movaps xmm0, xmm2 */
    xm0 = xm2;
    /* 4A570: mulss xmm0, dword ptr [ebp - 0x14] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFECu), 0);
    /* 4A575: comiss xmm0, xmm5 */
    lf_comiss(&fl, xm0.f[0], xm5.f[0]);
    /* 4A578: movaps xmm1, xmm3 */
    xm1 = xm3;
    /* 4A57B: jbe 0x4a5a9 */
    if (CC_BE(fl)) goto L_4A5A9;
    /* 4A57D: subss xmm0, xmm5 */
    xm0.f[0] = xm0.f[0] - xm5.f[0];
    /* 4A581: mulss xmm0, dword ptr [0x3b1e48] */
    xm0.f[0] = xm0.f[0] * F32(0x003B1E48u, 0);
    /* 4A589: mulss xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    /* 4A58D: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 4A590: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4A594: movss xmm0, dword ptr [edi + 0xc] */
    xm0.u[0] = U32((edi + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A599: mulss xmm1, xmm1 */
    xm1.f[0] = xm1.f[0] * xm1.f[0];
    /* 4A59D: subss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] - xm3.f[0];
    /* 4A5A1: mulss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] * xm0.f[0];
    /* 4A5A5: addss xmm1, xmm3 */
    xm1.f[0] = xm1.f[0] + xm3.f[0];
L_4A5A9: ;
    /* 4A5A9: movss xmm0, dword ptr [0x38881c] */
    xm0.u[0] = U32(0x0038881Cu, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A5B1: movss dword ptr [ebp + eax - 0x88], xmm0 */
    U32((ebp + eax + 0xFFFFFF78u), 0) = xm0.u[0];
    /* 4A5BA: movss xmm0, dword ptr [ebp - 0xc] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF4u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A5BF: movss dword ptr [ebp + eax - 0xdc], xmm2 */
    U32((ebp + eax + 0xFFFFFF24u), 0) = xm2.u[0];
    /* 4A5C8: movss dword ptr [ebp + eax - 0xd8], xmm1 */
    U32((ebp + eax + 0xFFFFFF28u), 0) = xm1.u[0];
    /* 4A5D1: movss dword ptr [ebp + eax - 0x8c], xmm4 */
    U32((ebp + eax + 0xFFFFFF74u), 0) = xm4.u[0];
    /* 4A5DA: add ecx, 2 */
    ecx = lf_add(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A5DD: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A5E0: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 4A5E3: jbe 0x4a602 */
    if (CC_BE(fl)) goto L_4A602;
    /* 4A5E5: xorps xmm1, xmm1 */
    xm1.u[0] = xm1.u[0] ^ xm1.u[0];
    xm1.u[1] = xm1.u[1] ^ xm1.u[1];
    xm1.u[2] = xm1.u[2] ^ xm1.u[2];
    xm1.u[3] = xm1.u[3] ^ xm1.u[3];
    /* 4A5E8: comiss xmm1, xmm2 */
    lf_comiss(&fl, xm1.f[0], xm2.f[0]);
    /* 4A5EB: jae 0x4a618 */
    if (CC_AE(fl)) goto L_4A618;
    /* 4A5ED: divss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] / xm0.f[0];
    /* 4A5F1: mulss xmm2, dword ptr [0x3b1af0] */
    xm2.f[0] = xm2.f[0] * F32(0x003B1AF0u, 0);
    /* 4A5F9: subss xmm4, xmm2 */
    xm4.f[0] = xm4.f[0] - xm2.f[0];
    /* 4A5FD: movaps xmm2, xmm1 */
    xm2 = xm1;
    /* 4A600: jmp 0x4a60e */
    goto L_4A60E;
L_4A602: ;
    /* 4A602: subss xmm4, dword ptr [0x3b1af0] */
    xm4.f[0] = xm4.f[0] - F32(0x003B1AF0u, 0);
    /* 4A60A: subss xmm2, xmm0 */
    xm2.f[0] = xm2.f[0] - xm0.f[0];
L_4A60E: ;
    /* 4A60E: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 4A60F: cmp edx, 5 */
    (void)lf_sub(&fl, edx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 4A612: jl 0x4a560 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_4A560; }
L_4A618: ;
    /* 4A618: lea eax, [ebp - 0x8c] */
    eax = (ebp + 0xFFFFFF74u);
    /* 4A61E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A61F: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A620: lea ecx, [ebp - 0x34] */
    ecx = (ebp + 0xFFFFFFCCu);
    /* 4A623: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 4A624: lea eax, [ebp - 0xdc] */
    eax = (ebp + 0xFFFFFF24u);
    /* 4A62A: lea ecx, [edi + 0x10] */
    ecx = (edi + 0x10u);
    /* 4A62D: call 0x1c7ad0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u)fn_001C7AD0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 4A632: movss xmm0, dword ptr [ebp - 8] */
    xm0.u[0] = U32((ebp + 0xFFFFFFF8u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 4A637: movss xmm1, dword ptr [0x3b1a90] */
    xm1.u[0] = U32(0x003B1A90u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 4A63F: movss xmm2, dword ptr [ebp - 0x10] */
    xm2.u[0] = U32((ebp + 0xFFFFFFF0u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 4A644: mulss xmm2, dword ptr [0x3a6d78] */
    xm2.f[0] = xm2.f[0] * F32(0x003A6D78u, 0);
    /* 4A64C: subss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    /* 4A650: mulss xmm0, dword ptr [ebp - 0x24] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFDCu), 0);
    /* 4A655: cvttss2si edx, xmm0 */
    edx = (uint32_t)x86_cvtt(xm0.f[0]);
    /* 4A659: cvtsi2ss xmm0, edx */
    xm0.f[0] = (float)(int32_t)edx;
    /* 4A65D: mulss xmm0, dword ptr [ebp - 0x28] */
    xm0.f[0] = xm0.f[0] * F32((ebp + 0xFFFFFFD8u), 0);
    /* 4A662: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 4A665: comiss xmm0, xmm1 */
    lf_comiss(&fl, xm0.f[0], xm1.f[0]);
    /* 4A668: movss dword ptr [ebp - 8], xmm0 */
    U32((ebp + 0xFFFFFFF8u), 0) = xm0.u[0];
    /* 4A66D: movss dword ptr [ebp - 0x10], xmm2 */
    U32((ebp + 0xFFFFFFF0u), 0) = xm2.u[0];
    /* 4A672: ja 0x4a335 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_4A335; }
    /* 4A678: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 4A679: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 4A67A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 4A67B: mov esp, ebp */
    esp = ebp;
    /* 4A67D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 4A67E: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
