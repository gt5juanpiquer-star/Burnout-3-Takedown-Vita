/* 0x0023FA60 — elevado automáticamente de 552 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0023FA60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(6281);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 112 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_23FA60: ;
    /* 23FA60: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 23FA64: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 23FA68: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA69: mov ebx, dword ptr [esp + 0x14] */
    ebx = P_U32((esp + 0x14u), 0);
    /* 23FA6D: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA6E: mov edi, dword ptr [esp + 0x14] */
    edi = P_U32((esp + 0x14u), 0);
    /* 23FA72: sub ebx, edi */
    ebx = lf_sub(&fl, ebx, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA74: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 23FA77: je 0x23fa86 */
    if (CC_E(fl)) goto L_23FA86;
    /* 23FA79: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FA7B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA7E: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FA80: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA83: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
L_23FA86: ;
    /* 23FA86: sar ebx, 1 */
    ebx = lf_sar(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA88: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA8B: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA8C: mov edx, ebx */
    edx = ebx;
    /* 23FA8E: jl 0x23fae3 */
    if (CC_L(fl)) goto L_23FAE3;
    /* 23FA90: lea esi, [ebx - 4] */
    esi = (ebx + 0xFFFFFFFCu);
    /* 23FA93: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FA96: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FA97: lea edx, [esi*4] */
    edx = (esi * 4);
    /* 23FA9E: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FA9F: mov ebp, edx */
    ebp = edx;
    /* 23FAA1: mov edx, ebx */
    edx = ebx;
    /* 23FAA3: sub edx, ebp */
    edx = lf_sub(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAA5: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
L_23FAA6: ;
    /* 23FAA6: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FAA8: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAAB: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FAAD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAB0: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAB3: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAB6: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FAB9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FABC: fld dword ptr [ecx - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 23FABF: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAC2: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23FAC5: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAC8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FACB: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FACC: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FACF: fld dword ptr [ecx - 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0)));
    /* 23FAD2: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23FAD5: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FAD8: fld dword ptr [ecx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 23FADB: fadd dword ptr [eax - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FADE: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FAE1: jne 0x23faa6 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FAA6; }
L_23FAE3: ;
    /* 23FAE3: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAE5: jle 0x23faf7 */
    if (CC_LE(fl)) goto L_23FAF7;
L_23FAE7: ;
    /* 23FAE7: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FAE9: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAEC: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FAEE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAF1: dec edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_dec(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FAF2: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FAF5: jne 0x23fae7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FAE7; }
L_23FAF7: ;
    /* 23FAF7: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23FAF9: jle 0x23fb07 */
    if (CC_LE(fl)) goto L_23FB07;
    /* 23FAFB: fild dword ptr [esp + 0x18] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 23FAFF: fdivr dword ptr [0x3b1a4c] */
    fp[0] = x87_div(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[0]);
    /* 23FB05: jmp 0x23fb0d */
    goto L_23FB0D;
L_23FB07: ;
    /* 23FB07: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
L_23FB0D: ;
    /* 23FB0D: cmp edi, 4 */
    (void)lf_sub(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB10: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 23FB16: fld dword ptr [0x3b1a4c] */
    fp[2] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 23FB1C: fst dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FB20: jl 0x23fbe0 */
    if (CC_L(fl)) goto L_23FBE0;
    /* 23FB26: lea esi, [edi - 4] */
    esi = (edi + 0xFFFFFFFCu);
    /* 23FB29: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB2C: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FB2D: lea edx, [esi*4] */
    edx = (esi * 4);
    /* 23FB34: sub edi, edx */
    edi = lf_sub(&fl, edi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB36: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 23FB3A: lea ebx, [ebx] */
    ebx = (ebx);
L_23FB40: ;
    /* 23FB40: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FB42: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB45: fld st(1) */
    fp[3] = fp[1];
    /* 23FB47: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB4A: fmul dword ptr [edx] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx), 0))));
    /* 23FB4C: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB4F: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB52: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23FB54: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB57: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB5A: fadd dword ptr [eax - 0xc] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23FB5D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB60: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB63: add edx, 0x10 */
    edx = lf_add(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FB66: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FB67: fstp dword ptr [eax - 0x10] */
    U32((eax + 0xFFFFFFF0u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FB6A: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 23FB6C: fld dword ptr [esp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 23FB70: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 23FB72: fld st(1) */
    fp[3] = fp[1];
    /* 23FB74: fmul dword ptr [edx - 0xc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF4u), 0))));
    /* 23FB77: fld st(1) */
    fp[4] = fp[2];
    /* 23FB79: fmul dword ptr [ecx - 0xc] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF4u), 0))));
    /* 23FB7C: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 23FB7E: fadd dword ptr [eax - 0xc] */
    fp[3] = x87_add(fp[3], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 23FB81: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 23FB84: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23FB86: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FB88: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FB8C: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 23FB8E: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23FB92: fmul dword ptr [edx - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx + 0xFFFFFFF8u), 0))));
    /* 23FB95: fld st(1) */
    fp[3] = fp[1];
    /* 23FB97: fmul dword ptr [ecx - 8] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFF8u), 0))));
    /* 23FB9A: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 23FB9C: fadd dword ptr [eax - 8] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23FB9F: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FBA2: fld dword ptr [esp + 0x18] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23FBA6: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FBA8: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FBAC: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 23FBAE: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FBB2: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23FBB6: fmul dword ptr [edx - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0))));
    /* 23FBB9: fld dword ptr [esp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 23FBBD: fmul dword ptr [ecx - 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 23FBC0: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FBC2: fadd dword ptr [eax - 4] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FBC5: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FBC8: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23FBCC: fadd st(1) */
    fp[1] = x87_add(fp[1], fp[0]);
    /* 23FBCE: fld dword ptr [esp + 0x1c] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 23FBD2: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 23FBD4: fst dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 23FBD8: jne 0x23fb40 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FB40; }
    /* 23FBDE: jmp 0x23fbe4 */
    goto L_23FBE4;
L_23FBE0: ;
    /* 23FBE0: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
L_23FBE4: ;
    /* 23FBE4: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 23FBE6: jle 0x23fc16 */
    if (CC_LE(fl)) goto L_23FC16;
    /* 23FBE8: mov esi, edi */
    esi = edi;
    /* 23FBEA: lea ebx, [ebx] */
    ebx = (ebx);
L_23FBF0: ;
    /* 23FBF0: fld st(0) */
    fp[3] = fp[2];
    /* 23FBF2: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FBF5: fmul dword ptr [ecx - 4] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0))));
    /* 23FBF8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FBFB: fld st(2) */
    fp[4] = fp[1];
    /* 23FBFD: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC00: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FC01: fmul dword ptr [edx - 4] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0))));
    /* 23FC04: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 23FC06: fadd dword ptr [eax - 4] */
    fp[3] = x87_add(fp[3], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FC09: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 23FC0C: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23FC0E: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FC10: fxch st(1) */
    { x87_t t = fp[2]; fp[2] = fp[1]; fp[1] = t; }
    /* 23FC12: fsub st(2) */
    fp[2] = x87_sub(fp[2], fp[0]);
    /* 23FC14: jne 0x23fbf0 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FBF0; }
L_23FC16: ;
    /* 23FC16: cmp ebx, 4 */
    (void)lf_sub(&fl, ebx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC19: fstp st(0) */
    /* 23FC1B: fstp st(0) */
    /* 23FC1D: fstp st(0) */
    /* 23FC1F: jl 0x23fc6e */
    if (CC_L(fl)) goto L_23FC6E;
    /* 23FC21: lea esi, [ebx - 4] */
    esi = (ebx + 0xFFFFFFFCu);
    /* 23FC24: shr esi, 2 */
    esi = lf_shr(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC27: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FC28: lea ecx, [esi*4] */
    ecx = (esi * 4);
    /* 23FC2F: sub ebx, ecx */
    ebx = lf_sub(&fl, ebx, ecx, 0xFFFFFFFFu, 0x80000000u);
L_23FC31: ;
    /* 23FC31: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 23FC33: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC36: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FC38: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC3B: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC3E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC41: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FC44: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC47: fld dword ptr [edx - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFF8u), 0)));
    /* 23FC4A: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC4D: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23FC50: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC53: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC56: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FC57: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FC5A: fld dword ptr [edx - 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFF8u), 0)));
    /* 23FC5D: fadd dword ptr [eax - 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 23FC60: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FC63: fld dword ptr [edx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0xFFFFFFFCu), 0)));
    /* 23FC66: fadd dword ptr [eax - 4] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FC69: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FC6C: jne 0x23fc31 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FC31; }
L_23FC6E: ;
    /* 23FC6E: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC70: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23FC71: jle 0x23fc85 */
    if (CC_LE(fl)) goto L_23FC85;
    /* 23FC73: mov ecx, ebx */
    ecx = ebx;
L_23FC75: ;
    /* 23FC75: fld dword ptr [edx] */
    fp[0] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 23FC77: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC7A: fadd dword ptr [eax] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FC7C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FC7F: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FC80: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 23FC83: jne 0x23fc75 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FC75; }
L_23FC85: ;
    /* 23FC85: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23FC86: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23FC87: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
