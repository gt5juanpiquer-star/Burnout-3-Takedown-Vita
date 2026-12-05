/* 0x00355B10 — elevado automáticamente de 290 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

int xk_d3d_nat_fn(uint32_t a);
void fn_00355B10_nat(uint32_t out1, uint32_t out2);
uint32_t fn_00355B10(uint32_t a_s0, uint32_t a_s1)
{
    /* D3DNAT */ if (__builtin_expect(xk_d3d_nat_fn(0x00355B10U), 0)) { fn_00355B10_nat(a_s0, a_s1); return 0; }
    XB_COV(8583);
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
    esp = lf_base + 128 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_355B10: ;
    /* 355B10: mov eax, dword ptr [0x35fee8] */
    eax = U32(0x0035FEE8u, 0);
    /* 355B15: mov ecx, dword ptr [eax + 0xee0] */
    ecx = U32((eax + 0xEE0u), 0);
    /* 355B1B: fild dword ptr [eax + 0xee0] */
    fp[0] = x87_ild((int32_t)U32((eax + 0xEE0u), 0));
    /* 355B21: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 355B24: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 355B26: jge 0x355b2e */
    if (CC_GE(fl)) goto L_355B2E;
    /* 355B28: fadd dword ptr [0x3b1a68] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355B2E: ;
    /* 355B2E: fmul dword ptr [eax + 0x95c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x95Cu), 0))));
    /* 355B34: mov edx, dword ptr [eax + 0xee4] */
    edx = U32((eax + 0xEE4u), 0);
    /* 355B3A: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355B3C: fadd dword ptr [eax + 0xef8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0xEF8u), 0))));
    /* 355B42: fild dword ptr [eax + 0xee4] */
    fp[1] = x87_ild((int32_t)U32((eax + 0xEE4u), 0));
    /* 355B48: jge 0x355b50 */
    if (CC_GE(fl)) goto L_355B50;
    /* 355B4A: fadd dword ptr [0x3b1a68] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355B50: ;
    /* 355B50: fmul dword ptr [eax + 0x960] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x960u), 0))));
    /* 355B56: mov edx, dword ptr [eax + 8] */
    edx = U32((eax + 0x8u), 0);
    /* 355B59: xor ecx, ecx */
    ecx = lf_logic(&fl, ecx ^ ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 355B5B: test dh, dh */
    (void)lf_logic(&fl, HI8(edx) & HI8(edx), 0xFFu, 0x80u);
    /* 355B5D: fadd dword ptr [eax + 0xefc] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32((eax + 0xEFCu), 0))));
    /* 355B63: jns 0x355b7d */
    if (CC_NS(fl)) goto L_355B7D;
    /* 355B65: cmp dword ptr [0x360158], ecx */
    (void)lf_sub(&fl, U32(0x00360158u, 0), ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 355B6B: je 0x355b7d */
    if (CC_E(fl)) goto L_355B7D;
    /* 355B6D: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 355B6F: fsub dword ptr [0x3b1a44] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 355B75: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 355B77: fsub dword ptr [0x3b1a44] */
    fp[1] = x87_sub(fp[1], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
L_355B7D: ;
    /* 355B7D: mov edx, dword ptr [eax + 0xee8] */
    edx = U32((eax + 0xEE8u), 0);
    /* 355B83: fild dword ptr [eax + 0xee8] */
    fp[2] = x87_ild((int32_t)U32((eax + 0xEE8u), 0));
    /* 355B89: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355B8B: jge 0x355b93 */
    if (CC_GE(fl)) goto L_355B93;
    /* 355B8D: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355B93: ;
    /* 355B93: fmul dword ptr [eax + 0x95c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x95Cu), 0))));
    /* 355B99: mov edx, dword ptr [eax + 0xeec] */
    edx = U32((eax + 0xEECu), 0);
    /* 355B9F: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 355BA1: fmul dword ptr [0x3b1a44] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 355BA7: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355BAA: fild dword ptr [eax + 0xeec] */
    fp[2] = x87_ild((int32_t)U32((eax + 0xEECu), 0));
    /* 355BB0: jge 0x355bb8 */
    if (CC_GE(fl)) goto L_355BB8;
    /* 355BB2: fadd dword ptr [0x3b1a68] */
    fp[2] = x87_add(fp[2], x87_ld(xb_u2f(U32(0x003B1A68u, 0))));
L_355BB8: ;
    /* 355BB8: fmul dword ptr [eax + 0x960] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x960u), 0))));
    /* 355BBE: fmul dword ptr [0x3b1a64] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1A64u, 0))));
    /* 355BC4: fstp dword ptr [esp + 4] */
    P_U32((esp + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355BC8: fld dword ptr [eax + 0xef4] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xEF4u), 0)));
    /* 355BCE: fsub dword ptr [eax + 0xef0] */
    fp[2] = x87_sub(fp[2], x87_ld(xb_u2f(U32((eax + 0xEF0u), 0))));
    /* 355BD4: fmul dword ptr [eax + 0x948] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x948u), 0))));
    /* 355BDA: fstp dword ptr [esp + 0xc] */
    P_U32((esp + 0xCu), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355BDE: fld dword ptr [eax + 0xef0] */
    fp[2] = x87_ld(xb_u2f(U32((eax + 0xEF0u), 0)));
    /* 355BE4: fmul dword ptr [eax + 0x948] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x948u), 0))));
    /* 355BEA: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 355BEE: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 355BF1: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355BF5: fld dword ptr [esp] */
    fp[2] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 355BF8: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 355BFC: fadd st(2) */
    fp[2] = x87_add(fp[2], fp[0]);
    /* 355BFE: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 355C01: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 355C05: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355C07: fld dword ptr [esp + 4] */
    fp[2] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 355C0B: fchs  */
    fp[2] = -fp[2];
    /* 355C0D: fadd st(1) */
    fp[2] = x87_add(fp[2], fp[1]);
    /* 355C0F: fstp dword ptr [eax + 4] */
    U32((eax + 0x4u), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 355C12: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 355C16: mov dword ptr [eax + 4], edx */
    U32((eax + 0x4u), 0) = (uint32_t)(edx);
    /* 355C19: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 355C1D: fstp st(0) */
    /* 355C1F: fstp st(0) */
    /* 355C21: mov dword ptr [eax + 8], edx */
    U32((eax + 0x8u), 0) = (uint32_t)(edx);
    /* 355C24: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 355C27: mov dword ptr [eax + 0xc], ecx */
    U32((eax + 0xCu), 0) = (uint32_t)(ecx);
    /* 355C2A: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 355C2C: add esp, 0x10 */
    esp = lf_add(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 355C2F: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
