/* 0x0020FE1B — elevado automáticamente de 152 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D154A(void);
extern void fn_001D15CE(void);
extern void fn_001D1DBD(void);
extern void fn_0020FDA8(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0020FE1B(void)
{
    XB_COV(5606);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_20FE1B: ;
    /* 20FE1B: mov eax, dword ptr [0x3c6154] */
    eax = U32(0x003C6154u, 0);
    /* 20FE20: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE21: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE22: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 20FE24: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 20FE27: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE28: je 0x20fe50 */
    if (CC_E(fl)) goto L_20FE50;
    /* 20FE2A: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE2B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE2C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE2D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE2E: call 0x1d15ce */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D15CE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 20FE33: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE39: call 0x1d154a */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D154A)(P_U32(esp, 0));
    esp += 4;
    /* 20FE3E: push dword ptr [0x3c6154] */
    { uint32_t lf_v = U32(0x003C6154u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE44: call 0x1d1dbd */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1DBD)(P_U32(esp, 0));
    esp += 4;
    /* 20FE49: or dword ptr [0x3c6154], 0xffffffff */
    U32(0x003C6154u, 0) = (uint32_t)(lf_logic(&fl, U32(0x003C6154u, 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_20FE50: ;
    /* 20FE50: push 0x20fded */
    esp -= 4;
    P_U32(esp, 0) = 0x20FDEDu;
    /* 20FE55: push 0x76b790 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B790u;
    /* 20FE5A: call 0x20fda8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FDA8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20FE5F: mov esi, 0x20fe0b */
    esi = 0x20FE0Bu;
    /* 20FE64: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE65: push 0x76b950 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B950u;
    /* 20FE6A: call 0x20fda8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FDA8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20FE6F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 20FE70: push 0x76b7a0 */
    esp -= 4;
    P_U32(esp, 0) = 0x76B7A0u;
    /* 20FE75: call 0x20fda8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0020FDA8)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 20FE7A: or dword ptr [0x3c6150], 0xffffffff */
    U32(0x003C6150u, 0) = (uint32_t)(lf_logic(&fl, U32(0x003C6150u, 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 20FE81: push 0x22 */
    esp -= 4;
    P_U32(esp, 0) = 0x22u;
    /* 20FE83: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20FE84: push 0x1c */
    esp -= 4;
    P_U32(esp, 0) = 0x1Cu;
    /* 20FE86: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 20FE88: mov edi, 0x76b700 */
    edi = 0x76B700u;
    /* 20FE8D: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20FE8F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 20FE90: mov edi, 0x76b7c0 */
    edi = 0x76B7C0u;
    /* 20FE95: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 20FE97: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 20FE98: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 20FE99: mov dword ptr [0x41d0ec], ebx */
    U32(0x0041D0ECu, 0) = (uint32_t)(ebx);
    /* 20FE9F: mov dword ptr [0x76b948], ebx */
    U32(0x0076B948u, 0) = (uint32_t)(ebx);
    /* 20FEA5: mov dword ptr [0x76b944], ebx */
    U32(0x0076B944u, 0) = (uint32_t)(ebx);
    /* 20FEAB: mov dword ptr [0x76b830], ebx */
    U32(0x0076B830u, 0) = (uint32_t)(ebx);
    /* 20FEB1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 20FEB2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
