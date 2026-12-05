/* 0x0033C63F — elevado automáticamente de 461 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D443C(void);
extern void fn_001D73EA(void);
extern void fn_0024D920(void);
extern void fn_00341A80(void);
extern void fn_00348859(void);
extern void fn_003491E0(void);
extern void fn_003492A5(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn4)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0033C63F(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(8141);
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
    esp = lf_base + 320 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_33C63F: ;
    /* 33C63F: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C640: mov ebp, esp */
    ebp = esp;
    /* 33C642: sub esp, 0x3c */
    esp = lf_sub(&fl, esp, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 33C645: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C646: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C649: mov ebx, ecx */
    ebx = ecx;
    /* 33C64B: call 0x3491e0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003491E0)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33C650: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C652: jl 0x33c807 */
    if (CC_L(fl)) goto L_33C807;
    /* 33C658: push 0x100000 */
    esp -= 4;
    P_U32(esp, 0) = 0x100000u;
    /* 33C65D: mov ecx, ebx */
    ecx = ebx;
    /* 33C65F: call 0x3492a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_003492A5)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 33C664: mov ecx, ebx */
    ecx = ebx;
    /* 33C666: call 0x348859 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00348859)(ecx);
    /* 33C66B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C66D: jl 0x33c807 */
    if (CC_L(fl)) goto L_33C807;
    /* 33C673: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C674: mov esi, dword ptr [0x36bcc4] */
    esi = U32(0x0036BCC4u, 0);
    /* 33C67A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C67B: movzx edi, byte ptr [ebx + 0xd] */
    edi = U8((ebx + 0xDu), 0);
    /* 33C67F: imul edi, edi, 0xf4 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0xF4u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33C685: lea eax, [ebx + 0xa80] */
    eax = (ebx + 0xA80u);
    /* 33C68B: push 0x6f54454e */
    esp -= 4;
    P_U32(esp, 0) = 0x6F54454Eu;
    /* 33C690: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C691: mov dword ptr [ebx + 0xa84], eax */
    U32((ebx + 0xA84u), 0) = (uint32_t)(eax);
    /* 33C697: mov dword ptr [eax], eax */
    U32((eax), 0) = (uint32_t)(eax);
    /* 33C699: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn4, esi)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33C69B: mov edx, eax */
    edx = eax;
    /* 33C69D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C69F: mov dword ptr [ebp + 8], edx */
    U32((ebp + 0x8u), 0) = (uint32_t)(edx);
    /* 33C6A2: je 0x33c6bb */
    if (CC_E(fl)) goto L_33C6BB;
    /* 33C6A4: mov ecx, edi */
    ecx = edi;
    /* 33C6A6: mov edi, edx */
    edi = edx;
    /* 33C6A8: mov edx, ecx */
    edx = ecx;
    /* 33C6AA: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6AD: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6AF: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33C6B1: mov ecx, edx */
    ecx = edx;
    /* 33C6B3: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 33C6B6: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6B9: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33C6BB: ;
    /* 33C6BB: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6BD: mov dword ptr [ebx + 0xac8], edx */
    U32((ebx + 0xAC8u), 0) = (uint32_t)(edx);
    /* 33C6C3: je 0x33c711 */
    if (CC_E(fl)) goto L_33C711;
    /* 33C6C5: movzx edi, byte ptr [ebx + 0xe] */
    edi = U8((ebx + 0xEu), 0);
    /* 33C6C9: imul edi, edi, 0x130 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x130u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 33C6CF: push 0x7054454e */
    esp -= 4;
    P_U32(esp, 0) = 0x7054454Eu;
    /* 33C6D4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C6D5: call esi */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, esi)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33C6D7: mov edx, eax */
    edx = eax;
    /* 33C6D9: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6DB: je 0x33c6f1 */
    if (CC_E(fl)) goto L_33C6F1;
    /* 33C6DD: mov ecx, edi */
    ecx = edi;
    /* 33C6DF: mov esi, ecx */
    esi = ecx;
    /* 33C6E1: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6E4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6E6: mov edi, edx */
    edi = edx;
    /* 33C6E8: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 33C6EA: mov ecx, esi */
    ecx = esi;
    /* 33C6EC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6EF: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_33C6F1: ;
    /* 33C6F1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 33C6F3: mov dword ptr [ebx + 0xacc], edx */
    U32((ebx + 0xACCu), 0) = (uint32_t)(edx);
    /* 33C6F9: je 0x33c711 */
    if (CC_E(fl)) goto L_33C711;
    /* 33C6FB: push 0xa54 */
    esp -= 4;
    P_U32(esp, 0) = 0xA54u;
    /* 33C700: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 33C702: call 0x1d443c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D443C)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33C707: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33C709: mov dword ptr [ebx + 0xd1c], eax */
    U32((ebx + 0xD1Cu), 0) = (uint32_t)(eax);
    /* 33C70F: jne 0x33c71b */
    if (CC_NE(fl)) goto L_33C71B;
L_33C711: ;
    /* 33C711: mov eax, 0x2747 */
    eax = 0x2747u;
    /* 33C716: jmp 0x33c805 */
    goto L_33C805;
L_33C71B: ;
    /* 33C71B: mov esi, dword ptr [0x10118] */
    esi = U32(0x00010118u, 0);
    /* 33C721: add esi, 0xb0 */
    esi = lf_add(&fl, esi, 0xB0u, 0xFFFFFFFFu, 0x80000000u);
    /* 33C727: lea edi, [ebp - 0x13] */
    edi = (ebp + 0xFFFFFFEDu);
    /* 33C72A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C72B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C72C: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C72D: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C72E: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 33C731: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C732: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33C734: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C735: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C736: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33C738: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33C73B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C73C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33C73E: push dword ptr [0x36bd4c] */
    { uint32_t lf_v = U32(0x0036BD4Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C744: mov byte ptr [ebp - 0x14], 0 */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(0x0u);
    /* 33C748: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33C74D: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 33C750: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C751: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C752: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C753: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33C755: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33C758: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C759: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33C75B: push dword ptr [0x36bd4c] */
    { uint32_t lf_v = U32(0x0036BD4Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C761: mov byte ptr [ebp - 0x14], 1 */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(0x1u);
    /* 33C765: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33C76A: lea edi, [ebx + 0xa98] */
    edi = (ebx + 0xA98u);
    /* 33C770: lea esi, [ebp - 0x3c] */
    esi = (ebp + 0xFFFFFFC4u);
    /* 33C773: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C774: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C775: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C776: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 33C778: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 33C779: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 33C77A: lea eax, [ebx + 0xaa8] */
    eax = (ebx + 0xAA8u);
    /* 33C780: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 33C782: mov edi, eax */
    edi = eax;
    /* 33C784: lea esi, [ebp - 0x2c] */
    esi = (ebp + 0xFFFFFFD4u);
    /* 33C787: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C788: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33C78A: call 0x24d920 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D920)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 33C78F: lea eax, [ebp - 0x3c] */
    eax = (ebp + 0xFFFFFFC4u);
    /* 33C792: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C793: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33C795: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 33C797: push 0x11 */
    esp -= 4;
    P_U32(esp, 0) = 0x11u;
    /* 33C799: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 33C79C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C79D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 33C79F: push dword ptr [0x36bd4c] */
    { uint32_t lf_v = U32(0x0036BD4Cu, 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C7A5: mov byte ptr [ebp - 0x14], 2 */
    U8((ebp + 0xFFFFFFECu), 0) = (uint8_t)(0x2u);
    /* 33C7A9: call 0x1d73ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_001D73EA)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24));
    esp += 28;
    /* 33C7AE: mov eax, dword ptr [ebp - 0x3c] */
    eax = U32((ebp + 0xFFFFFFC4u), 0);
    /* 33C7B1: mov dword ptr [ebx + 0xac0], eax */
    U32((ebx + 0xAC0u), 0) = (uint32_t)(eax);
    /* 33C7B7: mov eax, dword ptr [ebp - 0x38] */
    eax = U32((ebp + 0xFFFFFFC8u), 0);
    /* 33C7BA: mov dword ptr [ebx + 0xac4], eax */
    U32((ebx + 0xAC4u), 0) = (uint32_t)(eax);
    /* 33C7C0: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 33C7C2: lea eax, [ebx + 0xad6] */
    eax = (ebx + 0xAD6u);
    /* 33C7C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C7C9: mov ecx, ebx */
    ecx = ebx;
    /* 33C7CB: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33C7D0: movzx eax, byte ptr [ebx + 0x42] */
    eax = U8((ebx + 0x42u), 0);
    /* 33C7D4: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 33C7D7: mov dword ptr [ebx + 0xadc], eax */
    U32((ebx + 0xADCu), 0) = (uint32_t)(eax);
    /* 33C7DD: lea eax, [ebx + 0xae0] */
    eax = (ebx + 0xAE0u);
    /* 33C7E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C7E4: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 33C7EA: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 33C7EC: lea eax, [ebx + 0x8b8] */
    eax = (ebx + 0x8B8u);
    /* 33C7F2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33C7F3: mov ecx, ebx */
    ecx = ebx;
    /* 33C7F5: mov word ptr [ebx + 0x8ce], 0x20c */
    U16((ebx + 0x8CEu), 0) = (uint16_t)(0x20Cu);
    /* 33C7FE: call 0x341a80 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u)fn_00341A80)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33C803: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_33C805: ;
    /* 33C805: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 33C806: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_33C807: ;
    /* 33C807: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 33C808: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 33C809: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
