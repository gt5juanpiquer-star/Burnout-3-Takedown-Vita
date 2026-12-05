/* 0x00332E73 — elevado automáticamente de 289 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D4016(void);
extern void fn_003325B8(void);
extern void fn_00332B06(void);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_v)(void);

uint32_t fn_00332E73(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(7961);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(2320), esp;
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
    esp = lf_base + 2320 - 40;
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
L_332E73: ;
    /* 332E73: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E74: mov ebp, esp */
    ebp = esp;
    /* 332E76: sub esp, 0x42c */
    esp = lf_sub(&fl, esp, 0x42Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 332E7C: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E7D: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E7E: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 332E81: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332E82: mov ebx, ecx */
    ebx = ecx;
    /* 332E84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332E86: mov ecx, 0x83 */
    ecx = 0x83u;
    /* 332E8B: lea edi, [ebp - 0x224] */
    edi = (ebp + 0xFFFFFDDCu);
    /* 332E91: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332E93: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 332E95: mov ecx, 0x82 */
    ecx = 0x82u;
    /* 332E9A: lea edi, [ebp - 0x42c] */
    edi = (ebp + 0xFFFFFBD4u);
    /* 332EA0: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332EA2: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 332EA3: lea edi, [ebp - 0x18] */
    edi = (ebp + 0xFFFFFFE8u);
    /* 332EA6: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
    /* 332EA8: lea eax, [ebp - 0x42c] */
    eax = (ebp + 0xFFFFFBD4u);
    /* 332EAE: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 332EB1: lea eax, [ebp - 0x224] */
    eax = (ebp + 0xFFFFFDDCu);
    /* 332EB7: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332EB8: lea eax, [ebp - 0x18] */
    eax = (ebp + 0xFFFFFFE8u);
    /* 332EBB: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332EBC: lea eax, [esi + 0x8f4] */
    eax = (esi + 0x8F4u);
    /* 332EC2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332EC3: mov ecx, ebx */
    ecx = ebx;
    /* 332EC5: mov dword ptr [ebp - 0x220], 1 */
    U32((ebp + 0xFFFFFDE0u), 0) = (uint32_t)(0x1u);
    /* 332ECF: mov dword ptr [ebp - 0x18], 0x3c60f0 */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(0x3C60F0u);
    /* 332ED6: mov dword ptr [ebp - 0x14], 8 */
    U32((ebp + 0xFFFFFFECu), 0) = (uint32_t)(0x8u);
    /* 332EDD: mov dword ptr [ebp - 0xc], 0xa */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0xAu);
    /* 332EE4: call 0x332b06 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))fn_00332B06)(ecx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)); esp += 12;
    /* 332EE9: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332EED: jne 0x332f52 */
    if (CC_NE(fl)) goto L_332F52;
    /* 332EEF: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 332EF2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332EF3: lea eax, [ebp - 0x10] */
    eax = (ebp + 0xFFFFFFF0u);
    /* 332EF6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332EF7: movzx ax, byte ptr [esi + 0x41] */
    SET_LO16(eax, U8((esi + 0x41u), 0));
    /* 332EFC: mov ah, byte ptr [esi + 0x40] */
    SET_HI8(eax, U8((esi + 0x40u), 0));
    /* 332EFF: lea edi, [esi + 0x38] */
    edi = (esi + 0x38u);
    /* 332F02: mov ecx, ebx */
    ecx = ebx;
    /* 332F04: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F05: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F06: lea eax, [ebp - 0x21c] */
    eax = (ebp + 0xFFFFFDE4u);
    /* 332F0C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F0D: call 0x3325b8 */
    xb_pila_sp = esp - 16;
    eax = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))fn_003325B8)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16)); esp += 20;
    /* 332F12: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332F14: jne 0x332f3e */
    if (CC_NE(fl)) goto L_332F3E;
    /* 332F16: cmp word ptr [ebp - 0xe], ax */
    (void)lf_sub(&fl, U16((ebp + 0xFFFFFFF2u), 0), LO16(eax), 0xFFFFu, 0x8000u);
    /* 332F1A: je 0x332f35 */
    if (CC_E(fl)) goto L_332F35;
    /* 332F1C: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332F20: mov ax, word ptr [ebp - 0xe] */
    SET_LO16(eax, U16((ebp + 0xFFFFFFF2u), 0));
    /* 332F24: mov ch, al */
    SET_HI8(ecx, LO8(eax));
    /* 332F26: mov cl, ah */
    SET_LO8(ecx, HI8(eax));
    /* 332F28: mov word ptr [esi + 0x42], cx */
    U16((esi + 0x42u), 0) = (uint16_t)(LO16(ecx));
    /* 332F2C: jne 0x332f52 */
    if (CC_NE(fl)) goto L_332F52;
    /* 332F2E: mov eax, dword ptr [ebp - 0xc] */
    eax = U32((ebp + 0xFFFFFFF4u), 0);
    /* 332F31: cmp eax, dword ptr [edi] */
    (void)lf_sub(&fl, eax, U32((edi), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 332F33: je 0x332f57 */
    if (CC_E(fl)) goto L_332F57;
L_332F35: ;
    /* 332F35: mov dword ptr [ebp - 0x1c], 0x80151918 */
    U32((ebp + 0xFFFFFFE4u), 0) = (uint32_t)(0x80151918u);
    /* 332F3C: jmp 0x332f52 */
    goto L_332F52;
L_332F3E: ;
    /* 332F3E: cmp dword ptr [ebp - 0x1c], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE4u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 332F42: mov ax, word ptr [esi + 0x40] */
    SET_LO16(eax, U16((esi + 0x40u), 0));
    /* 332F46: lea edx, [ebp - 0x21c] */
    edx = (ebp + 0xFFFFFDE4u);
    /* 332F4C: mov word ptr [esi + 0x42], ax */
    U16((esi + 0x42u), 0) = (uint16_t)(LO16(eax));
    /* 332F50: je 0x332f5a */
    if (CC_E(fl)) goto L_332F5A;
L_332F52: ;
    /* 332F52: mov eax, dword ptr [ebp - 0x1c] */
    eax = U32((ebp + 0xFFFFFFE4u), 0);
    /* 332F55: jmp 0x332f8d */
    goto L_332F8D;
L_332F57: ;
    /* 332F57: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
L_332F5A: ;
    /* 332F5A: cmp byte ptr [edx], 0 */
    (void)lf_sub(&fl, U8((edx), 0), 0x0u, 0xFFu, 0x80u);
    /* 332F5D: je 0x332f88 */
    if (CC_E(fl)) goto L_332F88;
    /* 332F5F: mov eax, edx */
    eax = edx;
    /* 332F61: lea edi, [eax + 1] */
    edi = (eax + 0x1u);
L_332F64: ;
    /* 332F64: mov cl, byte ptr [eax] */
    SET_LO8(ecx, U8((eax), 0));
    /* 332F66: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 332F67: test cl, cl */
    (void)lf_logic(&fl, LO8(ecx) & LO8(ecx), 0xFFu, 0x80u);
    /* 332F69: jne 0x332f64 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_332F64; }
    /* 332F6B: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 332F6D: mov ecx, 0x80 */
    ecx = 0x80u;
    /* 332F72: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 332F74: jae 0x332f88 */
    if (CC_AE(fl)) goto L_332F88;
    /* 332F76: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F77: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F78: add esi, 0x26c */
    esi = lf_add(&fl, esi, 0x26Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 332F7E: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 332F7F: call 0x1d4016 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_001D4016)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    /* 332F84: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 332F86: jmp 0x332f8d */
    goto L_332F8D;
L_332F88: ;
    /* 332F88: mov eax, 0x80151918 */
    eax = 0x80151918u;
L_332F8D: ;
    /* 332F8D: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 332F8E: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 332F8F: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 332F90: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 332F91: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
