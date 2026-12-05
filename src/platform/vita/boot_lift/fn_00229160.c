/* 0x00229160 — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00229160(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6087);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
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
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_229160: ;
    /* 229160: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 229164: cmp dword ptr [edx], 0 */
    (void)lf_sub(&fl, U32((edx), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 229167: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 229168: mov ebx, dword ptr [esp + 0xc] */
    ebx = P_U32((esp + 0xCu), 0);
    /* 22916C: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22916D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22916E: jne 0x2291a0 */
    if (CC_NE(fl)) goto L_2291A0;
    /* 229170: mov eax, dword ptr [edx + 8] */
    eax = U32((edx + 0x8u), 0);
    /* 229173: mov dword ptr [ebx + 0x50], eax */
    U32((ebx + 0x50u), 0) = (uint32_t)(eax);
    /* 229176: mov dword ptr [ebx + 0x28], 0x42fa0000 */
    U32((ebx + 0x28u), 0) = (uint32_t)(0x42FA0000u);
    /* 22917D: mov dword ptr [ebx], 0x42fa0000 */
    U32((ebx), 0) = (uint32_t)(0x42FA0000u);
    /* 229183: mov dword ptr [ebx + 0x2c], 0 */
    U32((ebx + 0x2Cu), 0) = (uint32_t)(0x0u);
    /* 22918A: mov dword ptr [ebx + 4], 0 */
    U32((ebx + 0x4u), 0) = (uint32_t)(0x0u);
    /* 229191: mov esi, dword ptr [edx + 0xc] */
    esi = U32((edx + 0xCu), 0);
    /* 229194: lea edi, [ebx + 0x54] */
    edi = (ebx + 0x54u);
    /* 229197: mov ecx, 0xc */
    ecx = 0xCu;
    /* 22919C: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 22919E: jmp 0x2291f2 */
    goto L_2291F2;
L_2291A0: ;
    /* 2291A0: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2291A6: fld dword ptr [ebx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x4u), 0)));
    /* 2291A9: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2291AB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2291AD: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2291B0: jp 0x2291f2 */
    if (CC_P(fl)) goto L_2291F2;
    /* 2291B2: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2291B8: fld dword ptr [ebx + 0x2c] */
    fp[1] = x87_ld(xb_u2f(U32((ebx + 0x2Cu), 0)));
    /* 2291BB: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 2291BD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2291BF: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2291C2: jp 0x2291f2 */
    if (CC_P(fl)) goto L_2291F2;
    /* 2291C4: mov edi, dword ptr [edx + 0xc] */
    edi = U32((edx + 0xCu), 0);
    /* 2291C7: lea esi, [ebx + 0x54] */
    esi = (ebx + 0x54u);
    /* 2291CA: mov ecx, 0xc */
    ecx = 0xCu;
    /* 2291CF: rep movsd dword ptr es:[edi], dword ptr [esi] */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u) && (((esi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (esi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * 4; if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }
    /* 2291D1: fld dword ptr [ebx + 0x50] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x50u), 0)));
    /* 2291D4: fcomp dword ptr [edx + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 2291D7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2291D9: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2291DC: jp 0x2291e6 */
    if (CC_P(fl)) goto L_2291E6;
    /* 2291DE: mov ecx, dword ptr [ebx + 0x50] */
    ecx = U32((ebx + 0x50u), 0);
    /* 2291E1: mov dword ptr [edx + 8], ecx */
    U32((edx + 0x8u), 0) = (uint32_t)(ecx);
    /* 2291E4: jmp 0x2291f2 */
    goto L_2291F2;
L_2291E6: ;
    /* 2291E6: fld dword ptr [edx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 2291E9: fadd dword ptr [0x37176c] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x0037176Cu, 0))));
    /* 2291EF: fstp dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
L_2291F2: ;
    /* 2291F2: cmp dword ptr [edx], 1 */
    (void)lf_sub(&fl, U32((edx), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2291F5: jne 0x229205 */
    if (CC_NE(fl)) goto L_229205;
    /* 2291F7: mov eax, dword ptr [edx + 4] */
    eax = U32((edx + 0x4u), 0);
    /* 2291FA: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2291FC: jne 0x229205 */
    if (CC_NE(fl)) goto L_229205;
    /* 2291FE: mov dword ptr [edx + 0x10], 1 */
    U32((edx + 0x10u), 0) = (uint32_t)(0x1u);
L_229205: ;
    /* 229205: mov eax, dword ptr [edx + 0x10] */
    eax = U32((edx + 0x10u), 0);
    /* 229208: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 22920A: jle 0x229239 */
    if (CC_LE(fl)) goto L_229239;
    /* 22920C: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22920D: mov dword ptr [edx + 0x10], eax */
    U32((edx + 0x10u), 0) = (uint32_t)(eax);
    /* 229210: fld dword ptr [ebx + 0x50] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x50u), 0)));
    /* 229213: fcomp dword ptr [edx + 8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 229216: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 22921A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22921C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22921F: jne 0x229239 */
    if (CC_NE(fl)) goto L_229239;
    /* 229221: fld dword ptr [ebx + 0x50] */
    fp[0] = x87_ld(xb_u2f(U32((ebx + 0x50u), 0)));
    /* 229224: fsub dword ptr [edx + 8] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 229227: fild dword ptr [esp + 0x14] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 22922B: fsubr dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[1]);
    /* 229231: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 229233: fadd dword ptr [edx + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 229236: fstp dword ptr [ebx + 0x50] */
    U32((ebx + 0x50u), 0) = lf_f2u(x87_f32d(fp[0]));
L_229239: ;
    /* 229239: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 22923B: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22923C: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22923D: mov dword ptr [edx + 4], eax */
    U32((edx + 0x4u), 0) = (uint32_t)(eax);
    /* 229240: mov dword ptr [edx], 1 */
    U32((edx), 0) = (uint32_t)(0x1u);
    /* 229246: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 229247: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
