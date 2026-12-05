/* 0x00326B2C — elevado automáticamente de 91 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
extern void fn_0033BEDD(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00326B2C(uint32_t ecx)
{
    XB_COV(7766);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 4;
    P_U32(esp, 0) = 0;
L_326B2C: ;
    /* 326B2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B2E: mov esi, ecx */
    esi = ecx;
    /* 326B30: cmp dword ptr [esi + 0xc], 0 */
    (void)lf_sub(&fl, U32((esi + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 326B34: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 326B36: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 326B37: je 0x326b45 */
    if (CC_E(fl)) goto L_326B45;
    /* 326B39: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 326B3E: sub eax, dword ptr [esi + 0xc] */
    eax = lf_sub(&fl, eax, U32((esi + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 326B41: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 326B43: jb 0x326b84 */
    if (CC_B(fl)) goto L_326B84;
L_326B45: ;
    /* 326B45: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B46: lea edx, [esi + 0x10] */
    edx = (esi + 0x10u);
    /* 326B49: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B4A: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 326B4C: mov edi, edx */
    edi = edx;
    /* 326B4E: mov ecx, ebx */
    ecx = ebx;
    /* 326B50: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 326B52: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 326B54: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B55: push dword ptr [esi + 8] */
    { uint32_t lf_v = U32((esi + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 326B58: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
    /* 326B5E: mov dword ptr [esi + 0x18], 8 */
    U32((esi + 0x18u), 0) = (uint32_t)(0x8u);
    /* 326B65: mov dword ptr [esi + 0x1c], ebx */
    U32((esi + 0x1Cu), 0) = (uint32_t)(ebx);
    /* 326B68: mov dword ptr [esi + 0x2c], 0x1f */
    U32((esi + 0x2Cu), 0) = (uint32_t)(0x1Fu);
    /* 326B6F: mov dword ptr [esi + 0x3c], 0x2f */
    U32((esi + 0x3Cu), 0) = (uint32_t)(0x2Fu);
    /* 326B76: call 0x33bedd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0033BEDD)(ebx, esi, edi, ebp, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36)); esp += 12;
    /* 326B7B: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 326B80: mov dword ptr [esi + 0xc], eax */
    U32((esi + 0xCu), 0) = (uint32_t)(eax);
    /* 326B83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_326B84: ;
    /* 326B84: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 326B85: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 326B86: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
