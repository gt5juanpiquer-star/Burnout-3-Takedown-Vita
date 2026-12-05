/* 0x00255E29 — elevado automáticamente de 739 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_00255D1C(void);
typedef uint32_t (*lfn2)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_00255E29(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5, uint32_t a_s6)
{
    XB_COV(6895);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(4224), esp;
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
    esp = lf_base + 4224 - 32;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
L_255E29: ;
    /* 255E29: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255E2A: mov ebp, esp */
    ebp = esp;
    /* 255E2C: sub esp, 0x420 */
    esp = lf_sub(&fl, esp, 0x420u, 0xFFFFFFFFu, 0x80000000u);
    /* 255E32: cmp word ptr [ebp + 0x14], 0xc */
    (void)lf_sub(&fl, U16((ebp + 0x14u), 0), 0xCu, 0xFFFFu, 0x8000u);
    /* 255E37: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255E38: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255E39: mov esi, eax */
    esi = eax;
    /* 255E3B: mov dword ptr [ebp - 4], 0x3fbc28f6 */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0x3FBC28F6u);
    /* 255E42: mov dword ptr [ebp - 0x10], 0x3e800000 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(0x3E800000u);
    /* 255E49: jae 0x255e6a */
    if (CC_AE(fl)) goto L_255E6A;
    /* 255E4B: movzx eax, word ptr [ebp + 0x14] */
    eax = U16((ebp + 0x14u), 0);
    /* 255E4F: movsx ecx, cx */
    ecx = SX16(LO16(ecx));
    /* 255E52: lea eax, [ecx + eax*4] */
    eax = (ecx + eax * 4);
    /* 255E55: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 255E58: mov ecx, dword ptr [eax + 0x37a910] */
    ecx = U32((eax + 0x37A910u), 0);
    /* 255E5E: mov eax, dword ptr [eax + 0x37a850] */
    eax = U32((eax + 0x37A850u), 0);
    /* 255E64: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 255E67: mov dword ptr [ebp - 0x10], eax */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(eax);
L_255E6A: ;
    /* 255E6A: movzx ecx, si */
    ecx = LO16(esi);
    /* 255E6D: fld1  */
    fp[0] = x87_r24(1.0);
    /* 255E6F: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 255E71: fstp dword ptr [ebp - 0x420] */
    U32((ebp + 0xFFFFFBE0u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255E77: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255E79: jle 0x255e95 */
    if (CC_LE(fl)) goto L_255E95;
    /* 255E7B: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_255E7D: ;
    /* 255E7D: mov edi, dword ptr [ebp + 8] */
    edi = U32((ebp + 0x8u), 0);
    /* 255E80: shl eax, 2 */
    eax = lf_shl(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 255E83: fld dword ptr [eax + edi] */
    fp[0] = x87_ld(xb_u2f(U32((eax + edi), 0)));
    /* 255E86: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255E87: fstp dword ptr [ebp + eax - 0x41c] */
    U32((ebp + eax + 0xFFFFFBE4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255E8E: movsx eax, dx */
    eax = SX16(LO16(edx));
    /* 255E91: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 255E93: jl 0x255e7d */
    if (CC_L(fl)) { XB_PUNTO(); goto L_255E7D; }
L_255E95: ;
    /* 255E95: lea eax, [esi + 1] */
    eax = (esi + 0x1u);
    /* 255E98: cmp ax, 0x82 */
    (void)lf_sub(&fl, LO16(eax), 0x82u, 0xFFFFu, 0x8000u);
    /* 255E9C: jge 0x255eb6 */
    if (CC_GE(fl)) goto L_255EB6;
    /* 255E9E: mov ecx, 0x82 */
    ecx = 0x82u;
    /* 255EA3: sub ecx, eax */
    ecx = lf_sub(&fl, ecx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255EA5: movsx edi, ax */
    edi = SX16(LO16(eax));
    /* 255EA8: movzx ecx, cx */
    ecx = LO16(ecx);
    /* 255EAB: lea edi, [ebp + edi*4 - 0x420] */
    edi = (ebp + edi * 4 + 0xFFFFFBE0u);
    /* 255EB2: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255EB4: rep stosd dword ptr es:[edi], eax */
    { extern void xb_rep_enorme(const char *, uint32_t, uint32_t, uint32_t); if (ecx > 0x100000u || (edi <= 0x4D573Cu && edi + ecx * 4u > 0x4D573Cu)) xb_rep_enorme(__func__, ecx, edi, esi); }
    if (!lf_df && ecx >= 4u && ecx < 0x400000u && (((edi) & 0x7FFFFFFFu) + (ecx) * 4 < 0x4000000u && (edi) < 0xF0000000u)) { uint8_t *d_ = (uint8_t *)xb_ea(edi); { uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); } edi += ecx * 4; ecx = 0; XB_PUNTO(); }
    if (ecx) while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }
L_255EB6: ;
    /* 255EB6: lea eax, [ebp - 0x420] */
    eax = (ebp + 0xFFFFFBE0u);
    /* 255EBC: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 255EBE: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 255EBF: call dword ptr [ebp + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x1Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 255EC2: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255EC4: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255EC5: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 255EC6: jne 0x256108 */
    if (CC_NE(fl)) goto L_256108;
    /* 255ECC: lea esi, [ebp - 0x420] */
    esi = (ebp + 0xFFFFFBE0u);
    /* 255ED2: mov edi, esi */
    edi = esi;
    /* 255ED4: fld dword ptr [0x37a840] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037A840u, 0)));
    /* 255EDA: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255EDC: fabs  */
    fp[1] = fabs(fp[1]);
    /* 255EDE: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 255EE0: fmul dword ptr [0x37a844] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037A844u, 0))));
    /* 255EE6: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255EE9: mov ecx, 0x3f */
    ecx = 0x3Fu;
    /* 255EEE: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
L_255EF0: ;
    /* 255EF0: fld dword ptr [0x37a840] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037A840u, 0)));
    /* 255EF6: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255EF8: fmul dword ptr [esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 255EFA: fld dword ptr [esi + 4] */
    fp[2] = x87_ld(xb_u2f(U32((esi + 0x4u), 0)));
    /* 255EFD: fmul dword ptr [esi + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((esi + 0x4u), 0))));
    /* 255F00: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 255F02: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 255F04: add esi, 8 */
    esi = lf_add(&fl, esi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 255F07: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255F0A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255F0B: fmul dword ptr [0x37a848] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037A848u, 0))));
    /* 255F11: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255F13: jne 0x255ef0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255EF0; }
    /* 255F15: fld dword ptr [0x37a840] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037A840u, 0)));
    /* 255F1B: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255F1D: fabs  */
    fp[1] = fabs(fp[1]);
    /* 255F1F: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 255F21: fmul dword ptr [0x37a844] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0037A844u, 0))));
    /* 255F27: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255F2A: fld dword ptr [0x37a9e0] */
    fp[0] = x87_ld(xb_u2f(U32(0x0037A9E0u, 0)));
    /* 255F30: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 255F32: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
    /* 255F33: push 4 */
    esp -= 4;
    P_U32(esp, 0) = 0x4u;
    /* 255F35: mov dword ptr [ebp + 0x14], 0x41700000 */
    U32((ebp + 0x14u), 0) = (uint32_t)(0x41700000u);
    /* 255F3C: lea ecx, [ebp - 0x420] */
    ecx = (ebp + 0xFFFFFBE0u);
    /* 255F42: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
L_255F43: ;
    /* 255F43: fcom dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 255F45: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255F47: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 255F4A: jp 0x255f50 */
    if (CC_P(fl)) goto L_255F50;
    /* 255F4C: fstp st(0) */
    /* 255F4E: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
L_255F50: ;
    /* 255F50: fld dword ptr [ebp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 255F53: fcomp dword ptr [ecx] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 255F55: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255F57: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 255F5A: jne 0x255f61 */
    if (CC_NE(fl)) goto L_255F61;
    /* 255F5C: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 255F5E: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
L_255F61: ;
    /* 255F61: add ecx, edi */
    ecx = lf_add(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 255F63: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255F64: jne 0x255f43 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255F43; }
    /* 255F66: fld dword ptr [ebp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 255F69: fsubr st(1) */
    fp[1] = x87_sub(fp[0], fp[1]);
    /* 255F6B: fst dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 255F6E: fdiv dword ptr [ebp - 4] */
    fp[1] = x87_div(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 255F71: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 255F74: fld dword ptr [ebp + 0x14] */
    fp[1] = x87_ld(xb_u2f(U32((ebp + 0x14u), 0)));
    /* 255F77: fld st(1) */
    fp[2] = fp[0];
    /* 255F79: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 255F7B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 255F7D: fstp st(0) */
    /* 255F7F: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 255F82: jp 0x255f8e */
    if (CC_P(fl)) goto L_255F8E;
    /* 255F84: mov eax, 0x80004005 */
    eax = 0x80004005u;
    /* 255F89: jmp 0x256108 */
    goto L_256108;
L_255F8E: ;
    /* 255F8E: fld dword ptr [ebp - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0)));
    /* 255F91: fdivr qword ptr [0x36c488] */
    fp[0] = x87_div(lf_ldd(0x0036C488u), fp[0]);
    /* 255F97: fstp dword ptr [ebp - 8] */
    U32((ebp + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255F9A: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 255F9D: fmul dword ptr [0x36c674] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036C674u, 0))));
    /* 255FA3: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255FA6: fld qword ptr [0x3b1f88] */
    fp[0] = lf_ldd(0x003B1F88u);
    /* 255FAC: fldln2  */
    fp[1] = x87_r24(0.69314718055994530942);
    /* 255FAE: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 255FB0: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 255FB2: fmul qword ptr [0x37a9d8] */
    fp[0] = x87_mul(fp[0], lf_ldd(0x0037A9D8u));
    /* 255FB8: fmul dword ptr [ebp - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0))));
    /* 255FBB: fstp dword ptr [ebp - 4] */
    U32((ebp + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255FBE: lea esi, [ebp - 0x420] */
    esi = (ebp + 0xFFFFFBE0u);
    /* 255FC4: mov ecx, 0x41 */
    ecx = 0x41u;
L_255FC9: ;
    /* 255FC9: fld dword ptr [ebp - 0x10] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF0u), 0)));
    /* 255FCC: fld dword ptr [esi] */
    fp[1] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 255FCE: fsub dword ptr [ebp + 0x14] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32((ebp + 0x14u), 0))));
    /* 255FD1: fmul dword ptr [ebp - 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF8u), 0))));
    /* 255FD4: fadd dword ptr [0x37a838] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x0037A838u, 0))));
    /* 255FDA: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 255FDC: fld st(0) */
    fp[1] = fp[0];
    /* 255FDE: frndint  */
    fp[1] = lf_frndint(fp[1], fcw);
    /* 255FE0: fsub st(1), st(0) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 255FE2: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 255FE4: f2xm1  */
    fp[1] = pow(2.0, fp[1]) - 1.0;
    /* 255FE6: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 255FE9: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 255FEA: fld1  */
    fp[2] = x87_r24(1.0);
    /* 255FEC: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 255FEE: fscale  */
    fp[1] = ldexp(fp[1], (int)trunc(fp[0]));
    /* 255FF0: fstp st(1) */
    fp[0] = fp[1];
    /* 255FF2: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 255FF5: jne 0x255fc9 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255FC9; }
    /* 255FF7: push 0x41 */
    esp -= 4;
    P_U32(esp, 0) = 0x41u;
    /* 255FF9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 255FFB: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_255FFC: ;
    /* 255FFC: fld dword ptr [ebp - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFFCu), 0)));
    /* 255FFF: fmul dword ptr [ebp + eax - 0x420] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + eax + 0xFFFFFBE0u), 0))));
    /* 256006: fstp dword ptr [ebp + eax - 0x218] */
    U32((ebp + eax + 0xFFFFFDE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25600D: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 25600F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256010: jne 0x255ffc */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_255FFC; }
    /* 256012: lea esi, [ebp - 0x420] */
    esi = (ebp + 0xFFFFFBE0u);
    /* 256018: mov ecx, 0x41 */
    ecx = 0x41u;
L_25601D: ;
    /* 25601D: fld dword ptr [esi] */
    fp[0] = x87_ld(xb_u2f(U32((esi), 0)));
    /* 25601F: fmul dword ptr [ebp - 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0))));
    /* 256022: fld dword ptr [0x37a83c] */
    fp[1] = x87_ld(xb_u2f(U32(0x0037A83Cu, 0)));
    /* 256028: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 25602A: fld st(0) */
    fp[1] = fp[0];
    /* 25602C: frndint  */
    fp[1] = lf_frndint(fp[1], fcw);
    /* 25602E: fsub st(1), st(0) */
    fp[0] = x87_sub(fp[0], fp[1]);
    /* 256030: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 256032: f2xm1  */
    fp[1] = pow(2.0, fp[1]) - 1.0;
    /* 256034: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 256037: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 256038: fld1  */
    fp[2] = x87_r24(1.0);
    /* 25603A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 25603C: fscale  */
    fp[1] = ldexp(fp[1], (int)trunc(fp[0]));
    /* 25603E: fstp st(1) */
    fp[0] = fp[1];
    /* 256040: fstp dword ptr [esi - 4] */
    U32((esi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256043: jne 0x25601d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25601D; }
    /* 256045: push 0x40 */
    esp -= 4;
    P_U32(esp, 0) = 0x40u;
    /* 256047: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 25604D: lea ecx, [ebp - 0x18] */
    ecx = (ebp + 0xFFFFFFE8u);
    /* 256050: pop edx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edx = lf_v; }
L_256051: ;
    /* 256051: mov esi, dword ptr [eax] */
    esi = U32((eax), 0);
    /* 256053: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 256055: add eax, edi */
    eax = lf_add(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256057: sub ecx, edi */
    ecx = lf_sub(&fl, ecx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 256059: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25605A: jne 0x256051 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_256051; }
    /* 25605C: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 256062: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 256064: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 256065: call dword ptr [ebp + 0x1c] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x1Cu), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 256068: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 25606A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25606B: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 25606C: jne 0x256108 */
    if (CC_NE(fl)) goto L_256108;
    /* 256072: push 0x3f */
    esp -= 4;
    P_U32(esp, 0) = 0x3Fu;
    /* 256074: lea eax, [ebp - 0x20c] */
    eax = (ebp + 0xFFFFFDF4u);
    /* 25607A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
L_25607B: ;
    /* 25607B: fld dword ptr [eax - 4] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0)));
    /* 25607E: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 256080: fchs  */
    fp[1] = -fp[1];
    /* 256082: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 256085: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 256087: add eax, 8 */
    eax = lf_add(&fl, eax, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 25608A: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 25608B: jne 0x25607b */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_25607B; }
    /* 25608D: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25608F: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 256095: fstp dword ptr [ebp - 0x218] */
    U32((ebp + 0xFFFFFDE8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 25609B: push 7 */
    esp -= 4;
    P_U32(esp, 0) = 0x7u;
    /* 25609D: fldz  */
    fp[0] = x87_r24(0.0);
    /* 25609F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560A0: fstp dword ptr [ebp - 0x214] */
    U32((ebp + 0xFFFFFDECu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2560A6: call dword ptr [ebp + 0x20] */
    xb_pila_sp = esp - 16;
    eax = XFN(lfn2, U32((ebp + 0x20u), 0))(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 2560A9: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2560AB: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2560AD: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2560AE: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 2560AF: jne 0x256108 */
    if (CC_NE(fl)) goto L_256108;
    /* 2560B1: lea eax, [ebp - 0x218] */
    eax = (ebp + 0xFFFFFDE8u);
    /* 2560B7: mov dword ptr [ebp + 0x14], eax */
    U32((ebp + 0x14u), 0) = (uint32_t)(eax);
    /* 2560BA: lea eax, [ebp - 0x420] */
    eax = (ebp + 0xFFFFFBE0u);
    /* 2560C0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560C1: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 2560C4: mov ecx, 0x41 */
    ecx = 0x41u;
    /* 2560C9: mov esi, dword ptr [ebp - 0xc] */
    esi = U32((ebp + 0xFFFFFFF4u), 0);
    /* 2560CC: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
    /* 2560CF: mov ebx, dword ptr [ebp + 0x14] */
    ebx = U32((ebp + 0x14u), 0);
L_2560D2: ;
    /* 2560D2: fld dword ptr [ebx] */
    fp[0] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 2560D4: fcos  */
    fp[0] = x87_r24(cos(fp[0]));
    /* 2560D6: fmul dword ptr [esi] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2560D8: fld dword ptr [ebx] */
    fp[1] = x87_ld(xb_u2f(U32((ebx), 0)));
    /* 2560DA: fsin  */
    fp[1] = x87_r24(sin(fp[1]));
    /* 2560DC: add ebx, 4 */
    ebx = lf_add(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2560DF: fmul dword ptr [esi] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 2560E1: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2560E4: add edi, 8 */
    edi = lf_add(&fl, edi, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2560E7: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2560E8: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2560EB: fstp dword ptr [edi - 8] */
    U32((edi + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2560EE: jne 0x2560d2 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2560D2; }
    /* 2560F0: push dword ptr [ebp + 0x20] */
    { uint32_t lf_v = U32((ebp + 0x20u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560F3: mov ebx, dword ptr [ebp + 0xc] */
    ebx = U32((ebp + 0xCu), 0);
    /* 2560F6: push dword ptr [ebp + 0x1c] */
    { uint32_t lf_v = U32((ebp + 0x1Cu), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560F9: push dword ptr [ebp + 0x18] */
    { uint32_t lf_v = U32((ebp + 0x18u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560FC: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2560FF: call 0x255d1c */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u_u_u_u_u_u_u_u_u_u_u)fn_00255D1C)(ebx, P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8), P_U32(esp, 12), P_U32(esp, 16), P_U32(esp, 20), P_U32(esp, 24), P_U32(esp, 28), P_U32(esp, 32), P_U32(esp, 36), P_U32(esp, 40), P_U32(esp, 44));
    /* 256104: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 256107: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
L_256108: ;
    /* 256108: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 256109: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 25610A: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 25610B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
