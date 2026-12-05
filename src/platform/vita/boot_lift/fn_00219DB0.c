/* 0x00219DB0 — elevado automáticamente de 319 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00219490(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);

uint32_t fn_00219DB0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(5794);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_219DB0: ;
    /* 219DB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219DB1: mov ebx, dword ptr [esp + 8] */
    ebx = P_U32((esp + 0x8u), 0);
    /* 219DB5: mov eax, dword ptr [ebx + 0x108] */
    eax = U32((ebx + 0x108u), 0);
    /* 219DBB: cmp eax, 7 */
    (void)lf_sub(&fl, eax, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DBE: jne 0x219dc7 */
    if (CC_NE(fl)) goto L_219DC7;
    /* 219DC0: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 219DC5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219DC6: ret  */
    goto Lret;
L_219DC7: ;
    /* 219DC7: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DCA: je 0x219dd8 */
    if (CC_E(fl)) goto L_219DD8;
    /* 219DCC: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DCF: je 0x219dd8 */
    if (CC_E(fl)) goto L_219DD8;
    /* 219DD1: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 219DD6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219DD7: ret  */
    goto Lret;
L_219DD8: ;
    /* 219DD8: cmp dword ptr [ebx + 0x10c], 1 */
    (void)lf_sub(&fl, U32((ebx + 0x10Cu), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DDF: jne 0x219de8 */
    if (CC_NE(fl)) goto L_219DE8;
    /* 219DE1: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 219DE6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219DE7: ret  */
    goto Lret;
L_219DE8: ;
    /* 219DE8: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 219DEC: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DEF: jge 0x219df5 */
    if (CC_GE(fl)) goto L_219DF5;
    /* 219DF1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219DF3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219DF4: ret  */
    goto Lret;
L_219DF5: ;
    /* 219DF5: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219DF6: mov ebp, dword ptr [esp + 0x14] */
    ebp = P_U32((esp + 0x14u), 0);
    /* 219DFA: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 219DFD: jge 0x219e04 */
    if (CC_GE(fl)) goto L_219E04;
    /* 219DFF: mov ebp, 1 */
    ebp = 0x1u;
L_219E04: ;
    /* 219E04: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 219E06: jge 0x219e0e */
    if (CC_GE(fl)) goto L_219E0E;
    /* 219E08: mov dword ptr [esp + 0x18], ebp */
    P_U32((esp + 0x18u), 0) = (uint32_t)(ebp);
    /* 219E0C: mov ecx, ebp */
    ecx = ebp;
L_219E0E: ;
    /* 219E0E: mov eax, dword ptr [ebx + 0x128] */
    eax = U32((ebx + 0x128u), 0);
    /* 219E14: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219E16: cmovg ebp, eax */
    if (CC_G(fl)) { ebp = eax; }
    /* 219E19: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219E1B: jle 0x219e23 */
    if (CC_LE(fl)) goto L_219E23;
    /* 219E1D: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 219E21: mov ecx, eax */
    ecx = eax;
L_219E23: ;
    /* 219E23: mov edx, dword ptr [ebx + 0x12c] */
    edx = U32((ebx + 0x12Cu), 0);
    /* 219E29: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219E2B: cmp ebp, eax */
    (void)lf_sub(&fl, ebp, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219E2D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219E2E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219E2F: jle 0x219e7b */
    if (CC_LE(fl)) goto L_219E7B;
    /* 219E31: mov ecx, dword ptr [ebx + 0x130] */
    ecx = U32((ebx + 0x130u), 0);
    /* 219E37: mov edi, dword ptr [ebx + 0x124] */
    edi = U32((ebx + 0x124u), 0);
    /* 219E3D: sub ecx, edx */
    ecx = lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219E3F: mov eax, ecx */
    eax = ecx;
    /* 219E41: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 219E44: lea esi, [edi + edx] */
    esi = (edi + edx);
    /* 219E47: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 219E49: mov ecx, eax */
    ecx = eax;
    /* 219E4B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 219E4E: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 219E50: mov ecx, dword ptr [ebx + 0x12c] */
    ecx = U32((ebx + 0x12Cu), 0);
    /* 219E56: mov edx, dword ptr [ebx + 0x130] */
    edx = U32((ebx + 0x130u), 0);
    /* 219E5C: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 219E5E: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 219E5F: mov dword ptr [ebx + 0x130], edx */
    U32((ebx + 0x130u), 0) = (uint32_t)(edx);
    /* 219E65: mov dword ptr [ebx + 0x12c], 0 */
    U32((ebx + 0x12Cu), 0) = (uint32_t)(0x0u);
    /* 219E6F: call 0x219490 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00219490)(P_U32(esp, 0));
    /* 219E74: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 219E78: add esp, 4 */
    esp = lf_add(&fl, esp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_219E7B: ;
    /* 219E7B: mov edx, dword ptr [ebx + 0x12c] */
    edx = U32((ebx + 0x12Cu), 0);
    /* 219E81: mov eax, dword ptr [ebx + 0x130] */
    eax = U32((ebx + 0x130u), 0);
    /* 219E87: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219E89: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 219E8B: cmovg eax, ecx */
    if (CC_G(fl)) { eax = ecx; }
    /* 219E8E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219E90: jne 0x219ea3 */
    if (CC_NE(fl)) goto L_219EA3;
    /* 219E92: cmp dword ptr [ebx + 0x108], 6 */
    (void)lf_sub(&fl, U32((ebx + 0x108u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 219E99: jne 0x219ea3 */
    if (CC_NE(fl)) goto L_219EA3;
    /* 219E9B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219E9C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219E9D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219E9E: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 219EA1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219EA2: ret  */
    goto Lret;
L_219EA3: ;
    /* 219EA3: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 219EA5: jge 0x219ebc */
    if (CC_GE(fl)) goto L_219EBC;
    /* 219EA7: mov ecx, dword ptr [ebx + 0x134] */
    ecx = U32((ebx + 0x134u), 0);
    /* 219EAD: cmp ecx, dword ptr [ebx + 0x120] */
    (void)lf_sub(&fl, ecx, U32((ebx + 0x120u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 219EB3: je 0x219ebc */
    if (CC_E(fl)) goto L_219EBC;
    /* 219EB5: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219EB6: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219EB7: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219EB8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219EBA: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219EBB: ret  */
    goto Lret;
L_219EBC: ;
    /* 219EBC: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 219EC0: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 219EC2: je 0x219edc */
    if (CC_E(fl)) goto L_219EDC;
    /* 219EC4: mov esi, dword ptr [ebx + 0x124] */
    esi = U32((ebx + 0x124u), 0);
    /* 219ECA: add esi, edx */
    esi = lf_add(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 219ECC: mov ecx, eax */
    ecx = eax;
    /* 219ECE: mov edx, ecx */
    edx = ecx;
    /* 219ED0: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 219ED3: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 219ED5: mov ecx, edx */
    ecx = edx;
    /* 219ED7: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 219EDA: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_219EDC: ;
    /* 219EDC: mov ecx, dword ptr [ebx + 0x12c] */
    ecx = U32((ebx + 0x12Cu), 0);
    /* 219EE2: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 219EE3: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 219EE4: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 219EE6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 219EE7: mov dword ptr [ebx + 0x12c], ecx */
    U32((ebx + 0x12Cu), 0) = (uint32_t)(ecx);
    /* 219EED: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 219EEE: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
