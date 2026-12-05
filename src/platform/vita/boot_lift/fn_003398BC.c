/* 0x003398BC — elevado automáticamente de 518 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00011000(void);
extern void fn_001D19DA(void);
extern void fn_001D1D13(void);
extern void fn_00339CD3(void);
extern void fn_0033BCDC(void);
extern void fn_0033BE57(void);
extern void fn_0033BEA5(void);
extern void fn_0033C0D3(void);
extern void fn_0033C17F(void);
extern void fn_003422F1(void);
extern void fn_00346D52(void);
extern void fn_00349235(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_003398BC(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(8055);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(816), esp;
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
    esp = lf_base + 816 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_3398BC: ;
    /* 3398BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3398BD: mov ebp, esp */
    ebp = esp;
    /* 3398BF: sub esp, 0x218 */
    esp = lf_sub(&fl, esp, 0x218u, 0xFFFFFFFFu, 0x80000000u);
    /* 3398C5: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3398C6: ;
    /* 3398C6: mov eax, 0 */
    eax = 0x0u;
    /* 3398CB: mov ecx, 0x41d048 */
    ecx = 0x41D048u;
    /* 3398D0: mov edx, 1 */
    edx = 0x1u;
    /* 3398D5: cmpxchg dword ptr [ecx], edx */
    { uint32_t lf_t = U32((ecx), 0); (void)lf_sub(&fl, eax, lf_t, 0xFFFFFFFFu, 0x80000000u); if (eax == lf_t) { U32((ecx), 0) = (uint32_t)(edx); } else { eax = lf_t; } }
    /* 3398D8: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3398DA: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3398DC: je 0x3398e6 */
    if (CC_E(fl)) goto L_3398E6;
    /* 3398DE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3398DF: call 0x1d19da */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D19DA)(P_U32(esp, 0));
    esp += 4;
    /* 3398E4: jmp 0x3398c6 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_3398C6; }
L_3398E6: ;
    /* 3398E6: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 3398E9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3398EA: mov ebx, dword ptr [eax] */
    ebx = U32((eax), 0);
    /* 3398EC: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3398EE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3398EF: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
    /* 3398F2: jne 0x339a58 */
    if (CC_NE(fl)) goto L_339A58;
    /* 3398F8: push 0x4454454e */
    esp -= 4;
    P_U32(esp, 0) = 0x4454454Eu;
    /* 3398FD: push 0xd50 */
    esp -= 4;
    P_U32(esp, 0) = 0xD50u;
    /* 339902: call dword ptr [0x36bcc4] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32(0x0036BCC4u, 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 339908: mov ebx, eax */
    ebx = eax;
    /* 33990A: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33990C: je 0x339980 */
    if (CC_E(fl)) goto L_339980;
    /* 33990E: push 0x3397d5 */
    esp -= 4;
    P_U32(esp, 0) = 0x3397D5u;
    /* 339913: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339915: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 339917: mov ecx, 0x354 */
    ecx = 0x354u;
    /* 33991C: mov edi, ebx */
    edi = ebx;
    /* 33991E: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 339920: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 339922: lea eax, [ebx + 0x2a0] */
    eax = (ebx + 0x2A0u);
    /* 339928: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339929: mov dword ptr [ebx + 0x264], 0x36f178 */
    U32((ebx + 0x264u), 0) = (uint32_t)(0x36F178u);
    /* 339933: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 339938: mov edi, 0x3397d5 */
    edi = 0x3397D5u;
    /* 33993D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33993E: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 339940: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339941: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339942: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339943: lea eax, [ebx + 0x8d0] */
    eax = (ebx + 0x8D0u);
    /* 339949: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33994A: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33994F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339950: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339951: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339952: lea eax, [ebx + 0x8e0] */
    eax = (ebx + 0x8E0u);
    /* 339958: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339959: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33995E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33995F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339960: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339961: lea eax, [ebx + 0x8f8] */
    eax = (ebx + 0x8F8u);
    /* 339967: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339968: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33996D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33996E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33996F: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339970: lea eax, [ebx + 0x908] */
    eax = (ebx + 0x908u);
    /* 339976: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339977: call 0x11000 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u_u_u_u)fn_00011000)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 33997C: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33997E: jmp 0x339982 */
    goto L_339982;
L_339980: ;
    /* 339980: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_339982: ;
    /* 339982: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339984: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 339987: mov dword ptr [eax], ebx */
    U32((eax), 0) = (uint32_t)(ebx);
    /* 339989: jne 0x33999e */
    if (CC_NE(fl)) goto L_33999E;
    /* 33998B: push 0x80072747 */
    esp -= 4;
    P_U32(esp, 0) = 0x80072747u;
    /* 339990: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 339996: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 339999: jmp 0x339a9c */
    goto L_339A9C;
L_33999E: ;
    /* 33999E: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3399A1: mov dword ptr [ebp - 0x2c], eax */
    U32((ebp + 0xFFFFFFD4u), 0) = (uint32_t)(eax);
    /* 3399A4: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3399A7: mov dword ptr [ebp - 0x28], eax */
    U32((ebp + 0xFFFFFFD8u), 0) = (uint32_t)(eax);
    /* 3399AA: lea eax, [ebp - 0x24] */
    eax = (ebp + 0xFFFFFFDCu);
    /* 3399AD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3399AE: call 0x349235 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_00349235)(P_U32(esp, 0));
    esp += 4;
    /* 3399B3: call 0x33be57 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_0033BE57)();
    /* 3399B8: mov dword ptr [ebx + 0xd48], eax */
    U32((ebx + 0xD48u), 0) = (uint32_t)(eax);
    /* 3399BE: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 3399C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3399C5: call 0x33c17f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C17F)(P_U32(esp, 0));
    esp += 4;
    /* 3399CA: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 3399CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3399CD: lea esi, [ebp - 0x218] */
    esi = (ebp + 0xFFFFFDE8u);
    /* 3399D3: lea edi, [ebp - 0x1c] */
    edi = (ebp + 0xFFFFFFE4u);
    /* 3399D6: lea eax, [ebp - 0x2c] */
    eax = (ebp + 0xFFFFFFD4u);
    /* 3399D9: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 3399DB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3399DC: mov ecx, ebx */
    ecx = ebx;
    /* 3399DE: call 0x339cd3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00339CD3)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3399E3: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3399E5: jge 0x3399f5 */
    if (CC_GE(fl)) goto L_3399F5;
    /* 3399E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3399E8: call dword ptr [0x36bbac] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BBACu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 3399EE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3399F0: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 3399F3: jne 0x339a33 */
    if (CC_NE(fl)) goto L_339A33;
L_3399F5: ;
    /* 3399F5: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 3399F7: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3399F8: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 3399FE: lea esi, [ebp - 0x1c] */
    esi = (ebp + 0xFFFFFFE4u);
    /* 339A01: lea edi, [ebp - 0x218] */
    edi = (ebp + 0xFFFFFDE8u);
    /* 339A07: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339A08: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 339A0A: call 0x33c0d3 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033C0D3)(P_U32(esp, 0));
    esp += 4;
    /* 339A0F: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 339A12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339A14: je 0x339a1c */
    if (CC_E(fl)) goto L_339A1C;
    /* 339A16: test byte ptr [eax + 1], 0x80 */
    (void)lf_logic(&fl, U8((eax + 0x1u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 339A1A: jne 0x339a4f */
    if (CC_NE(fl)) goto L_339A4F;
L_339A1C: ;
    /* 339A1C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 339A1E: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 339A24: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339A25: mov ecx, ebx */
    ecx = ebx;
    /* 339A27: call 0x346d52 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_00346D52)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32));
    esp += 8;
    /* 339A2C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 339A2E: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
    /* 339A31: je 0x339a4f */
    if (CC_E(fl)) goto L_339A4F;
L_339A33: ;
    /* 339A33: push dword ptr [ebx + 0xd48] */
    { uint32_t lf_v = U32((ebx + 0xD48u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339A39: call 0x33bea5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0033BEA5)(P_U32(esp, 0));
    esp += 4;
    /* 339A3E: mov ecx, ebx */
    ecx = ebx;
    /* 339A40: call 0x33bcdc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BCDC)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 339A45: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 339A48: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 339A4B: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339A4D: jmp 0x339a9c */
    goto L_339A9C;
L_339A4F: ;
    /* 339A4F: mov ecx, ebx */
    ecx = ebx;
    /* 339A51: call 0x3422f1 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003422F1)(ecx);
    /* 339A56: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_339A58: ;
    /* 339A58: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339A5B: je 0x339a95 */
    if (CC_E(fl)) goto L_339A95;
    /* 339A5D: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 339A60: inc word ptr [ebx + 0xd32] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0xD32u), 0) = (uint16_t)(lf_inc(&fl, U16((ebx + 0xD32u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 339A67: mov cx, word ptr [ebp + 0x18] */
    SET_LO16(ecx, U16((ebp + 0x18u), 0));
    /* 339A6B: mov word ptr [eax], cx */
    U16((eax), 0) = (uint16_t)(LO16(ecx));
    /* 339A6E: mov word ptr [eax + 2], 0x202 */
    U16((eax + 0x2u), 0) = (uint16_t)(0x202u);
    /* 339A74: mov dword ptr [eax + 0x18c], esi */
    U32((eax + 0x18Cu), 0) = (uint32_t)(esi);
    /* 339A7A: mov word ptr [eax + 0x186], si */
    U16((eax + 0x186u), 0) = (uint16_t)(LO16(esi));
    /* 339A81: mov word ptr [eax + 0x188], si */
    U16((eax + 0x188u), 0) = (uint16_t)(LO16(esi));
    /* 339A88: mov byte ptr [eax + 4], 0 */
    U8((eax + 0x4u), 0) = (uint8_t)(0x0u);
    /* 339A8C: mov byte ptr [eax + 0x105], 0 */
    U8((eax + 0x105u), 0) = (uint8_t)(0x0u);
    /* 339A93: jmp 0x339a9c */
    goto L_339A9C;
L_339A95: ;
    /* 339A95: inc word ptr [ebx + 0xd30] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0xD30u), 0) = (uint16_t)(lf_inc(&fl, U16((ebx + 0xD30u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
L_339A9C: ;
    /* 339A9C: cmp dword ptr [ebp - 4], esi */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339A9F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 339AA0: mov dword ptr [0x41d048], esi */
    U32(0x0041D048u, 0) = (uint32_t)(esi);
    /* 339AA6: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 339AA7: je 0x339aba */
    if (CC_E(fl)) goto L_339ABA;
    /* 339AA9: cmp dword ptr [ebp + 0x14], esi */
    (void)lf_sub(&fl, U32((ebp + 0x14u), 0), esi, 0xFFFFFFFFu, 0x80000000u);
    /* 339AAC: je 0x339aba */
    if (CC_E(fl)) goto L_339ABA;
    /* 339AAE: push dword ptr [ebp - 4] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFFCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 339AB1: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 339AB6: or dword ptr [ebp - 4], 0xffffffff */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFFCu), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
L_339ABA: ;
    /* 339ABA: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 339ABD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 339ABE: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 339ABF: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
