/* 0x00084CF0 — elevado automáticamente de 111 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00084CF0(uint32_t edx, uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(2079);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 208 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_84CF0: ;
    /* 84CF0: mov al, byte ptr [ebx + 0x95c] */
    SET_LO8(eax, U8((ebx + 0x95Cu), 0));
    /* 84CF6: sub esp, 0x58 */
    esp = lf_sub(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 84CF9: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84CFA: mov ebp, dword ptr [esp + 0x60] */
    ebp = P_U32((esp + 0x60u), 0);
    /* 84CFE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84CFF: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 84D00: mov ecx, 0x16 */
    ecx = 0x16u;
    /* 84D05: mov esi, 0x3ecc40 */
    esi = 0x3ECC40u;
    /* 84D0A: lea edi, [esp + 0xc] */
    edi = (esp + 0xCu);
    /* 84D0E: and al, 0xf8 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) & 0xF8u, 0xFFu, 0x80u));
    /* 84D10: cmp ebp, 3 */
    (void)lf_sub(&fl, ebp, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 84D13: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 84D15: ja 0x84d20 */
    if (CC_A(fl)) goto L_84D20;
    /* 84D17: jmp dword ptr [ebp*4 + 0x84d60] */
    switch (ebp) {
    case 0: goto L_84D1E;
    case 1: goto L_84D48;
    case 2: goto L_84D4C;
    case 3: goto L_84D50;
    default: goto Lret;
    }
L_84D1E: ;
    /* 84D1E: or al, 7 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x7u, 0xFFu, 0x80u));
L_84D20: ;
    /* 84D20: lea ecx, [edx + edx*2] */
    ecx = (edx + edx * 2);
    /* 84D23: mov edx, dword ptr [esp + 0x58] */
    edx = P_U32((esp + 0x58u), 0);
    /* 84D27: lea ecx, [edx + ecx*8 + 0x14] */
    ecx = (edx + ecx * 8 + 0x14u);
    /* 84D2B: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 84D2D: movzx eax, al */
    eax = LO8(eax);
    /* 84D30: and edx, 0xfffffff0 */
    edx = lf_logic(&fl, edx & 0xFFFFFFF0u, 0xFFFFFFFFu, 0x80000000u);
    /* 84D33: or edx, eax */
    edx = lf_logic(&fl, edx | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 84D35: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84D36: mov dword ptr [ecx], edx */
    U32((ecx), 0) = (uint32_t)(edx);
    /* 84D38: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84D39: mov dword ptr [ebx + 0x95c], eax */
    U32((ebx + 0x95Cu), 0) = (uint32_t)(eax);
    /* 84D3F: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 84D41: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84D42: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 84D45: ret 4 */
    goto Lret;
L_84D48: ;
    /* 84D48: or al, 1 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x1u, 0xFFu, 0x80u));
    /* 84D4A: jmp 0x84d20 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_84D20; }
L_84D4C: ;
    /* 84D4C: or al, 4 */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) | 0x4u, 0xFFu, 0x80u));
    /* 84D4E: jmp 0x84d20 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_84D20; }
L_84D50: ;
    /* 84D50: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 84D52: je 0x84d20 */
    if (CC_E(fl)) { XB_PUNTO(); goto L_84D20; }
    /* 84D54: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 84D55: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 84D56: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 84D58: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 84D59: add esp, 0x58 */
    esp = lf_add(&fl, esp, 0x58u, 0xFFFFFFFFu, 0x80000000u);
    /* 84D5C: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
