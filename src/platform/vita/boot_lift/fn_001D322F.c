/* 0x001D322F — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: XapiBootToDash [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D0348(void);
extern void fn_001D2D47(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D322F(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(4329);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3248), esp;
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
    esp = lf_base + 3248 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1D322F: ;
    /* 1D322F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3230: mov ebp, esp */
    ebp = esp;
    /* 1D3232: sub esp, 0xc00 */
    esp = lf_sub(&fl, esp, 0xC00u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3238: mov eax, dword ptr [0x10118] */
    eax = U32(0x00010118u, 0);
    /* 1D323D: cmp dword ptr [eax + 8], 0xfffe0000 */
    (void)lf_sub(&fl, U32((eax + 0x8u), 0), 0xFFFE0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3244: je 0x1d328b */
    if (CC_E(fl)) goto L_1D328B;
    /* 1D3246: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D3247: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D3249: mov ecx, 0x300 */
    ecx = 0x300u;
    /* 1D324E: lea edi, [ebp - 0xc00] */
    edi = (ebp + 0xFFFFF400u);
    /* 1D3254: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 1D3256: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 1D3259: and dword ptr [ebp - 0xbfc], 0 */
    U32((ebp + 0xFFFFF404u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFF404u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 1D3260: mov dword ptr [ebp - 0xc00], eax */
    U32((ebp + 0xFFFFF400u), 0) = (uint32_t)(eax);
    /* 1D3266: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 1D3269: mov dword ptr [ebp - 0xbf8], eax */
    U32((ebp + 0xFFFFF408u), 0) = (uint32_t)(eax);
    /* 1D326F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 1D3272: mov dword ptr [ebp - 0xbf4], eax */
    U32((ebp + 0xFFFFF40Cu), 0) = (uint32_t)(eax);
    /* 1D3278: lea eax, [ebp - 0xc00] */
    eax = (ebp + 0xFFFFF400u);
    /* 1D327E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D327F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D3281: call 0x1d0348 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D0348)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D3286: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1D3287: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D3288: ret 0xc */
    goto Lret;
L_1D328B: ;
    /* 1D328B: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 1D328D: call dword ptr [0x36bbd8] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBD8u, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D3293: int3  */
    /* 1D3294: push 0x4000 */
    esp -= 4;
    P_U32(esp, 0) = 0x4000u;
    /* 1D3299: push dword ptr [esp + 8] */
    { uint32_t lf_v = P_U32((esp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D329D: call 0x1d2d47 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u)fn_001D2D47)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 1D32A2: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
