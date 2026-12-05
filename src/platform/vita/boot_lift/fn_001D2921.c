/* 0x001D2921 — elevado automáticamente de 348 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: GetTimeZoneInformation [shipa-2:xbsymboldb] */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_001D1D13(void);
extern void fn_001D24EA(void);
extern void fn_001D2717(void);
extern void fn_00244B00(void);
typedef uint32_t (*lfn1)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint64_t (*lfs_u64_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D2921(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8)
{
    XB_COV(4314);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(448), esp;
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
    esp = lf_base + 448 - 40;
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
L_1D2921: ;
    /* 1D2921: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2922: mov ebp, esp */
    ebp = esp;
    /* 1D2924: sub esp, 0x28 */
    esp = lf_sub(&fl, esp, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2927: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2928: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2929: mov esi, dword ptr [ebp + 8] */
    esi = U32((ebp + 0x8u), 0);
    /* 1D292C: lea eax, [ebp + 8] */
    eax = (ebp + 0x8u);
    /* 1D292F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2930: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2931: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2933: call 0x1d24ea */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_001D24EA)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 1D2938: cmp eax, ebx */
    (void)lf_sub(&fl, eax, ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D293A: je 0x1d294a */
    if (CC_E(fl)) goto L_1D294A;
    /* 1D293C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D293D: call 0x1d1d13 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u)fn_001D1D13)(P_U32(esp, 0));
    esp += 4;
    /* 1D2942: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2945: jmp 0x1d2a77 */
    goto L_1D2A77;
L_1D294A: ;
    /* 1D294A: cmp dword ptr [ebp + 8], ebx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D294D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D294E: jne 0x1d2978 */
    if (CC_NE(fl)) goto L_1D2978;
    /* 1D2950: mov dword ptr [esi + 0x54], ebx */
    U32((esi + 0x54u), 0) = (uint32_t)(ebx);
    /* 1D2953: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2955: lea edi, [esi + 0x44] */
    edi = (esi + 0x44u);
    /* 1D2958: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D2959: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D295A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D295B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D295C: mov dword ptr [esi + 0xa8], ebx */
    U32((esi + 0xA8u), 0) = (uint32_t)(ebx);
    /* 1D2962: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2964: lea edi, [esi + 0x98] */
    edi = (esi + 0x98u);
    /* 1D296A: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D296B: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D296C: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D296D: stosd dword ptr es:[edi], eax */
    U32(edi, 0) = eax; edi += (lf_df ? -4 : 4);
    /* 1D296E: push 0x10 */
    esp -= 4;
    P_U32(esp, 0) = 0x10u;
    /* 1D2970: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 1D2971: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2973: lea edi, [esi + 0x58] */
    edi = (esi + 0x58u);
    /* 1D2976: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_1D2978: ;
    /* 1D2978: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D297B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D297C: call dword ptr [0x36bb7c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn1, U32(0x0036BB7Cu, 0))(P_U32(esp, 0));
    esp += 4;
    /* 1D2982: cmp word ptr [esi + 0x46], bx */
    (void)lf_sub(&fl, U16((esi + 0x46u), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1D2986: je 0x1d2a74 */
    if (CC_E(fl)) goto L_1D2A74;
    /* 1D298C: cmp word ptr [esi + 0x9a], bx */
    (void)lf_sub(&fl, U16((esi + 0x9Au), 0), LO16(ebx), 0xFFFFu, 0x8000u);
    /* 1D2993: je 0x1d2a74 */
    if (CC_E(fl)) goto L_1D2A74;
    /* 1D2999: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D299B: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D299E: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D299F: lea eax, [ebp - 0x28] */
    eax = (ebp + 0xFFFFFFD8u);
    /* 1D29A2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29A3: lea eax, [esi + 0x44] */
    eax = (esi + 0x44u);
    /* 1D29A6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29A7: call 0x1d2717 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D2717)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D29AC: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D29AE: je 0x1d2a74 */
    if (CC_E(fl)) goto L_1D2A74;
    /* 1D29B4: push 1 */
    esp -= 4;
    P_U32(esp, 0) = 0x1u;
    /* 1D29B6: lea eax, [ebp - 8] */
    eax = (ebp + 0xFFFFFFF8u);
    /* 1D29B9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29BA: lea eax, [ebp - 0x20] */
    eax = (ebp + 0xFFFFFFE0u);
    /* 1D29BD: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29BE: lea eax, [esi + 0x98] */
    eax = (esi + 0x98u);
    /* 1D29C4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29C5: call 0x1d2717 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u)fn_001D2717)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12));
    esp += 16;
    /* 1D29CA: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 1D29CC: je 0x1d2a74 */
    if (CC_E(fl)) goto L_1D2A74;
    /* 1D29D2: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 1D29D4: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D29D7: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29D8: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D29D9: mov edi, 0x989680 */
    edi = 0x989680u;
    /* 1D29DE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29DF: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29E0: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29E1: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1D29E6: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
    /* 1D29E9: mov eax, dword ptr [esi + 0x54] */
    eax = U32((esi + 0x54u), 0);
    /* 1D29EC: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D29EF: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29F0: mov dword ptr [ebp - 0xc], edx */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(edx);
    /* 1D29F3: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D29F4: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29F5: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29F6: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D29F7: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1D29FC: add eax, dword ptr [ebp - 0x10] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D29FF: mov ebx, edx */
    ebx = edx;
    /* 1D2A01: adc ebx, dword ptr [ebp - 0xc] */
    ebx = lf_adc(&fl, ebx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A04: add eax, dword ptr [ebp - 0x20] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFE0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A07: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 1D2A09: adc ebx, dword ptr [ebp - 0x1c] */
    ebx = lf_adc(&fl, ebx, U32((ebp + 0xFFFFFFE4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A0C: mov dword ptr [ebp - 0x18], eax */
    U32((ebp + 0xFFFFFFE8u), 0) = (uint32_t)(eax);
    /* 1D2A0F: mov eax, dword ptr [esi + 0xa8] */
    eax = U32((esi + 0xA8u), 0);
    /* 1D2A15: imul eax, eax, 0x3c */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x3Cu; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 1D2A18: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 1D2A19: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2A1A: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2A1B: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1D2A1C: call 0x244b00 */
    xb_pila_sp = esp - 16;
    { uint64_t lf_r = ((lfs_u64_u_u_u_u)fn_00244B00)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12)); eax = (uint32_t)lf_r; edx = (uint32_t)(lf_r >> 32); }
    esp += 16;
    /* 1D2A21: add eax, dword ptr [ebp - 0x10] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFF0u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A24: adc edx, dword ptr [ebp - 0xc] */
    edx = lf_adc(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A27: add eax, dword ptr [ebp - 0x28] */
    eax = lf_add(&fl, eax, U32((ebp + 0xFFFFFFD8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A2A: adc edx, dword ptr [ebp - 0x24] */
    edx = lf_adc(&fl, edx, U32((ebp + 0xFFFFFFDCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A2D: cmp ebx, edx */
    (void)lf_sub(&fl, ebx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A2F: jg 0x1d2a57 */
    if (CC_G(fl)) goto L_1D2A57;
    /* 1D2A31: jl 0x1d2a38 */
    if (CC_L(fl)) goto L_1D2A38;
    /* 1D2A33: cmp dword ptr [ebp - 0x18], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFE8u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A36: jae 0x1d2a57 */
    if (CC_AE(fl)) goto L_1D2A57;
L_1D2A38: ;
    /* 1D2A38: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A3B: jl 0x1d2a52 */
    if (CC_L(fl)) goto L_1D2A52;
    /* 1D2A3D: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D2A40: jg 0x1d2a47 */
    if (CC_G(fl)) goto L_1D2A47;
    /* 1D2A42: cmp ecx, dword ptr [ebp - 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A45: jb 0x1d2a52 */
    if (CC_B(fl)) goto L_1D2A52;
L_1D2A47: ;
    /* 1D2A47: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A4A: jg 0x1d2a52 */
    if (CC_G(fl)) goto L_1D2A52;
    /* 1D2A4C: jl 0x1d2a71 */
    if (CC_L(fl)) goto L_1D2A71;
    /* 1D2A4E: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A50: jb 0x1d2a71 */
    if (CC_B(fl)) goto L_1D2A71;
L_1D2A52: ;
    /* 1D2A52: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A54: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1D2A55: jmp 0x1d2a74 */
    goto L_1D2A74;
L_1D2A57: ;
    /* 1D2A57: cmp dword ptr [ebp - 4], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A5A: jl 0x1d2a71 */
    if (CC_L(fl)) goto L_1D2A71;
    /* 1D2A5C: mov ecx, dword ptr [ebp - 8] */
    ecx = U32((ebp + 0xFFFFFFF8u), 0);
    /* 1D2A5F: jg 0x1d2a65 */
    if (CC_G(fl)) goto L_1D2A65;
    /* 1D2A61: cmp ecx, eax */
    (void)lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A63: jb 0x1d2a71 */
    if (CC_B(fl)) goto L_1D2A71;
L_1D2A65: ;
    /* 1D2A65: cmp dword ptr [ebp - 4], ebx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFFCu), 0), ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A68: jg 0x1d2a71 */
    if (CC_G(fl)) goto L_1D2A71;
    /* 1D2A6A: jl 0x1d2a52 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1D2A52; }
    /* 1D2A6C: cmp ecx, dword ptr [ebp - 0x18] */
    (void)lf_sub(&fl, ecx, U32((ebp + 0xFFFFFFE8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 1D2A6F: jb 0x1d2a52 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_1D2A52; }
L_1D2A71: ;
    /* 1D2A71: push 2 */
    esp -= 4;
    P_U32(esp, 0) = 0x2u;
    /* 1D2A73: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_1D2A74: ;
    /* 1D2A74: mov eax, ebx */
    eax = ebx;
    /* 1D2A76: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_1D2A77: ;
    /* 1D2A77: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1D2A78: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 1D2A79: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 1D2A7A: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
