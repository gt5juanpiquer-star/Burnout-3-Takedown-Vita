/* 0x001E9E20 — elevado automáticamente de 221 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;
extern void fn_001E9BC0(void);
typedef float (*lfs_float_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001E9E20(uint32_t eax, uint32_t ecx, uint32_t ebx, uint32_t a_s0)
{
    XB_COV(4717);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t edx = 0;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1E9E20: ;
    /* 1E9E20: sub esp, 0x20 */
    esp = lf_sub(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E23: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E24: mov ebp, dword ptr [esp + 0x28] */
    ebp = P_U32((esp + 0x28u), 0);
    /* 1E9E28: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E2A: mov edi, eax */
    edi = eax;
    /* 1E9E2C: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E2D: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 1E9E31: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E32: mov esi, ecx */
    esi = ecx;
    /* 1E9E34: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1E9E36: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E37: mov eax, ebx */
    eax = ebx;
    /* 1E9E39: call 0x1e9bc0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_001E9BC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E9E3E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E3F: lea ecx, [esp + 0x30] */
    ecx = (esp + 0x30u);
    /* 1E9E43: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E44: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1E9E46: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E47: mov eax, ebx */
    eax = ebx;
    /* 1E9E49: movss dword ptr [esp + 0x2c], xmm0 */
    P_U32((esp + 0x2Cu), 0) = xm0.u[0];
    /* 1E9E4F: call 0x1e9bc0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_001E9BC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E9E54: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E55: lea edx, [esp + 0x40] */
    edx = (esp + 0x40u);
    /* 1E9E59: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E5A: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1E9E5C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E5D: mov eax, ebx */
    eax = ebx;
    /* 1E9E5F: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 1E9E65: call 0x1e9bc0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_001E9BC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E9E6A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E6B: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 1E9E6F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E70: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 1E9E72: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1E9E73: mov eax, ebx */
    eax = ebx;
    /* 1E9E75: movss dword ptr [esp + 0x54], xmm0 */
    P_U32((esp + 0x54u), 0) = xm0.u[0];
    /* 1E9E7B: call 0x1e9bc0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u_u_u_u_u)fn_001E9BC0)(eax, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    /* 1E9E80: movss xmm1, dword ptr [esp + 0x4c] */
    xm1.u[0] = P_U32((esp + 0x4Cu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9E86: add esp, 0x40 */
    esp = lf_add(&fl, esp, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E89: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9E8B: comiss xmm1, xmm1 */
    lf_comiss(&fl, xm1.f[0], xm1.f[0]);
    /* 1E9E8E: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 1E9E94: jbe 0x1e9e96 */
    if (CC_BE(fl)) goto L_1E9E96;
L_1E9E96: ;
    /* 1E9E96: comiss xmm1, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x10u), 0));
    /* 1E9E9B: jbe 0x1e9ea2 */
    if (CC_BE(fl)) goto L_1E9EA2;
    /* 1E9E9D: mov eax, 1 */
    eax = 0x1u;
L_1E9EA2: ;
    /* 1E9EA2: movss xmm1, dword ptr [esp + eax*4 + 0xc] */
    xm1.u[0] = U32((esp + eax * 4 + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9EA8: comiss xmm1, dword ptr [esp + 0x14] */
    lf_comiss(&fl, xm1.f[0], P_F32((esp + 0x14u), 0));
    /* 1E9EAD: jbe 0x1e9eb4 */
    if (CC_BE(fl)) goto L_1E9EB4;
    /* 1E9EAF: mov eax, 2 */
    eax = 0x2u;
L_1E9EB4: ;
    /* 1E9EB4: movss xmm1, dword ptr [esp + eax*4 + 0xc] */
    xm1.u[0] = U32((esp + eax * 4 + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1E9EBA: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1E9EBD: jbe 0x1e9ec4 */
    if (CC_BE(fl)) goto L_1E9EC4;
    /* 1E9EBF: mov eax, 3 */
    eax = 0x3u;
L_1E9EC4: ;
    /* 1E9EC4: movss xmm0, dword ptr [edi + 0x14] */
    xm0.u[0] = U32((edi + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1E9EC9: comiss xmm0, dword ptr [esp + eax*4 + 0xc] */
    lf_comiss(&fl, xm0.f[0], F32((esp + eax * 4 + 0xCu), 0));
    /* 1E9ECE: jbe 0x1e9ef4 */
    if (CC_BE(fl)) goto L_1E9EF4;
    /* 1E9ED0: mov edi, ebp */
    edi = ebp;
    /* 1E9ED2: mov ecx, 8 */
    ecx = 0x8u;
    /* 1E9ED7: mov esi, ebx */
    esi = ebx;
    /* 1E9ED9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 1E9EDB: movzx ecx, byte ptr [esp + eax*4 + 0x1c] */
    ecx = U8((esp + eax * 4 + 0x1Cu), 0);
    /* 1E9EE0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9EE1: mov dword ptr [ebp + eax*4], ecx */
    U32((ebp + eax * 4), 0) = (uint32_t)(ecx);
    /* 1E9EE5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9EE6: mov dword ptr [ebx + eax*4 + 0x10], ecx */
    U32((ebx + eax * 4 + 0x10u), 0) = (uint32_t)(ecx);
    /* 1E9EEA: mov eax, 1 */
    eax = 0x1u;
    /* 1E9EEF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9EF0: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9EF3: ret  */
    goto Lret;
L_1E9EF4: ;
    /* 1E9EF4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1E9EF5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1E9EF6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9EF8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1E9EF9: add esp, 0x20 */
    esp = lf_add(&fl, esp, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 1E9EFC: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
