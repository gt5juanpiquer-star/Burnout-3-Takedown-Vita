/* 0x0032F844 — elevado automáticamente de 386 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00244FC0(void);
extern void fn_0032D5F0(void);
extern void fn_0032DD2D(void);
extern void fn_0032F75D(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_0032F844(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(7916);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(592), esp;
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
    esp = lf_base + 592 - 52;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
    P_U32(esp, 36) = a_s8;
    P_U32(esp, 40) = a_s9;
    P_U32(esp, 44) = a_s10;
    P_U32(esp, 48) = a_s11;
L_32F844: ;
    /* 32F844: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F845: mov ebp, esp */
    ebp = esp;
    /* 32F847: sub esp, 0x68 */
    esp = lf_sub(&fl, esp, 0x68u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F84A: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 32F84D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F84F: cmp dword ptr [ecx], eax */
    (void)lf_sub(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F851: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F852: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F853: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 32F856: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F857: push 0x14 */
    esp -= 4;
    P_U32(esp, 0) = 0x14u;
    /* 32F859: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32F85A: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F85D: lea edi, [ebp - 0x68] */
    edi = (ebp + 0xFFFFFF98u);
    /* 32F860: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 32F863: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F865: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F867: mov dword ptr [ebp - 0x68], 5 */
    U32((ebp + 0xFFFFFF98u), 0) = (uint32_t)(0x5u);
    /* 32F86E: mov dword ptr [ebp - 0x64], 0xe */
    U32((ebp + 0xFFFFFF9Cu), 0) = (uint32_t)(0xEu);
    /* 32F875: call 0x32d5f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0032D5F0)(P_U32(esp, 0));
    esp += 4;
    /* 32F87A: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 32F87D: mov esi, dword ptr [ebp + 0x20] */
    esi = U32((ebp + 0x20u), 0);
    /* 32F880: push 0xb */
    esp -= 4;
    P_U32(esp, 0) = 0xBu;
    /* 32F882: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32F883: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 32F886: and dword ptr [ebp - 0x14], 0 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFECu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 32F88A: mov dword ptr [ebp - 0x60], 0x20 */
    U32((ebp + 0xFFFFFFA0u), 0) = (uint32_t)(0x20u);
    /* 32F891: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 32F894: mov dword ptr [ebp - 0x5c], eax */
    U32((ebp + 0xFFFFFFA4u), 0) = (uint32_t)(eax);
    /* 32F897: lea edi, [ebp - 0x58] */
    edi = (ebp + 0xFFFFFFA8u);
    /* 32F89A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F89C: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32F89F: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 32F8A2: mov dword ptr [ebx + eax*4 + 0x18], ecx */
    U32((ebx + eax * 4 + 0x18u), 0) = (uint32_t)(ecx);
    /* 32F8A6: inc dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F8A9: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 32F8AC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8AD: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8B0: mov eax, dword ptr [ebp + 0x14] */
    eax = U32((ebp + 0x14u), 0);
    /* 32F8B3: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8B6: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8B9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8BC: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8BF: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8C2: push dword ptr [eax] */
    { uint32_t lf_v = U32((eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8C5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8C6: call 0x32f75d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_0032F75D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48), P_U32(esp, 52), P_U32(esp, 56), P_U32(esp, 60));
    esp += 40;
    /* 32F8CB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F8CD: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 32F8D0: jne 0x32f8ed */
    if (CC_NE(fl)) goto L_32F8ED;
    /* 32F8D2: mov edi, dword ptr [ebp + 0x34] */
    edi = U32((ebp + 0x34u), 0);
    /* 32F8D5: mov esi, dword ptr [ebp + 0x30] */
    esi = U32((ebp + 0x30u), 0);
    /* 32F8D8: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8D9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8DA: push 0x20 */
    esp -= 4;
    P_U32(esp, 0) = 0x20u;
    /* 32F8DC: lea eax, [ebp - 0x68] */
    eax = (ebp + 0xFFFFFF98u);
    /* 32F8DF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8E0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32F8E1: call 0x32dd2d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0032DD2D)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 32F8E6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F8E8: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 32F8EB: je 0x32f914 */
    if (CC_E(fl)) goto L_32F914;
L_32F8ED: ;
    /* 32F8ED: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 32F8F0: dec dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F8F3: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32F8F6: mov edi, dword ptr [ebx + eax*4 + 0x18] */
    edi = U32((ebx + eax * 4 + 0x18u), 0);
    /* 32F8FA: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F8FC: mov edx, ecx */
    edx = ecx;
    /* 32F8FE: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F901: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F903: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 32F906: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F908: mov ecx, edx */
    ecx = edx;
    /* 32F90A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F90D: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F90F: jmp 0x32f9b9 */
    goto L_32F9B9;
L_32F914: ;
    /* 32F914: cmp dword ptr [ebp - 8], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F918: je 0x32f960 */
    if (CC_E(fl)) goto L_32F960;
    /* 32F91A: mov esi, dword ptr [esi] */
    esi = U32((esi), 0);
    /* 32F91C: cmp dword ptr [ebx + 0x10], esi */
    (void)lf_sub(&fl, U32((ebx + 0x10u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F91F: mov dword ptr [ebp + 0x20], esi */
    U32((ebp + 0x20u), 0) = (uint32_t)(esi);
    /* 32F922: jb 0x32f928 */
    if (CC_B(fl)) goto L_32F928;
    /* 32F924: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F926: jmp 0x32f937 */
    goto L_32F937;
L_32F928: ;
    /* 32F928: mov eax, esi */
    eax = esi;
    /* 32F92A: add eax, 3 */
    eax = lf_add(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F92D: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F930: call 0x244fc0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u)fn_00244FC0)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    /* 32F935: mov eax, esp */
    eax = esp;
L_32F937: ;
    /* 32F937: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F939: jne 0x32f93e */
    if (CC_NE(fl)) goto L_32F93E;
    /* 32F93B: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
L_32F93E: ;
    /* 32F93E: mov ecx, esi */
    ecx = esi;
    /* 32F940: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 32F942: mov edx, ecx */
    edx = ecx;
    /* 32F944: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F947: mov edi, eax */
    edi = eax;
    /* 32F949: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F94B: mov ecx, edx */
    ecx = edx;
    /* 32F94D: mov edx, dword ptr [ebp + 0x20] */
    edx = U32((ebp + 0x20u), 0);
    /* 32F950: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F953: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F955: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 32F958: mov dword ptr [ebp - 0x10], ecx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(ecx);
    /* 32F95B: mov dword ptr [ebp - 0x14], eax */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(eax);
    /* 32F95E: jmp 0x32f963 */
    goto L_32F963;
L_32F960: ;
    /* 32F960: mov edx, dword ptr [ebp - 0xc] */
    edx = U32((ebp + 0xFFFFFFF4u), 0);
L_32F963: ;
    /* 32F963: dec dword ptr [ebx + 0x14] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x14u), 0) = (uint32_t)(lf_dec(&fl, U32((ebx + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32F966: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 32F969: mov edi, dword ptr [ebx + eax*4 + 0x18] */
    edi = U32((ebx + eax * 4 + 0x18u), 0);
    /* 32F96D: mov ecx, dword ptr [ebx + 8] */
    ecx = U32((ebx + 0x8u), 0);
    /* 32F970: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F972: mov esi, ecx */
    esi = ecx;
    /* 32F974: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F977: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32F979: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 32F97C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F97E: mov ecx, esi */
    ecx = esi;
    /* 32F980: mov esi, dword ptr [ebp - 0x14] */
    esi = U32((ebp + 0xFFFFFFECu), 0);
    /* 32F983: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F986: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F988: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32F98A: je 0x32f9b9 */
    if (CC_E(fl)) goto L_32F9B9;
    /* 32F98C: mov edi, dword ptr [ebx + 8] */
    edi = U32((ebx + 0x8u), 0);
    /* 32F98F: lea eax, [edx + 3] */
    eax = (edx + 0x3u);
    /* 32F992: and eax, 0xfffffffc */
    eax = lf_logic(&fl, eax & 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 32F995: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32F997: cmp eax, dword ptr [ebx + 4] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32F99A: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 32F99D: jbe 0x32f9a4 */
    if (CC_BE(fl)) goto L_32F9A4;
    /* 32F99F: mov dword ptr [ebx + 8], edi */
    U32((ebx + 0x8u), 0) = (uint32_t)(edi);
    /* 32F9A2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_32F9A4: ;
    /* 32F9A4: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 32F9A7: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 32F9A9: mov ecx, edx */
    ecx = edx;
    /* 32F9AB: mov eax, ecx */
    eax = ecx;
    /* 32F9AD: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F9B0: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32F9B2: mov ecx, eax */
    ecx = eax;
    /* 32F9B4: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32F9B7: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_32F9B9: ;
    /* 32F9B9: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 32F9BC: lea esp, [ebp - 0x74] */
    esp = (ebp + 0xFFFFFF8Cu);
    /* 32F9BF: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32F9C0: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32F9C1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 32F9C2: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32F9C3: ret 0x30 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
