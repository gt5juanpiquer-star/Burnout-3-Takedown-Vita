/* 0x0034DAF0 — elevado automáticamente de 48 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
void fn_0034DAF0_nat(uint32_t src);
uint32_t fn_0034DAF0(uint32_t a_s0)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034DAF0U), 0)) { fn_0034DAF0_nat(a_s0); return 0; }
    XB_COV(8437);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34DAF0: ;
    /* 34DAF0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DAF1: mov esi, dword ptr [esp + 8] */
    esi = P_U32((esp + 0x8u), 0);
    /* 34DAF5: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34DAF6: mov edi, dword ptr [0x35fee8] */
    edi = U32(0x0035FEE8u, 0);
    /* 34DAFC: add edi, 0xf00 */
    edi = lf_add(&fl, edi, 0xF00u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB02: mov ecx, 0x11 */
    ecx = 0x11u;
    /* 34DB07: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34DB09: mov ecx, dword ptr [0x35fef0] */
    ecx = U32(0x0035FEF0u, 0);
    /* 34DB0F: or ecx, 0x9000 */
    ecx = lf_logic(&fl, ecx | 0x9000u, 0xFFFFFFFFu, 0x80000000u);
    /* 34DB15: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34DB16: mov dword ptr [0x35fef0], ecx */
    U32(0x0035FEF0u, 0) = (uint32_t)(ecx);
    /* 34DB1C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34DB1D: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
