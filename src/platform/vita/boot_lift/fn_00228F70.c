/* 0x00228F70 — elevado automáticamente de 107 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00228F70(uint32_t eax, uint32_t ecx, uint32_t edx)
{
    XB_COV(6085);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(3184), esp;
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
    esp = lf_base + 3184 - 4;
    P_U32(esp, 0) = 0;
L_228F70: ;
    /* 228F70: cmp word ptr [eax + 0x44], 0 */
    (void)lf_sub(&fl, U16((eax + 0x44u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 228F75: je 0x228f7f */
    if (CC_E(fl)) goto L_228F7F;
    /* 228F77: fld dword ptr [eax + 0x50] */
    fp[0] = x87_ld(xb_u2f(U32((eax + 0x50u), 0)));
    /* 228F7A: fmul dword ptr [edx] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx), 0))));
    /* 228F7C: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228F7E: ret  */
    goto Lret;
L_228F7F: ;
    /* 228F7F: fld dword ptr [0x3b1e9c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1E9Cu, 0)));
    /* 228F85: cmp word ptr [eax + 0x42], 0 */
    (void)lf_sub(&fl, U16((eax + 0x42u), 0), 0x0u, 0xFFFFu, 0x8000u);
    /* 228F8A: fdiv dword ptr [ecx] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 228F8C: fst dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228F8E: je 0x228f98 */
    if (CC_E(fl)) goto L_228F98;
    /* 228F90: fmul dword ptr [eax + 0x4c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x4Cu), 0))));
    /* 228F93: fadd dword ptr [eax + 0x48] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32((eax + 0x48u), 0))));
    /* 228F96: jmp 0x228f9b */
    goto L_228F9B;
L_228F98: ;
    /* 228F98: fmul dword ptr [eax + 0xc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0xCu), 0))));
L_228F9B: ;
    /* 228F9B: fcom dword ptr [0x3b1a78] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A78u, 0))));
    /* 228FA1: fst dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228FA3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228FA5: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 228FA8: jp 0x228fbd */
    if (CC_P(fl)) goto L_228FBD;
    /* 228FAA: fstp st(0) */
    /* 228FAC: mov dword ptr [ecx], 0x42480000 */
    U32((ecx), 0) = (uint32_t)(0x42480000u);
    /* 228FB2: fld dword ptr [0x3b1e9c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1E9Cu, 0)));
    /* 228FB8: fdiv dword ptr [ecx] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 228FBA: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228FBC: ret  */
    goto Lret;
L_228FBD: ;
    /* 228FBD: fcomp dword ptr [0x3b1a8c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A8Cu, 0))));
    /* 228FC3: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 228FC5: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 228FC8: jne 0x228fd0 */
    if (CC_NE(fl)) goto L_228FD0;
    /* 228FCA: mov dword ptr [ecx], 0x447a0000 */
    U32((ecx), 0) = (uint32_t)(0x447A0000u);
L_228FD0: ;
    /* 228FD0: fld dword ptr [0x3b1e9c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1E9Cu, 0)));
    /* 228FD6: fdiv dword ptr [ecx] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 228FD8: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 228FDA: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
