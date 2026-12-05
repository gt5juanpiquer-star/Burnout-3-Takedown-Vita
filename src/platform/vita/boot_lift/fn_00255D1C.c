/* 0x00255D1C — elevado automáticamente de 269 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255A7F(void);
extern void fn_00255C9D(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfn5)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00255D1C(uint32_t ebx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6, uint32_t a_s7, uint32_t a_s8, uint32_t a_s9, uint32_t a_s10, uint32_t a_s11)
{
    XB_COV(6894);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1744), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 1744 - 52;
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
L_255D1C: ;
    /* 255D1C: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D1D: mov ebp, esp */
    ebp = esp;
    /* 255D1F: sub esp, 0x200 */
    esp = lf_sub(&fl, esp, 0x200u, 0xFFFFFFFFu, 0x80000000u);
    /* 255D25: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D26: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D27: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 255D29: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D2A: call dword ptr [ebp + 0x14] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn5, U32((ebp + 0x14u), 0))(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16));
    esp += 20;
    /* 255D2D: movsx esi, word ptr [ebp + 8] */
    esi = SX16(U16((ebp + 0x8u), 0));
    /* 255D31: mov ecx, 0x82 */
    ecx = 0x82u;
    /* 255D36: sub ecx, dword ptr [ebp + 8] */
    ecx = lf_sub(&fl, ecx, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 255D39: mov edi, esi */
    edi = esi;
    /* 255D3B: shl edi, 2 */
    edi = lf_shl(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 255D3E: lea eax, [edi + ebx] */
    eax = (edi + ebx);
    /* 255D41: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D42: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D43: call 0x255a7f */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00255A7F)(P_U32(esp, 0), P_U32(esp, 4));
    /* 255D48: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 255D4B: cmp dword ptr [ebp + 0xc], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xCu), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 255D4F: je 0x255dc7 */
    if (CC_E(fl)) goto L_255DC7;
    /* 255D51: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 255D54: fldz  */
    fp[0] = x87_r24(0.0);
    /* 255D56: lea eax, [ebp + 0x14] */
    eax = (ebp + 0x14u);
    /* 255D59: fstp dword ptr [edi + ebx - 4] */
    U32((edi + ebx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255D5D: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255D5E: mov eax, ebx */
    eax = ebx;
    /* 255D60: call 0x255c9d */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_00255C9D)(eax, edx, P_U32(esp, 0));
    /* 255D65: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255D67: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255D68: jne 0x255e25 */
    if (CC_NE(fl)) goto L_255E25;
    /* 255D6E: fld dword ptr [ebp + 0x14] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 255D71: mov eax, dword ptr [ebx] */
    eax = U32((ebx), 0);
    /* 255D73: fmul qword ptr [0x37a9d0] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0037A9D0u));
    /* 255D79: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255D7B: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255D7C: lea ecx, [esi - 1] */
    ecx = (esi + 0xFFFFFFFFu);
    /* 255D7F: cmp ecx, edx */
    (void)lf_sub(&fl, ecx, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255D81: mov dword ptr [ebp - 0x200], eax */
    U32((ebp + 0xFFFFFE00u), 0) = (uint32_t)(eax);
    /* 255D87: jle 0x255da7 */
    if (CC_LE(fl)) goto L_255DA7;
    /* 255D89: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255D8B: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_255D8C: ;
    /* 255D8C: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 255D8F: fld st(0) */
    fp[1] = fp[0];
    /* 255D91: fmul dword ptr [eax + ebx - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + ebx + 0xFFFFFFFCu), 0))));
    /* 255D95: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255D96: fadd dword ptr [eax + ebx] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + ebx), 0))));
    /* 255D99: fstp dword ptr [ebp + eax - 0x200] */
    U32((ebp + eax + 0xFFFFFE00u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 255DA0: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 255DA3: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255DA5: jl 0x255d8c */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255D8C; }
L_255DA7: ;
    /* 255DA7: cmp word ptr [ebp + 8], 0 */
    (void)lf_sub(&fl, U16((ebp + 0x8u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 255DAC: fmul dword ptr [ebx + esi*4 - 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebx + esi * 4 + 0xFFFFFFF8u), 0))));
    /* 255DB0: fstp dword ptr [ebp + edi - 0x204] */
    U32((ebp + edi + 0xFFFFFDFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255DB7: jle 0x255dc7 */
    if (CC_LE(fl)) goto L_255DC7;
    /* 255DB9: movzx ecx, word ptr [ebp + 8] */
    ecx = U16((ebp + 0x8u), 0);
    /* 255DBD: lea esi, [ebp - 0x200] */
    esi = (ebp + 0xFFFFFE00u);
    /* 255DC3: mov edi, ebx */
    edi = ebx;
    /* 255DC5: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
L_255DC7: ;
    /* 255DC7: mov edx, dword ptr [ebp + 8] */
    edx = U32((ebp + 0x8u), 0);
    /* 255DCA: fldz  */
    fp[0] = x87_r24(0.0);
    /* 255DCC: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 255DCF: jle 0x255df7 */
    if (CC_LE(fl)) goto L_255DF7;
    /* 255DD1: mov eax, ebx */
    eax = ebx;
    /* 255DD3: movzx ecx, dx */
    ecx = LO16(edx);
L_255DD6: ;
    /* 255DD6: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 255DD8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255DDB: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255DDC: fld st(0) */
    fp[2] = fp[1];
    /* 255DDE: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 255DE0: faddp st(2) */
    fp[0] = x87_add(fp[0], fp[2]);
    /* 255DE2: fstp st(0) */
    /* 255DE4: jne 0x255dd6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255DD6; }
    /* 255DE6: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 255DEC: fld st(1) */
    fp[2] = fp[0];
    /* 255DEE: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 255DF0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255DF2: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 255DF5: jp 0x255dfd */
    if (CC_P(fl)) goto L_255DFD;
L_255DF7: ;
    /* 255DF7: fstp st(0) */
    /* 255DF9: fld1  */
    fp[0] = x87_r24(1.0);
    /* 255DFB: jmp 0x255e05 */
    goto L_255E05;
L_255DFD: ;
    /* 255DFD: fld1  */
    fp[1] = x87_r24(1.0);
    /* 255DFF: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 255E01: fsqrt  */
    fp[1] = x87_r24(sqrt(fp[1]));
    /* 255E03: fstp st(1) */
    fp[0] = fp[1];
L_255E05: ;
    /* 255E05: test dx, dx */
    (void)lf_logic(&fl, LO16(edx) & LO16(edx), 0xFFFFu, 0x8000u);
    /* 255E08: jle 0x255e1b */
    if (CC_LE(fl)) goto L_255E1B;
    /* 255E0A: mov eax, ebx */
    eax = ebx;
    /* 255E0C: movzx ecx, dx */
    ecx = LO16(edx);
L_255E0F: ;
    /* 255E0F: fld st(0) */
    fp[1] = fp[0];
    /* 255E11: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 255E13: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 255E15: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255E18: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255E19: jne 0x255e0f */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255E0F; }
L_255E1B: ;
    /* 255E1B: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 255E1D: fstp st(0) */
    /* 255E1F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255E20: call dword ptr [ebp + 0x10] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x10u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 255E23: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255E24: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_255E25: ;
    /* 255E25: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 255E26: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 255E27: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 255E28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
