/* 0x002F6B15 — elevado automáticamente de 143 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D04B2(void);
extern void fn_002F4636(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_002F6B15(uint32_t ecx)
{
    XB_COV(7134);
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
L_2F6B15: ;
    /* 2F6B15: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6B16: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6B17: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6B18: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F6B19: mov ebx, ecx */
    ebx = ecx;
    /* 2F6B1B: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 2F6B1D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6B1E: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 2F6B20: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F6B21: mov dword ptr [ebx + 4], 1 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x1u);
    /* 2F6B28: mov dword ptr [ebx], 0x36c51c */
    U32((ebx), 0) = (uint32_t)(0x36C51Cu);
    /* 2F6B2E: lea edi, [ebx + 0x38] */
    edi = (ebx + 0x38u);
    /* 2F6B31: mov esi, 0x300544 */
    esi = 0x300544u;
    /* 2F6B36: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F6B38: lea eax, [ebx + 0x80] */
    eax = (ebx + 0x80u);
    /* 2F6B3E: mov edx, 0xfff */
    edx = 0xFFFu;
    /* 2F6B43: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 2F6B45: mov dword ptr [ebx + 0x30], ebp */
    U32((ebx + 0x30u), 0) = (uint32_t)(ebp);
    /* 2F6B48: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2F6B4A: lea edi, [ebx + 0x84] */
    edi = (ebx + 0x84u);
    /* 2F6B50: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6B51: mov esi, 0x300510 */
    esi = 0x300510u;
    /* 2F6B56: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F6B58: mov dword ptr [ebx + 0x30], ebp */
    U32((ebx + 0x30u), 0) = (uint32_t)(ebp);
    /* 2F6B5B: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 2F6B5D: mov eax, dword ptr [0x30083c] */
    eax = U32(0x0030083Cu, 0);
    /* 2F6B62: mov ecx, eax */
    ecx = eax;
    /* 2F6B64: and ecx, 0xffff */
    ecx = lf_logic(&fl, ecx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6B6A: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6B6D: ja 0x2f6b76 */
    if (CC_A(fl)) goto L_2F6B76;
    /* 2F6B6F: test eax, 0xfffc0000 */
    (void)lf_logic(&fl, eax & 0xFFFC0000u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F6B74: je 0x2f6b7b */
    if (CC_E(fl)) goto L_2F6B7B;
L_2F6B76: ;
    /* 2F6B76: call 0x1d04b2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D04B2)();
L_2F6B7B: ;
    /* 2F6B7B: mov dword ptr [0x300838], eax */
    U32(0x00300838u, 0) = (uint32_t)(eax);
    /* 2F6B80: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 2F6B82: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2F6B83: lea edi, [ebx + 0x10] */
    edi = (ebx + 0x10u);
    /* 2F6B86: mov eax, 0x1010101 */
    eax = 0x1010101u;
    /* 2F6B8B: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2F6B8D: stosw word ptr es:[edi], ax */
    U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2);
    /* 2F6B8F: stosb byte ptr es:[edi], al */
    U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1);
    /* 2F6B90: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 2F6B92: mov ecx, ebx */
    ecx = ebx;
    /* 2F6B94: mov byte ptr [ebx + 0x2f], 0 */
    U8((ebx + 0x2Fu), 0) = (uint8_t)(0x0u);
    /* 2F6B98: call 0x2f4636 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_002F4636)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 2F6B9D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2F6B9E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2F6B9F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2F6BA0: mov eax, ebx */
    eax = ebx;
    /* 2F6BA2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2F6BA3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
