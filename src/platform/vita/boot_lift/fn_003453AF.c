/* 0x003453AF — elevado automáticamente de 951 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031E9DF(void);
extern void fn_0033C3BF(void);
extern void fn_0033C3F2(void);
extern void fn_0033C486(void);
extern void fn_0033CCD4(void);
extern void fn_0033CD49(void);
extern void fn_0033F109(void);
extern void fn_0033F97C(void);
extern void fn_00341F38(void);
extern void fn_00343494(void);
extern void fn_0034457F(void);
extern void fn_0034480B(void);
extern void fn_003451B4(void);
typedef uint32_t (*lfn0)(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_003453AF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(8311);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(352), esp;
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
    esp = lf_base + 352 - 52;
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
L_3453AF: ;
    /* 3453AF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453B0: mov ebp, esp */
    ebp = esp;
    /* 3453B2: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453B3: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3453B6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453B7: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3453BA: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453BB: push dword ptr [ebp + 0x30] */
    { uint32_t lf_v = U32((ebp + 0x30u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453BE: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3453C0: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453C3: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3453C6: push dword ptr [ebp + 0x28] */
    { uint32_t lf_v = U32((ebp + 0x28u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453C9: push dword ptr [ebp + 0x24] */
    { uint32_t lf_v = U32((ebp + 0x24u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453CC: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453CD: call 0x3451b4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003451B4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44), P_U32(esp, 48)); esp += 20;
    /* 3453D2: mov edi, eax */
    edi = eax;
    /* 3453D4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3453D6: mov dword ptr [ebp + 0x2c], edi */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(edi);
    /* 3453D9: jne 0x3453e5 */
    if (CC_NE(fl)) goto L_3453E5;
    /* 3453DB: mov eax, 0x2747 */
    eax = 0x2747u;
    /* 3453E0: jmp 0x345760 */
    goto L_345760;
L_3453E5: ;
    /* 3453E5: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3453E7: cmp dword ptr [edi + 0x54], eax */
    (void)lf_sub(&fl, U32((edi + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3453EA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3453EB: mov ebx, dword ptr [edi + 0x4c] */
    ebx = U32((edi + 0x4Cu), 0);
    /* 3453EE: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 3453F1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3453F3: mov dword ptr [ebp + 0x24], eax */
    U32((ebp + 0x24u), 0) = (uint32_t)(eax);
    /* 3453F6: jbe 0x345488 */
    if (CC_BE(fl)) goto L_345488;
    /* 3453FC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3453FF: mov ecx, dword ptr [ebp + 0x10] */
    ecx = U32((ebp + 0x10u), 0);
    /* 345402: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 345405: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345407: add ebx, 0x18 */
    ebx = lf_add(&fl, ebx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 34540A: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34540C: mov dword ptr [ebp + 0x30], eax */
    U32((ebp + 0x30u), 0) = (uint32_t)(eax);
    /* 34540F: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 345412: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
    /* 345415: mov dword ptr [ebp + 0x28], esi */
    U32((ebp + 0x28u), 0) = (uint32_t)(esi);
    /* 345418: jmp 0x345420 */
    goto L_345420;
L_34541A: ;
    /* 34541A: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 34541D: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
L_345420: ;
    /* 345420: mov ecx, dword ptr [ecx + eax] */
    ecx = U32((ecx + eax), 0);
    /* 345423: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 345425: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
    /* 345427: mov ecx, dword ptr [ecx + 4] */
    ecx = U32((ecx + 0x4u), 0);
    /* 34542A: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 34542C: mov dword ptr [ebx + 4], ecx */
    U32((ebx + 0x4u), 0) = (uint32_t)(ecx);
    /* 34542F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 345431: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 345432: push 9 */
    esp -= 4;
    P_U32(esp, 0) = 0x9u;
    /* 345434: lea edx, [ebx + 8] */
    edx = (ebx + 0x8u);
    /* 345437: lea edi, [edx + 0x28] */
    edi = (edx + 0x28u);
    /* 34543A: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34543C: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 34543E: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 34543F: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 345441: lea edi, [ebx + 0x54] */
    edi = (ebx + 0x54u);
    /* 345444: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 345446: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 345449: lea esi, [ebx + 0x18] */
    esi = (ebx + 0x18u);
    /* 34544C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34544D: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 34544F: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345450: push dword ptr [ecx + eax] */
    { uint32_t lf_v = U32((ecx + eax), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345453: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345456: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345457: call 0x33c3f2 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u)fn_0033C3F2)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 34545C: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34545F: push 0x28 */
    esp -= 4;
    P_U32(esp, 0) = 0x28u;
    /* 345461: lea eax, [ebx + 0x54] */
    eax = (ebx + 0x54u);
    /* 345464: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345465: mov eax, dword ptr [ebp + 0x2c] */
    eax = U32((ebp + 0x2Cu), 0);
    /* 345468: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 34546B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34546C: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 34546E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34546F: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 345471: call 0x33c486 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u)fn_0033C486)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    esp += 24;
    /* 345476: add dword ptr [ebp + 0x30], 4 */
    U32((ebp + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x30u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 34547A: add ebx, 0xac */
    ebx = lf_add(&fl, ebx, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 345480: dec dword ptr [ebp + 0x28] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x28u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x28u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 345483: jne 0x34541a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34541A; }
    /* 345485: mov edi, dword ptr [ebp + 0x2c] */
    edi = U32((ebp + 0x2Cu), 0);
L_345488: ;
    /* 345488: call dword ptr [0x36bc58] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn0, U32(0x0036BC58u, 0))();
    /* 34548E: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345491: mov byte ptr [ebp + 0x10], al */
    U8((ebp + 0x10u), 0) = (uint8_t)(LO8(eax));
    /* 345494: lea eax, [esi + 0xa94] */
    eax = (esi + 0xA94u);
    /* 34549A: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 34549C: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 34549E: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 3454A1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3454A3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3454A5: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 3454A7: mov ebx, dword ptr [edi + 0x4c] */
    ebx = U32((edi + 0x4Cu), 0);
    /* 3454AA: jbe 0x34561d */
    if (CC_BE(fl)) goto L_34561D;
    /* 3454B0: lea eax, [edi + 0x68] */
    eax = (edi + 0x68u);
    /* 3454B3: mov dword ptr [ebp + 0x28], eax */
    U32((ebp + 0x28u), 0) = (uint32_t)(eax);
    /* 3454B6: mov dword ptr [ebp + 0x18], ecx */
    U32((ebp + 0x18u), 0) = (uint32_t)(ecx);
    /* 3454B9: mov dword ptr [ebp + 0xc], ecx */
    U32((ebp + 0xCu), 0) = (uint32_t)(ecx);
    /* 3454BC: jmp 0x3454c1 */
    goto L_3454C1;
L_3454BE: ;
    /* 3454BE: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
L_3454C1: ;
    /* 3454C1: lea eax, [ebx + 0x18] */
    eax = (ebx + 0x18u);
    /* 3454C4: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 3454C6: and cl, 0xe0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xE0u, 0xFFu, 0x80u));
    /* 3454C9: mov byte ptr [ebp + 0x33], cl */
    U8((ebp + 0x33u), 0) = (uint8_t)(LO8(ecx));
    /* 3454CC: je 0x3454e3 */
    if (CC_E(fl)) goto L_3454E3;
    /* 3454CE: cmp cl, 0x80 */
    (void)lf_sub(&fl, LO8(ecx), 0x80u, 0xFFu, 0x80u);
    /* 3454D1: je 0x3454e3 */
    if (CC_E(fl)) goto L_3454E3;
    /* 3454D3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3454D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3454D6: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3454D7: mov ecx, esi */
    ecx = esi;
    /* 3454D9: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 3454DE: jmp 0x345604 */
    goto L_345604;
L_3454E3: ;
    /* 3454E3: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 3454E5: add esi, 0x1e0 */
    esi = lf_add(&fl, esi, 0x1E0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3454EB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3454EC: lea edi, [ebx + 0x52] */
    edi = (ebx + 0x52u);
    /* 3454EF: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3454F1: repe cmpsw word ptr [esi], word ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U16(esi, 0), U16(edi, 0), 0xFFFFu, 0x8000u); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2); ecx--; if (!fl.zf) break; }
    /* 3454F4: jne 0x34558a */
    if (CC_NE(fl)) goto L_34558A;
    /* 3454FA: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3454FD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3454FE: call 0x33c3bf */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033C3BF)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 345503: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345505: je 0x345581 */
    if (CC_E(fl)) goto L_345581;
    /* 345507: mov edx, dword ptr [eax + 0xf0] */
    edx = U32((eax + 0xF0u), 0);
    /* 34550D: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34550F: mov dword ptr [ebp + 0x30], edx */
    U32((ebp + 0x30u), 0) = (uint32_t)(edx);
    /* 345512: je 0x345581 */
    if (CC_E(fl)) goto L_345581;
    /* 345514: cmp dword ptr [edx + 4], 0 */
    (void)lf_sub(&fl, U32((edx + 0x4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 345518: mov eax, dword ptr [ebp + 0x28] */
    eax = U32((ebp + 0x28u), 0);
    /* 34551B: jne 0x345520 */
    if (CC_NE(fl)) goto L_345520;
    /* 34551D: or byte ptr [eax], 4 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x4u, 0xFFu, 0x80u));
L_345520: ;
    /* 345520: mov ecx, dword ptr [edx + 0x30] */
    ecx = U32((edx + 0x30u), 0);
    /* 345523: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 345525: jbe 0x345555 */
    if (CC_BE(fl)) goto L_345555;
    /* 345527: mov esi, dword ptr [edx + 0x34] */
    esi = U32((edx + 0x34u), 0);
    /* 34552A: mov edi, dword ptr [ebx + 0x9c] */
    edi = U32((ebx + 0x9Cu), 0);
    /* 345530: mov edx, ecx */
    edx = ecx;
    /* 345532: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 345535: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 345537: mov ecx, edx */
    ecx = edx;
    /* 345539: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 34553C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 34553E: mov ecx, dword ptr [ebx + 0x9c] */
    ecx = U32((ebx + 0x9Cu), 0);
    /* 345544: mov dword ptr [eax + 8], ecx */
    U32((eax + 0x8u), 0) = (uint32_t)(ecx);
    /* 345547: mov ecx, dword ptr [ebp + 0x30] */
    ecx = U32((ebp + 0x30u), 0);
    /* 34554A: mov cx, word ptr [ecx + 0x30] */
    SET_LO16(ecx, U16((ecx + 0x30u), 0));
    /* 34554E: or byte ptr [eax], 8 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x8u, 0xFFu, 0x80u));
    /* 345551: mov word ptr [eax + 6], cx */
    U16((eax + 0x6u), 0) = (uint16_t)(LO16(ecx));
L_345555: ;
    /* 345555: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
    /* 345558: mov cx, word ptr [esi + 0x50] */
    SET_LO16(ecx, U16((esi + 0x50u), 0));
    /* 34555C: mov word ptr [eax + 2], cx */
    U16((eax + 0x2u), 0) = (uint16_t)(LO16(ecx));
    /* 345560: mov cx, word ptr [esi + 0x50] */
    SET_LO16(ecx, U16((esi + 0x50u), 0));
    /* 345564: or byte ptr [eax], 3 */
    U8((eax), 0) = (uint8_t)(lf_logic(&fl, U8((eax), 0) | 0x3u, 0xFFu, 0x80u));
    /* 345567: mov word ptr [eax + 4], cx */
    U16((eax + 0x4u), 0) = (uint16_t)(LO16(ecx));
    /* 34556B: mov ecx, 0x5f5e100 */
    ecx = 0x5F5E100u;
    /* 345570: mov dword ptr [eax + 0x10], ecx */
    U32((eax + 0x10u), 0) = (uint32_t)(ecx);
    /* 345573: mov dword ptr [eax + 0x14], ecx */
    U32((eax + 0x14u), 0) = (uint32_t)(ecx);
    /* 345576: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345579: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34557A: call 0x343494 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00343494)(P_U32(esp, 0));
    esp += 4;
    /* 34557F: jmp 0x345584 */
    goto L_345584;
L_345581: ;
    /* 345581: mov esi, dword ptr [ebp + 0x2c] */
    esi = U32((ebp + 0x2Cu), 0);
L_345584: ;
    /* 345584: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 345586: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345587: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345588: jmp 0x3455f9 */
    goto L_3455F9;
L_34558A: ;
    /* 34558A: cmp byte ptr [ebp + 0x33], 0x80 */
    (void)lf_sub(&fl, U8((ebp + 0x33u), 0), 0x80u, 0xFFu, 0x80u);
    /* 34558E: jne 0x3455eb */
    if (CC_NE(fl)) goto L_3455EB;
    /* 345590: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345593: cmp dword ptr [ecx + 0xaf0], 6 */
    (void)lf_sub(&fl, U32((ecx + 0xAF0u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 34559A: jne 0x3455e3 */
    if (CC_NE(fl)) goto L_3455E3;
    /* 34559C: mov edx, dword ptr [ebx + 0x48] */
    edx = U32((ebx + 0x48u), 0);
    /* 34559F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3455A1: je 0x3455e3 */
    if (CC_E(fl)) goto L_3455E3;
    /* 3455A3: mov eax, dword ptr [ebx + 0x4c] */
    eax = U32((ebx + 0x4Cu), 0);
    /* 3455A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3455A8: je 0x3455e3 */
    if (CC_E(fl)) goto L_3455E3;
    /* 3455AA: cmp word ptr [ebx + 0x50], 0 */
    (void)lf_sub(&fl, U16((ebx + 0x50u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 3455AF: je 0x3455e3 */
    if (CC_E(fl)) goto L_3455E3;
    /* 3455B1: mov esi, dword ptr [ecx + 0xaf4] */
    esi = U32((ecx + 0xAF4u), 0);
    /* 3455B7: cmp eax, dword ptr [esi + 0xd8] */
    (void)lf_sub(&fl, eax, U32((esi + 0xD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3455BD: jne 0x3455d4 */
    if (CC_NE(fl)) goto L_3455D4;
    /* 3455BF: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3455C3: mov dword ptr [ebx + 0x10], edx */
    U32((ebx + 0x10u), 0) = (uint32_t)(edx);
    /* 3455C6: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 3455C9: add al, 4 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 3455CB: mov word ptr [ebx + 0xe], 0x20c */
    U16((ebx + 0xEu), 0) = (uint16_t)(0x20Cu);
    /* 3455D1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3455D2: jmp 0x3455e5 */
    goto L_3455E5;
L_3455D4: ;
    /* 3455D4: mov dword ptr [ebx + 0x10], eax */
    U32((ebx + 0x10u), 0) = (uint32_t)(eax);
    /* 3455D7: mov ax, word ptr [ebx + 0x50] */
    SET_LO16(eax, U16((ebx + 0x50u), 0));
    /* 3455DB: mov word ptr [ebx + 0xe], ax */
    U16((ebx + 0xEu), 0) = (uint16_t)(LO16(eax));
    /* 3455DF: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 3455E1: jmp 0x3455e5 */
    goto L_3455E5;
L_3455E3: ;
    /* 3455E3: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
L_3455E5: ;
    /* 3455E5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3455E6: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3455E9: jmp 0x3455fc */
    goto L_3455FC;
L_3455EB: ;
    /* 3455EB: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3455EF: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 3455F2: add al, 4 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 3455F4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3455F5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3455F6: push dword ptr [ebp + 0x2c] */
    { uint32_t lf_v = U32((ebp + 0x2Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
L_3455F9: ;
    /* 3455F9: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_3455FC: ;
    /* 3455FC: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 345601: mov edi, dword ptr [ebp + 0x2c] */
    edi = U32((ebp + 0x2Cu), 0);
L_345604: ;
    /* 345604: add dword ptr [ebp + 0x28], 0x18 */
    U32((ebp + 0x28u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x28u), 0), 0x18u, 0xFFFFFFFFu, 0x80000000u));
    /* 345608: add ebx, 0xac */
    ebx = lf_add(&fl, ebx, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 34560E: dec dword ptr [ebp + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x18u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 345611: jne 0x3454be */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3454BE; }
    /* 345617: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 34561A: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_34561D: ;
    /* 34561D: mov eax, dword ptr [edi + 0x48] */
    eax = U32((edi + 0x48u), 0);
    /* 345620: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345622: jae 0x345743 */
    if (CC_AE(fl)) goto L_345743;
    /* 345628: mov esi, edx */
    esi = edx;
    /* 34562A: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34562C: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 34562F: lea esi, [ecx + esi*4] */
    esi = (ecx + esi * 4);
    /* 345632: mov dword ptr [ebp + 0x30], esi */
    U32((ebp + 0x30u), 0) = (uint32_t)(esi);
    /* 345635: mov esi, dword ptr [ebp + 0x1c] */
    esi = U32((ebp + 0x1Cu), 0);
    /* 345638: sub esi, ecx */
    esi = lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34563A: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34563C: mov dword ptr [ebp + 0x28], esi */
    U32((ebp + 0x28u), 0) = (uint32_t)(esi);
    /* 34563F: mov dword ptr [ebp + 0x2c], eax */
    U32((ebp + 0x2Cu), 0) = (uint32_t)(eax);
    /* 345642: jmp 0x345647 */
    goto L_345647;
L_345644: ;
    /* 345644: mov esi, dword ptr [ebp + 0x28] */
    esi = U32((ebp + 0x28u), 0);
L_345647: ;
    /* 345647: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 34564A: mov dword ptr [ebx + 0x14], 1 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x1u);
    /* 345651: mov eax, dword ptr [esi + eax] */
    eax = U32((esi + eax), 0);
    /* 345654: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345656: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 345659: je 0x34567a */
    if (CC_E(fl)) goto L_34567A;
    /* 34565B: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 34565D: jne 0x34567a */
    if (CC_NE(fl)) goto L_34567A;
    /* 34565F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345662: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345663: call 0x33cd49 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033CD49)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 345668: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34566A: je 0x34567a */
    if (CC_E(fl)) goto L_34567A;
    /* 34566C: test byte ptr [eax], 4 */
    (void)lf_logic(&fl, U8((eax), 0) & 0x4u, 0xFFu, 0x80u);
    /* 34566F: je 0x34567a */
    if (CC_E(fl)) goto L_34567A;
    /* 345671: mov eax, dword ptr [eax + 0xb8] */
    eax = U32((eax + 0xB8u), 0);
    /* 345677: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
L_34567A: ;
    /* 34567A: lea ecx, [ebp + 8] */
    ecx = (ebp + 0x8u);
    /* 34567D: call 0x341f38 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341F38)(ecx);
    /* 345682: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 345684: je 0x345724 */
    if (CC_E(fl)) goto L_345724;
    /* 34568A: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 34568D: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345690: cmp eax, dword ptr [ecx + 0x268] */
    (void)lf_sub(&fl, eax, U32((ecx + 0x268u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 345696: je 0x345724 */
    if (CC_E(fl)) goto L_345724;
    /* 34569C: mov eax, dword ptr [ebp + 0x30] */
    eax = U32((ebp + 0x30u), 0);
    /* 34569F: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 3456A1: mov eax, ecx */
    eax = ecx;
    /* 3456A3: mov ecx, dword ptr [eax + 0xaec] */
    ecx = U32((eax + 0xAECu), 0);
    /* 3456A9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3456AB: mov dword ptr [ebp + 0x18], esi */
    U32((ebp + 0x18u), 0) = (uint32_t)(esi);
    /* 3456AE: je 0x3456b8 */
    if (CC_E(fl)) goto L_3456B8;
    /* 3456B0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456B1: call 0x31e9df */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031E9DF)(P_U32(esp, 0));
    /* 3456B6: jmp 0x3456ba */
    goto L_3456BA;
L_3456B8: ;
    /* 3456B8: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3456BA: ;
    /* 3456BA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3456BC: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3456BF: je 0x345727 */
    if (CC_E(fl)) goto L_345727;
    /* 3456C1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456C2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456C3: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456C6: call 0x33ccd4 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0033CCD4)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 3456CB: mov esi, eax */
    esi = eax;
    /* 3456CD: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3456CF: jne 0x3456e5 */
    if (CC_NE(fl)) goto L_3456E5;
    /* 3456D1: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456D4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3456D7: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3456DA: call 0x33f97c */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0033F97C)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 3456DF: mov esi, eax */
    esi = eax;
    /* 3456E1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3456E3: je 0x345724 */
    if (CC_E(fl)) goto L_345724;
L_3456E5: ;
    /* 3456E5: cmp byte ptr [esi + 2], 1 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x1u, 0xFFu, 0x80u);
    /* 3456E9: je 0x345724 */
    if (CC_E(fl)) goto L_345724;
    /* 3456EB: inc dword ptr [esi + 0x128] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x128u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x128u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 3456F1: mov dword ptr [ebx + 0x94], esi */
    U32((ebx + 0x94u), 0) = (uint32_t)(esi);
    /* 3456F7: cmp byte ptr [esi + 2], 2 */
    (void)lf_sub(&fl, U8((esi + 0x2u), 0), 0x2u, 0xFFu, 0x80u);
    /* 3456FB: jne 0x345706 */
    if (CC_NE(fl)) goto L_345706;
    /* 3456FD: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345700: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 345701: call 0x33f109 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0033F109)(ecx, P_U32(esp, 0));
    esp += 4;
L_345706: ;
    /* 345706: mov al, byte ptr [esi + 2] */
    SET_LO8(eax, U8((esi + 0x2u), 0));
    /* 345709: cmp al, 3 */
    (void)lf_sub(&fl, LO8(eax), 0x3u, 0xFFu, 0x80u);
    /* 34570B: jb 0x345715 */
    if (CC_B(fl)) goto L_345715;
    /* 34570D: cmp al, 5 */
    (void)lf_sub(&fl, LO8(eax), 0x5u, 0xFFu, 0x80u);
    /* 34570F: ja 0x345715 */
    if (CC_A(fl)) goto L_345715;
    /* 345711: push 3 */
    esp -= 4;
    P_U32(esp, 0) = 0x3u;
    /* 345713: jmp 0x34571f */
    goto L_34571F;
L_345715: ;
    /* 345715: cmp dword ptr [ebp + 0x24], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x24u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 345719: setne al */
    SET_LO8(eax, (CC_NE(fl) ? 1u : 0u));
    /* 34571C: add al, 4 */
    SET_LO8(eax, lf_add(&fl, LO8(eax), 0x4u, 0xFFu, 0x80u));
    /* 34571E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
L_34571F: ;
    /* 34571F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 345722: jmp 0x345729 */
    goto L_345729;
L_345724: ;
    /* 345724: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
L_345727: ;
    /* 345727: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
L_345729: ;
    /* 345729: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34572A: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34572B: call 0x34457f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0034457F)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 345730: add dword ptr [ebp + 0x30], 4 */
    U32((ebp + 0x30u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x30u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 345734: add ebx, 0xac */
    ebx = lf_add(&fl, ebx, 0xACu, 0xFFFFFFFFu, 0x80000000u);
    /* 34573A: dec dword ptr [ebp + 0x2c] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x2Cu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x2Cu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34573D: jne 0x345644 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_345644; }
L_345743: ;
    /* 345743: mov ecx, dword ptr [ebp + 0x34] */
    ecx = U32((ebp + 0x34u), 0);
    /* 345746: lea eax, [edi + 0x60] */
    eax = (edi + 0x60u);
    /* 345749: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 34574B: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 34574E: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34574F: call 0x34480b */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034480B)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 345754: mov cl, byte ptr [ebp + 0x10] */
    SET_LO8(ecx, U8((ebp + 0x10u), 0));
    /* 345757: call dword ptr [0x36bc54] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn2, U32(0x0036BC54u, 0))(ecx, edx);
    /* 34575D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34575F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_345760: ;
    /* 345760: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 345761: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 345762: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 345763: ret 0x30 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
