/* 0x0031AE36 — elevado automáticamente de 4074 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0031B8A5(void);
extern void fn_0031BB69(void);
extern void fn_0033BF79(void);
extern void fn_003640EE(void);
extern void fn_0036A253(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031AE36(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t ebp, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9)
{
    XB_COV(7580);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(11536), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 11536 - 44;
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
L_31AE36: ;
    /* 31AE36: mov ecx, dword ptr [0x41d03c] */
    ecx = U32(0x0041D03Cu, 0);
    /* 31AE3C: jmp 0x31bca4 */
    goto L_31BCA4;
L_31BCA4: ;
    /* 31BCA4: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCA5: mov ebp, esp */
    ebp = esp;
    /* 31BCA7: sub esp, 0x2d4 */
    esp = lf_sub(&fl, esp, 0x2D4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BCAD: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCAE: mov ebx, ecx */
    ebx = ecx;
    /* 31BCB0: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 31BCB2: jne 0x31bcbe */
    if (CC_NE(fl)) goto L_31BCBE;
    /* 31BCB4: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 31BCB9: jmp 0x31be1b */
    goto L_31BE1B;
L_31BCBE: ;
    /* 31BCBE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCBF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCC0: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 31BCC3: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BCC5: mov ecx, 0x1c0 */
    ecx = 0x1C0u;
    /* 31BCCA: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BCCC: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 31BCCF: and dword ptr [eax], 0 */
    U32((eax), 0) = (uint32_t)(lf_logic(&fl, U32((eax), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 31BCD2: mov ecx, ebx */
    ecx = ebx;
    /* 31BCD4: call 0x31b8a5 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_0031B8A5)(ecx, edi, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 31BCD9: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BCE0: jne 0x31bce7 */
    if (CC_NE(fl)) goto L_31BCE7;
    /* 31BCE2: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31BCE4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BCE5: jmp 0x31bce9 */
    goto L_31BCE9;
L_31BCE7: ;
    /* 31BCE7: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_31BCE9: ;
    /* 31BCE9: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* 31BCEF: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 31BCF4: lea edx, [ebp - 0x254] */
    edx = (ebp + 0xFFFFFDACu);
    /* 31BCFA: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCFB: add ecx, 3 */
    ecx = lf_add(&fl, ecx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BCFE: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BCFF: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD00: call 0x33bf79 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BF79)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31BD05: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD07: jne 0x31bd14 */
    if (CC_NE(fl)) goto L_31BD14;
    /* 31BD09: push 0x7b */
    esp -= 4;
    P_U32(esp, 0) = 0x7Bu;
    /* 31BD0B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BD0C: lea edi, [ebp - 0x254] */
    edi = (ebp + 0xFFFFFDACu);
    /* 31BD12: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_31BD14: ;
    /* 31BD14: push 0x18 */
    esp -= 4;
    P_U32(esp, 0) = 0x18u;
    /* 31BD16: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BD17: lea esi, [ebp - 0x254] */
    esi = (ebp + 0xFFFFFDACu);
    /* 31BD1D: lea edi, [ebp - 0x68] */
    edi = (ebp + 0xFFFFFF98u);
    /* 31BD20: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BD22: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD24: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 31BD27: lea esi, [ebp - 0x64] */
    esi = (ebp + 0xFFFFFF9Cu);
L_31BD2A: ;
    /* 31BD2A: cmp dword ptr [esi - 4], edi */
    (void)lf_sub(&fl, U32((esi + 0xFFFFFFFCu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD2D: je 0x31bd8d */
    if (CC_E(fl)) goto L_31BD8D;
    /* 31BD2F: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD36: jne 0x31bd3d */
    if (CC_NE(fl)) goto L_31BD3D;
    /* 31BD38: push 0xc */
    esp -= 4;
    P_U32(esp, 0) = 0xCu;
    /* 31BD3A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BD3B: jmp 0x31bd3f */
    goto L_31BD3F;
L_31BD3D: ;
    /* 31BD3D: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
L_31BD3F: ;
    /* 31BD3F: mov eax, dword ptr [ebx + 0x94] */
    eax = U32((ebx + 0x94u), 0);
    /* 31BD45: push 0x1ec */
    esp -= 4;
    P_U32(esp, 0) = 0x1ECu;
    /* 31BD4A: lea edx, [ebp - 0x254] */
    edx = (ebp + 0xFFFFFDACu);
    /* 31BD50: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD51: mov edx, dword ptr [ebp - 4] */
    edx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31BD54: lea ecx, [ecx + edx + 4] */
    ecx = (ecx + edx + 0x4u);
    /* 31BD58: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD59: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD5A: call 0x33bf79 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033BF79)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 31BD5F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD61: jne 0x31bd70 */
    if (CC_NE(fl)) goto L_31BD70;
    /* 31BD63: push 0x7b */
    esp -= 4;
    P_U32(esp, 0) = 0x7Bu;
    /* 31BD65: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31BD66: lea edi, [ebp - 0x254] */
    edi = (ebp + 0xFFFFFDACu);
    /* 31BD6C: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 31BD6E: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_31BD70: ;
    /* 31BD70: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD73: lea eax, [ebp - 0x2d4] */
    eax = (ebp + 0xFFFFFD2Cu);
    /* 31BD79: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD7C: mov ecx, ebx */
    ecx = ebx;
    /* 31BD7E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD7F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD80: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD81: lea eax, [ebp - 0x254] */
    eax = (ebp + 0xFFFFFDACu);
    /* 31BD87: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BD88: call 0x31bb69 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031BB69)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
L_31BD8D: ;
    /* 31BD8D: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31BD90: add esi, 0xc */
    esi = lf_add(&fl, esi, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD93: cmp dword ptr [ebp - 4], 8 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BD97: jb 0x31bd2a */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31BD2A; }
    /* 31BD99: cmp dword ptr [ebx + 0x1c], 0x56525347 */
    (void)lf_sub(&fl, U32((ebx + 0x1Cu), 0), 0x56525347u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDA0: je 0x31be17 */
    if (CC_E(fl)) goto L_31BE17;
    /* 31BDA2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDA3: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDA4: push 0x363088 */
    esp -= 4;
    P_U32(esp, 0) = 0x363088u;
    /* 31BDA9: call 0x3640ee */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_003640EE)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 31BDAE: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 31BDB1: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
L_31BDB3: ;
    /* 31BDB3: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDB5: mov dword ptr [ebp - 4], esi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(esi);
L_31BDB8: ;
    /* 31BDB8: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31BDBB: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDBD: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BDBE: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 31BDC0: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 31BDC3: test ecx, eax */
    (void)lf_logic(&fl, ecx & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDC5: je 0x31be07 */
    if (CC_E(fl)) goto L_31BE07;
    /* 31BDC7: push 0x6c */
    esp -= 4;
    P_U32(esp, 0) = 0x6Cu;
    /* 31BDC9: push 0x50 */
    esp -= 4;
    P_U32(esp, 0) = 0x50u;
    /* 31BDCB: lea eax, [ebp - 0x254] */
    eax = (ebp + 0xFFFFFDACu);
    /* 31BDD1: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDD2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDD3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDD4: call 0x36a253 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0036A253)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 31BDD9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDDB: jl 0x31be07 */
    if (CC_L(fl)) goto L_31BE07;
    /* 31BDDD: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDE0: lea eax, [ebp - 0x2d4] */
    eax = (ebp + 0xFFFFFD2Cu);
    /* 31BDE6: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDE9: mov ecx, ebx */
    ecx = ebx;
    /* 31BDEB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDEC: mov eax, esi */
    eax = esi;
    /* 31BDEE: or eax, 0xfffffffc */
    eax = lf_logic(&fl, eax | 0xFFFFFFFCu, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDF1: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDF3: or eax, edi */
    eax = lf_logic(&fl, eax | edi, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDF5: shl eax, 0x1c */
    eax = lf_shl(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31BDF8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BDF9: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31BDFB: lea eax, [ebp - 0x254] */
    eax = (ebp + 0xFFFFFDACu);
    /* 31BE01: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31BE02: call 0x31bb69 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0031BB69)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
L_31BE07: ;
    /* 31BE07: add dword ptr [ebp - 4], 0x10 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x10u, 0xFFFFFFFFu, 0x80000000u));
    /* 31BE0B: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BE0C: cmp edi, 2 */
    (void)lf_sub(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE0F: jb 0x31bdb8 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31BDB8; }
    /* 31BE11: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31BE12: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE15: jb 0x31bdb3 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_31BDB3; }
L_31BE17: ;
    /* 31BE17: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31BE18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31BE1A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
L_31BE1B: ;
    /* 31BE1B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31BE1C: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31BE1D: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
