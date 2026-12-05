/* 0x00304EA7 — elevado automáticamente de 408 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00306F5D(void);
extern void fn_00307658(void);
extern void fn_00307BAD(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00304EA7(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(7508);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_304EA7: ;
    /* 304EA7: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304EA8: mov ebp, esp */
    ebp = esp;
    /* 304EAA: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 304EAD: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 304EB0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304EB1: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 304EB4: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304EB5: mov esi, dword ptr [ebx] */
    esi = U32((ebx), 0);
    /* 304EB7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304EB8: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304EBA: mov word ptr [eax], di */
    U16((eax), 0) = (uint16_t)(LO16(edi));
    /* 304EBD: cmp dword ptr [ebx + 0x28], edi */
    (void)lf_sub(&fl, U32((ebx + 0x28u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304EC0: mov dword ptr [ebp - 8], esi */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(esi);
    /* 304EC3: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 304EC6: mov dword ptr [ebp - 4], edi */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(edi);
    /* 304EC9: je 0x304edf */
    if (CC_E(fl)) goto L_304EDF;
    /* 304ECB: lea eax, [ebp - 0xc] */
    eax = (ebp + 0xFFFFFFF4u);
    /* 304ECE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304ECF: lea eax, [ebx + 0x30] */
    eax = (ebx + 0x30u);
    /* 304ED2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304ED3: call 0x307658 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00307658)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304ED8: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304EDA: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 304EDD: jl 0x304f31 */
    if (CC_L(fl)) goto L_304F31;
L_304EDF: ;
    /* 304EDF: mov eax, dword ptr [ebx + 0x14] */
    eax = U32((ebx + 0x14u), 0);
    /* 304EE2: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304EE4: je 0x304f02 */
    if (CC_E(fl)) goto L_304F02;
    /* 304EE6: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304EE7: je 0x304f0d */
    if (CC_E(fl)) goto L_304F0D;
    /* 304EE9: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304EEA: je 0x304f3b */
    if (CC_E(fl)) goto L_304F3B;
    /* 304EEC: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304EED: je 0x304fb6 */
    if (CC_E(fl)) goto L_304FB6;
    /* 304EF3: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304EF4: je 0x304fd9 */
    if (CC_E(fl)) goto L_304FD9;
    /* 304EFA: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304EFB: jne 0x304edf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304EDF; }
    /* 304EFD: jmp 0x304fe7 */
    goto L_304FE7;
L_304F02: ;
    /* 304F02: mov ecx, dword ptr [ebx] */
    ecx = U32((ebx), 0);
    /* 304F04: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304F06: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 304F07: mov dword ptr [ecx + 0x78], eax */
    U32((ecx + 0x78u), 0) = (uint32_t)(eax);
    /* 304F0A: mov dword ptr [ebx + 0x14], eax */
    U32((ebx + 0x14u), 0) = (uint32_t)(eax);
L_304F0D: ;
    /* 304F0D: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 304F0F: inc dword ptr [eax + 0x3e8] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x3E8u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x3E8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 304F15: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 304F17: mov dword ptr [eax + 0x70], edi */
    U32((eax + 0x70u), 0) = (uint32_t)(edi);
    /* 304F1A: cmp word ptr [ebx + 8], di */
    (void)lf_sub(&fl, U16((ebx + 0x8u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 304F1E: mov dword ptr [ebx + 0x2c], edi */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(edi);
    /* 304F21: mov dword ptr [ebx + 0x14], 2 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x2u);
    /* 304F28: jne 0x304edf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_304EDF; }
L_304F2A: ;
    /* 304F2A: mov dword ptr [ebp + 8], 4 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x4u);
L_304F31: ;
    /* 304F31: mov eax, dword ptr [ebp + 8] */
    eax = U32((ebp + 0x8u), 0);
    /* 304F34: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 304F35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 304F36: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 304F37: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 304F38: ret 8 */
    goto Lret;
L_304F3B: ;
    /* 304F3B: cmp dword ptr [ebx + 0x2c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304F3E: jne 0x304faf */
    if (CC_NE(fl)) goto L_304FAF;
    /* 304F40: cmp word ptr [esi + 0x58], di */
    (void)lf_sub(&fl, U16((esi + 0x58u), 0), LO16(edi), 0xFFFFu, 0x8000u);
    /* 304F44: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
    /* 304F47: jbe 0x304f8f */
    if (CC_BE(fl)) goto L_304F8F;
L_304F49: ;
    /* 304F49: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 304F4F: imul edi, edi, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)edi * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; edi = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 304F52: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304F54: movsx ecx, word ptr [eax + 0x38] */
    ecx = SX16(U16((eax + 0x38u), 0));
    /* 304F58: cmp ecx, dword ptr [esi + 0x394] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x394u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304F5E: je 0x304f68 */
    if (CC_E(fl)) goto L_304F68;
    /* 304F60: cmp ecx, dword ptr [esi + 0x398] */
    (void)lf_sub(&fl, ecx, U32((esi + 0x398u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 304F66: jl 0x304fa6 */
    if (CC_L(fl)) goto L_304FA6;
L_304F68: ;
    /* 304F68: push 0 */
    esp -= 4;
    P_U32(esp, 0) = 0x0u;
    /* 304F6A: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304F6B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304F6C: call 0x307bad */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00307BAD)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 304F71: mov eax, dword ptr [esi + 0x3a0] */
    eax = U32((esi + 0x3A0u), 0);
    /* 304F77: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 304F7A: mov word ptr [eax + edi + 0x38], 0x7fff */
    U16((eax + edi + 0x38u), 0) = (uint16_t)(0x7FFFu);
    /* 304F81: movsx edi, word ptr [ebp + 8] */
    edi = SX16(U16((ebp + 0x8u), 0));
    /* 304F85: movzx eax, word ptr [esi + 0x58] */
    eax = U16((esi + 0x58u), 0);
    /* 304F89: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 304F8B: jl 0x304f49 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_304F49; }
    /* 304F8D: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_304F8F: ;
    /* 304F8F: mov dword ptr [ebx + 0x14], 3 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x3u);
    /* 304F96: mov dword ptr [ebx + 0x18], edi */
    U32((ebx + 0x18u), 0) = (uint32_t)(edi);
    /* 304F99: mov dword ptr [ebx + 0x1c], edi */
    U32((ebx + 0x1Cu), 0) = (uint32_t)(edi);
    /* 304F9C: mov word ptr [ebx + 0x24], di */
    U16((ebx + 0x24u), 0) = (uint16_t)(LO16(edi));
    /* 304FA0: mov word ptr [ebx + 0x26], di */
    U16((ebx + 0x26u), 0) = (uint16_t)(LO16(edi));
    /* 304FA4: jmp 0x304fb6 */
    goto L_304FB6;
L_304FA6: ;
    /* 304FA6: mov dword ptr [ebp + 8], 0x80040002 */
    U32((ebp + 0x8u), 0) = (uint32_t)(0x80040002u);
    /* 304FAD: jmp 0x304f31 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_304F31; }
L_304FAF: ;
    /* 304FAF: mov dword ptr [ebx + 0x14], 5 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x5u);
L_304FB6: ;
    /* 304FB6: lea eax, [ebp - 4] */
    eax = (ebp + 0xFFFFFFFCu);
    /* 304FB9: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304FBA: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304FBB: call dword ptr [ebx + 0x198] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebx + 0x198u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304FC1: cmp eax, edi */
    (void)lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304FC3: mov dword ptr [ebp + 8], eax */
    U32((ebp + 0x8u), 0) = (uint32_t)(eax);
    /* 304FC6: jl 0x304f31 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_304F31; }
    /* 304FCC: cmp dword ptr [ebx + 0x18], 2 */
    (void)lf_sub(&fl, U32((ebx + 0x18u), 0), 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 304FD0: jne 0x304fd9 */
    if (CC_NE(fl)) goto L_304FD9;
    /* 304FD2: mov dword ptr [ebx + 0x14], 4 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x4u);
L_304FD9: ;
    /* 304FD9: push dword ptr [ebp + 0xc] */
    { uint32_t lf_v = U32((ebp + 0xCu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304FDC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 304FDD: call 0x306f5d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00306F5D)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 304FE2: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 304FE4: inc dword ptr [eax + 0x70] */
    { uint32_t lf_c = fl.cf;
      U32((eax + 0x70u), 0) = (uint32_t)(lf_inc(&fl, U32((eax + 0x70u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_304FE7: ;
    /* 304FE7: cmp dword ptr [ebx + 0x2c], edi */
    (void)lf_sub(&fl, U32((ebx + 0x2Cu), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304FEA: je 0x305033 */
    if (CC_E(fl)) goto L_305033;
    /* 304FEC: cmp dword ptr [esi + 0x64], edi */
    (void)lf_sub(&fl, U32((esi + 0x64u), 0), edi, 0xFFFFFFFFu, 0x80000000u);
    /* 304FEF: je 0x305016 */
    if (CC_E(fl)) goto L_305016;
    /* 304FF1: lea eax, [esi + 0x174] */
    eax = (esi + 0x174u);
    /* 304FF7: lea edi, [esi + 0xa4] */
    edi = (esi + 0xA4u);
    /* 304FFD: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 304FFF: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 305000: mov esi, eax */
    esi = eax;
    /* 305002: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 305004: mov esi, dword ptr [ebp - 8] */
    esi = U32((ebp + 0xFFFFFFF8u), 0);
    /* 305007: push 0x34 */
    esp -= 4;
    P_U32(esp, 0) = 0x34u;
    /* 305009: add esi, 0x244 */
    esi = lf_add(&fl, esi, 0x244u, 0xFFFFFFFFu, 0x80000000u);
    /* 30500F: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 305010: mov edi, eax */
    edi = eax;
    /* 305012: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 305014: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
L_305016: ;
    /* 305016: dec word ptr [ebx + 8] */
    { uint32_t lf_c = fl.cf;
      U16((ebx + 0x8u), 0) = (uint16_t)(lf_dec(&fl, U16((ebx + 0x8u), 0), 0xFFFFu, 0x8000u));
      fl.cf = lf_c; }
    /* 30501A: mov ax, word ptr [ebx + 8] */
    SET_LO16(eax, U16((ebx + 0x8u), 0));
    /* 30501E: cmp ax, di */
    (void)lf_sub(&fl, LO16(eax), LO16(edi), 0xFFFFu, 0x8000u);
    /* 305021: mov dword ptr [ebx + 0x14], 1 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x1u);
    /* 305028: jg 0x304f31 */
    if (CC_G(fl)) { XB_PUNTO(); goto L_304F31; }
    /* 30502E: jmp 0x304f2a */
    XB_PUNTO();
    { XB_PUNTO(); goto L_304F2A; }
L_305033: ;
    /* 305033: mov dword ptr [ebx + 0x14], 2 */
    U32((ebx + 0x14u), 0) = (uint32_t)(0x2u);
    /* 30503A: jmp 0x304f31 */
    XB_PUNTO();
    { XB_PUNTO(); goto L_304F31; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
