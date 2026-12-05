/* 0x0031CE62 — elevado automáticamente de 1005 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D25F8(void);
extern void fn_0031B878(void);
extern void fn_0031BE20(void);
extern void fn_0031BEBD(void);
extern void fn_0031C45B(void);
extern void fn_0031CBCD(void);
extern void fn_0032D170(void);
extern void fn_0032D378(void);
extern void fn_0032D3F5(void);
extern void fn_0032EF5B(void);
extern void fn_0033BF39(void);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_0031CE62(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7645);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(256), esp;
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
    esp = lf_base + 256 - 40;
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
L_31CE62: ;
    /* 31CE62: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE63: mov ebp, esp */
    ebp = esp;
    /* 31CE65: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE67: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 31CE6A: mov eax, dword ptr [ebx + 0x10] */
    eax = U32((ebx + 0x10u), 0);
    /* 31CE6D: sub eax, 6 */
    eax = lf_sub(&fl, eax, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE70: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE71: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CE72: mov edi, ecx */
    edi = ecx;
    /* 31CE74: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 31CE77: je 0x31d17b */
    if (CC_E(fl)) goto L_31D17B;
    /* 31CE7D: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31CE7E: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31CE7F: je 0x31ceab */
    if (CC_E(fl)) goto L_31CEAB;
    /* 31CE81: sub eax, 0xa */
    eax = lf_sub(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CE84: jne 0x31d23a */
    if (CC_NE(fl)) goto L_31D23A;
    /* 31CE8A: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31CE8F: cmp eax, dword ptr [ebx + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31CE92: jb 0x31d23a */
    if (CC_B(fl)) goto L_31D23A;
    /* 31CE98: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
    /* 31CE9F: mov dword ptr [ebx + 0xc], 0x1500f0 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x1500F0u);
    /* 31CEA6: jmp 0x31d23a */
    goto L_31D23A;
L_31CEAB: ;
    /* 31CEAB: lea esi, [ebx + 0x6c] */
    esi = (ebx + 0x6Cu);
    /* 31CEAE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEAF: mov ecx, edi */
    ecx = edi;
    /* 31CEB1: call 0x31b878 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0031B878)(ecx, P_U32(esp, 0));
    esp += 4;
    /* 31CEB6: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEBB: jne 0x31d10a */
    if (CC_NE(fl)) goto L_31D10A;
    /* 31CEC1: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEC3: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEC4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEC5: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 31CEC8: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 31CECB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CECC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CECD: mov ecx, edi */
    ecx = edi;
    /* 31CECF: call 0x32d170 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D170)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); esp += 16;
    /* 31CED4: push dword ptr [ebx + 0x664] */
    { uint32_t lf_v = U32((ebx + 0x664u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEDA: lea eax, [ebx + 0xa4] */
    eax = (ebx + 0xA4u);
    /* 31CEE0: push dword ptr [ebp + 8] */
    { uint32_t lf_v = U32((ebp + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEE3: mov ecx, edi */
    ecx = edi;
    /* 31CEE5: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31CEE6: call 0x32ef5b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_0032EF5B)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 31CEEB: mov edx, eax */
    edx = eax;
    /* 31CEED: and edx, 0xffff */
    edx = lf_logic(&fl, edx & 0xFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEF3: cmp edx, 0x25 */
    (void)lf_sub(&fl, edx, 0x25u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEF6: je 0x31d0aa */
    if (CC_E(fl)) goto L_31D0AA;
    /* 31CEFC: cmp edx, 0x19 */
    (void)lf_sub(&fl, edx, 0x19u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CEFF: je 0x31d0aa */
    if (CC_E(fl)) goto L_31D0AA;
    /* 31CF05: cmp eax, 0xc000006d */
    (void)lf_sub(&fl, eax, 0xC000006Du, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF0A: je 0x31d0c6 */
    if (CC_E(fl)) goto L_31D0C6;
    /* 31CF10: cmp eax, 0xc000009a */
    (void)lf_sub(&fl, eax, 0xC000009Au, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF15: jne 0x31cf39 */
    if (CC_NE(fl)) goto L_31CF39;
    /* 31CF17: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31CF1D: mov eax, dword ptr [edi + 0x30] */
    eax = U32((edi + 0x30u), 0);
    /* 31CF20: and eax, 0xffffff7f */
    eax = lf_logic(&fl, eax & 0xFFFFFF7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF25: or eax, 0x300 */
    eax = lf_logic(&fl, eax | 0x300u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF2A: mov dword ptr [edi + 0x30], eax */
    U32((edi + 0x30u), 0) = (uint32_t)(eax);
    /* 31CF2D: mov dword ptr [ebx + 0xc], 0x80150008 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80150008u);
    /* 31CF34: jmp 0x31d23a */
    goto L_31D23A;
L_31CF39: ;
    /* 31CF39: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF3B: jge 0x31cf8f */
    if (CC_GE(fl)) goto L_31CF8F;
    /* 31CF3D: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31CF43: mov esi, dword ptr [ecx + 0x30] */
    esi = U32((ecx + 0x30u), 0);
    /* 31CF46: and esi, 0xfffffdff */
    esi = lf_logic(&fl, esi & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF4C: or esi, 0x180 */
    esi = lf_logic(&fl, esi | 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF52: cmp edx, 0x18 */
    (void)lf_sub(&fl, edx, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF55: mov dword ptr [ecx + 0x30], esi */
    U32((ecx + 0x30u), 0) = (uint32_t)(esi);
    /* 31CF58: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31CF5E: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31CF61: je 0x31cf79 */
    if (CC_E(fl)) goto L_31CF79;
    /* 31CF63: cmp edx, 6 */
    (void)lf_sub(&fl, edx, 0x6u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF66: je 0x31cf79 */
    if (CC_E(fl)) goto L_31CF79;
    /* 31CF68: cmp edx, 0x12 */
    (void)lf_sub(&fl, edx, 0x12u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF6B: je 0x31cf79 */
    if (CC_E(fl)) goto L_31CF79;
L_31CF6D: ;
    /* 31CF6D: mov dword ptr [ebx + 0xc], 0x80151906 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151906u);
    /* 31CF74: jmp 0x31d23a */
    goto L_31D23A;
L_31CF79: ;
    /* 31CF79: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31CF7F: or dword ptr [edi + 0x30], 4 */
    U32((edi + 0x30u), 0) = (uint32_t)(lf_logic(&fl, U32((edi + 0x30u), 0) | 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 31CF83: mov dword ptr [ebx + 0xc], 0x80151905 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151905u);
    /* 31CF8A: jmp 0x31d23a */
    goto L_31D23A;
L_31CF8F: ;
    /* 31CF8F: mov eax, dword ptr [ebx + 0x664] */
    eax = U32((ebx + 0x664u), 0);
    /* 31CF95: mov eax, dword ptr [eax + 0xac] */
    eax = U32((eax + 0xACu), 0);
    /* 31CF9B: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31CF9D: jne 0x31cfc5 */
    if (CC_NE(fl)) goto L_31CFC5;
    /* 31CF9F: lea eax, [edi + 0xc4] */
    eax = (edi + 0xC4u);
    /* 31CFA5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31CFA7: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 31CFAA: and edx, 0xfffffdff */
    edx = lf_logic(&fl, edx & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFB0: or edx, 0x180 */
    edx = lf_logic(&fl, edx | 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFB6: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 31CFB9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31CFBB: mov eax, 0x80151906 */
    eax = 0x80151906u;
    /* 31CFC0: jmp 0x31d05b */
    goto L_31D05B;
L_31CFC5: ;
    /* 31CFC5: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31CFC7: mov dword ptr [edi + 0x24], ecx */
    U32((edi + 0x24u), 0) = (uint32_t)(ecx);
    /* 31CFCA: mov eax, dword ptr [eax + 4] */
    eax = U32((eax + 0x4u), 0);
    /* 31CFCD: mov dword ptr [edi + 0x28], eax */
    U32((edi + 0x28u), 0) = (uint32_t)(eax);
    /* 31CFD0: mov eax, dword ptr [ebx + 0x664] */
    eax = U32((ebx + 0x664u), 0);
    /* 31CFD6: mov esi, dword ptr [eax + 0xac] */
    esi = U32((eax + 0xACu), 0);
    /* 31CFDC: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFDF: add edi, 0x30 */
    edi = lf_add(&fl, edi, 0x30u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFE2: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CFE3: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CFE4: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CFE5: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31CFE6: mov eax, dword ptr [ebx + 0x664] */
    eax = U32((ebx + 0x664u), 0);
    /* 31CFEC: mov esi, dword ptr [eax + 0xac] */
    esi = U32((eax + 0xACu), 0);
    /* 31CFF2: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31CFF5: add esi, 0x18 */
    esi = lf_add(&fl, esi, 0x18u, 0xFFFFFFFFu, 0x80000000u);
    /* 31CFF8: push 5 */
    esp -= 4;
    P_U32(esp, 0) = 0x5u;
    /* 31CFFA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31CFFB: lea edi, [eax + 0x48] */
    edi = (eax + 0x48u);
    /* 31CFFE: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31D000: mov ecx, dword ptr [ebx + 0x664] */
    ecx = U32((ebx + 0x664u), 0);
    /* 31D006: mov esi, dword ptr [ecx + 0xac] */
    esi = U32((ecx + 0xACu), 0);
    /* 31D00C: add esi, 0x2c */
    esi = lf_add(&fl, esi, 0x2Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D00F: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 31D011: lea edi, [eax + 0x5c] */
    edi = (eax + 0x5Cu);
    /* 31D014: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 31D015: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 31D017: mov ecx, dword ptr [ebx + 0x664] */
    ecx = U32((ebx + 0x664u), 0);
    /* 31D01D: mov esi, dword ptr [ecx + 0xac] */
    esi = U32((ecx + 0xACu), 0);
    /* 31D023: add esi, 0x44 */
    esi = lf_add(&fl, esi, 0x44u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D026: lea edi, [eax + 0x74] */
    edi = (eax + 0x74u);
    /* 31D029: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31D02A: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31D02B: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31D02C: mov ecx, eax */
    ecx = eax;
    /* 31D02E: movsd dword ptr es:[edi], dword ptr [esi] */
    U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4);
    /* 31D02F: call 0x31be20 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_0031BE20)(ecx);
    /* 31D034: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D036: jne 0x31d063 */
    if (CC_NE(fl)) goto L_31D063;
    /* 31D038: mov eax, dword ptr [ebp - 4] */
    eax = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D03B: add eax, 0xc4 */
    eax = lf_add(&fl, eax, 0xC4u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D040: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31D042: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 31D045: and edx, 0xfffffdff */
    edx = lf_logic(&fl, edx & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D04B: or edx, 0x180 */
    edx = lf_logic(&fl, edx | 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D051: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 31D054: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 31D056: mov eax, 0x8015000b */
    eax = 0x8015000Bu;
L_31D05B: ;
    /* 31D05B: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31D05E: jmp 0x31d237 */
    goto L_31D237;
L_31D063: ;
    /* 31D063: mov esi, dword ptr [ebp - 4] */
    esi = U32((ebp + 0xFFFFFFFCu), 0);
    /* 31D066: mov eax, dword ptr [esi + 0xc4] */
    eax = U32((esi + 0xC4u), 0);
    /* 31D06C: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D06F: and ecx, 0xfffffd7f */
    ecx = lf_logic(&fl, ecx & 0xFFFFFD7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D075: or ecx, 0x100 */
    ecx = lf_logic(&fl, ecx | 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D07B: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D07E: mov dword ptr [ebx + 0x10], 0x12 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x12u);
    /* 31D085: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31D08A: mov ecx, eax */
    ecx = eax;
    /* 31D08C: mov eax, 0x7d0 */
    eax = 0x7D0u;
    /* 31D091: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D092: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D095: add ecx, eax */
    ecx = lf_add(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D097: lea eax, [ebx + 0x20] */
    eax = (ebx + 0x20u);
    /* 31D09A: mov dword ptr [ebx + 0x1c], ecx */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 31D09D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D09E: mov ecx, esi */
    ecx = esi;
    /* 31D0A0: call 0x33bf39 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u)fn_0033BF39)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36));
    /* 31D0A5: jmp 0x31d23a */
    goto L_31D23A;
L_31D0AA: ;
    /* 31D0AA: mov ecx, dword ptr [ebx + 0x14] */
    ecx = U32((ebx + 0x14u), 0);
    /* 31D0AD: cmp ecx, 2 */
    (void)lf_sub(&fl, ecx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D0B0: jae 0x31d0f1 */
    if (CC_AE(fl)) goto L_31D0F1;
    /* 31D0B2: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31D0B3: mov dword ptr [ebx + 0x14], ecx */
    U32((ebx + 0x14u), 0) = (uint32_t)(ecx);
    /* 31D0B6: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D0B7: mov ecx, edi */
    ecx = edi;
    /* 31D0B9: call 0x31cbcd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031CBCD)(ecx, P_U32(esp, 0)); esp += 4;
    /* 31D0BE: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D0C0: jl 0x31d237 */
    if (CC_L(fl)) goto L_31D237;
L_31D0C6: ;
    /* 31D0C6: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D0C8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D0C9: mov ecx, edi */
    ecx = edi;
    /* 31D0CB: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 31D0D0: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D0D2: jge 0x31d23a */
    if (CC_GE(fl)) goto L_31D23A;
    /* 31D0D8: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31D0DE: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31D0E0: mov esi, dword ptr [edx + 0x30] */
    esi = U32((edx + 0x30u), 0);
    /* 31D0E3: and esi, 0xfffffe7f */
    esi = lf_logic(&fl, esi & 0xFFFFFE7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D0E9: or esi, 0x200 */
    esi = lf_logic(&fl, esi | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D0EF: jmp 0x31d125 */
    goto L_31D125;
L_31D0F1: ;
    /* 31D0F1: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31D0F7: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31D0F9: mov esi, dword ptr [edx + 0x30] */
    esi = U32((edx + 0x30u), 0);
    /* 31D0FC: and esi, 0xfffffdff */
    esi = lf_logic(&fl, esi & 0xFFFFFDFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D102: or esi, 0x180 */
    esi = lf_logic(&fl, esi | 0x180u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D108: jmp 0x31d125 */
    goto L_31D125;
L_31D10A: ;
    /* 31D10A: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D10C: jge 0x31d132 */
    if (CC_GE(fl)) goto L_31D132;
    /* 31D10E: lea ecx, [edi + 0xc4] */
    ecx = (edi + 0xC4u);
    /* 31D114: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 31D116: mov esi, dword ptr [edx + 0x30] */
    esi = U32((edx + 0x30u), 0);
    /* 31D119: and esi, 0xfffffeff */
    esi = lf_logic(&fl, esi & 0xFFFFFEFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D11F: or esi, 0x280 */
    esi = lf_logic(&fl, esi | 0x280u, 0xFFFFFFFFu, 0x80000000u);
L_31D125: ;
    /* 31D125: mov dword ptr [edx + 0x30], esi */
    U32((edx + 0x30u), 0) = (uint32_t)(esi);
    /* 31D128: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
L_31D12A: ;
    /* 31D12A: mov dword ptr [ecx + 0x34], eax */
    U32((ecx + 0x34u), 0) = (uint32_t)(eax);
    /* 31D12D: jmp 0x31cf6d */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31CF6D; }
L_31D132: ;
    /* 31D132: call 0x1d25f8 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_v)fn_001D25F8)();
    /* 31D137: cmp eax, dword ptr [ebx + 0x1c] */
    (void)lf_sub(&fl, eax, U32((ebx + 0x1Cu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D13A: jb 0x31d23a */
    if (CC_B(fl)) goto L_31D23A;
    /* 31D140: inc dword ptr [ebx + 0x18] */
    { uint32_t lf_c = fl.cf;
      U32((ebx + 0x18u), 0) = (uint32_t)(lf_inc(&fl, U32((ebx + 0x18u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 31D143: mov eax, dword ptr [ebx + 0x18] */
    eax = U32((ebx + 0x18u), 0);
    /* 31D146: cmp eax, dword ptr [0x3c484c] */
    (void)lf_sub(&fl, eax, U32(0x003C484Cu, 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31D14C: jb 0x31d166 */
    if (CC_B(fl)) goto L_31D166;
    /* 31D14E: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31D154: or word ptr [edi + 0x30], 0x380 */
    U16((edi + 0x30u), 0) = (uint16_t)(lf_logic(&fl, U16((edi + 0x30u), 0) | 0x380u, 0xFFFFu, 0x8000u));
    /* 31D15A: mov dword ptr [ebx + 0xc], 0x80151907 */
    U32((ebx + 0xCu), 0) = (uint32_t)(0x80151907u);
    /* 31D161: jmp 0x31d23a */
    goto L_31D23A;
L_31D166: ;
    /* 31D166: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D167: mov ecx, edi */
    ecx = edi;
    /* 31D169: call 0x31cbcd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031CBCD)(ecx, P_U32(esp, 0)); esp += 4;
    /* 31D16E: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D170: jge 0x31d23a */
    if (CC_GE(fl)) goto L_31D23A;
    /* 31D176: jmp 0x31d237 */
    goto L_31D237;
L_31D17B: ;
    /* 31D17B: lea esi, [ebx + 0x34] */
    esi = (ebx + 0x34u);
    /* 31D17E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D17F: mov ecx, edi */
    ecx = edi;
    /* 31D181: call 0x31c45b */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031C45B)(ecx, P_U32(esp, 0)); esp += 4;
    /* 31D186: cmp eax, 0x1500f0 */
    (void)lf_sub(&fl, eax, 0x1500F0u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D18B: jne 0x31d229 */
    if (CC_NE(fl)) goto L_31D229;
    /* 31D191: lea eax, [ebx + 0x4c] */
    eax = (ebx + 0x4Cu);
    /* 31D194: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D195: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D196: mov ecx, edi */
    ecx = edi;
    /* 31D198: call 0x31bebd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031BEBD)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 31D19D: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D1A3: mov ecx, dword ptr [eax + 0x30] */
    ecx = U32((eax + 0x30u), 0);
    /* 31D1A6: and ecx, 0xfffeffff */
    ecx = lf_logic(&fl, ecx & 0xFFFEFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D1AC: or ecx, 0x20000 */
    ecx = lf_logic(&fl, ecx | 0x20000u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D1B2: mov dword ptr [eax + 0x30], ecx */
    U32((eax + 0x30u), 0) = (uint32_t)(ecx);
    /* 31D1B5: lea esi, [ebx + 0x6c] */
    esi = (ebx + 0x6Cu);
    /* 31D1B8: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1B9: push dword ptr [ebx + 8] */
    { uint32_t lf_v = U32((ebx + 0x8u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1BC: lea eax, [ebx + 0x64] */
    eax = (ebx + 0x64u);
    /* 31D1BF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D1C1: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 31D1C3: lea ecx, [ebx + 0xa4] */
    ecx = (ebx + 0xA4u);
    /* 31D1C9: mov dword ptr [ebx + 0x68], ecx */
    U32((ebx + 0x68u), 0) = (uint32_t)(ecx);
    /* 31D1CC: mov dword ptr [eax], 0x5c0 */
    U32((eax), 0) = (uint32_t)(0x5C0u);
    /* 31D1D2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1D3: mov eax, dword ptr [edi + 0xc4] */
    eax = U32((edi + 0xC4u), 0);
    /* 31D1D9: push dword ptr [eax + 0x4c] */
    { uint32_t lf_v = U32((eax + 0x4Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1DC: mov ecx, edi */
    ecx = edi;
    /* 31D1DE: call 0x32d3f5 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_0032D3F5)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20)); esp += 24;
    /* 31D1E3: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1E4: mov ecx, edi */
    ecx = edi;
    /* 31D1E6: call 0x31cbcd */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0031CBCD)(ecx, P_U32(esp, 0)); esp += 4;
    /* 31D1EB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D1ED: jl 0x31d237 */
    if (CC_L(fl)) goto L_31D237;
    /* 31D1EF: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 31D1F1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 31D1F2: mov ecx, edi */
    ecx = edi;
    /* 31D1F4: call 0x32d378 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t))fn_0032D378)(P_U32(esp, 0), P_U32(esp, 4)); esp += 8;
    /* 31D1F9: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D1FB: jge 0x31d220 */
    if (CC_GE(fl)) goto L_31D220;
    /* 31D1FD: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31D203: mov edx, dword ptr [ecx + 0x30] */
    edx = U32((ecx + 0x30u), 0);
    /* 31D206: and edx, 0xfffffe7f */
    edx = lf_logic(&fl, edx & 0xFFFFFE7Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 31D20C: or edx, 0x200 */
    edx = lf_logic(&fl, edx | 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 31D212: mov dword ptr [ecx + 0x30], edx */
    U32((ecx + 0x30u), 0) = (uint32_t)(edx);
    /* 31D215: mov ecx, dword ptr [edi + 0xc4] */
    ecx = U32((edi + 0xC4u), 0);
    /* 31D21B: jmp 0x31d12a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_31D12A; }
L_31D220: ;
    /* 31D220: mov dword ptr [ebx + 0x10], 8 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x8u);
    /* 31D227: jmp 0x31d23a */
    goto L_31D23A;
L_31D229: ;
    /* 31D229: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D22B: jge 0x31d23a */
    if (CC_GE(fl)) goto L_31D23A;
    /* 31D22D: mov edi, dword ptr [edi + 0xc4] */
    edi = U32((edi + 0xC4u), 0);
    /* 31D233: or byte ptr [edi + 0x32], 3 */
    U8((edi + 0x32u), 0) = (uint8_t)(lf_logic(&fl, U8((edi + 0x32u), 0) | 0x3u, 0xFFu, 0x80u));
L_31D237: ;
    /* 31D237: mov dword ptr [ebx + 0xc], eax */
    U32((ebx + 0xCu), 0) = (uint32_t)(eax);
L_31D23A: ;
    /* 31D23A: mov eax, dword ptr [ebx + 0xc] */
    eax = U32((ebx + 0xCu), 0);
    /* 31D23D: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31D23F: je 0x31d248 */
    if (CC_E(fl)) goto L_31D248;
    /* 31D241: mov dword ptr [ebx + 0x10], 0x63 */
    U32((ebx + 0x10u), 0) = (uint32_t)(0x63u);
L_31D248: ;
    /* 31D248: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 31D249: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31D24A: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 31D24B: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 31D24C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
