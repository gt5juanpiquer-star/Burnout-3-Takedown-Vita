/* 0x00195830 — elevado automáticamente de 1258 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: (sin nombre) — [C]), FUN_00194A80 (rubbing), FUN_00194EE0 (near miss), FUN_00195490 (crash || * **Crash escape / denied** (FUN_00195490 / FUN_00195CE0) [S logic, C params]: */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00013CD0(void);
extern void fn_00196990(void);
extern void fn_00199E50(void);
typedef float (*lfnf1)(uint32_t);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00195830_elev(uint32_t eax)
{
    XB_COV(3690);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
    extern unsigned long long xk_cr_t(void); extern void xk_cr(int, const char *, unsigned long long); unsigned long long cr_t0_ = xk_cr_t(); /* XK_CR */
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    x87_t fp[8] = {0}; float fret = 0;
    uint16_t fsw = 0, fcw = 0x027F;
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
    esp = lf_base + 160 - 4;
    P_U32(esp, 0) = 0;
L_195830: ;
    /* 195830: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195831: mov ebp, esp */
    ebp = esp;
    /* 195833: and esp, 0xfffffff0 */
    esp = lf_logic(&fl, esp & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 195836: sub esp, 0x34 */
    esp = lf_sub(&fl, esp, 0x34u, 0xFFFFFFFFu, 0x80000000u);
    /* 195839: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 19583F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 195841: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195842: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195843: mov esi, eax */
    esi = eax;
    /* 195845: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 19584B: movss xmm0, dword ptr [eax + 0x64] */
    xm0.u[0] = U32((eax + 0x64u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195850: movsx eax, byte ptr [eax + 0x19bc] */
    eax = SX8(U8((eax + 0x19BCu), 0));
    /* 195857: mulss xmm0, dword ptr [0x389d0c] */
    xm0.f[0] = xm0.f[0] * F32(0x00389D0Cu, 0);
    /* 19585F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195860: mov dword ptr [esp + 0x18], eax */
    P_U32((esp + 0x18u), 0) = (uint32_t)(eax);
    /* 195864: jle 0x195890 */
    if (CC_LE(fl)) goto L_195890;
    /* 195866: mov ecx, edx */
    ecx = edx;
    /* 195868: mov ebx, ecx */
    ebx = ecx;
    /* 19586A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 19586D: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19586F: lea edi, [esp + 0x28] */
    edi = (esp + 0x28u);
    /* 195873: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 195875: mov ecx, ebx */
    ecx = ebx;
    /* 195877: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19587A: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 19587C: mov ecx, edx */
    ecx = edx;
    /* 19587E: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 195881: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195883: lea edi, [esp + 0x20] */
    edi = (esp + 0x20u);
    /* 195887: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 195889: mov ecx, ebx */
    ecx = ebx;
    /* 19588B: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 19588E: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_195890: ;
    /* 195890: movss xmm1, dword ptr [0x3f77b0] */
    xm1.u[0] = U32(0x003F77B0u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195898: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19589A: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 19589D: jbe 0x1958e1 */
    if (CC_BE(fl)) goto L_1958E1;
    /* 19589F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1958A1: jle 0x195d2c */
    if (CC_LE(fl)) goto L_195D2C;
    /* 1958A7: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1958AF: lea ecx, [esi + 0x440] */
    ecx = (esi + 0x440u);
    /* 1958B5: jmp 0x1958c0 */
    goto L_1958C0;
L_1958C0: ;
    /* 1958C0: mov byte ptr [esi + eax + 0x438], 0 */
    U8((esi + eax + 0x438u), 0) = (uint8_t)(0x0u);
    /* 1958C8: movss dword ptr [ecx], xmm0 */
    U32((ecx), 0) = xm0.u[0];
    /* 1958CC: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 1958D2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1958D3: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 1958D6: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1958D8: jl 0x1958c0 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1958C0; }
    /* 1958DA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1958DB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1958DC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1958DD: mov esp, ebp */
    esp = ebp;
    /* 1958DF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 1958E0: ret  */
    goto Lret;
L_1958E1: ;
    /* 1958E1: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1958E3: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 1958E7: jle 0x195a12 */
    if (CC_LE(fl)) goto L_195A12;
    /* 1958ED: mov dword ptr [esp + 0x14], 0x64b73c */
    P_U32((esp + 0x14u), 0) = (uint32_t)(0x64B73Cu);
    /* 1958F5: jmp 0x195900 */
    goto L_195900;
L_195900: ;
    /* 195900: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 195904: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 195906: movsx edi, byte ptr [edx + 0x218] */
    edi = SX8(U8((edx + 0x218u), 0));
    /* 19590D: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195910: mov ebx, dword ptr [eax*4 + 0x73a558] */
    ebx = U32((eax * 4 + 0x73A558u), 0);
    /* 195917: je 0x1959f0 */
    if (CC_E(fl)) goto L_1959F0;
    /* 19591D: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 195923: cmp ebx, eax */
    (void)lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195925: je 0x1959f0 */
    if (CC_E(fl)) goto L_1959F0;
    /* 19592B: mov cl, byte ptr [ebx + 0x18fa] */
    SET_LO8(ecx, U8((ebx + 0x18FAu), 0));
    /* 195931: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 195933: je 0x1959f0 */
    if (CC_E(fl)) goto L_1959F0;
    /* 195939: cmp dword ptr [ebx + 0x15dc], eax */
    (void)lf_sub(&fl, U32((ebx + 0x15DCu), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 19593F: jne 0x19594b */
    if (CC_NE(fl)) goto L_19594B;
    /* 195941: mov byte ptr [esp + edi + 0x28], 1 */
    U8((esp + edi + 0x28u), 0) = (uint8_t)(0x1u);
    /* 195946: jmp 0x1959f0 */
    goto L_1959F0;
L_19594B: ;
    /* 19594B: movss xmm0, dword ptr [esi + edi*4 + 0x458] */
    xm0.u[0] = U32((esi + edi * 4 + 0x458u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195954: addss xmm0, dword ptr [0x3f77ac] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77ACu, 0);
    /* 19595C: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195961: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195964: jbe 0x1959f0 */
    if (CC_BE(fl)) goto L_1959F0;
    /* 19596A: mov eax, dword ptr [ebx + 0x50] */
    eax = U32((ebx + 0x50u), 0);
    /* 19596D: add eax, 0xe80 */
    eax = lf_add(&fl, eax, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 195972: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195973: lea ecx, [ebx + 0x10] */
    ecx = (ebx + 0x10u);
    /* 195976: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195977: call 0x196990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00196990)(esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 19597C: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 19597E: mov byte ptr [esp + edi + 0x20], al */
    U8((esp + edi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 195982: je 0x1959f0 */
    if (CC_E(fl)) goto L_1959F0;
    /* 195984: mov eax, dword ptr [esi + 0xc8] */
    eax = U32((esi + 0xC8u), 0);
    /* 19598A: movss xmm0, dword ptr [ebx + 0x44] */
    xm0.u[0] = U32((ebx + 0x44u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 19598F: subss xmm0, dword ptr [eax + 0x44] */
    xm0.f[0] = xm0.f[0] - F32((eax + 0x44u), 0);
    /* 195994: movaps xmm1, xmmword ptr [ebx + 0x40] */
    lf_load_ps(&xm1, (ebx + 0x40u));
    /* 195998: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 19599E: movaps xmm0, xmmword ptr [eax + 0x40] */
    lf_load_ps(&xm0, (eax + 0x40u));
    /* 1959A2: subps xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] - xm0.f[0];
    xm1.f[1] = xm1.f[1] - xm0.f[1];
    xm1.f[2] = xm1.f[2] - xm0.f[2];
    xm1.f[3] = xm1.f[3] - xm0.f[3];
    /* 1959A5: lea eax, [esp + 0x30] */
    eax = (esp + 0x30u);
    /* 1959A9: movaps xmmword ptr [esp + 0x30], xmm1 */
    lf_store_ps_p((esp + 0x30u), &xm1);
    /* 1959AE: call 0x13cd0 */
    xb_pila_sp = esp - 16;
    xm0.f[0] = ((lfs_float_u)fn_00013CD0)(eax);
    /* 1959B3: movss xmm1, dword ptr [0x3b1a58] */
    xm1.u[0] = U32(0x003B1A58u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1959BB: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1959BE: jbe 0x1959f0 */
    if (CC_BE(fl)) goto L_1959F0;
    /* 1959C0: movss xmm0, dword ptr [esp + 0x1c] */
    xm0.u[0] = P_U32((esp + 0x1Cu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1959C6: comiss xmm0, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1A4Cu, 0));
    /* 1959CD: jbe 0x1959f0 */
    if (CC_BE(fl)) goto L_1959F0;
    /* 1959CF: movss xmm1, dword ptr [0x3b1a74] */
    xm1.u[0] = U32(0x003B1A74u, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1959D7: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 1959DA: jbe 0x1959f0 */
    if (CC_BE(fl)) goto L_1959F0;
    /* 1959DC: movss dword ptr [esi + edi*4 + 0x488], xmm0 */
    U32((esi + edi * 4 + 0x488u), 0) = xm0.u[0];
    /* 1959E5: mov dword ptr [esi + edi*4 + 0x470], 0xc */
    U32((esi + edi * 4 + 0x470u), 0) = (uint32_t)(0xCu);
L_1959F0: ;
    /* 1959F0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 1959F4: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 1959F8: add edx, 0x30 */
    edx = lf_add(&fl, edx, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 1959FB: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1959FC: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 195A00: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
    /* 195A06: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 195A08: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 195A0C: jl 0x195900 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195900; }
L_195A12: ;
    /* 195A12: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 195A16: mov bl, byte ptr [ecx + 0x64b720] */
    SET_LO8(ebx, U8((ecx + 0x64B720u), 0));
    /* 195A1C: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195A1E: test bl, bl */
    (void)lf_logic(&fl, LO8(ebx) & LO8(ebx), 0xFFu, 0x80u);
    /* 195A20: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 195A24: jbe 0x195b56 */
    if (CC_BE(fl)) goto L_195B56;
    /* 195A2A: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195A2D: lea edx, [ecx + 0x64b6c0] */
    edx = (ecx + 0x64B6C0u);
    /* 195A33: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 195A37: jmp 0x195a40 */
    goto L_195A40;
L_195A40: ;
    /* 195A40: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 195A44: movzx edx, byte ptr [ecx + eax] */
    edx = U8((ecx + eax), 0);
    /* 195A48: mov ebx, dword ptr [edx*4 + 0x732240] */
    ebx = U32((edx * 4 + 0x732240u), 0);
    /* 195A4F: movsx edi, byte ptr [ebx + 0x218] */
    edi = SX8(U8((ebx + 0x218u), 0));
    /* 195A56: cmp edi, -1 */
    (void)lf_sub(&fl, edi, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 195A59: je 0x195b34 */
    if (CC_E(fl)) goto L_195B34;
    /* 195A5F: movss xmm0, dword ptr [esi + edi*4 + 0x458] */
    xm0.u[0] = U32((esi + edi * 4 + 0x458u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195A68: addss xmm0, dword ptr [0x3f77ac] */
    xm0.f[0] = xm0.f[0] + F32(0x003F77ACu, 0);
    /* 195A70: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195A75: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195A78: jbe 0x195b34 */
    if (CC_BE(fl)) goto L_195B34;
    /* 195A7E: mov ecx, dword ptr [ebx + 0x13a0] */
    ecx = U32((ebx + 0x13A0u), 0);
    /* 195A84: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 195A8A: add ecx, 0xe80 */
    ecx = lf_add(&fl, ecx, 0xE80u, 0xFFFFFFFFu, 0x80000000u);
    /* 195A90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195A91: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 195A92: call 0x196990 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_00196990)(esi, edi, P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 195A97: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195A99: mov byte ptr [esp + edi + 0x20], al */
    U8((esp + edi + 0x20u), 0) = (uint8_t)(LO8(eax));
    /* 195A9D: je 0x195b34 */
    if (CC_E(fl)) goto L_195B34;
    /* 195AA3: mov eax, dword ptr [ebx + 0x204] */
    eax = U32((ebx + 0x204u), 0);
    /* 195AA9: mov ecx, dword ptr [esi + 0xc8] */
    ecx = U32((esi + 0xC8u), 0);
    /* 195AAF: movaps xmm1, xmmword ptr [ecx + 0x40] */
    lf_load_ps(&xm1, (ecx + 0x40u));
    /* 195AB3: movaps xmm0, xmmword ptr [eax + 0x30] */
    lf_load_ps(&xm0, (eax + 0x30u));
    /* 195AB7: movss xmm2, dword ptr [eax + 0x34] */
    xm2.u[0] = U32((eax + 0x34u), 0); xm2.u[1] = xm2.u[2] = xm2.u[3] = 0;
    /* 195ABC: subss xmm2, dword ptr [ecx + 0x44] */
    xm2.f[0] = xm2.f[0] - F32((ecx + 0x44u), 0);
    /* 195AC1: subps xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] - xm1.f[0];
    xm0.f[1] = xm0.f[1] - xm1.f[1];
    xm0.f[2] = xm0.f[2] - xm1.f[2];
    xm0.f[3] = xm0.f[3] - xm1.f[3];
    /* 195AC4: mulps xmm0, xmm0 */
    xm0.f[0] = xm0.f[0] * xm0.f[0];
    xm0.f[1] = xm0.f[1] * xm0.f[1];
    xm0.f[2] = xm0.f[2] * xm0.f[2];
    xm0.f[3] = xm0.f[3] * xm0.f[3];
    /* 195AC7: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 195ACA: shufps xmm1, xmm0, 0x39 */
    lf_shufps(&xm1, &xm0, 0x39);
    /* 195ACE: addss xmm0, xmm1 */
    xm0.f[0] = xm0.f[0] + xm1.f[0];
    /* 195AD2: movaps xmm3, xmm1 */
    xm3 = xm1;
    /* 195AD5: shufps xmm3, xmm1, 0x39 */
    lf_shufps(&xm3, &xm1, 0x39);
    /* 195AD9: addss xmm0, xmm3 */
    xm0.f[0] = xm0.f[0] + xm3.f[0];
    /* 195ADD: movaps xmmword ptr [esp + 0x30], xmm0 */
    lf_store_ps_p((esp + 0x30u), &xm0);
    /* 195AE2: sqrtss xmm0, xmm0 */
    xm0.f[0] = sse_sqrt(xm0.f[0]);
    /* 195AE6: movss dword ptr [esp + 0x30], xmm0 */
    P_U32((esp + 0x30u), 0) = xm0.u[0];
    /* 195AEC: movaps xmm0, xmmword ptr [esp + 0x30] */
    lf_load_ps_p(&xm0, (esp + 0x30u));
    /* 195AF1: lea edx, [esp + 0x10] */
    edx = (esp + 0x10u);
    /* 195AF5: movss dword ptr [edx], xmm0 */
    U32((edx), 0) = xm0.u[0];
    /* 195AF9: movss xmm0, dword ptr [0x3b1a58] */
    xm0.u[0] = U32(0x003B1A58u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195B01: comiss xmm0, dword ptr [esp + 0x10] */
    lf_comiss(&fl, xm0.f[0], P_F32((esp + 0x10u), 0));
    /* 195B06: jbe 0x195b34 */
    if (CC_BE(fl)) goto L_195B34;
    /* 195B08: comiss xmm2, dword ptr [0x3b1a4c] */
    lf_comiss(&fl, xm2.f[0], F32(0x003B1A4Cu, 0));
    /* 195B0F: jbe 0x195b34 */
    if (CC_BE(fl)) goto L_195B34;
    /* 195B11: movss xmm0, dword ptr [0x3b1a74] */
    xm0.u[0] = U32(0x003B1A74u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195B19: comiss xmm0, xmm2 */
    lf_comiss(&fl, xm0.f[0], xm2.f[0]);
    /* 195B1C: jbe 0x195b34 */
    if (CC_BE(fl)) goto L_195B34;
    /* 195B1E: movss dword ptr [esi + edi*4 + 0x488], xmm2 */
    U32((esi + edi * 4 + 0x488u), 0) = xm2.u[0];
    /* 195B27: mov eax, dword ptr [ebx + 0x2420] */
    eax = U32((ebx + 0x2420u), 0);
    /* 195B2D: mov dword ptr [esi + edi*4 + 0x470], eax */
    U32((esi + edi * 4 + 0x470u), 0) = (uint32_t)(eax);
L_195B34: ;
    /* 195B34: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 195B38: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 195B3C: movzx edx, byte ptr [ecx + 0x64b720] */
    edx = U8((ecx + 0x64B720u), 0);
    /* 195B43: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195B44: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 195B46: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 195B4A: jl 0x195a40 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195A40; }
    /* 195B50: mov edx, dword ptr [0x73a54c] */
    edx = U32(0x0073A54Cu, 0);
L_195B56: ;
    /* 195B56: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 195B58: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 195B5A: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 195B5E: jle 0x195d2c */
    if (CC_LE(fl)) goto L_195D2C;
    /* 195B64: lea ebx, [esi + 0x440] */
    ebx = (esi + 0x440u);
    /* 195B6A: lea ebx, [ebx] */
    ebx = (ebx);
L_195B70: ;
    /* 195B70: mov al, byte ptr [esp + ecx + 0x28] */
    SET_LO8(eax, U8((esp + ecx + 0x28u), 0));
    /* 195B74: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195B76: je 0x195b8f */
    if (CC_E(fl)) goto L_195B8F;
    /* 195B78: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195B80: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 195B84: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 195B87: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 195B8A: jmp 0x195d0c */
    goto L_195D0C;
L_195B8F: ;
    /* 195B8F: mov al, byte ptr [esi + ecx + 0x438] */
    SET_LO8(eax, U8((esi + ecx + 0x438u), 0));
    /* 195B96: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195B98: je 0x195ba7 */
    if (CC_E(fl)) goto L_195BA7;
    /* 195B9A: mov al, byte ptr [esp + ecx + 0x20] */
    SET_LO8(eax, U8((esp + ecx + 0x20u), 0));
    /* 195B9E: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 195BA0: jne 0x195ba7 */
    if (CC_NE(fl)) goto L_195BA7;
    /* 195BA2: mov edx, dword ptr [esi + 0xc] */
    edx = U32((esi + 0xCu), 0);
    /* 195BA5: mov dword ptr [ebx], edx */
    U32((ebx), 0) = (uint32_t)(edx);
L_195BA7: ;
    /* 195BA7: movss xmm0, dword ptr [ebx] */
    xm0.u[0] = U32((ebx), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195BAB: comiss xmm0, dword ptr [0x3b1aa0] */
    lf_comiss(&fl, xm0.f[0], F32(0x003B1AA0u, 0));
    /* 195BB2: jb 0x195d0c */
    if (CC_B(fl)) goto L_195D0C;
    /* 195BB8: movss xmm0, dword ptr [0x3f77a8] */
    xm0.u[0] = U32(0x003F77A8u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195BC0: addss xmm0, dword ptr [ebx] */
    xm0.f[0] = xm0.f[0] + F32((ebx), 0);
    /* 195BC4: movss xmm1, dword ptr [esi + 0xc] */
    xm1.u[0] = U32((esi + 0xCu), 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 195BC9: comiss xmm1, xmm0 */
    lf_comiss(&fl, xm1.f[0], xm0.f[0]);
    /* 195BCC: jbe 0x195d0c */
    if (CC_BE(fl)) goto L_195D0C;
    /* 195BD2: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195BDA: movss dword ptr [ebx], xmm0 */
    U32((ebx), 0) = xm0.u[0];
    /* 195BDE: mov eax, dword ptr [esi + 0xc] */
    eax = U32((esi + 0xCu), 0);
    /* 195BE1: mov dword ptr [ebx + 0x18], eax */
    U32((ebx + 0x18u), 0) = (uint32_t)(eax);
    /* 195BE4: inc dword ptr [esi + 0x434] */
    { uint32_t lf_c = fl.cf;
      U32((esi + 0x434u), 0) = (uint32_t)(lf_inc(&fl, U32((esi + 0x434u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 195BEA: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 195BEF: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195BF1: movss xmm0, dword ptr [0x3f77b4] */
    xm0.u[0] = U32(0x003F77B4u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195BF9: movss dword ptr [esp + 0x1c], xmm0 */
    P_U32((esp + 0x1Cu), 0) = xm0.u[0];
    /* 195BFF: je 0x195c60 */
    if (CC_E(fl)) goto L_195C60;
    /* 195C01: mov edi, dword ptr [eax + 0x1b8] */
    edi = U32((eax + 0x1B8u), 0);
    /* 195C07: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 195C09: je 0x195c60 */
    if (CC_E(fl)) goto L_195C60;
    /* 195C0B: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 195C0D: mov ecx, edi */
    ecx = edi;
    /* 195C0F: call dword ptr [edx + 0x90] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x90u), 0))(ecx);
    /* 195C15: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 195C18: je 0x195ce0 */
    if (CC_E(fl)) goto L_195CE0;
    /* 195C1E: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 195C20: mov ecx, edi */
    ecx = edi;
    /* 195C22: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 195C28: cmp eax, 3 */
    (void)lf_sub(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 195C2B: je 0x195ce0 */
    if (CC_E(fl)) goto L_195CE0;
    /* 195C31: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 195C33: mov ecx, edi */
    ecx = edi;
    /* 195C35: call dword ptr [edx + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((edx + 0x94u), 0))(ecx);
    /* 195C3B: cmp eax, 4 */
    (void)lf_sub(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195C3E: je 0x195ce0 */
    if (CC_E(fl)) goto L_195CE0;
    /* 195C44: mov eax, dword ptr [edi] */
    eax = U32((edi), 0);
    /* 195C46: mov ecx, edi */
    ecx = edi;
    /* 195C48: call dword ptr [eax + 0x94] */
    xb_pila_sp = esp - 16;
    eax = XFNV(lfn1, U32((eax + 0x94u), 0))(ecx);
    /* 195C4E: cmp eax, 5 */
    (void)lf_sub(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 195C51: je 0x195ce0 */
    if (CC_E(fl)) goto L_195CE0;
    /* 195C57: mov eax, dword ptr [0x4d5730] */
    eax = U32(0x004D5730u, 0);
    /* 195C5C: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_195C60: ;
    /* 195C60: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195C62: movss xmm0, dword ptr [esi + 0x118] */
    xm0.u[0] = U32((esi + 0x118u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195C6A: addss xmm0, dword ptr [esi + 0x114] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x114u), 0);
    /* 195C72: mulss xmm0, dword ptr [esp + 0x1c] */
    xm0.f[0] = xm0.f[0] * P_F32((esp + 0x1Cu), 0);
    /* 195C78: movss dword ptr [esp + 0x14], xmm0 */
    P_U32((esp + 0x14u), 0) = xm0.u[0];
    /* 195C7E: je 0x195ca6 */
    if (CC_E(fl)) goto L_195CA6;
    /* 195C80: mov eax, dword ptr [eax + 0x1b8] */
    eax = U32((eax + 0x1B8u), 0);
    /* 195C86: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195C88: je 0x195ca6 */
    if (CC_E(fl)) goto L_195CA6;
    /* 195C8A: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
    /* 195C8C: mov ecx, eax */
    ecx = eax;
    /* 195C8E: call dword ptr [edx + 0xac] */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(XFNV(lfnf1, U32((edx + 0xACu), 0))(ecx));
    /* 195C94: fmul dword ptr [esp + 0x14] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 195C98: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 195C9C: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 195CA0: movss xmm0, dword ptr [esp + 0x14] */
    xm0.u[0] = P_U32((esp + 0x14u), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
L_195CA6: ;
    /* 195CA6: movaps xmm1, xmm0 */
    xm1 = xm0;
    /* 195CA9: addss xmm0, dword ptr [esi + 0x104] */
    xm0.f[0] = xm0.f[0] + F32((esi + 0x104u), 0);
    /* 195CB1: comiss xmm0, dword ptr [esi + 0x100] */
    lf_comiss(&fl, xm0.f[0], F32((esi + 0x100u), 0));
    /* 195CB8: addss xmm1, dword ptr [esi + 0x108] */
    xm1.f[0] = xm1.f[0] + F32((esi + 0x108u), 0);
    /* 195CC0: movss dword ptr [esi + 0x108], xmm1 */
    U32((esi + 0x108u), 0) = xm1.u[0];
    /* 195CC8: movss dword ptr [esi + 0x104], xmm0 */
    U32((esi + 0x104u), 0) = xm0.u[0];
    /* 195CD0: jbe 0x195ce4 */
    if (CC_BE(fl)) goto L_195CE4;
    /* 195CD2: mov eax, dword ptr [esi + 0x100] */
    eax = U32((esi + 0x100u), 0);
    /* 195CD8: mov dword ptr [esi + 0x104], eax */
    U32((esi + 0x104u), 0) = (uint32_t)(eax);
    /* 195CDE: jmp 0x195ce4 */
    goto L_195CE4;
L_195CE0: ;
    /* 195CE0: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
L_195CE4: ;
    /* 195CE4: lea eax, [esi + 0x124] */
    eax = (esi + 0x124u);
    /* 195CEA: call 0x199e50 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u)fn_00199E50)(eax, ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20));
    /* 195CEF: movss xmm0, dword ptr [0x3b1a80] */
    xm0.u[0] = U32(0x003B1A80u, 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 195CF7: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 195CFB: mov dword ptr [ebx + 0x30], 0 */
    U32((ebx + 0x30u), 0) = (uint32_t)(0x0u);
    /* 195D02: movss dword ptr [ebx + 0x48], xmm0 */
    U32((ebx + 0x48u), 0) = xm0.u[0];
    /* 195D07: movss dword ptr [ebx + 0x60], xmm0 */
    U32((ebx + 0x60u), 0) = xm0.u[0];
L_195D0C: ;
    /* 195D0C: mov dl, byte ptr [esp + ecx + 0x20] */
    SET_LO8(edx, U8((esp + ecx + 0x20u), 0));
    /* 195D10: mov byte ptr [esi + ecx + 0x438], dl */
    U8((esi + ecx + 0x438u), 0) = (uint8_t)(LO8(edx));
    /* 195D17: mov eax, dword ptr [0x73a54c] */
    eax = U32(0x0073A54Cu, 0);
    /* 195D1C: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 195D1D: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 195D20: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 195D22: mov dword ptr [esp + 0x10], ecx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(ecx);
    /* 195D26: jl 0x195b70 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_195B70; }
L_195D2C: ;
    /* 195D2C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 195D2D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 195D2E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 195D2F: mov esp, ebp */
    esp = ebp;
    /* 195D31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
Lret:
    xk_cr(15, "00195830", cr_t0_); /* XK_CR */
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
