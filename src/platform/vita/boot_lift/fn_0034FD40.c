#pragma GCC optimize ("O3")   /* caliente (docs/decomp/calientes.txt) */
/* 0x0034FD40 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/lift.h"

extern void fn_00351DC0(void);
typedef uint32_t (*lfs_uint32_t_v)(void);

int xk_d3d_nat_fn(uint32_t a);
uint32_t fn_0034FD40_nat(uint32_t ecx, uint32_t edx, uint32_t a_s0);
uint32_t fn_0034FD40(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    d3d_kgen++; d3d_k_otros = 1u; { uint32_t c0_ = ecx, c1_ = ecx + ((a_s0 + 3u) >> 2), b_; if (c0_ >= 192u || c1_ > 192u) d3d_k_masc = ~0ull; else for (b_ = c0_ >> 2; c1_ > c0_ && b_ <= ((c1_ - 1u) >> 2); b_++) d3d_k_masc |= 1ull << b_; }      /* (14-dic) bloques de constantes que carga */
         /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x0034FD40U), 0)) return fn_0034FD40_nat(ecx, edx, a_s0);
    XB_COV(8471);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    uint64_t mmx[8] = {0};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 112 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_34FD40: ;
    /* 34FD40: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FD41: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FD42: mov edi, dword ptr [0x35da40] */
    edi = U32(0x0035DA40u, 0);
    /* 34FD48: mov esi, edx */
    esi = edx;
    /* 34FD4A: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 34FD4E: cmp edi, dword ptr [0x35da44] */
    (void)lf_sub(&fl, edi, U32(0x0035DA44u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FD54: jae 0x34fe00 */
    if (CC_AE(fl)) goto L_34FE00;
L_34FD5A: ;
    /* 34FD5A: mov dword ptr [edi], 0x41ea4 */
    U32((edi), 0) = (uint32_t)(0x41EA4u);
    /* 34FD60: mov dword ptr [edi + 4], ecx */
    U32((edi + 0x4u), 0) = (uint32_t)(ecx);
    /* 34FD63: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FD66: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FD69: jae 0x34fd8a */
    if (CC_AE(fl)) goto L_34FD8A;
L_34FD6B: ;
    /* 34FD6B: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FD6E: mov ecx, eax */
    ecx = eax;
    /* 34FD70: shl eax, 0x12 */
    eax = lf_shl(&fl, eax, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FD73: or eax, 0xb80 */
    eax = lf_logic(&fl, eax | 0xB80u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FD78: mov dword ptr [edi - 4], eax */
    U32((edi + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 34FD7B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_34FD7D: ;
    /* 34FD7D: mov dword ptr [0x35da40], edi */
    U32(0x0035DA40u, 0) = (uint32_t)(edi);
    /* 34FD83: emms  */
    /* 34FD85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34FD86: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34FD87: ret 4 */
    goto Lret;
L_34FD8A: ;
    /* 34FD8A: prefetchnta byte ptr [esi + 0x40] */
    /* 34FD8E: prefetchnta byte ptr [esi + 0x60] */
    /* 34FD92: movq mm0, qword ptr [esi] */
    mmx[0] = ((uint64_t)U32((esi), 0) | ((uint64_t)U32((esi), 4) << 32));
    /* 34FD95: movq mm1, qword ptr [esi + 8] */
    mmx[1] = ((uint64_t)U32((esi + 0x8u), 0) | ((uint64_t)U32((esi + 0x8u), 4) << 32));
    /* 34FD99: movq mm2, qword ptr [esi + 0x10] */
    mmx[2] = ((uint64_t)U32((esi + 0x10u), 0) | ((uint64_t)U32((esi + 0x10u), 4) << 32));
    /* 34FD9D: movq mm3, qword ptr [esi + 0x18] */
    mmx[3] = ((uint64_t)U32((esi + 0x18u), 0) | ((uint64_t)U32((esi + 0x18u), 4) << 32));
    /* 34FDA1: movq mm4, qword ptr [esi + 0x20] */
    mmx[4] = ((uint64_t)U32((esi + 0x20u), 0) | ((uint64_t)U32((esi + 0x20u), 4) << 32));
    /* 34FDA5: movq mm5, qword ptr [esi + 0x28] */
    mmx[5] = ((uint64_t)U32((esi + 0x28u), 0) | ((uint64_t)U32((esi + 0x28u), 4) << 32));
    /* 34FDA9: movq mm6, qword ptr [esi + 0x30] */
    mmx[6] = ((uint64_t)U32((esi + 0x30u), 0) | ((uint64_t)U32((esi + 0x30u), 4) << 32));
    /* 34FDAD: movq mm7, qword ptr [esi + 0x38] */
    mmx[7] = ((uint64_t)U32((esi + 0x38u), 0) | ((uint64_t)U32((esi + 0x38u), 4) << 32));
    /* 34FDB1: mov dword ptr [edi], 0x400b80 */
    U32((edi), 0) = (uint32_t)(0x400B80u);
    /* 34FDB7: movq qword ptr [edi + 4], mm0 */
    U32((edi + 0x4u), 0) = (uint32_t)mmx[0]; U32((edi + 0x4u), 4) = (uint32_t)(mmx[0] >> 32);
    /* 34FDBB: movq qword ptr [edi + 0xc], mm1 */
    U32((edi + 0xCu), 0) = (uint32_t)mmx[1]; U32((edi + 0xCu), 4) = (uint32_t)(mmx[1] >> 32);
    /* 34FDBF: movq qword ptr [edi + 0x14], mm2 */
    U32((edi + 0x14u), 0) = (uint32_t)mmx[2]; U32((edi + 0x14u), 4) = (uint32_t)(mmx[2] >> 32);
    /* 34FDC3: movq qword ptr [edi + 0x1c], mm3 */
    U32((edi + 0x1Cu), 0) = (uint32_t)mmx[3]; U32((edi + 0x1Cu), 4) = (uint32_t)(mmx[3] >> 32);
    /* 34FDC7: movq qword ptr [edi + 0x24], mm4 */
    U32((edi + 0x24u), 0) = (uint32_t)mmx[4]; U32((edi + 0x24u), 4) = (uint32_t)(mmx[4] >> 32);
    /* 34FDCB: movq qword ptr [edi + 0x2c], mm5 */
    U32((edi + 0x2Cu), 0) = (uint32_t)mmx[5]; U32((edi + 0x2Cu), 4) = (uint32_t)(mmx[5] >> 32);
    /* 34FDCF: movq qword ptr [edi + 0x34], mm6 */
    U32((edi + 0x34u), 0) = (uint32_t)mmx[6]; U32((edi + 0x34u), 4) = (uint32_t)(mmx[6] >> 32);
    /* 34FDD3: movq qword ptr [edi + 0x3c], mm7 */
    U32((edi + 0x3Cu), 0) = (uint32_t)mmx[7]; U32((edi + 0x3Cu), 4) = (uint32_t)(mmx[7] >> 32);
    /* 34FDD7: add edi, 0x44 */
    edi = lf_add(&fl, edi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FDDA: sub eax, 0x10 */
    eax = lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FDDD: je 0x34fd7d */
    if (CC_E(fl)) { XB_PUNTO(); goto L_34FD7D; }
    /* 34FDDF: add esi, 0x40 */
    esi = lf_add(&fl, esi, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FDE2: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34FDE5: jb 0x34fd6b */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34FD6B; }
    /* 34FDE7: cmp edi, dword ptr [0x35da44] */
    (void)lf_sub(&fl, edi, U32(0x0035DA44u, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34FDED: jb 0x34fd8a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_34FD8A; }
    /* 34FDEF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FDF0: mov dword ptr [0x35da40], edi */
    U32(0x0035DA40u, 0) = (uint32_t)(edi);
    /* 34FDF6: call 0x351dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00351DC0)();
    /* 34FDFB: mov edi, eax */
    edi = eax;
    /* 34FDFD: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 34FDFE: jmp 0x34fd8a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34FD8A; }
L_34FE00: ;
    /* 34FE00: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FE01: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34FE02: call 0x351dc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_00351DC0)();
    /* 34FE07: mov edi, eax */
    edi = eax;
    /* 34FE09: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34FE0A: pop eax */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; eax = lf_v; }
    /* 34FE0B: jmp 0x34fd5a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_34FD5A; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
