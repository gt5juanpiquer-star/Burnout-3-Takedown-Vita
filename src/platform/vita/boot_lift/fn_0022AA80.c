/* 0x0022AA80 — elevado automáticamente de 169 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022AA80(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(6126);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(160), esp;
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
    esp = lf_base + 160 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_22AA80: ;
    /* 22AA80: mov edx, dword ptr [esp + 8] */
    edx = P_U32((esp + 0x8u), 0);
    /* 22AA84: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 22AA88: mov eax, dword ptr [edx] */
    eax = U32((edx), 0);
    /* 22AA8A: fld dword ptr [ecx + 0x28] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x28u), 0)));
    /* 22AA8D: fld dword ptr [0x36c650] */
    fp[1] = x87_ld(xb_u2f(U32(0x0036C650u, 0)));
    /* 22AA93: mov dword ptr [esp + 8], eax */
    P_U32((esp + 0x8u), 0) = (uint32_t)(eax);
    /* 22AA97: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22AA99: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22AA9D: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AA9F: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AAA2: jp 0x22aad4 */
    if (CC_P(fl)) goto L_22AAD4;
    /* 22AAA4: fld dword ptr [0x3b1b28] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1B28u, 0)));
    /* 22AAAA: fmul st(1) */
    fp[1] = x87_mul(fp[1], fp[0]);
    /* 22AAAC: fcomp dword ptr [esp + 8] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22AAB0: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AAB2: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AAB5: jne 0x22aad4 */
    if (CC_NE(fl)) goto L_22AAD4;
    /* 22AAB7: fmul dword ptr [0x3b1b98] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1B98u, 0))));
    /* 22AABD: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22AAC1: fmul dword ptr [0x3b1b10] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32(0x003B1B10u, 0))));
    /* 22AAC7: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 22AAC9: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 22AACC: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 22AAD2: jmp 0x22aaf7 */
    goto L_22AAF7;
L_22AAD4: ;
    /* 22AAD4: fld dword ptr [ecx + 0x2c] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x2Cu), 0)));
    /* 22AAD7: fcomp dword ptr [0x3b1b10] */
    fsw = lf_fcom_sw(fp[1], x87_ld(xb_u2f(U32(0x003B1B10u, 0))));
    /* 22AADD: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AADF: test ah, 1 */
    (void)lf_logic(&fl, HI8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 22AAE2: jne 0x22aae9 */
    if (CC_NE(fl)) goto L_22AAE9;
    /* 22AAE4: fld dword ptr [ecx + 0x2c] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x2Cu), 0)));
    /* 22AAE7: jmp 0x22aaf7 */
    goto L_22AAF7;
L_22AAE9: ;
    /* 22AAE9: fstp st(0) */
    /* 22AAEB: fld dword ptr [0x3b1a8c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A8Cu, 0)));
    /* 22AAF1: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
L_22AAF7: ;
    /* 22AAF7: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22AAF9: fmul dword ptr [0x36c69c] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x0036C69Cu, 0))));
    /* 22AAFF: fld st(2) */
    fp[3] = fp[0];
    /* 22AB01: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 22AB03: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AB05: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22AB08: jne 0x22ab23 */
    if (CC_NE(fl)) goto L_22AB23;
    /* 22AB0A: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22AB0C: fmul dword ptr [0x3b1d90] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32(0x003B1D90u, 0))));
    /* 22AB12: fld st(2) */
    fp[3] = fp[0];
    /* 22AB14: fcompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 22AB16: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22AB18: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22AB1B: jp 0x22ab23 */
    if (CC_P(fl)) goto L_22AB23;
    /* 22AB1D: fadd dword ptr [0x3b1a4c] */
    fp[1] = x87_add(fp[1], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
L_22AB23: ;
    /* 22AB23: fstp dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22AB26: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22AB28: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
