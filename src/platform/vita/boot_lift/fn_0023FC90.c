/* 0x0023FC90 — elevado automáticamente de 570 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0023FC90(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(6282);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(128), esp;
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
    esp = lf_base + 128 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_23FC90: ;
    /* 23FC90: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FC91: mov ecx, dword ptr [esp + 0x14] */
    ecx = P_U32((esp + 0x14u), 0);
    /* 23FC95: fld dword ptr [esp + 0x18] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 23FC99: fmul dword ptr [0x3b1bf0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF0u, 0))));
    /* 23FC9F: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FCA0: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FCA1: mov eax, 1 */
    eax = 0x1u;
    /* 23FCA6: shl eax, cl */
    eax = lf_shl(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 23FCA8: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FCAB: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FCAC: mov esi, dword ptr [esp + 0x1c] */
    esi = P_U32((esp + 0x1Cu), 0);
    /* 23FCB0: mov ebx, 1 */
    ebx = 0x1u;
    /* 23FCB5: shl ebx, cl */
    ebx = lf_shl(&fl, ebx, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 23FCB7: mov ecx, dword ptr [esi] */
    ecx = U32((esi), 0);
    /* 23FCB9: mov dword ptr [esi + eax*4], ecx */
    U32((esi + eax * 4), 0) = (uint32_t)(ecx);
    /* 23FCBC: mov edx, dword ptr [esi + 4] */
    edx = U32((esi + 0x4u), 0);
    /* 23FCBF: mov dword ptr [esi + eax*4 + 4], edx */
    U32((esi + eax * 4 + 0x4u), 0) = (uint32_t)(edx);
    /* 23FCC3: mov ecx, dword ptr [esi + 8] */
    ecx = U32((esi + 0x8u), 0);
    /* 23FCC6: mov edx, dword ptr [esi + eax*4 - 4] */
    edx = U32((esi + eax * 4 + 0xFFFFFFFCu), 0);
    /* 23FCCA: mov dword ptr [esi + eax*4 + 8], ecx */
    U32((esi + eax * 4 + 0x8u), 0) = (uint32_t)(ecx);
    /* 23FCCE: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 23FCCF: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 23FCD3: dec ebx */
    { uint32_t lf_c = fl.cf;
      ebx = lf_dec(&fl, ebx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FCD4: mov dword ptr [esi - 4], edx */
    U32((esi + 0xFFFFFFFCu), 0) = (uint32_t)(edx);
    /* 23FCD7: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23FCDC: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 23FCE0: mov ebp, eax */
    ebp = eax;
    /* 23FCE2: fmul dword ptr [esp + 0x2c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x2Cu), 0))));
    /* 23FCE6: fmul dword ptr [0x3b1bf0] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BF0u, 0))));
    /* 23FCEC: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 23FCF1: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 23FCF5: mov edi, dword ptr [esp + 0x18] */
    edi = P_U32((esp + 0x18u), 0);
    /* 23FCF9: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FCFB: cmp ecx, 4 */
    (void)lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FCFE: jl 0x23fe4f */
    if (CC_L(fl)) goto L_23FE4F;
    /* 23FD04: lea edx, [ecx - 4] */
    edx = (ecx + 0xFFFFFFFCu);
    /* 23FD07: shr edx, 2 */
    edx = lf_shr(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD0A: inc edx */
    { uint32_t lf_c = fl.cf;
      edx = lf_inc(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FD0B: mov dword ptr [esp + 0x20], edx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(edx);
    /* 23FD0F: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD11: lea ecx, [ecx + edx*4] */
    ecx = (ecx + edx * 4);
    /* 23FD14: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_23FD18: ;
    /* 23FD18: mov ecx, eax */
    ecx = eax;
    /* 23FD1A: sar ecx, 0xa */
    ecx = lf_sar(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD1D: mov edx, eax */
    edx = eax;
    /* 23FD1F: and ecx, 0x3f */
    ecx = lf_logic(&fl, ecx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD22: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD25: add ecx, 0x373f98 */
    ecx = lf_add(&fl, ecx, 0x373F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD2B: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD2E: fld dword ptr [esi + edx*4 - 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 4 + 0xFFFFFFFCu), 0)));
    /* 23FD32: lea edx, [esi + edx*4 - 4] */
    edx = (esi + edx * 4 + 0xFFFFFFFCu);
    /* 23FD36: fmul dword ptr [ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FD38: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD3B: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 23FD3E: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD41: fmul dword ptr [ecx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FD43: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD46: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD49: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23FD4B: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 23FD4E: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 23FD51: fld dword ptr [edx] */
    fp[2] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 23FD53: lea edx, [eax + ebp] */
    edx = (eax + ebp);
    /* 23FD56: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FD58: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD5A: mov eax, edx */
    eax = edx;
    /* 23FD5C: sar eax, 0xa */
    eax = lf_sar(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD5F: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FD61: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD64: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD67: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FD69: add eax, 0x373f98 */
    eax = lf_add(&fl, eax, 0x373F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD6E: mov ecx, edx */
    ecx = edx;
    /* 23FD70: fstp dword ptr [edi] */
    U32((edi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FD72: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD75: lea ecx, [esi + ecx*4 - 4] */
    ecx = (esi + ecx * 4 + 0xFFFFFFFCu);
    /* 23FD79: fstp st(0) */
    /* 23FD7B: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD7E: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FD80: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD83: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FD86: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD89: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FD8B: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD8E: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FD91: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD93: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FD95: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23FD97: fld dword ptr [ecx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 23FD9A: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 23FD9D: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FD9F: mov ecx, edx */
    ecx = edx;
    /* 23FDA1: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FDA3: mov eax, edx */
    eax = edx;
    /* 23FDA5: sar eax, 0xa */
    eax = lf_sar(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDA8: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FDAA: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDAD: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDB0: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FDB2: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDB5: lea ecx, [esi + ecx*4 - 4] */
    ecx = (esi + ecx * 4 + 0xFFFFFFFCu);
    /* 23FDB9: fstp dword ptr [edi + 4] */
    U32((edi + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FDBC: add eax, 0x373f98 */
    eax = lf_add(&fl, eax, 0x373F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDC1: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDC4: fstp st(0) */
    /* 23FDC6: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDC9: fld dword ptr [ecx - 4] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0xFFFFFFFCu), 0)));
    /* 23FDCC: fmul dword ptr [eax - 4] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 23FDCF: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FDD1: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FDD3: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23FDD5: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 23FDD8: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDDB: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 23FDDE: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDE1: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FDE3: add edx, ebp */
    edx = lf_add(&fl, edx, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDE5: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FDE7: and edx, ebx */
    edx = lf_logic(&fl, edx & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDE9: mov eax, edx */
    eax = edx;
    /* 23FDEB: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FDED: sar eax, 0xa */
    eax = lf_sar(&fl, eax, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDF0: and eax, 0x3f */
    eax = lf_logic(&fl, eax & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDF3: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FDF5: shl eax, 4 */
    eax = lf_shl(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FDF8: mov ecx, edx */
    ecx = edx;
    /* 23FDFA: fstp dword ptr [edi + 8] */
    U32((edi + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FDFD: sar ecx, 0x10 */
    ecx = lf_sar(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE00: lea ecx, [esi + ecx*4 - 4] */
    ecx = (esi + ecx * 4 + 0xFFFFFFFCu);
    /* 23FE04: fstp st(0) */
    /* 23FE06: add eax, 0x373f98 */
    eax = lf_add(&fl, eax, 0x373F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE0B: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FE0D: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE10: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FE12: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE15: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FE17: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE1A: fmul dword ptr [eax] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FE1C: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE1F: add edi, 0x10 */
    edi = lf_add(&fl, edi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE22: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23FE24: fld dword ptr [ecx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 23FE27: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 23FE2A: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 23FE2C: mov ecx, dword ptr [esp + 0x20] */
    ecx = P_U32((esp + 0x20u), 0);
    /* 23FE30: fmul dword ptr [eax] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax), 0))));
    /* 23FE32: lea eax, [edx + ebp] */
    eax = (edx + ebp);
    /* 23FE35: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE37: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FE39: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FE3A: mov dword ptr [esp + 0x20], ecx */
    P_U32((esp + 0x20u), 0) = (uint32_t)(ecx);
    /* 23FE3E: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FE40: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FE43: fstp st(0) */
    /* 23FE45: jne 0x23fd18 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FD18; }
    /* 23FE4B: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
L_23FE4F: ;
    /* 23FE4F: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE51: jle 0x23feb0 */
    if (CC_LE(fl)) goto L_23FEB0;
    /* 23FE53: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
L_23FE57: ;
    /* 23FE57: mov ecx, eax */
    ecx = eax;
    /* 23FE59: sar ecx, 0xa */
    ecx = lf_sar(&fl, ecx, 0xAu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE5C: and ecx, 0x3f */
    ecx = lf_logic(&fl, ecx & 0x3Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE5F: mov edx, eax */
    edx = eax;
    /* 23FE61: sar edx, 0x10 */
    edx = lf_sar(&fl, edx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE64: fld dword ptr [esi + edx*4 - 4] */
    fp[0] = x87_ld(xb_u2f(U32((esi + edx * 4 + 0xFFFFFFFCu), 0)));
    /* 23FE68: shl ecx, 4 */
    ecx = lf_shl(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE6B: add ecx, 0x373f98 */
    ecx = lf_add(&fl, ecx, 0x373F98u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE71: fmul dword ptr [ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FE73: lea edx, [esi + edx*4 - 4] */
    edx = (esi + edx * 4 + 0xFFFFFFFCu);
    /* 23FE77: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 23FE7A: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE7D: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 23FE80: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE83: add edx, 4 */
    edx = lf_add(&fl, edx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE86: add ecx, 4 */
    ecx = lf_add(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE89: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 23FE8B: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 23FE8E: add eax, ebp */
    eax = lf_add(&fl, eax, ebp, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE90: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 23FE93: and eax, ebx */
    eax = lf_logic(&fl, eax & ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE95: fld dword ptr [edx] */
    fp[2] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 23FE97: add edi, 4 */
    edi = lf_add(&fl, edi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 23FE9A: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 23FE9C: mov ecx, dword ptr [esp + 0x1c] */
    ecx = P_U32((esp + 0x1Cu), 0);
    /* 23FEA0: dec ecx */
    { uint32_t lf_c = fl.cf;
      ecx = lf_dec(&fl, ecx, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 23FEA1: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 23FEA3: mov dword ptr [esp + 0x1c], ecx */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(ecx);
    /* 23FEA7: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 23FEA9: fstp dword ptr [edi - 4] */
    U32((edi + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 23FEAC: fstp st(0) */
    /* 23FEAE: jne 0x23fe57 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_23FE57; }
L_23FEB0: ;
    /* 23FEB0: mov ecx, dword ptr [esp + 0x24] */
    ecx = P_U32((esp + 0x24u), 0);
    /* 23FEB4: sar eax, cl */
    eax = lf_sar(&fl, eax, LO8(ecx), 0xFFFFFFFFu, 0x80000000u);
    /* 23FEB6: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 23FEB7: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 23FEB8: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 23FEB9: mov dword ptr [esp + 0x10], eax */
    P_U32((esp + 0x10u), 0) = (uint32_t)(eax);
    /* 23FEBD: fild dword ptr [esp + 0x10] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x10u), 0));
    /* 23FEC1: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 23FEC2: fmul dword ptr [0x36d478] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x0036D478u, 0))));
    /* 23FEC8: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 23FEC9: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
