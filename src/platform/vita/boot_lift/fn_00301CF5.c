/* 0x00301CF5 — elevado automáticamente de 97 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0030155B(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00301CF5(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7455);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_301CF5: ;
    /* 301CF5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301CF6: mov esi, ecx */
    esi = ecx;
    /* 301CF8: cmp dword ptr [esi + 0x58], 0 */
    (void)lf_sub(&fl, U32((esi + 0x58u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 301CFC: jne 0x301d1f */
    if (CC_NE(fl)) goto L_301D1F;
    /* 301CFE: push dword ptr [esi + 0x10] */
    { uint32_t lf_v = U32((esi + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D01: call 0x30155b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0030155B)(P_U32(esp, 0));
    esp += 4;
    /* 301D06: imul eax, dword ptr [0x31adc0] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32(0x0031ADC0u, 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 301D0D: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 301D0F: mov ecx, 0x3e8 */
    ecx = 0x3E8u;
    /* 301D14: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 301D16: imul eax, dword ptr [esi + 0x14] */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)U32((esi + 0x14u), 0); uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 301D1A: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D1C: mov dword ptr [esi + 0x58], eax */
    U32((esi + 0x58u), 0) = (uint32_t)(eax);
L_301D1F: ;
    /* 301D1F: mov eax, dword ptr [esi + 0x58] */
    eax = U32((esi + 0x58u), 0);
    /* 301D22: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D23: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 301D24: mov edi, dword ptr [esp + 0x10] */
    edi = P_U32((esp + 0x10u), 0);
    /* 301D28: mov ecx, dword ptr [edi + 4] */
    ecx = U32((edi + 0x4u), 0);
    /* 301D2B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 301D2D: mov edx, eax */
    edx = eax;
    /* 301D2F: jbe 0x301d33 */
    if (CC_BE(fl)) goto L_301D33;
    /* 301D31: mov edx, ecx */
    edx = ecx;
L_301D33: ;
    /* 301D33: mov edi, dword ptr [edi] */
    edi = U32((edi), 0);
    /* 301D35: mov ecx, edx */
    ecx = edx;
    /* 301D37: mov ebx, ecx */
    ebx = ecx;
    /* 301D39: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D3C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 301D3E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 301D40: mov ecx, ebx */
    ecx = ebx;
    /* 301D42: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 301D45: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 301D47: sub dword ptr [esi + 0x58], edx */
    U32((esi + 0x58u), 0) = (uint32_t)(lf_sub(&fl, U32((esi + 0x58u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 301D4A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 301D4B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 301D4C: jne 0x301d52 */
    if (CC_NE(fl)) goto L_301D52;
    /* 301D4E: and dword ptr [esi + 8], 0 */
    U32((esi + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((esi + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_301D52: ;
    /* 301D52: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 301D53: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
