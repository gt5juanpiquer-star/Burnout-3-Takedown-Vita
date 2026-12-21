/* 0x0015F3E0 — elevado automáticamente de 452 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — > `FUN_0015F0A0` / `FUN_0015F270`)** through **Mode 10 (Camera Blender, || | 12 takedown director | **`FUN_0015EF20`, `FUN_0015F0A0`, `FUN_0015F270`, `FUN_0015CDF0`, `FUN_0015D340` executed** + image bytes | `DAT_004CFB20` listener wiring ( */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011640(void);
extern void fn_00011B10(void);
extern void fn_00013D60(void);
extern void fn_000BFEF0(void);
extern void fn_001632A0(void);
extern void fn_00174830(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0015F3E0(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(3357);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(640), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 640 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_15F3E0: ;
    /* 15F3E0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F3E1: mov ebp, esp */
    ebp = esp;
    /* 15F3E3: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F3E6: sub esp, 0x104 */
    esp = lf_sub(&fl, esp, 0x104u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F3EC: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 15F3EF: movss xmm0, dword ptr [0x3b1ba8] */
    xm0.u[0] = U32(0x003B1BA8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F3F7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F3F8: mov ebx, ecx */
    ebx = ecx;
    /* 15F3FA: mov eax, dword ptr [ebx + 0x6c] */
    eax = U32((ebx + 0x6Cu), 0);
    /* 15F3FD: lea eax, [eax + eax*2] */
    eax = (eax + eax * 2);
    /* 15F400: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F403: mov eax, dword ptr [eax + 0x64b73c] */
    eax = U32((eax + 0x64B73Cu), 0);
    /* 15F409: mov ecx, dword ptr [eax + 0x204] */
    ecx = U32((eax + 0x204u), 0);
    /* 15F40F: movss dword ptr [edx + 0x10], xmm0 */
    U32((edx + 0x10u), 0) = xm0.u[0];
    /* 15F414: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 15F418: mov ecx, dword ptr [ebx + 0x54] */
    ecx = U32((ebx + 0x54u), 0);
    /* 15F41B: mov dword ptr [ebx + 0x50], ecx */
    U32((ebx + 0x50u), 0) = (uint32_t)(ecx);
    /* 15F41E: mov ecx, dword ptr [eax + 0x13f4] */
    ecx = U32((eax + 0x13F4u), 0);
    /* 15F424: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F425: mov esi, dword ptr [ecx + 0x18c4] */
    esi = U32((ecx + 0x18C4u), 0);
    /* 15F42B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F42C: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 15F430: mov ax, word ptr [ecx + 0x18c8] */
    SET_LO16(eax, U16((ecx + 0x18C8u), 0));
    /* 15F437: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 15F43B: call 0x174830 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00174830)(eax, esi, edi);
    /* 15F440: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 15F444: mov edx, edi */
    edx = edi;
    /* 15F446: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F447: lea esi, [ebx + 0x10] */
    esi = (ebx + 0x10u);
    /* 15F44A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F44B: call 0x1632a0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001632A0)(esi, P_U32(esp, 0), P_U32(esp, 4));
    /* 15F450: movss xmm0, dword ptr [0x3b20f4] */
    xm0.u[0] = U32(0x003B20F4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F458: subss xmm0, dword ptr [ebx + 0x60] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x60u), 0);
    /* 15F45D: mov edi, dword ptr [esp + 0x20] */
    edi = P_U32((esp + 0x20u), 0);
    /* 15F461: movss dword ptr [esp + 0x24], xmm0 */
    P_U32((esp + 0x24u), 0) = xm0.u[0];
    /* 15F467: movss xmm0, dword ptr [edi + 0x34] */
    xm0.u[0] = U32((edi + 0x34u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F46C: subss xmm0, dword ptr [ebx + 0x44] */
    xm0.f[0] = xm0.f[0] - F32((ebx + 0x44u), 0);
    /* 15F471: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F474: movss dword ptr [esp + 0x18], xmm0 */
    P_U32((esp + 0x18u), 0) = xm0.u[0];
    /* 15F47A: movss xmm0, dword ptr [esp + 0x18] */
    xm0.u[0] = P_U32((esp + 0x18u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F480: minss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = lf_minss(xm0.f[0], P_F32((esp + 0x1Cu), 0));
    /* 15F486: movss dword ptr [esp + 0x3c], xmm0 */
    P_U32((esp + 0x3Cu), 0) = xm0.u[0];
    /* 15F48C: movaps xmm0, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm0, (edi + 0x30u));
    /* 15F490: movaps xmmword ptr [ebx + 0x40], xmm0 */
    lf_store_ps((ebx + 0x40u), &xm0);
    /* 15F494: movss xmm0, dword ptr [ebx + 0x44] */
    xm0.u[0] = U32((ebx + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F499: addss xmm0, dword ptr [esp + 0x3c] */
    xm0.f[0] = xm0.f[0] + P_F32((esp + 0x3Cu), 0);
    /* 15F49F: movss dword ptr [ebx + 0x44], xmm0 */
    U32((ebx + 0x44u), 0) = xm0.u[0];
    /* 15F4A4: xorps xmm0, xmm0 */
    xm0.u[0] = xm0.u[0] ^ xm0.u[0];
    xm0.u[1] = xm0.u[1] ^ xm0.u[1];
    xm0.u[2] = xm0.u[2] ^ xm0.u[2];
    xm0.u[3] = xm0.u[3] ^ xm0.u[3];
    /* 15F4A7: movss dword ptr [esp + 0x40], xmm0 */
    P_U32((esp + 0x40u), 0) = xm0.u[0];
    /* 15F4AD: movss xmm0, dword ptr [ebx + 0x60] */
    xm0.u[0] = U32((ebx + 0x60u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F4B2: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 15F4B6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F4B7: movss dword ptr [esp + 0x48], xmm0 */
    P_U32((esp + 0x48u), 0) = xm0.u[0];
    /* 15F4BD: movss xmm0, dword ptr [ebx + 0x64] */
    xm0.u[0] = U32((ebx + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 15F4C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 15F4C3: lea eax, [esp + 0x28] */
    eax = (esp + 0x28u);
    /* 15F4C7: movss dword ptr [esp + 0x50], xmm0 */
    P_U32((esp + 0x50u), 0) = xm0.u[0];
    /* 15F4CD: call 0x13d60 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00013D60)(eax, P_U32(esp, 0), P_U32(esp, 4));
    /* 15F4D2: movaps xmm0, xmmword ptr [eax] */
    lf_load_ps(&xm0, (eax));
    /* 15F4D5: movaps xmm1, xmmword ptr [edi + 0x30] */
    lf_load_ps(&xm1, (edi + 0x30u));
    /* 15F4D9: movaps xmmword ptr [esp + 0x28], xmm1 */
    lf_store_ps_p((esp + 0x28u), &xm1);
    /* 15F4DE: movss xmm1, dword ptr [ebx + 0x68] */
    xm1.u[0] = U32((ebx + 0x68u), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 15F4E3: addss xmm1, dword ptr [esp + 0x2c] */
    xm1.f[0] = xm1.f[0] + P_F32((esp + 0x2Cu), 0);
    /* 15F4E9: movss dword ptr [esp + 0x2c], xmm1 */
    P_U32((esp + 0x2Cu), 0) = xm1.u[0];
    /* 15F4EF: movaps xmm1, xmmword ptr [esp + 0x28] */
    lf_load_ps_p(&xm1, (esp + 0x28u));
    /* 15F4F4: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 15F4F7: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F4FA: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15F4FE: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15F506: movaps xmmword ptr [esp + 0x20], xmm1 */
    lf_store_ps_p((esp + 0x20u), &xm1);
    /* 15F50B: call 0x11640 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00011640)(eax);
    /* 15F510: mov ecx, 0x414eb0 */
    ecx = 0x414EB0u;
    /* 15F515: lea eax, [esp + 0x20] */
    eax = (esp + 0x20u);
    /* 15F519: lea ebx, [esp + 0xd0] */
    ebx = (esp + 0xD0u);
    /* 15F520: call 0xbfef0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_000BFEF0)(eax, ecx, ebx);
    /* 15F525: movaps xmm0, xmmword ptr [esp + 0x80] */
    lf_load_ps_p(&xm0, (esp + 0x80u));
    /* 15F52D: movaps xmmword ptr [esp + 0x100], xmm0 */
    lf_store_ps_p((esp + 0x100u), &xm0);
    /* 15F535: mov ecx, 0x10 */
    ecx = 0x10u;
    /* 15F53A: mov esi, ebx */
    esi = ebx;
    /* 15F53C: lea edi, [esp + 0x90] */
    edi = (esp + 0x90u);
    /* 15F543: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 15F545: movaps xmm0, xmmword ptr [esp + 0x90] */
    lf_load_ps_p(&xm0, (esp + 0x90u));
    /* 15F54D: movaps xmmword ptr [esp + 0x50], xmm0 */
    lf_store_ps_p((esp + 0x50u), &xm0);
    /* 15F552: movaps xmm0, xmmword ptr [esp + 0xa0] */
    lf_load_ps_p(&xm0, (esp + 0xA0u));
    /* 15F55A: movaps xmmword ptr [esp + 0x60], xmm0 */
    lf_store_ps_p((esp + 0x60u), &xm0);
    /* 15F55F: movaps xmm0, xmmword ptr [esp + 0xb0] */
    lf_load_ps_p(&xm0, (esp + 0xB0u));
    /* 15F567: movaps xmmword ptr [esp + 0x70], xmm0 */
    lf_store_ps_p((esp + 0x70u), &xm0);
    /* 15F56C: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 15F56F: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 15F577: add esi, 0x20 */
    esi = lf_add(&fl, esi, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 15F57A: lea eax, [esp + 0x50] */
    eax = (esp + 0x50u);
    /* 15F57E: mov ecx, esi */
    ecx = esi;
    /* 15F580: movaps xmmword ptr [esp + 0x80], xmm0 */
    lf_store_ps_p((esp + 0x80u), &xm0);
    /* 15F588: call 0x11b10 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00011B10)(eax, ecx);
    /* 15F58D: movaps xmm0, xmmword ptr [esp + 0xc0] */
    lf_load_ps_p(&xm0, (esp + 0xC0u));
    /* 15F595: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 15F596: movaps xmmword ptr [esi + 0x10], xmm0 */
    lf_store_ps((esi + 0x10u), &xm0);
    /* 15F59A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 15F59B: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15F59D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 15F59E: mov esp, ebp */
    esp = ebp;
    /* 15F5A0: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 15F5A1: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
