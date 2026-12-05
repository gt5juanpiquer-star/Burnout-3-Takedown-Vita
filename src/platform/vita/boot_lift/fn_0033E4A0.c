/* 0x0033E4A0 — elevado automáticamente de 731 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024D938(void);
extern void fn_0033C5A2(void);
extern void fn_0033DF31(void);
extern void fn_003415EE(void);
extern void fn_00341674(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfn7)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef uint64_t (*lfs_u64_u)(uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0033E4A0(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8178);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(320), esp;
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
    esp = lf_base + 320 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_33E4A0: ;
    /* 33E4A0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4A1: mov ebp, esp */
    ebp = esp;
    /* 33E4A3: sub esp, 0x24 */
    esp = lf_sub(&fl, esp, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E4A6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4A7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4A8: mov esi, ecx */
    esi = ecx;
    /* 33E4AA: cmp dword ptr [esi + 0xaf0], 3 */
    (void)lf_sub(&fl, U32((esi + 0xAF0u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E4B1: mov ebx, dword ptr [esi + 0xd1c] */
    ebx = U32((esi + 0xD1Cu), 0);
    /* 33E4B7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4B8: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 33E4BB: jne 0x33e5eb */
    if (CC_NE(fl)) goto L_33E5EB;
    /* 33E4C1: mov ax, word ptr [ebx + 2] */
    SET_LO16(eax, U16((ebx + 0x2u), 0));
    /* 33E4C5: mov ecx, 0x11c */
    ecx = 0x11Cu;
    /* 33E4CA: cmp ax, cx */
    (void)lf_sub(&fl, LO16(eax), LO16(ecx), 0xFFFFu, 0x8000u);
    /* 33E4CD: jbe 0x33e545 */
    if (CC_BE(fl)) goto L_33E545;
    /* 33E4CF: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33E4D1: lea edx, [ebp - 0x24] */
    edx = (ebp + 0xFFFFFFDCu);
    /* 33E4D4: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4D5: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E4D7: movzx eax, ax */
    eax = LO16(eax);
    /* 33E4DA: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E4DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E4DE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4DF: lea ecx, [ebx + 0x11c] */
    ecx = (ebx + 0x11Cu);
    /* 33E4E5: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4E6: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 33E4E9: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33E4EB: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 33E4EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4EF: call 0x341674 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_00341674)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
    /* 33E4F4: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 33E4F7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4F8: push dword ptr [0x36bd48] */
    { uint32_t lf_v = U32(0x0036BD48u, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E4FE: lea edi, [ebx + 0x1c] */
    edi = (ebx + 0x1Cu);
    /* 33E501: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E502: call 0x24d938 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0024D938)();
    /* 33E507: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 33E509: je 0x33e53e */
    if (CC_E(fl)) goto L_33E53E;
    /* 33E50B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 33E50D: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E50E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E510: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E512: mov edx, dword ptr [0x36bc94] */
    edx = U32(0x0036BC94u, 0);
    /* 33E518: lea ecx, [ebx + 0x11c] */
    ecx = (ebx + 0x11Cu);
    /* 33E51E: call 0x33c5a2 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u)fn_0033C5A2)(ecx); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    /* 33E523: xor cl, cl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) ^ LO8(ecx), 0xFFu, 0x80u));
    /* 33E525: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33E52B: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 33E52D: lea edi, [ebx + 0x948] */
    edi = (ebx + 0x948u);
    /* 33E533: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E534: lea esi, [ebx + 0x1c] */
    esi = (ebx + 0x1Cu);
    /* 33E537: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E539: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33E53C: jmp 0x33e545 */
    goto L_33E545;
L_33E53E: ;
    /* 33E53E: mov byte ptr [ebx + 0x948], 0x53 */
    U8((ebx + 0x948u), 0) = (uint8_t)(0x53u);
L_33E545: ;
    /* 33E545: mov dword ptr [esi + 0xaf0], 4 */
    U32((esi + 0xAF0u), 0) = (uint32_t)(0x4u);
    /* 33E54F: and dword ptr [ebx + 0xa48], 0 */
    U32((ebx + 0xA48u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0xA48u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 33E556: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E558: lea edi, [ebx + 0x11c] */
    edi = (ebx + 0x11Cu);
    /* 33E55E: mov ecx, 0x200 */
    ecx = 0x200u;
    /* 33E563: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E565: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E567: cmp dword ptr [ebx + 4], edi */
    (void)lf_sub(&fl, U32((ebx + 0x4u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E56A: je 0x33e5eb */
    if (CC_E(fl)) goto L_33E5EB;
    /* 33E56C: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 33E56F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E570: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E571: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E572: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 33E574: push 0x34c398 */
    esp -= 4;
    P_U32(esp, 0) = 0x34C398u;
    /* 33E579: call dword ptr [0x36bd58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32(0x0036BD58u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 33E57F: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E581: jl 0x33e5de */
    if (CC_L(fl)) goto L_33E5DE;
    /* 33E583: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33E586: mov dword ptr [ebx + 0xa50], eax */
    U32((ebx + 0xA50u), 0) = (uint32_t)(eax);
    /* 33E58C: mov eax, dword ptr [ebx + 4] */
    eax = U32((ebx + 0x4u), 0);
    /* 33E58F: mov ecx, 0x800 */
    ecx = 0x800u;
    /* 33E594: mov edx, ecx */
    edx = ecx;
    /* 33E596: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 33E598: lea edi, [ebx + 0xa48] */
    edi = (ebx + 0xA48u);
    /* 33E59E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E59F: push dword ptr [esi + 0xaf8] */
    { uint32_t lf_v = U32((esi + 0xAF8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E5A5: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 33E5A8: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 33E5AB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E5AC: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E5AD: lea eax, [ebx + 0x11c] */
    eax = (ebx + 0x11Cu);
    /* 33E5B3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E5B4: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E5B7: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 33E5BA: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33E5BC: call dword ptr [0x36bd54] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn7, U32(0x0036BD54u, 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33E5C2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E5C4: mov dword ptr [edi], 0x103 */
    U32((edi), 0) = (uint32_t)(0x103u);
    /* 33E5CA: jne 0x33e5d3 */
    if (CC_NE(fl)) goto L_33E5D3;
    /* 33E5CC: mov eax, 0xc000009a */
    eax = 0xC000009Au;
    /* 33E5D1: jmp 0x33e5e5 */
    goto L_33E5E5;
L_33E5D3: ;
    /* 33E5D3: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33E5D6: mov edx, eax */
    edx = eax;
    /* 33E5D8: call dword ptr [0x36bd50] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BD50u, 0))(ecx, edx);
L_33E5DE: ;
    /* 33E5DE: cmp eax, 0x103 */
    (void)lf_sub(&fl, eax, 0x103u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E5E3: je 0x33e5eb */
    if (CC_E(fl)) goto L_33E5EB;
L_33E5E5: ;
    /* 33E5E5: mov dword ptr [ebx + 0xa48], eax */
    U32((ebx + 0xA48u), 0) = (uint32_t)(eax);
L_33E5EB: ;
    /* 33E5EB: cmp dword ptr [esi + 0xaf0], 4 */
    (void)lf_sub(&fl, U32((esi + 0xAF0u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E5F2: jne 0x33e705 */
    if (CC_NE(fl)) goto L_33E705;
    /* 33E5F8: mov eax, dword ptr [ebx + 0xa48] */
    eax = U32((ebx + 0xA48u), 0);
    /* 33E5FE: cmp eax, 0x103 */
    (void)lf_sub(&fl, eax, 0x103u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E603: je 0x33e705 */
    if (CC_E(fl)) goto L_33E705;
    /* 33E609: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E60B: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E60D: jl 0x33e662 */
    if (CC_L(fl)) goto L_33E662;
    /* 33E60F: mov ax, word ptr [ebx + 8] */
    SET_LO16(eax, U16((ebx + 0x8u), 0));
    /* 33E613: cmp ax, 0x800 */
    (void)lf_sub(&fl, LO16(eax), 0x800u, 0xFFFFu, 0x8000u);
    /* 33E617: jae 0x33e63e */
    if (CC_AE(fl)) goto L_33E63E;
    /* 33E619: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 33E61B: lea edx, [ebx + 0x920] */
    edx = (ebx + 0x920u);
    /* 33E621: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E622: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E623: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E624: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E625: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E626: movzx eax, ax */
    eax = LO16(eax);
    /* 33E629: mov ecx, 0x800 */
    ecx = 0x800u;
    /* 33E62E: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E630: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E631: lea eax, [eax + ebx + 0x11c] */
    eax = (eax + ebx + 0x11Cu);
    /* 33E638: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E639: call 0x341674 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u_u_u_u_u)fn_00341674)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28));
    esp += 32;
L_33E63E: ;
    /* 33E63E: mov ax, word ptr [ebx + 0xa] */
    SET_LO16(eax, U16((ebx + 0xAu), 0));
    /* 33E642: cmp ax, 0x7ec */
    (void)lf_sub(&fl, LO16(eax), 0x7ECu, 0xFFFFu, 0x8000u);
    /* 33E646: ja 0x33e66f */
    if (CC_A(fl)) goto L_33E66F;
    /* 33E648: movzx eax, ax */
    eax = LO16(eax);
    /* 33E64B: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 33E64D: lea esi, [eax + ebx + 0x11c] */
    esi = (eax + ebx + 0x11Cu);
    /* 33E654: lea edi, [ebx + 0x934] */
    edi = (ebx + 0x934u);
    /* 33E65A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E65B: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E65D: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33E660: jmp 0x33e66f */
    goto L_33E66F;
L_33E662: ;
    /* 33E662: mov byte ptr [ebx + 0x920], 0x45 */
    U8((ebx + 0x920u), 0) = (uint8_t)(0x45u);
    /* 33E669: mov dword ptr [ebx + 0x921], eax */
    U32((ebx + 0x921u), 0) = (uint32_t)(eax);
L_33E66F: ;
    /* 33E66F: lea edi, [ebx + 0xa50] */
    edi = (ebx + 0xA50u);
    /* 33E675: mov ecx, dword ptr [edi] */
    ecx = U32((edi), 0);
    /* 33E677: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E679: je 0x33e684 */
    if (CC_E(fl)) goto L_33E684;
    /* 33E67B: call dword ptr [0x36bbf4] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BBF4u, 0))(ecx, edx);
    /* 33E681: and dword ptr [edi], 0 */
    U32((edi), 0) = (uint32_t)(lf_logic(&fl, U32((edi), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33E684: ;
    /* 33E684: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33E68A: mov byte ptr [ebp - 4], al */
    U8((ebp + 0xFFFFFFFCu), 0) = (uint8_t)(LO8(eax));
    /* 33E68D: mov eax, dword ptr [esi + 0xaf4] */
    eax = U32((esi + 0xAF4u), 0);
    /* 33E693: mov dword ptr [esi + 0xaf0], 5 */
    U32((esi + 0xAF0u), 0) = (uint32_t)(0x5u);
    /* 33E69D: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33E6A0: je 0x33e6a7 */
    if (CC_E(fl)) goto L_33E6A7;
    /* 33E6A2: mov cl, byte ptr [esi + 0x3e] */
    SET_LO8(ecx, U8((esi + 0x3Eu), 0));
    /* 33E6A5: jmp 0x33e6aa */
    goto L_33E6AA;
L_33E6A7: ;
    /* 33E6A7: mov cl, byte ptr [esi + 0x3c] */
    SET_LO8(ecx, U8((esi + 0x3Cu), 0));
L_33E6AA: ;
    /* 33E6AA: mov byte ptr [eax + 3], cl */
    U8((eax + 0x3u), 0) = (uint8_t)(LO8(ecx));
    /* 33E6AD: mov ecx, dword ptr [esi + 0xaf4] */
    ecx = U32((esi + 0xAF4u), 0);
    /* 33E6B3: test byte ptr [ecx], 4 */
    (void)lf_logic(&fl, U8((ecx), 0) & 0x4u, 0xFFu, 0x80u);
    /* 33E6B6: mov edi, dword ptr [esi + 0x1d8] */
    edi = U32((esi + 0x1D8u), 0);
    /* 33E6BC: je 0x33e6c3 */
    if (CC_E(fl)) goto L_33E6C3;
    /* 33E6BE: mov al, byte ptr [esi + 0x3f] */
    SET_LO8(eax, U8((esi + 0x3Fu), 0));
    /* 33E6C1: jmp 0x33e6c6 */
    goto L_33E6C6;
L_33E6C3: ;
    /* 33E6C3: mov al, byte ptr [esi + 0x3d] */
    SET_LO8(eax, U8((esi + 0x3Du), 0));
L_33E6C6: ;
    /* 33E6C6: movzx eax, al */
    eax = LO8(eax);
    /* 33E6C9: lea edx, [edi + eax*4] */
    edx = (edi + eax * 4);
    /* 33E6CC: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E6CE: add ecx, 0x34 */
    ecx = lf_add(&fl, ecx, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E6D1: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E6D2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E6D3: mov ecx, esi */
    ecx = esi;
    /* 33E6D5: call 0x3415ee */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_003415EE)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33E6DA: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E6DC: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33E6DE: push 0x128 */
    esp -= 4;
    P_U32(esp, 0) = 0x128u;
    /* 33E6E3: add ebx, 0x920 */
    ebx = lf_add(&fl, ebx, 0x920u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E6E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E6EA: push 0x530a */
    esp -= 4;
    P_U32(esp, 0) = 0x530Au;
    /* 33E6EF: push dword ptr [esi + 0xaf4] */
    { uint32_t lf_v = U32((esi + 0xAF4u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33E6F5: mov ecx, esi */
    ecx = esi;
    /* 33E6F7: call 0x33df31 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033DF31)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 33E6FC: mov cl, byte ptr [ebp - 4] */
    SET_LO8(ecx, U8((ebp + 0xFFFFFFFCu), 0));
    /* 33E6FF: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
L_33E705: ;
    /* 33E705: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 33E70B: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 33E70E: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 33E710: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 33E712: je 0x33e73e */
    if (CC_E(fl)) goto L_33E73E;
    /* 33E714: mov eax, dword ptr [esi + 0xaf4] */
    eax = U32((esi + 0xAF4u), 0);
    /* 33E71A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E71C: je 0x33e737 */
    if (CC_E(fl)) goto L_33E737;
    /* 33E71E: cmp dword ptr [esi + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((esi + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E725: jb 0x33e737 */
    if (CC_B(fl)) goto L_33E737;
    /* 33E727: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 33E729: lea esi, [eax + 0xc4] */
    esi = (eax + 0xC4u);
    /* 33E72F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33E730: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33E732: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 33E735: jmp 0x33e73e */
    goto L_33E73E;
L_33E737: ;
    /* 33E737: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E739: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E73A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E73B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E73C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 33E73D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
L_33E73E: ;
    /* 33E73E: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 33E741: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E743: je 0x33e755 */
    if (CC_E(fl)) goto L_33E755;
    /* 33E745: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33E747: mov cl, byte ptr [esi + 0x8cc] */
    SET_LO8(ecx, U8((esi + 0x8CCu), 0));
    /* 33E74D: shr ecx, 3 */
    ecx = lf_shr(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E750: and ecx, 1 */
    ecx = lf_logic(&fl, ecx & 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 33E753: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_33E755: ;
    /* 33E755: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 33E758: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33E75A: je 0x33e764 */
    if (CC_E(fl)) goto L_33E764;
    /* 33E75C: mov ecx, dword ptr [esi + 0xd0c] */
    ecx = U32((esi + 0xD0Cu), 0);
    /* 33E762: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
L_33E764: ;
    /* 33E764: mov esi, dword ptr [esi + 0xaf0] */
    esi = U32((esi + 0xAF0u), 0);
    /* 33E76A: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 33E76C: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 33E772: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33E773: mov eax, esi */
    eax = esi;
    /* 33E775: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 33E776: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33E777: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33E778: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
