/* 0x00343EB9 — elevado automáticamente de 472 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0033C8EF(void);
extern void fn_0033D891(void);
extern void fn_00341ADC(void);
extern void fn_00341AF0(void);
extern void fn_003434E6(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00343EB9(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(8291);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(176), esp;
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
    esp = lf_base + 176 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_343EB9: ;
    /* 343EB9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EBA: mov ebp, esp */
    ebp = esp;
    /* 343EBC: sub esp, 0x1c */
    esp = lf_sub(&fl, esp, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 343EBF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EC0: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343EC1: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 343EC4: test byte ptr [esi + 0x13], 0x80 */
    (void)lf_logic(&fl, U8((esi + 0x13u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 343EC8: mov eax, dword ptr [esi + 0x44] */
    eax = U32((esi + 0x44u), 0);
    /* 343ECB: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 343ECE: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343ED1: mov edx, dword ptr [eax + 0x94] */
    edx = U32((eax + 0x94u), 0);
    /* 343ED7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343ED8: mov edi, dword ptr [esi + 0x40] */
    edi = U32((esi + 0x40u), 0);
    /* 343EDB: mov dword ptr [ebp - 8], ecx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(ecx);
    /* 343EDE: mov dword ptr [ebp - 0xc], edi */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edi);
    /* 343EE1: mov dword ptr [ebp - 0x14], edx */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(edx);
    /* 343EE4: je 0x343ef9 */
    if (CC_E(fl)) goto L_343EF9;
    /* 343EE6: test byte ptr [eax + 0xa0], 1 */
    (void)lf_logic(&fl, U8((eax + 0xA0u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 343EED: je 0x343ef9 */
    if (CC_E(fl)) goto L_343EF9;
    /* 343EEF: mov ecx, 0x400 */
    ecx = 0x400u;
    /* 343EF4: mov dword ptr [ebp + 8], ecx */
    U32((ebp + 0x8u), 0) = (uint32_t)(ecx);
    /* 343EF7: jmp 0x343f00 */
    goto L_343F00;
L_343EF9: ;
    /* 343EF9: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 343EFD: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
L_343F00: ;
    /* 343F00: mov ebx, dword ptr [edi + 8] */
    ebx = U32((edi + 0x8u), 0);
    /* 343F03: lea eax, [ecx + 0x10] */
    eax = (ecx + 0x10u);
    /* 343F06: shl eax, 5 */
    eax = lf_shl(&fl, eax, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 343F09: and eax, 0xffffff04 */
    eax = lf_logic(&fl, eax & 0xFFFFFF04u, 0xFFFFFFFFu, 0x80000000u);
    /* 343F0E: and ebx, 0xfbf4000c */
    ebx = lf_logic(&fl, ebx & 0xFBF4000Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 343F14: or ebx, eax */
    ebx = lf_logic(&fl, ebx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343F16: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 343F19: lea eax, [ecx + 0x3c] */
    eax = (ecx + 0x3Cu);
    /* 343F1C: or ebx, 4 */
    ebx = lf_logic(&fl, ebx | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 343F1F: mov word ptr [edi + 4], ax */
    U16((edi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 343F23: mov dword ptr [ebp - 0x1c], eax */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(eax);
    /* 343F26: mov dword ptr [edi + 8], ebx */
    U32((edi + 0x8u), 0) = (uint32_t)(ebx);
    /* 343F29: mov ebx, dword ptr [edi] */
    ebx = U32((edi), 0);
    /* 343F2B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343F2D: cmp dword ptr [esi + 0x54], eax */
    (void)lf_sub(&fl, U32((esi + 0x54u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343F30: jbe 0x343f42 */
    if (CC_BE(fl)) goto L_343F42;
    /* 343F32: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343F35: cmp byte ptr [ecx + 0xc], 5 */
    (void)lf_sub(&fl, U8((ecx + 0xCu), 0), 0x5u, 0xFFu, 0x80u);
    /* 343F39: mov dword ptr [ebp - 4], 1 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x1u);
    /* 343F40: jne 0x343f45 */
    if (CC_NE(fl)) goto L_343F45;
L_343F42: ;
    /* 343F42: mov dword ptr [ebp - 4], eax */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(eax);
L_343F45: ;
    /* 343F45: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343F46: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343F47: mov ecx, dword ptr [edx + 4] */
    ecx = U32((edx + 0x4u), 0);
    /* 343F4A: mov eax, esp */
    eax = esp;
    /* 343F4C: mov dword ptr [eax], ecx */
    U32((eax), 0) = (uint32_t)(ecx);
    /* 343F4E: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343F51: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343F52: call 0x33c8ef */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033C8EF)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343F57: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 343F5A: add eax, 0x10 */
    eax = lf_add(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 343F5D: mov word ptr [ebx + 0x22], ax */
    U16((ebx + 0x22u), 0) = (uint16_t)(LO16(eax));
    /* 343F61: mov word ptr [ebx + 0x20], 0x5307 */
    U16((ebx + 0x20u), 0) = (uint16_t)(0x5307u);
    /* 343F67: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 343F6A: mov dword ptr [ebx + 0x24], eax */
    U32((ebx + 0x24u), 0) = (uint32_t)(eax);
    /* 343F6D: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 343F70: mov dword ptr [ebx + 0x28], eax */
    U32((ebx + 0x28u), 0) = (uint32_t)(eax);
    /* 343F73: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343F76: sub eax, dword ptr [esi + 0x4c] */
    eax = lf_sub(&fl, eax, U32((esi + 0x4Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343F79: mov ecx, 0xac */
    ecx = 0xACu;
    /* 343F7E: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 343F7F: idiv ecx */
    { int32_t lf_d = (int32_t)ecx; if (!lf_d) lf_d = 1; if ((int32_t)edx == ((int32_t)eax >> 31)) { int32_t lf_n32 = (int32_t)eax; eax = (uint32_t)(lf_n32 / lf_d); edx = (uint32_t)(lf_n32 % lf_d); } else { int64_t lf_n = (int64_t)(((uint64_t)edx << 32) | eax); eax = (uint32_t)(int32_t)(lf_n / lf_d); edx = (uint32_t)(int32_t)(lf_n % lf_d); } }
    /* 343F81: mov word ptr [ebx + 0x2c], ax */
    U16((ebx + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* 343F85: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343F88: mov cl, byte ptr [eax + 0xa0] */
    SET_LO8(ecx, U8((eax + 0xA0u), 0));
    /* 343F8E: mov byte ptr [ebx + 0x2e], cl */
    U8((ebx + 0x2Eu), 0) = (uint8_t)(LO8(ecx));
    /* 343F91: inc dword ptr [eax + 0xa0] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0xA0u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0xA0u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 343F97: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343F9B: setne cl */
    SET_LO8(ecx, (CC_NE(fl) ? 1u : 0u));
    /* 343F9E: dec cl */
    { uint32_t lf_c = fl.cf;
      SET_LO8(ecx, lf_dec(&fl, LO8(ecx), 0xFFu, 0x80u));
      fl.cf = lf_c; }
    /* 343FA0: and ecx, 2 */
    ecx = lf_logic(&fl, ecx & 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343FA3: mov byte ptr [ebx + 0x2f], cl */
    U8((ebx + 0x2Fu), 0) = (uint8_t)(LO8(ecx));
    /* 343FA6: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 343FA9: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 343FAB: je 0x343fc6 */
    if (CC_E(fl)) goto L_343FC6;
    /* 343FAD: mov edx, ecx */
    edx = ecx;
    /* 343FAF: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343FB2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343FB4: lea edi, [ebx + 0x30] */
    edi = (ebx + 0x30u);
    /* 343FB7: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 343FB9: mov ecx, edx */
    ecx = edx;
    /* 343FBB: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 343FBE: rep stosb byte ptr es:[edi], al */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); memset(d_, LO8(eax), ecx); edi += ecx * 1; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }
    /* 343FC0: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 343FC3: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
L_343FC6: ;
    /* 343FC6: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343FCA: movzx ecx, word ptr [ebx + 0x2c] */
    ecx = U16((ebx + 0x2Cu), 0);
    /* 343FCE: mov ax, word ptr [eax + 0xa0] */
    SET_LO16(eax, U16((eax + 0xA0u), 0));
    /* 343FD5: lea ecx, [ecx + ecx*2] */
    ecx = (ecx + ecx * 2);
    /* 343FD8: mov word ptr [esi + ecx*8 + 0x6a], ax */
    U16((esi + ecx * 8 + 0x6Au), 0) = (uint16_t)(LO16(eax));
    /* 343FDD: je 0x34405c */
    if (CC_E(fl)) goto L_34405C;
    /* 343FDF: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343FE2: mov eax, dword ptr [esi + 8] */
    eax = U32((esi + 0x8u), 0);
    /* 343FE5: and eax, 0xfbf4000c */
    eax = lf_logic(&fl, eax & 0xFBF4000Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 343FEA: or eax, dword ptr [ebp - 0x18] */
    eax = lf_logic(&fl, eax | U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343FED: mov ecx, edi */
    ecx = edi;
    /* 343FEF: or eax, 4 */
    eax = lf_logic(&fl, eax | 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 343FF2: mov dword ptr [esi + 8], eax */
    U32((esi + 0x8u), 0) = (uint32_t)(eax);
    /* 343FF5: mov ax, word ptr [ebp - 0x1c] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFE4u), 0));
    /* 343FF9: mov word ptr [esi + 4], ax */
    U16((esi + 0x4u), 0) = (uint16_t)(LO16(eax));
    /* 343FFD: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 344002: mov ecx, esi */
    ecx = esi;
    /* 344004: mov edi, eax */
    edi = eax;
    /* 344006: call 0x341adc */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341ADC)(ecx);
    /* 34400B: mov ecx, dword ptr [ebp + 8] */
    ecx = U32((ebp + 0x8u), 0);
    /* 34400E: mov esi, edi */
    esi = edi;
    /* 344010: mov edi, eax */
    edi = eax;
    /* 344012: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 344015: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 344016: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 344017: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 344018: add ecx, 0x3c */
    ecx = lf_add(&fl, ecx, 0x3Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 34401B: movsw word ptr es:[edi], word ptr [esi] */
    U16(edi, 0) = U16(esi, 0); esi += (lf_df ? -2 : 2); edi += (lf_df ? -2 : 2);
    /* 34401D: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 34401F: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 344022: mov edi, dword ptr [eax] */
    edi = U32((eax), 0);
    /* 344024: mov edx, ecx */
    edx = ecx;
    /* 344026: shr ecx, 2 */
    ecx = lf_shr(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 344029: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 34402B: mov ecx, edx */
    ecx = edx;
    /* 34402D: and ecx, 3 */
    ecx = lf_logic(&fl, ecx & 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 344030: rep movsb byte ptr es:[edi], byte ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 1 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 1; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }
    /* 344032: mov ecx, eax */
    ecx = eax;
    /* 344034: call 0x341af0 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_00341AF0)(ecx);
    /* 344039: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 34403C: mov byte ptr [eax + 0x1b], 1 */
    U8((eax + 0x1Bu), 0) = (uint8_t)(0x1u);
    /* 344040: movzx eax, byte ptr [ebx + 0x2e] */
    eax = U8((ebx + 0x2Eu), 0);
    /* 344044: mov ecx, dword ptr [ecx + 0xa8] */
    ecx = U32((ecx + 0xA8u), 0);
    /* 34404A: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 34404D: lea eax, [ecx + eax*8] */
    eax = (ecx + eax * 8);
    /* 344050: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 344053: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344054: call 0x3434e6 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_003434E6)(P_U32(esp, 0));
    esp += 4;
    /* 344059: mov edi, dword ptr [ebp - 0xc] */
    edi = U32((ebp + 0xFFFFFFF4u), 0);
L_34405C: ;
    /* 34405C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34405F: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 344061: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344064: xor esi, esi */
    esi = lf_logic(&fl, esi ^ esi, 0xFFFFFFFFu, 0x80000000u);
    /* 344066: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 344067: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344068: mov dword ptr [edi + 0x14], esi */
    U32((edi + 0x14u), 0) = (uint32_t)(esi);
    /* 34406B: call 0x33d891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033D891)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 344070: cmp dword ptr [ebp - 4], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 344074: je 0x34408a */
    if (CC_E(fl)) goto L_34408A;
    /* 344076: mov eax, dword ptr [ebp - 0x10] */
    eax = U32((ebp + 0xFFFFFFF0u), 0);
    /* 344079: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 34407C: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 34407E: push dword ptr [ebp - 0x14] */
    { uint32_t lf_v = U32((ebp + 0xFFFFFFECu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344081: mov dword ptr [eax + 0x14], esi */
    U32((eax + 0x14u), 0) = (uint32_t)(esi);
    /* 344084: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 344085: call 0x33d891 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_0033D891)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
L_34408A: ;
    /* 34408A: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 34408B: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 34408C: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 34408D: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 34408E: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
