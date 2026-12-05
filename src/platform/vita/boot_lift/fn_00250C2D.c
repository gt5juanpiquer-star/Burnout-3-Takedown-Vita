/* 0x00250C2D — elevado automáticamente de 70 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00250883(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00250C2D(uint32_t ecx)
{
    XB_COV(6794);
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
L_250C2D: ;
    /* 250C2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250C2E: mov esi, ecx */
    esi = ecx;
    /* 250C30: mov ecx, dword ptr [esi + 0x10] */
    ecx = U32((esi + 0x10u), 0);
    /* 250C33: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 250C34: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250C36: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 250C38: je 0x250c3f */
    if (CC_E(fl)) goto L_250C3F;
    /* 250C3A: call 0x250883 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00250883)(ecx);
L_250C3F: ;
    /* 250C3F: mov dword ptr [esi + 0x4c], edi */
    U32((esi + 0x4Cu), 0) = (uint32_t)(edi);
    /* 250C42: mov dword ptr [esi + 0x48], edi */
    U32((esi + 0x48u), 0) = (uint32_t)(edi);
    /* 250C45: mov dword ptr [esi + 0x14], edi */
    U32((esi + 0x14u), 0) = (uint32_t)(edi);
    /* 250C48: mov edi, dword ptr [esi + 0x20] */
    edi = U32((esi + 0x20u), 0);
    /* 250C4B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250C4D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C4E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C4F: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 250C51: mov edi, dword ptr [esi + 0x24] */
    edi = U32((esi + 0x24u), 0);
    /* 250C54: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 250C56: mov ecx, 0xa0 */
    ecx = 0xA0u;
    /* 250C5B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 250C5D: mov edi, esi */
    edi = esi;
    /* 250C5F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C60: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C61: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C62: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 250C65: mov dword ptr [esi + 0x50], eax */
    U32((esi + 0x50u), 0) = (uint32_t)(eax);
    /* 250C68: lea edi, [esi + 0x28] */
    edi = (esi + 0x28u);
    /* 250C6B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C6C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C6D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C6E: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C6F: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 250C70: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 250C71: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 250C72: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
