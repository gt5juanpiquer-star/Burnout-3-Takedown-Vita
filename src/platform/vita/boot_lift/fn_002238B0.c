/* 0x002238B0 — elevado automáticamente de 3161 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00223700(void);
extern void fn_00223740(void);
extern void fn_00223780(void);
extern void fn_002237F0(void);
extern void fn_00223860(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_002238B0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(5989);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(272), esp;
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
    esp = lf_base + 272 - 52;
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
L_2238B0: ;
    /* 2238B0: sub esp, 0x44 */
    esp = lf_sub(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2238B3: mov edx, dword ptr [esp + 0x50] */
    edx = P_U32((esp + 0x50u), 0);
    /* 2238B7: mov eax, dword ptr [esp + 0x54] */
    eax = P_U32((esp + 0x54u), 0);
    /* 2238BB: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2238BC: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2238BD: lea ebp, [edx + eax] */
    ebp = (edx + eax);
    /* 2238C0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2238C1: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2238C2: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 2238C6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2238C8: mov ecx, 0x132 */
    ecx = 0x132u;
    /* 2238CD: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 2238CF: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 2238D3: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2238D7: mov edi, ebp */
    edi = ebp;
    /* 2238D9: mov eax, edx */
    eax = edx;
    /* 2238DB: mov dword ptr [esp + 0x14], ebp */
    P_U32((esp + 0x14u), 0) = (uint32_t)(ebp);
    /* 2238DF: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 2238E4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2238E6: je 0x2244fe */
    if (CC_E(fl)) goto L_2244FE;
    /* 2238EC: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 2238F0: mov ebx, 0x30 */
    ebx = 0x30u;
    /* 2238F5: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 2238F7: jne 0x2244fe */
    if (CC_NE(fl)) goto L_2244FE;
    /* 2238FD: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223901: mov dword ptr [esp + 0x20], eax */
    P_U32((esp + 0x20u), 0) = (uint32_t)(eax);
    /* 223905: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 22390A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22390C: je 0x2244f1 */
    if (CC_E(fl)) goto L_2244F1;
    /* 223912: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 223916: jne 0x2244f1 */
    if (CC_NE(fl)) goto L_2244F1;
    /* 22391C: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 223920: lea edx, [ecx + 4] */
    edx = (ecx + 0x4u);
    /* 223923: lea ebx, [eax + ecx] */
    ebx = (eax + ecx);
    /* 223926: cmp byte ptr [eax], 2 */
    (void)lf_sub(&fl, U8((eax), 0), 0x2u, 0xFFu, 0x80u);
    /* 223929: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 22392D: mov dword ptr [esp + 0x28], ebx */
    P_U32((esp + 0x28u), 0) = (uint32_t)(ebx);
    /* 223931: je 0x22397a */
    if (CC_E(fl)) goto L_22397A;
    /* 223933: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223935: je 0x22396b */
    if (CC_E(fl)) goto L_22396B;
    /* 223937: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223938: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 22393A: je 0x22396b */
    if (CC_E(fl)) goto L_22396B;
    /* 22393C: movzx ecx, byte ptr [eax] */
    ecx = U8((eax), 0);
    /* 22393F: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223940: cmp ecx, 0x7f */
    (void)lf_sub(&fl, ecx, 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 223943: jbe 0x223963 */
    if (CC_BE(fl)) goto L_223963;
    /* 223945: mov edx, ecx */
    edx = ecx;
    /* 223947: and edx, 0x7f */
    edx = lf_logic(&fl, edx & 0x7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 22394A: mov ecx, 0 */
    ecx = 0x0u;
    /* 22394F: jle 0x223963 */
    if (CC_LE(fl)) goto L_223963;
L_223951: ;
    /* 223951: cmp eax, ebp */
    (void)lf_sub(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223953: je 0x22396b */
    if (CC_E(fl)) goto L_22396B;
    /* 223955: movzx esi, byte ptr [eax] */
    esi = U8((eax), 0);
    /* 223958: shl ecx, 8 */
    ecx = lf_shl(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22395B: or ecx, esi */
    ecx = lf_logic(&fl, ecx | esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22395D: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22395E: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22395F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223961: jg 0x223951 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223951; }
L_223963: ;
    /* 223963: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223965: mov dword ptr [esp + 0x64], ecx */
    P_U32((esp + 0x64u), 0) = (uint32_t)(ecx);
    /* 223969: jne 0x223978 */
    if (CC_NE(fl)) goto L_223978;
L_22396B: ;
    /* 22396B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22396C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22396D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22396E: mov eax, 0xfffffffd */
    eax = 0xFFFFFFFDu;
    /* 223973: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 223974: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 223977: ret  */
    goto Lret;
L_223978: ;
    /* 223978: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
L_22397A: ;
    /* 22397A: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 22397E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223982: mov edi, ebx */
    edi = ebx;
    /* 223984: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223989: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22398B: je 0x2244e4 */
    if (CC_E(fl)) goto L_2244E4;
    /* 223991: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 223995: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223997: jl 0x2244e4 */
    if (CC_L(fl)) goto L_2244E4;
    /* 22399D: cmp edx, 0x20 */
    (void)lf_sub(&fl, edx, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 2239A0: ja 0x2244e4 */
    if (CC_A(fl)) goto L_2244E4;
    /* 2239A6: mov edi, dword ptr [esp + 0x5c] */
    edi = P_U32((esp + 0x5Cu), 0);
    /* 2239AA: mov dword ptr [edi + 0x1c4], edx */
    U32((edi + 0x1C4u), 0) = (uint32_t)(edx);
    /* 2239B0: mov ecx, edx */
    ecx = edx;
    /* 2239B2: mov ebp, ecx */
    ebp = ecx;
    /* 2239B4: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2239B7: mov esi, eax */
    esi = eax;
    /* 2239B9: add edi, 0x1c8 */
    edi = lf_add(&fl, edi, 0x1C8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2239BF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2239C1: mov ecx, ebp */
    ecx = ebp;
    /* 2239C3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2239C6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2239C8: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2239CA: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 2239CE: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2239D2: mov edi, ebx */
    edi = ebx;
    /* 2239D4: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 2239D9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2239DB: je 0x2244d7 */
    if (CC_E(fl)) goto L_2244D7;
    /* 2239E1: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2239E6: jne 0x2244d7 */
    if (CC_NE(fl)) goto L_2244D7;
    /* 2239EC: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 2239F0: lea ebp, [eax + ecx] */
    ebp = (eax + ecx);
    /* 2239F3: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2239F7: mov dword ptr [esp + 0x24], ebp */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ebp);
    /* 2239FB: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223A00: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223A02: je 0x2244ca */
    if (CC_E(fl)) goto L_2244CA;
    /* 223A08: cmp dword ptr [esp + 0x10], 6 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A0D: jne 0x2244ca */
    if (CC_NE(fl)) goto L_2244CA;
    /* 223A13: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 223A17: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223A18: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223A19: call 0x223860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00223860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 223A1E: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 223A22: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A25: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223A27: mov dword ptr [ecx + 0x1e8], eax */
    U32((ecx + 0x1E8u), 0) = (uint32_t)(eax);
    /* 223A2D: jne 0x223a3c */
    if (CC_NE(fl)) goto L_223A3C;
    /* 223A2F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 223A30: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 223A31: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 223A32: mov eax, 0xfffffff9 */
    eax = 0xFFFFFFF9u;
    /* 223A37: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 223A38: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A3B: ret  */
    goto Lret;
L_223A3C: ;
    /* 223A3C: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223A40: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223A44: mov edi, ebx */
    edi = ebx;
    /* 223A46: mov eax, ebp */
    eax = ebp;
    /* 223A48: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223A4D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223A4F: je 0x2244bd */
    if (CC_E(fl)) goto L_2244BD;
    /* 223A55: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A5A: jne 0x2244bd */
    if (CC_NE(fl)) goto L_2244BD;
    /* 223A60: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 223A64: lea edi, [eax + edx] */
    edi = (eax + edx);
    /* 223A67: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223A6B: mov dword ptr [esp + 0x60], edi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(edi);
    /* 223A6F: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223A71: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223A76: mov ebx, eax */
    ebx = eax;
    /* 223A78: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 223A7A: je 0x223c1e */
    if (CC_E(fl)) goto L_223C1E;
L_223A80: ;
    /* 223A80: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 223A84: cmp eax, 0x30 */
    (void)lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A87: mov edx, dword ptr [esp + 0x5c] */
    edx = P_U32((esp + 0x5Cu), 0);
    /* 223A8B: je 0x223c01 */
    if (CC_E(fl)) goto L_223C01;
    /* 223A91: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A94: je 0x223c01 */
    if (CC_E(fl)) goto L_223C01;
    /* 223A9A: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223A9D: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 223AA1: jne 0x223ab4 */
    if (CC_NE(fl)) goto L_223AB4;
    /* 223AA3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223AA4: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223AA5: call 0x223860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00223860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 223AAA: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223AAD: mov ebp, eax */
    ebp = eax;
    /* 223AAF: jmp 0x223bff */
    goto L_223BFF;
L_223AB4: ;
    /* 223AB4: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 223AB7: je 0x223ac2 */
    if (CC_E(fl)) goto L_223AC2;
    /* 223AB9: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 223ABC: jne 0x223bff */
    if (CC_NE(fl)) goto L_223BFF;
L_223AC2: ;
    /* 223AC2: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223AC5: jne 0x223afd */
    if (CC_NE(fl)) goto L_223AFD;
    /* 223AC7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223AC9: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223ACE: lea eax, [edx + 4] */
    eax = (edx + 0x4u);
    /* 223AD1: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223AD7: mov edi, ebx */
    edi = ebx;
    /* 223AD9: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223ADB: jmp 0x223ae0 */
    goto L_223AE0;
L_223AE0: ;
    /* 223AE0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223AE3: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223AE9: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223AEC: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223AEE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223AEF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223AF0: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223AF4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223AF6: jg 0x223ae0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223AE0; }
    /* 223AF8: jmp 0x223bf6 */
    goto L_223BF6;
L_223AFD: ;
    /* 223AFD: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B00: jne 0x223b33 */
    if (CC_NE(fl)) goto L_223B33;
    /* 223B02: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223B04: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223B09: lea eax, [edx + 0x24] */
    eax = (edx + 0x24u);
    /* 223B0C: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223B12: mov edi, ebx */
    edi = ebx;
    /* 223B14: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223B16: ;
    /* 223B16: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B19: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223B1F: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223B22: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223B24: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B25: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B26: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223B2A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223B2C: jg 0x223b16 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223B16; }
    /* 223B2E: jmp 0x223bf6 */
    goto L_223BF6;
L_223B33: ;
    /* 223B33: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B36: jne 0x223b6d */
    if (CC_NE(fl)) goto L_223B6D;
    /* 223B38: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223B3A: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223B3F: lea eax, [edx + 0x44] */
    eax = (edx + 0x44u);
    /* 223B42: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223B48: mov edi, ebx */
    edi = ebx;
    /* 223B4A: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223B4C: lea esp, [esp] */
    esp = (esp);
L_223B50: ;
    /* 223B50: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B53: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223B59: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223B5C: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223B5E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B5F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B60: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223B64: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223B66: jg 0x223b50 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223B50; }
    /* 223B68: jmp 0x223bf6 */
    goto L_223BF6;
L_223B6D: ;
    /* 223B6D: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B70: jne 0x223b9c */
    if (CC_NE(fl)) goto L_223B9C;
    /* 223B72: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223B74: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223B79: lea eax, [edx + 0x64] */
    eax = (edx + 0x64u);
    /* 223B7C: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223B82: mov edi, ebx */
    edi = ebx;
    /* 223B84: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223B86: ;
    /* 223B86: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B89: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223B8B: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223B8E: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223B90: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B91: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223B92: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223B96: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223B98: jg 0x223b86 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223B86; }
    /* 223B9A: jmp 0x223bf6 */
    goto L_223BF6;
L_223B9C: ;
    /* 223B9C: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 223B9F: jne 0x223bca */
    if (CC_NE(fl)) goto L_223BCA;
    /* 223BA1: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223BA3: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223BA8: lea eax, [edx + 0x84] */
    eax = (edx + 0x84u);
    /* 223BAE: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223BB0: mov edi, ebx */
    edi = ebx;
    /* 223BB2: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223BB4: ;
    /* 223BB4: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223BB7: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223BB9: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223BBC: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223BBE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223BBF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223BC0: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223BC4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223BC6: jg 0x223bb4 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223BB4; }
    /* 223BC8: jmp 0x223bf6 */
    goto L_223BF6;
L_223BCA: ;
    /* 223BCA: cmp ebp, 6 */
    (void)lf_sub(&fl, ebp, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223BCD: jne 0x223bfd */
    if (CC_NE(fl)) goto L_223BFD;
    /* 223BCF: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223BD1: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223BD6: lea eax, [edx + 0xa4] */
    eax = (edx + 0xA4u);
    /* 223BDC: jle 0x223bfa */
    if (CC_LE(fl)) goto L_223BFA;
    /* 223BDE: mov edi, ebx */
    edi = ebx;
    /* 223BE0: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223BE2: ;
    /* 223BE2: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223BE5: jle 0x223bf6 */
    if (CC_LE(fl)) goto L_223BF6;
    /* 223BE7: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223BEA: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223BEC: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223BED: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223BEE: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223BF2: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223BF4: jg 0x223be2 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223BE2; }
L_223BF6: ;
    /* 223BF6: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 223BF8: jle 0x223bfd */
    if (CC_LE(fl)) goto L_223BFD;
L_223BFA: ;
    /* 223BFA: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_223BFD: ;
    /* 223BFD: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_223BFF: ;
    /* 223BFF: add ebx, esi */
    ebx = lf_add(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
L_223C01: ;
    /* 223C01: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223C05: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223C09: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223C0D: mov eax, ebx */
    eax = ebx;
    /* 223C0F: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223C14: mov ebx, eax */
    ebx = eax;
    /* 223C16: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 223C18: jne 0x223a80 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_223A80; }
L_223C1E: ;
    /* 223C1E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 223C22: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 223C26: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223C2A: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223C2E: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223C33: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223C35: je 0x2244b0 */
    if (CC_E(fl)) goto L_2244B0;
    /* 223C3B: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 223C40: jne 0x2244b0 */
    if (CC_NE(fl)) goto L_2244B0;
    /* 223C46: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223C4A: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223C4F: mov ebp, eax */
    ebp = eax;
    /* 223C51: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223C53: je 0x2244a3 */
    if (CC_E(fl)) goto L_2244A3;
    /* 223C59: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 223C5D: mov ebx, 0x17 */
    ebx = 0x17u;
    /* 223C62: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 223C64: jne 0x2244a3 */
    if (CC_NE(fl)) goto L_2244A3;
    /* 223C6A: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 223C6E: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 223C72: add ecx, 0x184 */
    ecx = lf_add(&fl, ecx, 0x184u, 0xFFFFFFFFu, 0x80000000u);
    /* 223C78: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223C7A: mov edx, 0x20 */
    edx = 0x20u;
    /* 223C7F: jle 0x223c9d */
    if (CC_LE(fl)) goto L_223C9D;
    /* 223C81: mov edi, ebp */
    edi = ebp;
    /* 223C83: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_223C85: ;
    /* 223C85: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223C88: jle 0x223c99 */
    if (CC_LE(fl)) goto L_223C99;
    /* 223C8A: mov al, byte ptr [edi + ecx] */
    SET_LO8(eax, U8((edi + ecx), 0));
    /* 223C8D: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 223C8F: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223C90: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223C91: lea eax, [esi + edx - 0x20] */
    eax = (esi + edx + 0xFFFFFFE0u);
    /* 223C95: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223C97: jg 0x223c85 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223C85; }
L_223C99: ;
    /* 223C99: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223C9B: jle 0x223ca0 */
    if (CC_LE(fl)) goto L_223CA0;
L_223C9D: ;
    /* 223C9D: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
L_223CA0: ;
    /* 223CA0: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 223CA4: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223CA6: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223CAA: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223CAE: mov eax, ebp */
    eax = ebp;
    /* 223CB0: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223CB5: mov ebp, eax */
    ebp = eax;
    /* 223CB7: test ebp, ebp */
    (void)lf_logic(&fl, ebp & ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223CB9: je 0x224496 */
    if (CC_E(fl)) goto L_224496;
    /* 223CBF: cmp dword ptr [esp + 0x10], ebx */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 223CC3: jne 0x224496 */
    if (CC_NE(fl)) goto L_224496;
    /* 223CC9: mov ecx, dword ptr [esp + 0x5c] */
    ecx = P_U32((esp + 0x5Cu), 0);
    /* 223CCD: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 223CD1: add ecx, 0x1a4 */
    ecx = lf_add(&fl, ecx, 0x1A4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223CD7: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223CD9: mov edx, 0x20 */
    edx = 0x20u;
    /* 223CDE: jle 0x223cfc */
    if (CC_LE(fl)) goto L_223CFC;
    /* 223CE0: mov edi, ebp */
    edi = ebp;
    /* 223CE2: sub edi, ecx */
    edi = lf_sub(&fl, edi, ecx, 0xFFFFFFFFu, 0x80000000u);
L_223CE4: ;
    /* 223CE4: cmp edx, 1 */
    (void)lf_sub(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223CE7: jle 0x223cf8 */
    if (CC_LE(fl)) goto L_223CF8;
    /* 223CE9: mov al, byte ptr [edi + ecx] */
    SET_LO8(eax, U8((edi + ecx), 0));
    /* 223CEC: mov byte ptr [ecx], al */
    U8((ecx), 0) = (uint8_t)(LO8(eax));
    /* 223CEE: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223CEF: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223CF0: lea eax, [esi + edx - 0x20] */
    eax = (esi + edx + 0xFFFFFFE0u);
    /* 223CF4: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223CF6: jg 0x223ce4 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223CE4; }
L_223CF8: ;
    /* 223CF8: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223CFA: jle 0x223cff */
    if (CC_LE(fl)) goto L_223CFF;
L_223CFC: ;
    /* 223CFC: mov byte ptr [ecx], 0 */
    U8((ecx), 0) = (uint8_t)(0x0u);
L_223CFF: ;
    /* 223CFF: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 223D03: add ebp, esi */
    ebp = lf_add(&fl, ebp, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223D05: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223D09: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223D0D: mov eax, ebp */
    eax = ebp;
    /* 223D0F: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223D14: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223D16: je 0x224489 */
    if (CC_E(fl)) goto L_224489;
    /* 223D1C: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D21: jne 0x224489 */
    if (CC_NE(fl)) goto L_224489;
    /* 223D27: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 223D2B: lea edi, [eax + ecx] */
    edi = (eax + ecx);
    /* 223D2E: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223D32: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 223D36: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223D38: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    { extern uint32_t xb_ho_ecx; xb_ho_ecx = ecx; }
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    { extern uint32_t xb_ho_ecx; ecx = xb_ho_ecx; } /*HIDOUT*/
    /* 223D3D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223D3F: mov ebx, dword ptr [esp + 0x5c] */
    ebx = P_U32((esp + 0x5Cu), 0);
    /* 223D43: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 223D47: je 0x223f09 */
    if (CC_E(fl)) goto L_223F09;
    /* 223D4D: lea ecx, [ecx] */
    ecx = (ecx);
L_223D50: ;
    /* 223D50: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 223D54: cmp eax, 0x30 */
    (void)lf_sub(&fl, eax, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D57: je 0x223ee8 */
    if (CC_E(fl)) goto L_223EE8;
    /* 223D5D: cmp eax, 0x31 */
    (void)lf_sub(&fl, eax, 0x31u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D60: je 0x223ee8 */
    if (CC_E(fl)) goto L_223EE8;
    /* 223D66: cmp eax, 6 */
    (void)lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D69: mov esi, dword ptr [esp + 0x64] */
    esi = P_U32((esp + 0x64u), 0);
    /* 223D6D: jne 0x223d84 */
    if (CC_NE(fl)) goto L_223D84;
    /* 223D6F: mov edx, dword ptr [esp + 0x60] */
    edx = P_U32((esp + 0x60u), 0);
    /* 223D73: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223D74: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223D75: call 0x223860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00223860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 223D7A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D7D: mov ebp, eax */
    ebp = eax;
    /* 223D7F: jmp 0x223ee4 */
    goto L_223EE4;
L_223D84: ;
    /* 223D84: cmp eax, 0x13 */
    (void)lf_sub(&fl, eax, 0x13u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D87: je 0x223d92 */
    if (CC_E(fl)) goto L_223D92;
    /* 223D89: cmp eax, 0x14 */
    (void)lf_sub(&fl, eax, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D8C: jne 0x223ee4 */
    if (CC_NE(fl)) goto L_223EE4;
L_223D92: ;
    /* 223D92: cmp ebp, 1 */
    (void)lf_sub(&fl, ebp, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223D95: jne 0x223dcd */
    if (CC_NE(fl)) goto L_223DCD;
    /* 223D97: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223D99: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223D9E: lea eax, [ebx + 0xc4] */
    eax = (ebx + 0xC4u);
    /* 223DA4: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223DAA: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223DAE: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223DB0: ;
    /* 223DB0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223DB3: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223DB9: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223DBC: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223DBE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223DBF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223DC0: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223DC4: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223DC6: jg 0x223db0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223DB0; }
    /* 223DC8: jmp 0x223edb */
    goto L_223EDB;
L_223DCD: ;
    /* 223DCD: cmp ebp, 2 */
    (void)lf_sub(&fl, ebp, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 223DD0: jne 0x223e0d */
    if (CC_NE(fl)) goto L_223E0D;
    /* 223DD2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223DD4: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223DD9: lea eax, [ebx + 0xe4] */
    eax = (ebx + 0xE4u);
    /* 223DDF: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223DE5: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223DE9: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223DEB: jmp 0x223df0 */
    goto L_223DF0;
L_223DF0: ;
    /* 223DF0: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223DF3: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223DF9: mov dl, byte ptr [edi + eax] */
    SET_LO8(edx, U8((edi + eax), 0));
    /* 223DFC: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223DFE: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223DFF: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223E00: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223E04: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223E06: jg 0x223df0 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223DF0; }
    /* 223E08: jmp 0x223edb */
    goto L_223EDB;
L_223E0D: ;
    /* 223E0D: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E10: jne 0x223e4d */
    if (CC_NE(fl)) goto L_223E4D;
    /* 223E12: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223E14: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223E19: lea eax, [ebx + 0x104] */
    eax = (ebx + 0x104u);
    /* 223E1F: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223E25: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223E29: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223E2B: jmp 0x223e30 */
    goto L_223E30;
L_223E30: ;
    /* 223E30: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E33: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223E39: mov dl, byte ptr [eax + edi] */
    SET_LO8(edx, U8((eax + edi), 0));
    /* 223E3C: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223E3E: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223E3F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223E40: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223E44: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223E46: jg 0x223e30 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223E30; }
    /* 223E48: jmp 0x223edb */
    goto L_223EDB;
L_223E4D: ;
    /* 223E4D: cmp ebp, 4 */
    (void)lf_sub(&fl, ebp, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E50: jne 0x223e7d */
    if (CC_NE(fl)) goto L_223E7D;
    /* 223E52: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223E54: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223E59: lea eax, [ebx + 0x124] */
    eax = (ebx + 0x124u);
    /* 223E5F: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223E61: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223E65: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223E67: ;
    /* 223E67: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E6A: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223E6C: mov dl, byte ptr [eax + edi] */
    SET_LO8(edx, U8((eax + edi), 0));
    /* 223E6F: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223E71: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223E72: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223E73: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223E77: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223E79: jg 0x223e67 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223E67; }
    /* 223E7B: jmp 0x223edb */
    goto L_223EDB;
L_223E7D: ;
    /* 223E7D: cmp ebp, 5 */
    (void)lf_sub(&fl, ebp, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E80: jne 0x223ead */
    if (CC_NE(fl)) goto L_223EAD;
    /* 223E82: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223E84: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223E89: lea eax, [ebx + 0x144] */
    eax = (ebx + 0x144u);
    /* 223E8F: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223E91: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223E95: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223E97: ;
    /* 223E97: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223E9A: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223E9C: mov dl, byte ptr [eax + edi] */
    SET_LO8(edx, U8((eax + edi), 0));
    /* 223E9F: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223EA1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223EA2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223EA3: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223EA7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223EA9: jg 0x223e97 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223E97; }
    /* 223EAB: jmp 0x223edb */
    goto L_223EDB;
L_223EAD: ;
    /* 223EAD: cmp ebp, 6 */
    (void)lf_sub(&fl, ebp, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223EB0: jne 0x223ee2 */
    if (CC_NE(fl)) goto L_223EE2;
    /* 223EB2: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 223EB4: mov ecx, 0x20 */
    ecx = 0x20u;
    /* 223EB9: lea eax, [ebx + 0x164] */
    eax = (ebx + 0x164u);
    /* 223EBF: jle 0x223edf */
    if (CC_LE(fl)) goto L_223EDF;
    /* 223EC1: mov edi, dword ptr [esp + 0x60] */
    edi = P_U32((esp + 0x60u), 0);
    /* 223EC5: sub edi, eax */
    edi = lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
L_223EC7: ;
    /* 223EC7: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223ECA: jle 0x223edb */
    if (CC_LE(fl)) goto L_223EDB;
    /* 223ECC: mov dl, byte ptr [eax + edi] */
    SET_LO8(edx, U8((eax + edi), 0));
    /* 223ECF: mov byte ptr [eax], dl */
    U8((eax), 0) = (uint8_t)(LO8(edx));
    /* 223ED1: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223ED2: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223ED3: lea edx, [esi + ecx - 0x20] */
    edx = (esi + ecx + 0xFFFFFFE0u);
    /* 223ED7: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 223ED9: jg 0x223ec7 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_223EC7; }
L_223EDB: ;
    /* 223EDB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 223EDD: jle 0x223ee2 */
    if (CC_LE(fl)) goto L_223EE2;
L_223EDF: ;
    /* 223EDF: mov byte ptr [eax], 0 */
    U8((eax), 0) = (uint8_t)(0x0u);
L_223EE2: ;
    /* 223EE2: xor ebp, ebp */
    ebp = lf_logic(&fl, ebp ^ ebp, 0xFFFFFFFFu, 0x80000000u);
L_223EE4: ;
    /* 223EE4: add dword ptr [esp + 0x60], esi */
    P_U32((esp + 0x60u), 0) = (uint32_t)(lf_add(&fl, P_U32((esp + 0x60u), 0), esi, 0xFFFFFFFFu, 0x80000000u));
L_223EE8: ;
    /* 223EE8: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 223EEC: mov eax, dword ptr [esp + 0x60] */
    eax = P_U32((esp + 0x60u), 0);
    /* 223EF0: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223EF4: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223EF8: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223EFD: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223EFF: mov dword ptr [esp + 0x60], eax */
    P_U32((esp + 0x60u), 0) = (uint32_t)(eax);
    /* 223F03: jne 0x223d50 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_223D50; }
L_223F09: ;
    /* 223F09: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 223F0D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 223F11: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223F15: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223F19: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223F1E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223F20: je 0x22447c */
    if (CC_E(fl)) goto L_22447C;
    /* 223F26: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 223F2A: mov ebp, 0x30 */
    ebp = 0x30u;
    /* 223F2F: cmp ecx, ebp */
    (void)lf_sub(&fl, ecx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223F31: jne 0x22447c */
    if (CC_NE(fl)) goto L_22447C;
    /* 223F37: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223F3B: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223F40: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223F42: je 0x22446f */
    if (CC_E(fl)) goto L_22446F;
    /* 223F48: cmp dword ptr [esp + 0x10], ebp */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 223F4C: jne 0x22446f */
    if (CC_NE(fl)) goto L_22446F;
    /* 223F52: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 223F56: lea ebp, [eax + ecx] */
    ebp = (eax + ecx);
    /* 223F59: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223F5D: mov edi, ebp */
    edi = ebp;
    /* 223F5F: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223F64: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223F66: je 0x224462 */
    if (CC_E(fl)) goto L_224462;
    /* 223F6C: cmp dword ptr [esp + 0x10], 6 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 223F71: jne 0x224462 */
    if (CC_NE(fl)) goto L_224462;
    /* 223F77: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 223F7B: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223F7C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 223F7D: call 0x223860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00223860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 223F82: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 223F86: mov dword ptr [ebx + 0x270], eax */
    U32((ebx + 0x270u), 0) = (uint32_t)(eax);
    /* 223F8C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223F8F: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223F93: mov eax, ebp */
    eax = ebp;
    /* 223F95: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 223F9A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 223F9C: je 0x224455 */
    if (CC_E(fl)) goto L_224455;
    /* 223FA2: cmp dword ptr [esp + 0x10], 3 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FA7: jne 0x224455 */
    if (CC_NE(fl)) goto L_224455;
    /* 223FAD: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 223FB1: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FB4: jl 0x224455 */
    if (CC_L(fl)) goto L_224455;
    /* 223FBA: cmp ecx, 0x100 */
    (void)lf_sub(&fl, ecx, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FC0: ja 0x224455 */
    if (CC_A(fl)) goto L_224455;
    /* 223FC6: mov ebx, dword ptr [esp + 0x5c] */
    ebx = P_U32((esp + 0x5Cu), 0);
    /* 223FCA: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 223FCD: mov dword ptr [ebx + 0x2b4], edx */
    U32((ebx + 0x2B4u), 0) = (uint32_t)(edx);
    /* 223FD3: add ebx, 0x2b8 */
    ebx = lf_add(&fl, ebx, 0x2B8u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FD9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 223FDA: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 223FDD: mov eax, ecx */
    eax = ecx;
    /* 223FDF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FE2: mov edi, ebx */
    edi = ebx;
    /* 223FE4: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 223FE6: mov ecx, eax */
    ecx = eax;
    /* 223FE8: mov eax, dword ptr [esp + 0x28] */
    eax = P_U32((esp + 0x28u), 0);
    /* 223FEC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 223FEF: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 223FF1: mov edi, dword ptr [esp + 0x24] */
    edi = P_U32((esp + 0x24u), 0);
    /* 223FF5: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 223FF9: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 223FFD: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 224002: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224004: je 0x224448 */
    if (CC_E(fl)) goto L_224448;
    /* 22400A: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 22400F: jne 0x224448 */
    if (CC_NE(fl)) goto L_224448;
    /* 224015: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 224019: lea ebp, [eax + ecx] */
    ebp = (eax + ecx);
    /* 22401C: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 224020: mov edi, ebp */
    edi = ebp;
    /* 224022: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 224027: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224029: je 0x22443b */
    if (CC_E(fl)) goto L_22443B;
    /* 22402F: cmp dword ptr [esp + 0x10], 6 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 224034: jne 0x22443b */
    if (CC_NE(fl)) goto L_22443B;
    /* 22403A: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 22403E: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22403F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224040: call 0x223860 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00223860)(P_U32(esp, 0), P_U32(esp, 4));
    /* 224045: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 224049: mov edi, dword ptr [esp + 0x1c] */
    edi = P_U32((esp + 0x1Cu), 0);
    /* 22404D: mov dword ptr [ecx + 0x1e8], eax */
    U32((ecx + 0x1E8u), 0) = (uint32_t)(eax);
    /* 224053: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 224056: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 22405A: mov eax, ebp */
    eax = ebp;
    /* 22405C: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 224061: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224063: je 0x22442e */
    if (CC_E(fl)) goto L_22442E;
    /* 224069: cmp dword ptr [esp + 0x10], 3 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22406E: jne 0x22442e */
    if (CC_NE(fl)) goto L_22442E;
    /* 224074: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 224078: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 22407B: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 22407D: jl 0x22442e */
    if (CC_L(fl)) goto L_22442E;
    /* 224083: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 224084: cmp ecx, 0x80 */
    (void)lf_sub(&fl, ecx, 0x80u, 0xFFFFFFFFu, 0x80000000u);
    /* 22408A: ja 0x22442e */
    if (CC_A(fl)) goto L_22442E;
    /* 224090: mov ebp, dword ptr [esp + 0x5c] */
    ebp = P_U32((esp + 0x5Cu), 0);
    /* 224094: mov dword ptr [ebp + 0x1ec], edx */
    U32((ebp + 0x1ECu), 0) = (uint32_t)(edx);
    /* 22409A: mov edx, ecx */
    edx = ecx;
    /* 22409C: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22409F: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 2240A2: lea edi, [ebp + 0x1f0] */
    edi = (ebp + 0x1F0u);
    /* 2240A8: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2240AA: mov ecx, edx */
    ecx = edx;
    /* 2240AC: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2240AF: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 2240B1: cmp dword ptr [ebp + 0x270], 7 */
    (void)lf_sub(&fl, U32((ebp + 0x270u), 0), 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 2240B8: jne 0x2241b8 */
    if (CC_NE(fl)) goto L_2241B8;
    /* 2240BE: mov eax, dword ptr [ebp + 0x2b4] */
    eax = U32((ebp + 0x2B4u), 0);
    /* 2240C4: lea edi, [eax + ebp + 0x2b8] */
    edi = (eax + ebp + 0x2B8u);
    /* 2240CB: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 2240CF: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2240D3: mov eax, ebx */
    eax = ebx;
    /* 2240D5: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 2240DA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2240DC: je 0x22421a */
    if (CC_E(fl)) goto L_22421A;
    /* 2240E2: cmp dword ptr [esp + 0x10], 0x30 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 2240E7: jne 0x22421a */
    if (CC_NE(fl)) goto L_22421A;
    /* 2240ED: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 2240F1: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 2240F6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2240F8: je 0x22420d */
    if (CC_E(fl)) goto L_22420D;
    /* 2240FE: cmp dword ptr [esp + 0x10], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224103: jne 0x22420d */
    if (CC_NE(fl)) goto L_22420D;
    /* 224109: mov edx, dword ptr [esp + 0x64] */
    edx = P_U32((esp + 0x64u), 0);
    /* 22410D: cmp edx, 4 */
    (void)lf_sub(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 224110: jl 0x22420d */
    if (CC_L(fl)) goto L_22420D;
    /* 224116: cmp edx, 0x81 */
    (void)lf_sub(&fl, edx, 0x81u, 0xFFFFFFFFu, 0x80000000u);
    /* 22411C: ja 0x22420d */
    if (CC_A(fl)) goto L_22420D;
    /* 224122: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 224125: lea edi, [ebp + 0x3bc] */
    edi = (ebp + 0x3BCu);
    /* 22412B: jne 0x22413e */
    if (CC_NE(fl)) goto L_22413E;
    /* 22412D: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* 224130: mov dword ptr [ebp + 0x3b8], ecx */
    U32((ebp + 0x3B8u), 0) = (uint32_t)(ecx);
    /* 224136: lea ecx, [edx - 1] */
    ecx = (edx + 0xFFFFFFFFu);
    /* 224139: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 22413C: jmp 0x224148 */
    goto L_224148;
L_22413E: ;
    /* 22413E: mov dword ptr [ebp + 0x3b8], edx */
    U32((ebp + 0x3B8u), 0) = (uint32_t)(edx);
    /* 224144: mov ecx, edx */
    ecx = edx;
    /* 224146: mov esi, eax */
    esi = eax;
L_224148: ;
    /* 224148: mov ebx, ecx */
    ebx = ecx;
    /* 22414A: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22414D: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22414F: mov ecx, ebx */
    ecx = ebx;
    /* 224151: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 224154: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 224156: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224158: mov edx, dword ptr [ebp + 0x2b4] */
    edx = U32((ebp + 0x2B4u), 0);
    /* 22415E: lea edi, [edx + ebp + 0x2b8] */
    edi = (edx + ebp + 0x2B8u);
    /* 224165: lea esi, [esp + 0x64] */
    esi = (esp + 0x64u);
    /* 224169: lea ecx, [esp + 0x10] */
    ecx = (esp + 0x10u);
    /* 22416D: call 0x2237f0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_002237F0)(eax, ecx, esi, edi);
    /* 224172: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224174: je 0x224200 */
    if (CC_E(fl)) goto L_224200;
    /* 22417A: cmp dword ptr [esp + 0x10], 2 */
    (void)lf_sub(&fl, P_U32((esp + 0x10u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22417F: jne 0x224200 */
    if (CC_NE(fl)) goto L_224200;
    /* 224181: mov ecx, dword ptr [esp + 0x64] */
    ecx = P_U32((esp + 0x64u), 0);
    /* 224185: cmp ecx, 1 */
    (void)lf_sub(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 224188: jl 0x224200 */
    if (CC_L(fl)) goto L_224200;
    /* 22418A: cmp ecx, 0x81 */
    (void)lf_sub(&fl, ecx, 0x81u, 0xFFFFFFFFu, 0x80000000u);
    /* 224190: ja 0x224200 */
    if (CC_A(fl)) goto L_224200;
    /* 224192: cmp byte ptr [eax], 0 */
    (void)lf_sub(&fl, U8((eax), 0), 0x0u, 0xFFu, 0x80u);
    /* 224195: lea edi, [ebp + 0x444] */
    edi = (ebp + 0x444u);
    /* 22419B: jne 0x2241ed */
    if (CC_NE(fl)) goto L_2241ED;
    /* 22419D: lea edx, [ecx - 1] */
    edx = (ecx + 0xFFFFFFFFu);
    /* 2241A0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2241A1: lea esi, [eax + 1] */
    esi = (eax + 0x1u);
    /* 2241A4: mov eax, ecx */
    eax = ecx;
    /* 2241A6: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2241A9: mov dword ptr [ebp + 0x440], edx */
    U32((ebp + 0x440u), 0) = (uint32_t)(edx);
    /* 2241AF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2241B1: mov ecx, eax */
    ecx = eax;
L_2241B3: ;
    /* 2241B3: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 2241B6: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
L_2241B8: ;
    /* 2241B8: mov eax, dword ptr [esp + 0x58] */
    eax = P_U32((esp + 0x58u), 0);
    /* 2241BC: lea esi, [ebp + 0x164] */
    esi = (ebp + 0x164u);
    /* 2241C2: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
L_2241C5: ;
    /* 2241C5: mov dl, byte ptr [eax] */
    SET_LO8(edx, U8((eax), 0));
    /* 2241C7: mov bl, byte ptr [esi] */
    SET_LO8(ebx, U8((esi), 0));
    /* 2241C9: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2241CB: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 2241CD: jne 0x224227 */
    if (CC_NE(fl)) goto L_224227;
    /* 2241CF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2241D1: je 0x2241e9 */
    if (CC_E(fl)) goto L_2241E9;
    /* 2241D3: mov dl, byte ptr [eax + 1] */
    SET_LO8(edx, U8((eax + 0x1u), 0));
    /* 2241D6: mov bl, byte ptr [esi + 1] */
    SET_LO8(ebx, U8((esi + 0x1u), 0));
    /* 2241D9: mov cl, dl */
    SET_LO8(ecx, LO8(edx));
    /* 2241DB: cmp dl, bl */
    (void)lf_sub(&fl, LO8(edx), LO8(ebx), 0xFFu, 0x80u);
    /* 2241DD: jne 0x224227 */
    if (CC_NE(fl)) goto L_224227;
    /* 2241DF: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2241E2: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2241E5: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2241E7: jne 0x2241c5 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2241C5; }
L_2241E9: ;
    /* 2241E9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2241EB: jmp 0x22422c */
    goto L_22422C;
L_2241ED: ;
    /* 2241ED: mov dword ptr [ebp + 0x440], ecx */
    U32((ebp + 0x440u), 0) = (uint32_t)(ecx);
    /* 2241F3: mov edx, ecx */
    edx = ecx;
    /* 2241F5: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2241F8: mov esi, eax */
    esi = eax;
    /* 2241FA: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2241FC: mov ecx, edx */
    ecx = edx;
    /* 2241FE: jmp 0x2241b3 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_2241B3; }
L_224200: ;
    /* 224200: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224201: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224202: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224203: mov eax, 0xffffffe9 */
    eax = 0xFFFFFFE9u;
    /* 224208: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224209: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22420C: ret  */
    goto Lret;
L_22420D: ;
    /* 22420D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22420E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22420F: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224210: mov eax, 0xffffffea */
    eax = 0xFFFFFFEAu;
    /* 224215: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224216: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224219: ret  */
    goto Lret;
L_22421A: ;
    /* 22421A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22421B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22421C: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22421D: mov eax, 0xffffffeb */
    eax = 0xFFFFFFEBu;
    /* 224222: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224223: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224226: ret  */
    goto Lret;
L_224227: ;
    /* 224227: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224229: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_22422C: ;
    /* 22422C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22422E: je 0x22423d */
    if (CC_E(fl)) goto L_22423D;
    /* 224230: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224231: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224232: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224233: mov eax, 0xffffffe8 */
    eax = 0xFFFFFFE8u;
    /* 224238: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224239: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22423C: ret  */
    goto Lret;
L_22423D: ;
    /* 22423D: mov eax, dword ptr [0x371190] */
    eax = U32(0x00371190u, 0);
    /* 224242: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224244: mov edi, 0x371190 */
    edi = 0x371190u;
    /* 224249: je 0x224383 */
    if (CC_E(fl)) goto L_224383;
    /* 22424F: lea edx, [ebp + 4] */
    edx = (ebp + 0x4u);
L_224252: ;
    /* 224252: mov esi, edx */
    esi = edx;
L_224254: ;
    /* 224254: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 224256: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224258: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 22425A: jne 0x224278 */
    if (CC_NE(fl)) goto L_224278;
    /* 22425C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22425E: je 0x224274 */
    if (CC_E(fl)) goto L_224274;
    /* 224260: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 224263: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224265: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 224268: jne 0x224278 */
    if (CC_NE(fl)) goto L_224278;
    /* 22426A: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22426D: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224270: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 224272: jne 0x224254 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224254; }
L_224274: ;
    /* 224274: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224276: jmp 0x22427d */
    goto L_22427D;
L_224278: ;
    /* 224278: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22427A: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_22427D: ;
    /* 22427D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22427F: jne 0x224363 */
    if (CC_NE(fl)) goto L_224363;
    /* 224285: mov eax, dword ptr [edi + 4] */
    eax = U32((edi + 0x4u), 0);
    /* 224288: lea esi, [ebp + 0x24] */
    esi = (ebp + 0x24u);
    /* 22428B: jmp 0x224290 */
    goto L_224290;
L_224290: ;
    /* 224290: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 224292: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224294: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 224296: jne 0x2242b4 */
    if (CC_NE(fl)) goto L_2242B4;
    /* 224298: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22429A: je 0x2242b0 */
    if (CC_E(fl)) goto L_2242B0;
    /* 22429C: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 22429F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 2242A1: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 2242A4: jne 0x2242b4 */
    if (CC_NE(fl)) goto L_2242B4;
    /* 2242A6: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2242A9: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2242AC: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2242AE: jne 0x224290 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224290; }
L_2242B0: ;
    /* 2242B0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242B2: jmp 0x2242b9 */
    goto L_2242B9;
L_2242B4: ;
    /* 2242B4: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242B6: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2242B9: ;
    /* 2242B9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242BB: jne 0x224363 */
    if (CC_NE(fl)) goto L_224363;
    /* 2242C1: mov eax, dword ptr [edi + 8] */
    eax = U32((edi + 0x8u), 0);
    /* 2242C4: lea esi, [ebp + 0x44] */
    esi = (ebp + 0x44u);
L_2242C7: ;
    /* 2242C7: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 2242C9: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 2242CB: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 2242CD: jne 0x2242eb */
    if (CC_NE(fl)) goto L_2242EB;
    /* 2242CF: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2242D1: je 0x2242e7 */
    if (CC_E(fl)) goto L_2242E7;
    /* 2242D3: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 2242D6: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 2242D8: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 2242DB: jne 0x2242eb */
    if (CC_NE(fl)) goto L_2242EB;
    /* 2242DD: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2242E0: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 2242E3: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 2242E5: jne 0x2242c7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2242C7; }
L_2242E7: ;
    /* 2242E7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242E9: jmp 0x2242f0 */
    goto L_2242F0;
L_2242EB: ;
    /* 2242EB: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242ED: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_2242F0: ;
    /* 2242F0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2242F2: jne 0x224363 */
    if (CC_NE(fl)) goto L_224363;
    /* 2242F4: mov eax, dword ptr [edi + 0xc] */
    eax = U32((edi + 0xCu), 0);
    /* 2242F7: lea esi, [ebp + 0x64] */
    esi = (ebp + 0x64u);
    /* 2242FA: lea ebx, [ebx] */
    ebx = (ebx);
L_224300: ;
    /* 224300: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 224302: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224304: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 224306: jne 0x224324 */
    if (CC_NE(fl)) goto L_224324;
    /* 224308: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22430A: je 0x224320 */
    if (CC_E(fl)) goto L_224320;
    /* 22430C: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 22430F: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224311: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 224314: jne 0x224324 */
    if (CC_NE(fl)) goto L_224324;
    /* 224316: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224319: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22431C: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 22431E: jne 0x224300 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224300; }
L_224320: ;
    /* 224320: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224322: jmp 0x224329 */
    goto L_224329;
L_224324: ;
    /* 224324: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224326: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_224329: ;
    /* 224329: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22432B: jne 0x224363 */
    if (CC_NE(fl)) goto L_224363;
    /* 22432D: mov eax, dword ptr [edi + 0x14] */
    eax = U32((edi + 0x14u), 0);
    /* 224330: lea esi, [ebp + 0xa4] */
    esi = (ebp + 0xA4u);
L_224336: ;
    /* 224336: mov bl, byte ptr [eax] */
    SET_LO8(ebx, U8((eax), 0));
    /* 224338: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 22433A: cmp bl, byte ptr [esi] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi), 0), 0xFFu, 0x80u);
    /* 22433C: jne 0x22435a */
    if (CC_NE(fl)) goto L_22435A;
    /* 22433E: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 224340: je 0x224356 */
    if (CC_E(fl)) goto L_224356;
    /* 224342: mov bl, byte ptr [eax + 1] */
    SET_LO8(ebx, U8((eax + 0x1u), 0));
    /* 224345: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 224347: cmp bl, byte ptr [esi + 1] */
    (void)lf_sub(&fl, LO8(ebx), U8((esi + 0x1u), 0), 0xFFu, 0x80u);
    /* 22434A: jne 0x22435a */
    if (CC_NE(fl)) goto L_22435A;
    /* 22434C: add eax, 2 */
    eax = lf_add(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 22434F: add esi, 2 */
    esi = lf_add(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 224352: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 224354: jne 0x224336 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224336; }
L_224356: ;
    /* 224356: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224358: jmp 0x22435f */
    goto L_22435F;
L_22435A: ;
    /* 22435A: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22435C: sbb eax, -1 */
    eax = lf_sbb(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_22435F: ;
    /* 22435F: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 224361: je 0x22437e */
    if (CC_E(fl)) goto L_22437E;
L_224363: ;
    /* 224363: mov eax, dword ptr [edi + 0x24] */
    eax = U32((edi + 0x24u), 0);
    /* 224366: add edi, 0x24 */
    edi = lf_add(&fl, edi, 0x24u, 0xFFFFFFFFu, 0x80000000u);
    /* 224369: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22436B: jne 0x224252 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_224252; }
    /* 224371: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224372: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224373: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224374: mov eax, 0xffffffe7 */
    eax = 0xFFFFFFE7u;
    /* 224379: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22437A: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22437D: ret  */
    goto Lret;
L_22437E: ;
    /* 22437E: cmp dword ptr [edi], 0 */
    (void)lf_sub(&fl, U32((edi), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 224381: jne 0x224390 */
    if (CC_NE(fl)) goto L_224390;
L_224383: ;
    /* 224383: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224384: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224385: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224386: mov eax, 0xffffffe7 */
    eax = 0xFFFFFFE7u;
    /* 22438B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22438C: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22438F: ret  */
    goto Lret;
L_224390: ;
    /* 224390: mov eax, dword ptr [edi + 0x1c] */
    eax = U32((edi + 0x1Cu), 0);
    /* 224393: cmp eax, dword ptr [ebp + 0x1ec] */
    (void)lf_sub(&fl, eax, U32((ebp + 0x1ECu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 224399: je 0x2243a8 */
    if (CC_E(fl)) goto L_2243A8;
    /* 22439B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22439C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22439D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22439E: mov eax, 0xffffffe6 */
    eax = 0xFFFFFFE6u;
    /* 2243A3: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2243A4: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2243A7: ret  */
    goto Lret;
L_2243A8: ;
    /* 2243A8: mov eax, dword ptr [ebp + 0x1e8] */
    eax = U32((ebp + 0x1E8u), 0);
    /* 2243AE: sub eax, 8 */
    eax = lf_sub(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2243B1: je 0x2243d5 */
    if (CC_E(fl)) goto L_2243D5;
    /* 2243B3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2243B4: je 0x2243ba */
    if (CC_E(fl)) goto L_2243BA;
    /* 2243B6: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 2243B8: jmp 0x2243f1 */
    goto L_2243F1;
L_2243BA: ;
    /* 2243BA: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 2243BE: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2243C2: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 2243C6: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243C7: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243C8: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243C9: call 0x223740 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223740)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2243CE: mov esi, 0x14 */
    esi = 0x14u;
    /* 2243D3: jmp 0x2243ee */
    goto L_2243EE;
L_2243D5: ;
    /* 2243D5: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 2243D9: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 2243DD: lea ecx, [esp + 0x2c] */
    ecx = (esp + 0x2Cu);
    /* 2243E1: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243E2: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243E3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243E4: call 0x223700 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00223700)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 2243E9: mov esi, 0x10 */
    esi = 0x10u;
L_2243EE: ;
    /* 2243EE: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
L_2243F1: ;
    /* 2243F1: mov edx, dword ptr [ebp + 0x1ec] */
    edx = U32((ebp + 0x1ECu), 0);
    /* 2243F7: lea ecx, [esp + 0x40] */
    ecx = (esp + 0x40u);
    /* 2243FB: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2243FC: lea eax, [ebp + 0x1f0] */
    eax = (ebp + 0x1F0u);
    /* 224402: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 224403: mov ecx, esi */
    ecx = esi;
    /* 224405: mov eax, edi */
    eax = edi;
    /* 224407: call 0x223780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u)fn_00223780)(eax, ecx, edx, P_U32(esp, 0), P_U32(esp, 4));
    /* 22440C: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22440F: mov ecx, esi */
    ecx = esi;
    /* 224411: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 224413: lea edi, [esp + 0x40] */
    edi = (esp + 0x40u);
    /* 224417: lea esi, [esp + 0x2c] */
    esi = (esp + 0x2Cu);
    /* 22441B: repe cmpsb byte ptr [esi], byte ptr es:[edi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    while (ecx) { XB_PUNTO(); lf_sub(&fl, U8(esi, 0), U8(edi, 0), 0xFFu, 0x80u); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; if (!fl.zf) break; }
    /* 22441D: mov eax, edx */
    eax = edx;
    /* 22441F: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 224422: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224423: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224424: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224425: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224426: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 224427: and eax, 0xffffffe5 */
    eax = lf_logic(&fl, eax & 0xFFFFFFE5u, 0xFFFFFFFFu, 0x80000000u);
    /* 22442A: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22442D: ret  */
    goto Lret;
L_22442E: ;
    /* 22442E: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22442F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224430: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224431: mov eax, 0xffffffec */
    eax = 0xFFFFFFECu;
    /* 224436: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224437: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22443A: ret  */
    goto Lret;
L_22443B: ;
    /* 22443B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22443C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22443D: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22443E: mov eax, 0xffffffed */
    eax = 0xFFFFFFEDu;
    /* 224443: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224444: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224447: ret  */
    goto Lret;
L_224448: ;
    /* 224448: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224449: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22444A: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22444B: mov eax, 0xffffffee */
    eax = 0xFFFFFFEEu;
    /* 224450: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224451: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224454: ret  */
    goto Lret;
L_224455: ;
    /* 224455: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224456: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224457: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224458: mov eax, 0xfffffff0 */
    eax = 0xFFFFFFF0u;
    /* 22445D: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22445E: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224461: ret  */
    goto Lret;
L_224462: ;
    /* 224462: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224463: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224464: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224465: mov eax, 0xfffffff1 */
    eax = 0xFFFFFFF1u;
    /* 22446A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22446B: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22446E: ret  */
    goto Lret;
L_22446F: ;
    /* 22446F: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224470: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224471: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224472: mov eax, 0xfffffff2 */
    eax = 0xFFFFFFF2u;
    /* 224477: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224478: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 22447B: ret  */
    goto Lret;
L_22447C: ;
    /* 22447C: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22447D: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22447E: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22447F: mov eax, 0xfffffff3 */
    eax = 0xFFFFFFF3u;
    /* 224484: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224485: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224488: ret  */
    goto Lret;
L_224489: ;
    /* 224489: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22448A: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22448B: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 22448C: mov eax, 0xfffffff4 */
    eax = 0xFFFFFFF4u;
    /* 224491: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224492: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224495: ret  */
    goto Lret;
L_224496: ;
    /* 224496: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 224497: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224498: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224499: mov eax, 0xfffffff5 */
    eax = 0xFFFFFFF5u;
    /* 22449E: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22449F: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244A2: ret  */
    goto Lret;
L_2244A3: ;
    /* 2244A3: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244A4: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244A5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244A6: mov eax, 0xfffffff6 */
    eax = 0xFFFFFFF6u;
    /* 2244AB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244AC: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244AF: ret  */
    goto Lret;
L_2244B0: ;
    /* 2244B0: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244B1: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244B2: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244B3: mov eax, 0xfffffff7 */
    eax = 0xFFFFFFF7u;
    /* 2244B8: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244B9: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244BC: ret  */
    goto Lret;
L_2244BD: ;
    /* 2244BD: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244BE: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244BF: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244C0: mov eax, 0xfffffff8 */
    eax = 0xFFFFFFF8u;
    /* 2244C5: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244C6: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244C9: ret  */
    goto Lret;
L_2244CA: ;
    /* 2244CA: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244CB: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244CC: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244CD: mov eax, 0xfffffffa */
    eax = 0xFFFFFFFAu;
    /* 2244D2: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244D3: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244D6: ret  */
    goto Lret;
L_2244D7: ;
    /* 2244D7: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244D8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244D9: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244DA: mov eax, 0xfffffffb */
    eax = 0xFFFFFFFBu;
    /* 2244DF: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244E0: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244E3: ret  */
    goto Lret;
L_2244E4: ;
    /* 2244E4: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244E5: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244E6: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244E7: mov eax, 0xfffffffc */
    eax = 0xFFFFFFFCu;
    /* 2244EC: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244ED: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244F0: ret  */
    goto Lret;
L_2244F1: ;
    /* 2244F1: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244F2: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2244F3: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2244F4: mov eax, 0xfffffffe */
    eax = 0xFFFFFFFEu;
    /* 2244F9: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2244FA: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 2244FD: ret  */
    goto Lret;
L_2244FE: ;
    /* 2244FE: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2244FF: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 224500: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 224501: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 224504: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 224505: add esp, 0x44 */
    esp = lf_add(&fl, esp, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 224508: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
