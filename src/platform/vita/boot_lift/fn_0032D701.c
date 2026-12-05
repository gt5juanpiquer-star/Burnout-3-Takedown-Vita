/* 0x0032D701 — elevado automáticamente de 285 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0034C178(void);
extern void fn_0034C1B6(void);
extern void fn_0034C2E4(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0032D701(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7888);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(848), esp;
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
    esp = lf_base + 848 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_32D701: ;
    /* 32D701: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D702: lea ebp, [esp - 0x5c] */
    ebp = (esp + 0xFFFFFFA4u);
    /* 32D706: sub esp, 0x140 */
    esp = lf_sub(&fl, esp, 0x140u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D70C: mov edx, dword ptr [ebp + 0x68] */
    edx = U32((ebp + 0x68u), 0);
    /* 32D70F: cmp edx, 0x40 */
    (void)lf_sub(&fl, edx, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D712: jbe 0x32d717 */
    if (CC_BE(fl)) goto L_32D717;
    /* 32D714: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32D716: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_32D717: ;
    /* 32D717: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D718: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 32D71B: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D71C: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D71E: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D720: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D721: lea edi, [ebp - 0x94] */
    edi = (ebp + 0xFFFFFF6Cu);
    /* 32D727: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D729: mov ecx, edx */
    ecx = edx;
    /* 32D72B: mov eax, ecx */
    eax = ecx;
    /* 32D72D: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D730: lea edi, [ebp - 0x94] */
    edi = (ebp + 0xFFFFFF6Cu);
    /* 32D736: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D738: mov ecx, eax */
    ecx = eax;
    /* 32D73A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D73D: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32D73F: mov esi, dword ptr [ebp + 0x64] */
    esi = U32((ebp + 0x64u), 0);
    /* 32D742: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D744: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32D746: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D747: lea edi, [ebp - 0x54] */
    edi = (ebp + 0xFFFFFFACu);
    /* 32D74A: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D74C: mov ecx, edx */
    ecx = edx;
    /* 32D74E: mov eax, ecx */
    eax = ecx;
    /* 32D750: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D753: lea edi, [ebp - 0x54] */
    edi = (ebp + 0xFFFFFFACu);
    /* 32D756: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D758: mov ecx, eax */
    ecx = eax;
    /* 32D75A: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D75D: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 32D75F: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_32D761: ;
    /* 32D761: xor dword ptr [ebp + eax - 0x94], 0x36363636 */
    U32((ebp + eax + 0xFFFFFF6Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + eax + 0xFFFFFF6Cu), 0) ^ 0x36363636u, 0xFFFFFFFFu, 0x80000000u));
    /* 32D76C: xor dword ptr [ebp + eax - 0x54], 0x5c5c5c5c */
    U32((ebp + eax + 0xFFFFFFACu), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + eax + 0xFFFFFFACu), 0) ^ 0x5C5C5C5Cu, 0xFFFFFFFFu, 0x80000000u));
    /* 32D774: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D777: cmp eax, 0x40 */
    (void)lf_sub(&fl, eax, 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D77A: jb 0x32d761 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_32D761; }
    /* 32D77C: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D77F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D780: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 32D785: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 32D787: lea eax, [ebp - 0x94] */
    eax = (ebp + 0xFFFFFF6Cu);
    /* 32D78D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D78E: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D791: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D792: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32D797: cmp dword ptr [ebp + 0x70], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x70u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D79B: je 0x32d7ac */
    if (CC_E(fl)) goto L_32D7AC;
    /* 32D79D: push dword ptr [ebp + 0x70] */
    { uint32_t lf_v = U32((ebp + 0x70u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7A0: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D7A3: push dword ptr [ebp + 0x6c] */
    { uint32_t lf_v = U32((ebp + 0x6Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7A7: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_32D7AC: ;
    /* 32D7AC: cmp dword ptr [ebp + 0x78], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x78u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 32D7B0: je 0x32d7c1 */
    if (CC_E(fl)) goto L_32D7C1;
    /* 32D7B2: push dword ptr [ebp + 0x78] */
    { uint32_t lf_v = U32((ebp + 0x78u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7B5: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D7B8: push dword ptr [ebp + 0x74] */
    { uint32_t lf_v = U32((ebp + 0x74u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7BB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7BC: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_32D7C1: ;
    /* 32D7C1: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D7C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7C5: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 32D7CA: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 32D7CC: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 32D7CD: lea esi, [ebp - 0x54] */
    esi = (ebp + 0xFFFFFFACu);
    /* 32D7D0: lea edi, [ebp - 0xe4] */
    edi = (ebp + 0xFFFFFF1Cu);
    /* 32D7D6: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 32D7D8: lea esi, [ebp + 0x48] */
    esi = (ebp + 0x48u);
    /* 32D7DB: lea edi, [ebp - 0xa4] */
    edi = (ebp + 0xFFFFFF5Cu);
    /* 32D7E1: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D7E2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D7E3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D7E4: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D7E7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7E8: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D7E9: call 0x34c178 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C178)(P_U32(esp, 0));
    esp += 4;
    /* 32D7EE: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 32D7F0: lea eax, [ebp - 0xe4] */
    eax = (ebp + 0xFFFFFF1Cu);
    /* 32D7F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7F7: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D7FA: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D7FB: call 0x34c1b6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0034C1B6)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 32D800: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 32D803: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 32D804: call 0x34c2e4 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0034C2E4)(P_U32(esp, 0));
    esp += 4;
    /* 32D809: mov edi, dword ptr [ebp + 0x7c] */
    edi = U32((ebp + 0x7Cu), 0);
    /* 32D80C: lea esi, [ebp + 0x48] */
    esi = (ebp + 0x48u);
    /* 32D80F: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D810: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D811: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D812: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 32D813: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 32D814: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 32D816: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 32D817: add ebp, 0x5c */
    ebp = lf_add(&fl, ebp, 0x5Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 32D81A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 32D81B: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
