/* 0x00322291 — elevado automáticamente de 394 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00321C14(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);

uint32_t fn_00322291(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(7716);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_322291: ;
    /* 322291: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322292: mov ebp, esp */
    ebp = esp;
    /* 322294: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322295: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322296: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 322297: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322299: cmp ecx, edi */
    (void)lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32229B: jne 0x3222a7 */
    if (CC_NE(fl)) goto L_3222A7;
    /* 32229D: mov eax, 0x80150005 */
    eax = 0x80150005u;
    /* 3222A2: jmp 0x322416 */
    goto L_322416;
L_3222A7: ;
    /* 3222A7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3222A8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3222A9: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 3222AC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3222AD: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 3222B0: call 0x321c14 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00321C14)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 3222B5: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3222B7: je 0x3223fb */
    if (CC_E(fl)) goto L_3223FB;
    /* 3222BD: lea eax, [esi + esi*8] */
    eax = (esi + esi * 8);
    /* 3222C0: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 3222C3: test byte ptr [eax + 0x13b4], 0x10 */
    (void)lf_logic(&fl, U8((eax + 0x13B4u), 0) & 0x10u, 0xFFu, 0x80u);
    /* 3222CA: jne 0x3223fb */
    if (CC_NE(fl)) goto L_3223FB;
    /* 3222D0: mov eax, dword ptr [eax + 0x13d4] */
    eax = U32((eax + 0x13D4u), 0);
    /* 3222D6: movzx ebx, word ptr [eax + 0xc] */
    ebx = U16((eax + 0xCu), 0);
    /* 3222DA: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3222DC: jbe 0x3222f4 */
    if (CC_BE(fl)) goto L_3222F4;
    /* 3222DE: mov ecx, ebx */
    ecx = ebx;
    /* 3222E0: imul ecx, ecx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3222E3: lea ecx, [ecx + eax + 0x2c] */
    ecx = (ecx + eax + 0x2Cu);
L_3222E7: ;
    /* 3222E7: cmp dword ptr [ecx], -1 */
    (void)lf_sub(&fl, U32((ecx), 0), 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 3222EA: jne 0x3222f4 */
    if (CC_NE(fl)) goto L_3222F4;
    /* 3222EC: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3222ED: sub ecx, 0x74 */
    ecx = lf_sub(&fl, ecx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 3222F0: cmp ebx, edi */
    (void)lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3222F2: ja 0x3222e7 */
    if (CC_A(fl)) { XB_PUNTO(); goto L_3222E7; }
L_3222F4: ;
    /* 3222F4: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 3222F7: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3222F9: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3222FC: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3222FE: cmp edx, ebx */
    (void)lf_sub(&fl, edx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322300: jbe 0x322312 */
    if (CC_BE(fl)) goto L_322312;
    /* 322302: cmp ecx, ebx */
    (void)lf_sub(&fl, ecx, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 322304: jb 0x32230b */
    if (CC_B(fl)) goto L_32230B;
    /* 322306: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 322309: jmp 0x322312 */
    goto L_322312;
L_32230B: ;
    /* 32230B: mov edx, ebx */
    edx = ebx;
    /* 32230D: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 32230F: mov dword ptr [ebp + 0xc], edx */
    U32((ebp + 0xCu), 0) = (uint32_t)(edx);
L_322312: ;
    /* 322312: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 322315: mov edx, dword ptr [ebp + 0x14] */
    edx = U32((ebp + 0x14u), 0);
    /* 322318: imul ecx, ecx, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 32231B: mov edi, ebx */
    edi = ebx;
    /* 32231D: imul edi, edi, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322320: lea ecx, [ecx + eax + 0x30] */
    ecx = (ecx + eax + 0x30u);
    /* 322324: lea eax, [edi + eax + 0x30] */
    eax = (edi + eax + 0x30u);
    /* 322328: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32232A: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 32232D: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 322330: jae 0x3223a9 */
    if (CC_AE(fl)) goto L_3223A9;
L_322332: ;
    /* 322332: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 322334: imul eax, eax, 0x56 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x56u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 322337: add eax, dword ptr [ebp + 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 32233A: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32233C: jae 0x3223a9 */
    if (CC_AE(fl)) goto L_3223A9;
    /* 32233E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 322341: push 0x15 */
    esp -= 4;
    P_U32(esp, 0) = 0x15u;
    /* 322343: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322344: mov edi, edx */
    edi = edx;
    /* 322346: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 322348: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 32234A: mov eax, dword ptr [edx + 0x1c] */
    eax = U32((edx + 0x1Cu), 0);
    /* 32234D: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 32234F: je 0x322365 */
    if (CC_E(fl)) goto L_322365;
    /* 322351: test eax, 0x18000000 */
    (void)lf_logic(&fl, eax & 0x18000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 322356: jne 0x32235f */
    if (CC_NE(fl)) goto L_32235F;
    /* 322358: and eax, 0xfc000000 */
    eax = lf_logic(&fl, eax & 0xFC000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 32235D: jmp 0x322362 */
    goto L_322362;
L_32235F: ;
    /* 32235F: and eax, 0xfffffffb */
    eax = lf_logic(&fl, eax & 0xFFFFFFFBu, 0xFFFFFFFFu, 0x80000000u);
L_322362: ;
    /* 322362: mov dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(eax);
L_322365: ;
    /* 322365: mov eax, dword ptr [edx + 0x1c] */
    eax = U32((edx + 0x1Cu), 0);
    /* 322368: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 32236A: jne 0x322394 */
    if (CC_NE(fl)) goto L_322394;
    /* 32236C: and eax, 0xf4000000 */
    eax = lf_logic(&fl, eax & 0xF4000000u, 0xFFFFFFFFu, 0x80000000u);
    /* 322371: mov dword ptr [edx + 0x1c], eax */
    U32((edx + 0x1Cu), 0) = (uint32_t)(eax);
    /* 322374: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322376: lea edi, [edx + 0x20] */
    edi = (edx + 0x20u);
    /* 322379: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32237A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 32237B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32237D: lea edi, [edx + 0x28] */
    edi = (edx + 0x28u);
    /* 322380: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322381: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 322382: and dword ptr [edx + 0x30], 0 */
    U32((edx + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edx + 0x30u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 322386: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 322388: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 322389: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 32238B: lea edi, [edx + 0x35] */
    edi = (edx + 0x35u);
    /* 32238E: mov byte ptr [edx + 0x34], 0 */
    U8((edx + 0x34u), 0) = (uint8_t)(0x0u);
    /* 322392: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_322394: ;
    /* 322394: add dword ptr [ebp + 8], 0x74 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x8u), 0), 0x74u, 0xFFFFFFFFu, 0x80000000u));
    /* 322398: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 32239B: inc dword ptr [ebp - 4] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 32239E: mov esi, dword ptr [ebp + 0x10] */
    esi = U32((ebp + 0x10u), 0);
    /* 3223A1: add edx, 0x56 */
    edx = lf_add(&fl, edx, 0x56u, 0xFFFFFFFFu, 0x80000000u);
    /* 3223A4: cmp eax, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, eax, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3223A7: jb 0x322332 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_322332; }
L_3223A9: ;
    /* 3223A9: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 3223AB: mov eax, ecx */
    eax = ecx;
    /* 3223AD: imul eax, eax, 0x56 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x56u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3223B0: add eax, dword ptr [ebp + 0x14] */
    eax = lf_add(&fl, eax, U32((ebp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3223B3: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3223B5: jae 0x3223cf */
    if (CC_AE(fl)) goto L_3223CF;
    /* 3223B7: sub ecx, dword ptr [ebp - 4] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFFCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 3223BA: mov edi, edx */
    edi = edx;
    /* 3223BC: imul ecx, ecx, 0x56 */
    { int64_t lf_t = (int64_t)(int32_t)ecx * (int64_t)(int32_t)0x56u; uint32_t lf_r = (uint32_t)lf_t; ecx = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3223BF: mov edx, ecx */
    edx = ecx;
    /* 3223C1: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3223C4: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3223C6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 3223C8: mov ecx, edx */
    ecx = edx;
    /* 3223CA: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 3223CD: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
L_3223CF: ;
    /* 3223CF: mov ecx, dword ptr [ebp + 0x18] */
    ecx = U32((ebp + 0x18u), 0);
    /* 3223D2: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3223D4: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3223D7: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 3223DA: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 3223DC: je 0x3223e0 */
    if (CC_E(fl)) goto L_3223E0;
    /* 3223DE: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
L_3223E0: ;
    /* 3223E0: mov ecx, dword ptr [ebp + 0x1c] */
    ecx = U32((ebp + 0x1Cu), 0);
    /* 3223E3: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3223E5: je 0x322412 */
    if (CC_E(fl)) goto L_322412;
    /* 3223E7: lea esi, [eax + edx] */
    esi = (eax + edx);
    /* 3223EA: cmp ebx, esi */
    (void)lf_sub(&fl, ebx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3223EC: ja 0x3223f3 */
    if (CC_A(fl)) goto L_3223F3;
    /* 3223EE: and dword ptr [ecx], 0 */
    U32((ecx), 0) = (uint32_t)(lf_logic(&fl, U32((ecx), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3223F1: jmp 0x322412 */
    goto L_322412;
L_3223F3: ;
    /* 3223F3: sub ebx, eax */
    ebx = lf_sub(&fl, ebx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3223F5: sub ebx, edx */
    ebx = lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3223F7: mov dword ptr [ecx], ebx */
    U32((ecx), 0) = (uint32_t)(ebx);
    /* 3223F9: jmp 0x322412 */
    goto L_322412;
L_3223FB: ;
    /* 3223FB: mov eax, dword ptr [ebp + 0x10] */
    eax = U32((ebp + 0x10u), 0);
    /* 3223FE: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
    /* 322400: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 322403: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 322405: je 0x322409 */
    if (CC_E(fl)) goto L_322409;
    /* 322407: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_322409: ;
    /* 322409: mov eax, dword ptr [ebp + 0x1c] */
    eax = U32((ebp + 0x1Cu), 0);
    /* 32240C: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 32240E: je 0x322412 */
    if (CC_E(fl)) goto L_322412;
    /* 322410: mov dword ptr [eax], edi */
    U32((eax), 0) = (uint32_t)(edi);
L_322412: ;
    /* 322412: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 322413: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 322415: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_322416: ;
    /* 322416: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 322417: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 322418: ret 0x18 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
