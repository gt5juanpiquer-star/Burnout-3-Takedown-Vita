/* 0x0022B9A0 — elevado automáticamente de 372 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022B9A0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6146);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_22B9A0: ;
    /* 22B9A0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B9A1: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 22B9A5: fld dword ptr [esp + 0x14] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22B9A9: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B9AA: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 22B9AE: lea edx, [ebx - 1] */
    edx = (ebx + 0xFFFFFFFFu);
    /* 22B9B1: mov dword ptr [esp + 0xc], edx */
    P_U32((esp + 0xCu), 0) = (uint32_t)(edx);
    /* 22B9B5: fild dword ptr [esp + 0xc] */
    fp[1] = x87_ild((int32_t)P_U32((esp + 0xCu), 0));
    /* 22B9B9: lea ecx, [eax + ebx*4 - 4] */
    ecx = (eax + ebx * 4 + 0xFFFFFFFCu);
    /* 22B9BD: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9C0: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9C3: fdivr dword ptr [0x3b1af8] */
    fp[1] = x87_div(x87_ld(xb_u2f(U32(0x003B1AF8u, 0))), fp[1]);
    /* 22B9C9: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B9CA: mov esi, ebx */
    esi = ebx;
    /* 22B9CC: sar esi, 1 */
    esi = lf_sar(&fl, esi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9CE: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9D1: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9D4: cmp esi, 4 */
    (void)lf_sub(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22B9D7: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22B9D8: mov edi, 2 */
    edi = 0x2u;
    /* 22B9DD: fcos  */
    fp[1] = x87_r24(cos(fp[1]));
    /* 22B9DF: fld dword ptr [esp + 0x20] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x20u), 0)));
    /* 22B9E3: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 22B9E5: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B9E9: fadd st(0), st(0) */
    fp[1] = x87_add(fp[1], fp[1]);
    /* 22B9EB: fstp dword ptr [esp + 0x18] */
    P_U32((esp + 0x18u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22B9EF: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22B9F3: fsub dword ptr [esp + 0x20] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x20u), 0))));
    /* 22B9F7: fld st(0) */
    fp[2] = fp[1];
    /* 22B9F9: fmul dword ptr [eax - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 22B9FC: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22B9FF: fmul dword ptr [ecx + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 22BA02: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA05: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22BA09: fsub dword ptr [esp + 0x14] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22BA0D: fld st(0) */
    fp[2] = fp[1];
    /* 22BA0F: fmul dword ptr [eax - 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22BA12: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22BA15: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 22BA18: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA1B: jle 0x22baba */
    if (CC_LE(fl)) goto L_22BABA;
    /* 22BA21: mov edx, 4 */
    edx = 0x4u;
    /* 22BA26: jmp 0x22ba30 */
    goto L_22BA30;
L_22BA30: ;
    /* 22BA30: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22BA34: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA37: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22BA3B: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA3E: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA41: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA44: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22BA46: add edx, 3 */
    edx = lf_add(&fl, edx, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA49: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA4C: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA50: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA53: add edi, 3 */
    edi = lf_add(&fl, edi, 0x3u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA56: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22BA58: fstp st(0) */
    /* 22BA5A: fld dword ptr [esp + 0x1c] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22BA5E: fsub dword ptr [esp + 0xc] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22BA62: fld st(0) */
    fp[1] = fp[0];
    /* 22BA64: fmul dword ptr [eax - 0xc] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF4u), 0))));
    /* 22BA67: fstp dword ptr [eax - 0xc] */
    U32((eax + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA6A: fmul dword ptr [ecx + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx + 0xCu), 0))));
    /* 22BA6D: fstp dword ptr [ecx + 0xc] */
    U32((ecx + 0xCu), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22BA70: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22BA74: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22BA78: fsub dword ptr [esp + 0x14] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22BA7C: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22BA80: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22BA82: fld st(0) */
    fp[2] = fp[1];
    /* 22BA84: fmul dword ptr [eax - 8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFF8u), 0))));
    /* 22BA87: fstp dword ptr [eax - 8] */
    U32((eax + 0xFFFFFFF8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22BA8A: fmul dword ptr [ecx + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 22BA8D: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA90: fld dword ptr [esp + 0x18] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x18u), 0)));
    /* 22BA94: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22BA96: fsub dword ptr [esp + 0xc] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22BA9A: fstp dword ptr [esp + 0x14] */
    P_U32((esp + 0x14u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BA9E: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22BAA2: fsub dword ptr [esp + 0x14] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22BAA6: fld st(0) */
    fp[2] = fp[1];
    /* 22BAA8: fmul dword ptr [eax - 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22BAAB: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22BAAE: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 22BAB1: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BAB4: jl 0x22ba30 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_22BA30; }
L_22BABA: ;
    /* 22BABA: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22BABC: jge 0x22bb04 */
    if (CC_GE(fl)) goto L_22BB04;
    /* 22BABE: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 22BAC2: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BAC5: fmul dword ptr [esp + 0x18] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22BAC9: sub ecx, 4 */
    ecx = lf_sub(&fl, ecx, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BACC: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 22BACD: cmp edi, esi */
    (void)lf_sub(&fl, edi, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22BACF: fsubrp st(1) */
    fp[0] = x87_sub(fp[1], fp[0]);
    /* 22BAD1: fld dword ptr [esp + 0x1c] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0)));
    /* 22BAD5: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 22BAD7: fld st(0) */
    fp[2] = fp[1];
    /* 22BAD9: fmul dword ptr [eax - 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22BADC: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 22BADF: fmul dword ptr [ecx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x4u), 0))));
    /* 22BAE2: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BAE5: jge 0x22bb04 */
    if (CC_GE(fl)) goto L_22BB04;
    /* 22BAE7: fmul dword ptr [esp + 0x18] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x18u), 0))));
    /* 22BAEB: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
    /* 22BAEE: fsub dword ptr [esp + 0x14] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22BAF2: fsubr dword ptr [esp + 0x1c] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x1Cu), 0))), fp[0]);
    /* 22BAF6: fld st(0) */
    fp[1] = fp[0];
    /* 22BAF8: fmul dword ptr [eax - 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0xFFFFFFFCu), 0))));
    /* 22BAFB: fstp dword ptr [eax - 4] */
    U32((eax + 0xFFFFFFFCu), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22BAFE: fmul dword ptr [ecx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 22BB00: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22BB02: jmp 0x22bb06 */
    goto L_22BB06;
L_22BB04: ;
    /* 22BB04: fstp st(0) */
L_22BB06: ;
    /* 22BB06: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 22BB07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22BB08: test bl, 1 */
    (void)lf_logic(&fl, LO8(ebx) & 0x1u, 0xFFu, 0x80u);
    /* 22BB0B: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 22BB0C: je 0x22bb1a */
    if (CC_E(fl)) goto L_22BB1A;
    /* 22BB0E: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22BB12: fadd dword ptr [esp + 0x14] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x14u), 0))));
    /* 22BB16: fmul dword ptr [eax] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax), 0))));
    /* 22BB18: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
L_22BB1A: ;
    /* 22BB1A: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22BB1B: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
