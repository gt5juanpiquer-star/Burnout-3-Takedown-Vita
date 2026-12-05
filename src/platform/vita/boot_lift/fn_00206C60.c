/* 0x00206C60 — elevado automáticamente de 1129 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00206C60(uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4)
{
    XB_COV(5387);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(768), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 768 - 24;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
L_206C60: ;
    /* 206C60: sub esp, 0x294 */
    esp = lf_sub(&fl, esp, 0x294u, 0xFFFFFFFFu, 0x80000000u);
    /* 206C66: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206C67: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206C68: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206C69: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 206C6B: lea ecx, [esp + 0x24] */
    ecx = (esp + 0x24u);
    /* 206C6F: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 206C70: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206C72: mov dword ptr [esp + 0x1c], 0x501502f9 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x501502F9u);
    /* 206C7A: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 206C7E: sub edx, ecx */
    edx = lf_sub(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206C80: mov esi, 0x77ff */
    esi = 0x77FFu;
    /* 206C85: mov edi, 0xffff8800 */
    edi = 0xFFFF8800u;
    /* 206C8A: lea ebx, [ebx] */
    ebx = (ebx);
L_206C90: ;
    /* 206C90: lea ecx, [edx + eax*2] */
    ecx = (edx + eax * 2);
    /* 206C93: mov cx, word ptr [esp + ecx + 0x28] */
    SET_LO16(ecx, U16((esp + ecx + 0x28u), 0));
    /* 206C98: cmp cx, si */
    (void)lf_sub(&fl, LO16(ecx), LO16(esi), 0xFFFFu, 0x8000u);
    /* 206C9B: jle 0x206ca4 */
    if (CC_LE(fl)) goto L_206CA4;
    /* 206C9D: mov word ptr [esp + eax*2 + 0x28], si */
    U16((esp + eax * 2 + 0x28u), 0) = (uint16_t)(LO16(esi));
    /* 206CA2: jmp 0x206cb5 */
    goto L_206CB5;
L_206CA4: ;
    /* 206CA4: cmp cx, di */
    (void)lf_sub(&fl, LO16(ecx), LO16(edi), 0xFFFFu, 0x8000u);
    /* 206CA7: jge 0x206cb0 */
    if (CC_GE(fl)) goto L_206CB0;
    /* 206CA9: mov word ptr [esp + eax*2 + 0x28], di */
    U16((esp + eax * 2 + 0x28u), 0) = (uint16_t)(LO16(edi));
    /* 206CAE: jmp 0x206cb5 */
    goto L_206CB5;
L_206CB0: ;
    /* 206CB0: mov word ptr [esp + eax*2 + 0x28], cx */
    U16((esp + eax * 2 + 0x28u), 0) = (uint16_t)(LO16(ecx));
L_206CB5: ;
    /* 206CB5: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206CB6: cmp eax, 0x1c */
    (void)lf_sub(&fl, eax, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 206CB9: jl 0x206c90 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_206C90; }
    /* 206CBB: mov eax, dword ptr [esp + 0x2b0] */
    eax = P_U32((esp + 0x2B0u), 0);
    /* 206CC2: mov edx, dword ptr [esp + 0x2ac] */
    edx = P_U32((esp + 0x2ACu), 0);
    /* 206CC9: mov ecx, dword ptr [eax] */
    ecx = U32((eax), 0);
    /* 206CCB: mov ebp, dword ptr [edx] */
    ebp = U32((edx), 0);
    /* 206CCD: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
L_206CD1: ;
    /* 206CD1: mov edx, dword ptr [esp + 0x24] */
    edx = P_U32((esp + 0x24u), 0);
    /* 206CD5: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 206CDB: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 206CDD: mov eax, ebx */
    eax = ebx;
    /* 206CDF: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206CE2: mov esi, ebp */
    esi = ebp;
    /* 206CE4: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
    /* 206CE8: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 206CEC: mov dword ptr [esp + ebx*4 + 0x60], ecx */
    U32((esp + ebx * 4 + 0x60u), 0) = (uint32_t)(ecx);
    /* 206CF0: lea edx, [esp + eax + 0x78] */
    edx = (esp + eax + 0x78u);
    /* 206CF4: jmp 0x206d00 */
    goto L_206D00;
L_206D00: ;
    /* 206D00: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206D04: movsx edi, word ptr [esp + ecx*2 + 0x28] */
    edi = SX16(U16((esp + ecx * 2 + 0x28u), 0));
    /* 206D09: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 206D0D: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206D14: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206D18: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206D1F: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206D21: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206D25: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206D27: fst dword ptr [edx - 4] */
    U32((edx + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206D2A: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206D2C: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206D30: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206D34: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206D36: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206D39: jp 0x206d41 */
    if (CC_P(fl)) goto L_206D41;
    /* 206D3B: fstp st(0) */
    /* 206D3D: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206D41: ;
    /* 206D41: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 206D45: mov esi, edi */
    esi = edi;
    /* 206D47: movsx edi, word ptr [esp + ecx*2 + 0x2a] */
    edi = SX16(U16((esp + ecx * 2 + 0x2Au), 0));
    /* 206D4C: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 206D50: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 206D54: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206D58: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206D5F: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206D63: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206D6A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206D6C: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206D70: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206D72: fst dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206D74: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206D76: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206D7A: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206D7E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206D80: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206D83: jp 0x206d8b */
    if (CC_P(fl)) goto L_206D8B;
    /* 206D85: fstp st(0) */
    /* 206D87: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206D8B: ;
    /* 206D8B: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 206D8F: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206D93: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 206D97: movsx esi, word ptr [esp + ecx*2 + 0x2c] */
    esi = SX16(U16((esp + ecx * 2 + 0x2Cu), 0));
    /* 206D9C: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 206DA0: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206DA7: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206DAB: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206DB2: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206DB4: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206DB8: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206DBA: fst dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206DBD: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206DBF: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206DC3: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206DC7: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206DC9: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206DCC: jp 0x206dd4 */
    if (CC_P(fl)) goto L_206DD4;
    /* 206DCE: fstp st(0) */
    /* 206DD0: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206DD4: ;
    /* 206DD4: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 206DD8: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206DDC: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 206DE0: movsx edi, word ptr [esp + ecx*2 + 0x2e] */
    edi = SX16(U16((esp + ecx * 2 + 0x2Eu), 0));
    /* 206DE5: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 206DE9: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206DF0: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206DF4: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206DFB: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206DFD: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206E01: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206E03: fst dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E06: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206E08: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E0C: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206E10: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206E12: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206E15: jp 0x206e1d */
    if (CC_P(fl)) goto L_206E1D;
    /* 206E17: fstp st(0) */
    /* 206E19: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206E1D: ;
    /* 206E1D: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 206E21: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206E25: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 206E29: movsx esi, word ptr [esp + ecx*2 + 0x30] */
    esi = SX16(U16((esp + ecx * 2 + 0x30u), 0));
    /* 206E2E: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 206E32: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206E39: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206E3D: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206E44: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206E46: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206E4A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206E4C: fst dword ptr [edx + 0xc] */
    U32((edx + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E4F: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206E51: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E55: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206E59: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206E5B: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206E5E: jp 0x206e66 */
    if (CC_P(fl)) goto L_206E66;
    /* 206E60: fstp st(0) */
    /* 206E62: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206E66: ;
    /* 206E66: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 206E6A: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206E6E: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 206E72: movsx edi, word ptr [esp + ecx*2 + 0x32] */
    edi = SX16(U16((esp + ecx * 2 + 0x32u), 0));
    /* 206E77: mov dword ptr [esp + 0x14], edi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edi);
    /* 206E7B: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206E82: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206E86: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206E8D: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206E8F: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206E93: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206E95: fst dword ptr [edx + 0x10] */
    U32((edx + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E98: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206E9A: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206E9E: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206EA2: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206EA4: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206EA7: jp 0x206eaf */
    if (CC_P(fl)) goto L_206EAF;
    /* 206EA9: fstp st(0) */
    /* 206EAB: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206EAF: ;
    /* 206EAF: mov dword ptr [esp + 0x18], edi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edi);
    /* 206EB3: fild dword ptr [esp + 0x18] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0x18u), 0));
    /* 206EB7: mov dword ptr [esp + 0x10], esi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(esi);
    /* 206EBB: movsx esi, word ptr [esp + ecx*2 + 0x34] */
    esi = SX16(U16((esp + ecx * 2 + 0x34u), 0));
    /* 206EC0: mov dword ptr [esp + 0x14], esi */
    P_U32((esp + 0x14u), 0) = (uint32_t)(esi);
    /* 206EC4: fmul dword ptr [ebx*8 + 0x3c2d88] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D88u), 0))));
    /* 206ECB: fild dword ptr [esp + 0x10] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 206ECF: fmul dword ptr [ebx*8 + 0x3c2d8c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ebx * 8 + 0x3C2D8Cu), 0))));
    /* 206ED6: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206ED8: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206EDC: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 206EDE: fst dword ptr [edx + 0x14] */
    U32((edx + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206EE1: fabs  */
    fp[1] = fabs(fp[1]);
    /* 206EE3: fstp dword ptr [esp + 0x10] */
    P_U32((esp + 0x10u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 206EE7: fcom dword ptr [esp + 0x10] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
    /* 206EEB: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206EED: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 206EF0: jp 0x206ef8 */
    if (CC_P(fl)) goto L_206EF8;
    /* 206EF2: fstp st(0) */
    /* 206EF4: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
L_206EF8: ;
    /* 206EF8: add ecx, 7 */
    ecx = lf_add(&fl, ecx, 0x7u, 0xFFFFFFFFu, 0x80000000u);
    /* 206EFB: add edx, 0x1c */
    edx = lf_add(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 206EFE: cmp ecx, 0x1c */
    (void)lf_sub(&fl, ecx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 206F01: mov dword ptr [esp + 0x10], edi */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edi);
    /* 206F05: mov dword ptr [esp + 0x18], esi */
    P_U32((esp + 0x18u), 0) = (uint32_t)(esi);
    /* 206F09: jl 0x206d00 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_206D00; }
    /* 206F0F: fst dword ptr [esp + ebx*4 + 0x60] */
    U32((esp + ebx * 4 + 0x60u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 206F13: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 206F17: fcomp st(1) */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 206F19: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206F1B: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206F1E: jne 0x206f2a */
    if (CC_NE(fl)) goto L_206F2A;
    /* 206F20: fstp dword ptr [esp + 0x1c] */
    P_U32((esp + 0x1Cu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 206F24: mov dword ptr [esp + 0x20], ebx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ebx);
    /* 206F28: jmp 0x206f2c */
    goto L_206F2C;
L_206F2A: ;
    /* 206F2A: fstp st(0) */
L_206F2C: ;
    /* 206F2C: test ebx, ebx */
    (void)lf_logic(&fl, ebx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 206F2E: jne 0x206f41 */
    if (CC_NE(fl)) goto L_206F41;
    /* 206F30: fld dword ptr [esp + 0x60] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x60u), 0)));
    /* 206F34: fcomp dword ptr [0x3b1ac8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AC8u, 0))));
    /* 206F3A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 206F3C: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 206F3F: jnp 0x206f4d */
    if (CC_NP(fl)) goto L_206F4D;
L_206F41: ;
    /* 206F41: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206F42: cmp ebx, 5 */
    (void)lf_sub(&fl, ebx, 0x5u, 0xFFFFFFFFu, 0x80000000u);
    /* 206F45: jl 0x206cd1 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_206CD1; }
    /* 206F4B: jmp 0x206f55 */
    goto L_206F55;
L_206F4D: ;
    /* 206F4D: mov dword ptr [esp + 0x20], 0 */
    P_U32((esp + 0x20u), 0) = (uint32_t)(0x0u);
L_206F55: ;
    /* 206F55: mov ecx, dword ptr [esp + 0x2ac] */
    ecx = P_U32((esp + 0x2ACu), 0);
    /* 206F5C: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 206F60: mov edx, dword ptr [esp + 0x2b0] */
    edx = P_U32((esp + 0x2B0u), 0);
    /* 206F67: fld dword ptr [esp + eax*4 + 0x60] */
    fp[0] = x87_ld(xb_u2f(U32((esp + eax * 4 + 0x60u), 0)));
    /* 206F6B: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 206F6D: mov dword ptr [edx], edi */
    U32((edx), 0) = (uint32_t)(edi);
    /* 206F6F: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 206F74: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 206F79: jle 0x206f82 */
    if (CC_LE(fl)) goto L_206F82;
    /* 206F7B: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 206F80: jmp 0x206f8e */
    goto L_206F8E;
L_206F82: ;
    /* 206F82: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 206F87: jge 0x206f8e */
    if (CC_GE(fl)) goto L_206F8E;
    /* 206F89: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_206F8E: ;
    /* 206F8E: mov ecx, 0x4000 */
    ecx = 0x4000u;
    /* 206F93: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_206F95: ;
    /* 206F95: mov edx, ecx */
    edx = ecx;
    /* 206F97: sar edx, 3 */
    edx = lf_sar(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 206F9A: add edx, eax */
    edx = lf_add(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 206F9C: test ecx, edx */
    (void)lf_logic(&fl, ecx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 206F9E: jne 0x206fa8 */
    if (CC_NE(fl)) goto L_206FA8;
    /* 206FA0: inc ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_inc(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 206FA1: sar ecx, 1 */
    ecx = lf_sar(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 206FA3: cmp ebx, 0xc */
    (void)lf_sub(&fl, ebx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 206FA6: jl 0x206f95 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_206F95; }
L_206FA8: ;
    /* 206FA8: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 206FAC: mov edi, dword ptr [esp + 0x2a8] */
    edi = P_U32((esp + 0x2A8u), 0);
    /* 206FB3: mov dl, al */
    SET_LO8(edx, LO8(eax));
    /* 206FB5: mov cl, bl */
    SET_LO8(ecx, LO8(ebx));
    /* 206FB7: and cl, 0xf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u));
    /* 206FBA: shl dl, 4 */
    SET_LO8(edx, lf_shl(&fl, LO8(edx), 0x4u, 0xFFu, 0x80u));
    /* 206FBD: or cl, dl */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) | LO8(edx), 0xFFu, 0x80u));
    /* 206FBF: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
    /* 206FC1: lea ecx, [eax*8 + 0x3c2d8c] */
    ecx = (eax * 8 + 0x3C2D8Cu);
    /* 206FC8: mov dword ptr [esp + 0x24], ecx */
    P_U32((esp + 0x24u), 0) = (uint32_t)(ecx);
    /* 206FCC: mov edx, 1 */
    edx = 0x1u;
    /* 206FD1: mov ecx, ebx */
    ecx = ebx;
    /* 206FD3: mov byte ptr [edi + 1], 0 */
    U8((edi + 0x1u), 0) = (uint8_t)(0x0u);
    /* 206FD7: add edi, 2 */
    edi = lf_add(&fl, edi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 206FDA: shl edx, cl */
    edx = lf_shl(&fl, edx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 206FDC: lea ebp, [eax*8 + 0x3c2d88] */
    ebp = (eax * 8 + 0x3C2D88u);
    /* 206FE3: imul eax, eax, 0x70 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x70u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 206FE6: mov dword ptr [esp + 0x14], edx */
    P_U32((esp + 0x14u), 0) = (uint32_t)(edx);
    /* 206FEA: mov dword ptr [esp + 0x2a8], edi */
    P_U32((esp + 0x2A8u), 0) = (uint32_t)(edi);
    /* 206FF1: mov dword ptr [esp + 0x1c], 0 */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(0x0u);
    /* 206FF9: fild dword ptr [esp + 0x14] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 206FFD: lea esi, [esp + eax + 0x74] */
    esi = (esp + eax + 0x74u);
    /* 207001: jmp 0x207010 */
    goto L_207010;
L_207003: ;
    /* 207003: mov edi, dword ptr [esp + 0x2a8] */
    edi = P_U32((esp + 0x2A8u), 0);
    /* 20700A: lea ebx, [ebx] */
    ebx = (ebx);
L_207010: ;
    /* 207010: mov eax, dword ptr [esp + 0x24] */
    eax = P_U32((esp + 0x24u), 0);
    /* 207014: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 207016: mov ecx, dword ptr [esp + 0x2b8] */
    ecx = P_U32((esp + 0x2B8u), 0);
    /* 20701D: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 20701F: mov edx, dword ptr [esp + 0x2b4] */
    edx = P_U32((esp + 0x2B4u), 0);
    /* 207026: fld dword ptr [ebp] */
    fp[2] = x87_ld(xb_u2f(U32((ebp), 0)));
    /* 207029: fmul dword ptr [edx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((edx), 0))));
    /* 20702B: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 20702D: fadd dword ptr [esi] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((esi), 0))));
    /* 20702F: fld st(1) */
    fp[2] = fp[0];
    /* 207031: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 207033: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[2]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 207038: add eax, 0x800 */
    eax = lf_add(&fl, eax, 0x800u, 0xFFFFFFFFu, 0x80000000u);
    /* 20703D: and eax, 0xfffff000 */
    eax = lf_logic(&fl, eax & 0xFFFFF000u, 0xFFFFFFFFu, 0x80000000u);
    /* 207042: cmp eax, 0x7fff */
    (void)lf_sub(&fl, eax, 0x7FFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 207047: jle 0x207050 */
    if (CC_LE(fl)) goto L_207050;
    /* 207049: mov eax, 0x7fff */
    eax = 0x7FFFu;
    /* 20704E: jmp 0x20705c */
    goto L_20705C;
L_207050: ;
    /* 207050: cmp eax, 0xffff8000 */
    (void)lf_sub(&fl, eax, 0xFFFF8000u, 0xFFFFFFFFu, 0x80000000u);
    /* 207055: jge 0x20705c */
    if (CC_GE(fl)) goto L_20705C;
    /* 207057: mov eax, 0xffff8000 */
    eax = 0xFFFF8000u;
L_20705C: ;
    /* 20705C: mov edx, dword ptr [esp + 0x1c] */
    edx = P_U32((esp + 0x1Cu), 0);
    /* 207060: test dl, 1 */
    (void)lf_logic(&fl, LO8(edx) & 0x1u, 0xFFu, 0x80u);
    /* 207063: mov ecx, eax */
    ecx = eax;
    /* 207065: je 0x207082 */
    if (CC_E(fl)) goto L_207082;
    /* 207067: mov edi, dword ptr [esp + 0x2a8] */
    edi = P_U32((esp + 0x2A8u), 0);
    /* 20706E: sar ecx, 8 */
    ecx = lf_sar(&fl, ecx, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 207071: and cl, 0xf0 */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xF0u, 0xFFu, 0x80u));
    /* 207074: or byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(lf_logic(&fl, U8((edi), 0) | LO8(ecx), 0xFFu, 0x80u));
    /* 207076: mov ecx, edi */
    ecx = edi;
    /* 207078: inc ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_inc(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 207079: mov dword ptr [esp + 0x2a8], ecx */
    P_U32((esp + 0x2A8u), 0) = (uint32_t)(ecx);
    /* 207080: jmp 0x20708a */
    goto L_20708A;
L_207082: ;
    /* 207082: sar ecx, 0xc */
    ecx = lf_sar(&fl, ecx, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 207085: and cl, 0xf */
    SET_LO8(ecx, lf_logic(&fl, LO8(ecx) & 0xFu, 0xFFu, 0x80u));
    /* 207088: mov byte ptr [edi], cl */
    U8((edi), 0) = (uint8_t)(LO8(ecx));
L_20708A: ;
    /* 20708A: mov ecx, dword ptr [esp + 0x2b4] */
    ecx = P_U32((esp + 0x2B4u), 0);
    /* 207091: mov ecx, dword ptr [ecx] */
    ecx = U32((ecx), 0);
    /* 207093: mov edi, dword ptr [esp + 0x2b8] */
    edi = P_U32((esp + 0x2B8u), 0);
    /* 20709A: mov dword ptr [edi], ecx */
    U32((edi), 0) = (uint32_t)(ecx);
    /* 20709C: mov ecx, ebx */
    ecx = ebx;
    /* 20709E: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 2070A0: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2070A1: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 2070A4: cmp edx, 0x1c */
    (void)lf_sub(&fl, edx, 0x1Cu, 0xFFFFFFFFu, 0x80000000u);
    /* 2070A7: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2070AB: fild dword ptr [esp + 0x14] */
    fp[2] = x87_ild((int32_t)P_U32((esp + 0x14u), 0));
    /* 2070AF: mov eax, dword ptr [esp + 0x2b4] */
    eax = P_U32((esp + 0x2B4u), 0);
    /* 2070B6: mov dword ptr [esp + 0x1c], edx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(edx);
    /* 2070BA: fsub st(1) */
    fp[2] = x87_sub(fp[2], fp[1]);
    /* 2070BC: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2070BE: fstp st(0) */
    /* 2070C0: jl 0x207003 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_207003; }
    /* 2070C6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 2070C7: fstp st(0) */
    /* 2070C9: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 2070CA: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 2070CB: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 2070CC: add esp, 0x294 */
    esp = lf_add(&fl, esp, 0x294u, 0xFFFFFFFFu, 0x80000000u);
    /* 2070D2: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
