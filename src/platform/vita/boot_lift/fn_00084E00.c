/* 0x00084E00 — elevado automáticamente de 140 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00153650(void);
extern void fn_00153900(void);
extern void fn_00155FF0(void);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);
typedef void (*lfs_void_u_u)(uint32_t, uint32_t);

uint32_t fn_00084E00(uint32_t eax, uint32_t a_s0)
{
    XB_COV(2081);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_84E00: ;
    /* 84E00: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E01: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E02: mov ebp, dword ptr [esp + 0xc] */
    ebp = P_U32((esp + 0xCu), 0);
    /* 84E06: mov ebx, dword ptr [ebp + 0x9b8] */
    ebx = U32((ebp + 0x9B8u), 0);
    /* 84E0C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E0D: mov esi, eax */
    esi = eax;
    /* 84E0F: call 0x153650 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00153650)(ebx);
    /* 84E14: cmp esi, 1 */
    (void)lf_sub(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 84E17: mov eax, dword ptr [ebp + 0x9b8] */
    eax = U32((ebp + 0x9B8u), 0);
    /* 84E1D: lea ebx, [ebp + 0x960] */
    ebx = (ebp + 0x960u);
    /* 84E23: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 84E27: jge 0x84e3b */
    if (CC_GE(fl)) goto L_84E3B;
    /* 84E29: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E2A: mov ecx, 0x16 */
    ecx = 0x16u;
    /* 84E2F: mov esi, 0x3ecc40 */
    esi = 0x3ECC40u;
    /* 84E34: mov edi, ebx */
    edi = ebx;
    /* 84E36: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 84E38: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84E39: jmp 0x84e49 */
    goto L_84E49;
L_84E3B: ;
    /* 84E3B: lea ecx, [esi - 1] */
    ecx = (esi + 0xFFFFFFFFu);
    /* 84E3E: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E3F: mov eax, ebx */
    eax = ebx;
    /* 84E41: call 0x155ff0 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u)fn_00155FF0)(eax, P_U32(esp, 0));
    esp += 4;
    /* 84E46: mov dword ptr [ebx + 0x50], esi */
    U32((ebx + 0x50u), 0) = (uint32_t)(esi);
L_84E49: ;
    /* 84E49: mov eax, dword ptr [ebp + 0x964] */
    eax = U32((ebp + 0x964u), 0);
    /* 84E4F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84E51: je 0x84e80 */
    if (CC_E(fl)) goto L_84E80;
    /* 84E53: mov edx, dword ptr [ebp + 0x9c0] */
    edx = U32((ebp + 0x9C0u), 0);
    /* 84E59: mov eax, dword ptr [ebp + 0x9b8] */
    eax = U32((ebp + 0x9B8u), 0);
    /* 84E5F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84E60: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 84E62: mov edx, ebx */
    edx = ebx;
    /* 84E64: call 0x153900 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00153900)(edx, eax, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 84E69: mov eax, dword ptr [ebp + 0x9b8] */
    eax = U32((ebp + 0x9B8u), 0);
    /* 84E6F: add eax, 0x4e4 */
    eax = lf_add(&fl, eax, 0x4E4u, 0xFFFFFFFFu, 0x80000000u);
    /* 84E74: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84E75: mov dword ptr [ebp + 0x9bc], eax */
    U32((ebp + 0x9BCu), 0) = (uint32_t)(eax);
    /* 84E7B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84E7C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84E7D: ret 4 */
    goto Lret;
L_84E80: ;
    /* 84E80: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84E81: mov dword ptr [ebp + 0x9bc], ebx */
    U32((ebp + 0x9BCu), 0) = (uint32_t)(ebx);
    /* 84E87: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84E88: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 84E89: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
