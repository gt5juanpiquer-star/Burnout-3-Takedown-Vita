/* 0x00335392 — elevado automáticamente de 407 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B867(void);
extern void fn_0031E88D(void);
extern void fn_0033875F(void);
extern void fn_00338782(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);
typedef void (*lfs_void_u)(uint32_t);

uint32_t fn_00335392(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(7974);
    { extern void boot_log(const char *, ...); char ab[300];
#ifdef __vita__
      extern void xk_anillo_txt3(int, char *, int, int, int); xk_anillo_txt3(0, ab, 300, 0, 24);
#else
      ab[0] = 0;
#endif
      boot_log("XACT-ctor fn_00335392: ecx=%X destino(a_s0)=%X a1=%X a2=%X a3=%X a4=%X (borra 0x21F58 bytes) cadena: %s", ecx, a_s0, a_s1, a_s2, a_s3, a_s4, ab); }
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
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
    esp = lf_base + 960 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_335392: ;
    /* 335392: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335393: mov ebp, esp */
    ebp = esp;
    /* 335395: sub esp, 0x14 */
    esp = lf_sub(&fl, esp, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 335398: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 33539B: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33539C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33539D: mov esi, ecx */
    esi = ecx;
    /* 33539F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3353A0: lea ecx, [eax + 1] */
    ecx = (eax + 0x1u);
L_3353A3: ;
    /* 3353A3: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 3353A5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3353A6: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 3353A8: jne 0x3353a3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3353A3; }
    /* 3353AA: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3353AD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3353AF: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 3353B2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3353B4: mov ecx, 0x87d6 */
    ecx = 0x87D6u;
    /* 3353B9: mov edi, ebx */
    edi = ebx;
    /* 3353BB: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3353BD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3353BE: mov ecx, esi */
    ecx = esi;
    /* 3353C0: call 0x31b867 */
    xb_pila_sp = esp - 16;
    ((lfs_void_u)fn_0031B867)(P_U32(esp, 0));
    esp += 4;
    /* 3353C5: mov eax, dword ptr [ebp + 0x20] */
    eax = U32((ebp + 0x20u), 0);
    /* 3353C8: and dword ptr [ebx + 0x1d4], 0 */
    U32((ebx + 0x1D4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x1D4u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3353CF: or dword ptr [ebx + 0x238], 0xffffffff */
    U32((ebx + 0x238u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x238u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 3353D6: mov dword ptr [ebx + 8], eax */
    U32((ebx + 0x8u), 0) = (uint32_t)(eax);
    /* 3353D9: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 3353DC: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
    /* 3353DF: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3353E2: mov dword ptr [ebx + 0x1c], eax */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 3353E5: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 3353E8: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 3353EB: lea eax, [ebp - 0x14] */
    eax = (ebp + 0xFFFFFFECu);
    /* 3353EE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3353EF: push 0xf */
    esp -= 4;
    P_U32(esp, 0) = 0xFu;
    /* 3353F1: mov ecx, esi */
    ecx = esi;
    /* 3353F3: mov dword ptr [ebx], 0x3352e4 */
    U32((ebx), 0) = (uint32_t)(0x3352E4u);
    /* 3353F9: mov dword ptr [ebx + 4], 0x335360 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x335360u);
    /* 335400: mov dword ptr [ebx + 0xc], 1 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1u);
    /* 335407: call 0x31e88d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0031E88D)(ecx, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 33540C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33540E: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 335411: jl 0x33551f */
    if (CC_L(fl)) goto L_33551F;
    /* 335417: mov edi, dword ptr [ebp + 0x14] */
    edi = U32((ebp + 0x14u), 0);
    /* 33541A: push dword ptr [edi] */
    { uint32_t lf_v = U32((edi), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 33541C: mov ecx, esi */
    ecx = esi;
    /* 33541E: call 0x338782 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t))fn_00338782)(P_U32(esp, 0)); esp += 4;
    /* 335423: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 335425: jge 0x335433 */
    if (CC_GE(fl)) goto L_335433;
    /* 335427: mov dword ptr [ebp + 8], 0x8015c009 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8015C009u);
    /* 33542E: jmp 0x33551f */
    goto L_33551F;
L_335433: ;
    /* 335433: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 335436: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335437: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 335438: call 0x33875f */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0033875F)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 33543D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 33543F: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 335442: jl 0x33551f */
    if (CC_L(fl)) goto L_33551F;
    /* 335448: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 33544B: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 33544E: mov eax, ecx */
    eax = ecx;
    /* 335450: mov esi, edi */
    esi = edi;
    /* 335452: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 335455: lea edi, [ebx + 0x20] */
    edi = (ebx + 0x20u);
    /* 335458: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 33545A: mov ecx, eax */
    ecx = eax;
    /* 33545C: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33545F: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 335461: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 335464: lea edi, [ebx + 0x21f58] */
    edi = (ebx + 0x21F58u);
    /* 33546A: mov dword ptr [ebx + 0x2c], eax */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(eax);
    /* 33546D: mov dword ptr [ebx + 0x30], edi */
    U32((ebx + 0x30u), 0) = (uint32_t)(edi);
    /* 335470: cmp dword ptr [edx + 0xc], 0 */
    (void)lf_sub(&fl, U32((edx + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 335474: je 0x335494 */
    if (CC_E(fl)) goto L_335494;
    /* 335476: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 335479: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 33547B: je 0x335490 */
    if (CC_E(fl)) goto L_335490;
    /* 33547D: mov ecx, dword ptr [edx + 0xc] */
    ecx = U32((edx + 0xCu), 0);
    /* 335480: mov eax, ecx */
    eax = ecx;
    /* 335482: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 335485: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 335487: mov ecx, eax */
    ecx = eax;
    /* 335489: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 33548C: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 33548E: jmp 0x335494 */
    goto L_335494;
L_335490: ;
    /* 335490: and dword ptr [ebx + 0x2c], 0 */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x2Cu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_335494: ;
    /* 335494: mov dword ptr [ebx + 0x34], ebx */
    U32((ebx + 0x34u), 0) = (uint32_t)(ebx);
    /* 335497: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 33549A: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 33549C: je 0x3354ba */
    if (CC_E(fl)) goto L_3354BA;
    /* 33549E: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 3354A1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354A3: je 0x3354c8 */
    if (CC_E(fl)) goto L_3354C8;
    /* 3354A5: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354A7: jb 0x3354c8 */
    if (CC_B(fl)) goto L_3354C8;
    /* 3354A9: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 3354AC: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354AE: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3354B0: jae 0x3354c8 */
    if (CC_AE(fl)) goto L_3354C8;
    /* 3354B2: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354B4: add ecx, dword ptr [ebx + 0x30] */
    ecx = lf_add(&fl, ecx, U32((ebx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3354B7: mov dword ptr [ebx + 0x24], ecx */
    U32((ebx + 0x24u), 0) = (uint32_t)(ecx);
L_3354BA: ;
    /* 3354BA: mov ecx, dword ptr [edx + 8] */
    ecx = U32((edx + 0x8u), 0);
    /* 3354BD: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3354BF: je 0x3354e6 */
    if (CC_E(fl)) goto L_3354E6;
    /* 3354C1: mov esi, dword ptr [edx + 0x10] */
    esi = U32((edx + 0x10u), 0);
    /* 3354C4: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354C6: jne 0x3354d1 */
    if (CC_NE(fl)) goto L_3354D1;
L_3354C8: ;
    /* 3354C8: mov dword ptr [ebp + 8], 0x8015c005 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x8015C005u);
    /* 3354CF: jmp 0x33551f */
    goto L_33551F;
L_3354D1: ;
    /* 3354D1: cmp ecx, esi */
    (void)lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354D3: jb 0x3354c8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_3354C8; }
    /* 3354D5: mov eax, dword ptr [edx + 0xc] */
    eax = U32((edx + 0xCu), 0);
    /* 3354D8: add eax, esi */
    eax = lf_add(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354DA: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3354DC: jae 0x3354c8 */
    if (CC_AE(fl)) { XB_PUNTO(); goto L_3354C8; }
    /* 3354DE: sub ecx, esi */
    ecx = lf_sub(&fl, ecx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3354E0: add ecx, dword ptr [ebx + 0x30] */
    ecx = lf_add(&fl, ecx, U32((ebx + 0x30u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3354E3: mov dword ptr [ebx + 0x28], ecx */
    U32((ebx + 0x28u), 0) = (uint32_t)(ecx);
L_3354E6: ;
    /* 3354E6: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 3354E9: lea esi, [ebx + 0x219f4] */
    esi = (ebx + 0x219F4u);
    /* 3354EF: mov edi, esi */
    edi = esi;
    /* 3354F1: mov ecx, eax */
    ecx = eax;
    /* 3354F3: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_3354F5: ;
    /* 3354F5: mov dl, byte ptr [ecx] */
    SET_LO8(edx, U8((ecx), 0));
    /* 3354F7: mov byte ptr [edi + ecx], dl */
    U8((edi + ecx), 0) = (uint8_t)(LO8(edx));
    /* 3354FA: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3354FB: test dl, dl */
    (void)lf_logic(&fl, LO8(edx) & LO8(edx), 0xFFu, 0x80u);
    /* 3354FD: jne 0x3354f5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3354F5; }
    /* 3354FF: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 335502: cmp byte ptr [ecx + eax - 1], 0x5c */
    (void)lf_sub(&fl, U8((ecx + eax + 0xFFFFFFFFu), 0), 0x5Cu, 0xFFu, 0x80u);
    /* 335507: je 0x33551b */
    if (CC_E(fl)) goto L_33551B;
    /* 335509: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_33550A: ;
    /* 33550A: mov cl, byte ptr [esi + 1] */
    SET_LO8(ecx, U8((esi + 0x1u), 0));
    /* 33550D: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 33550E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 335510: jne 0x33550a */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_33550A; }
    /* 335512: mov edi, esi */
    edi = esi;
    /* 335514: mov esi, 0x3ae530 */
    esi = 0x3AE530u;
    /* 335519: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
L_33551B: ;
    /* 33551B: and dword ptr [ebx + 0x10], 0 */
    U32((ebx + 0x10u), 0) = (uint32_t)(lf_logic(&fl, U32((ebx + 0x10u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
L_33551F: ;
    /* 33551F: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 335522: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 335523: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 335524: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 335525: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 335526: ret 0x1c */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
