/* 0x0022CA30 — elevado automáticamente de 208 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_0022CA30(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6161);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(1152), esp;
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
    esp = lf_base + 1152 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_22CA30: ;
    /* 22CA30: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 22CA32: fcomp dword ptr [0x3714b8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22CA38: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CA3A: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22CA3D: jp 0x22ca45 */
    if (CC_P(fl)) goto L_22CA45;
    /* 22CA3F: mov dword ptr [ecx], 0x3dcccccd */
    U32((ecx), 0) = (uint32_t)(0x3DCCCCCDu);
L_22CA45: ;
    /* 22CA45: fld dword ptr [esp + 0xc] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 22CA49: fcomp dword ptr [0x3714b8] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003714B8u, 0))));
    /* 22CA4F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CA51: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22CA54: jp 0x22ca5e */
    if (CC_P(fl)) goto L_22CA5E;
    /* 22CA56: mov dword ptr [esp + 0xc], 0x3dcccccd */
    P_U32((esp + 0xCu), 0) = (uint32_t)(0x3DCCCCCDu);
L_22CA5E: ;
    /* 22CA5E: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CA62: fsub dword ptr [esp + 4] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22CA66: fabs  */
    fp[0] = fabs(fp[0]);
    /* 22CA68: fcomp qword ptr [0x373078] */
    fsw = lf_fcom_sw(fp[0], lf_ldd(0x00373078u));
    /* 22CA6E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CA70: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22CA73: jp 0x22ca85 */
    if (CC_P(fl)) goto L_22CA85;
    /* 22CA75: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22CA79: fadd dword ptr [esp + 8] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 22CA7D: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 22CA83: jmp 0x22cac8 */
    goto L_22CAC8;
L_22CA85: ;
    /* 22CA85: fld dword ptr [esp + 0x10] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x10u), 0)));
    /* 22CA89: fcomp dword ptr [0x373070] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00373070u, 0))));
    /* 22CA8F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CA93: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CA95: fcomp dword ptr [esp + 4] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x4u), 0))));
    /* 22CA99: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22CA9C: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CA9E: jp 0x22caaf */
    if (CC_P(fl)) goto L_22CAAF;
    /* 22CAA0: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CAA3: je 0x22cabe */
    if (CC_E(fl)) goto L_22CABE;
    /* 22CAA5: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CAA9: fdiv dword ptr [esp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22CAAD: jmp 0x22cac4 */
    goto L_22CAC4;
L_22CAAF: ;
    /* 22CAAF: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CAB2: jne 0x22cabe */
    if (CC_NE(fl)) goto L_22CABE;
    /* 22CAB4: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22CAB8: fdiv dword ptr [esp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 22CABC: jmp 0x22cac4 */
    goto L_22CAC4;
L_22CABE: ;
    /* 22CABE: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* 22CAC2: fdiv dword ptr [ecx] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
L_22CAC4: ;
    /* 22CAC4: fmul dword ptr [esp + 0x10] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x10u), 0))));
L_22CAC8: ;
    /* 22CAC8: fcom dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 22CACE: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CAD0: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 22CAD3: jp 0x22cae4 */
    if (CC_P(fl)) goto L_22CAE4;
    /* 22CAD5: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22CAD9: fstp st(0) */
    /* 22CADB: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 22CAE1: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 22CAE3: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
L_22CAE4: ;
    /* 22CAE4: fcom dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 22CAEA: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22CAEC: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22CAEF: jne 0x22caf9 */
    if (CC_NE(fl)) goto L_22CAF9;
    /* 22CAF1: fstp st(0) */
    /* 22CAF3: fld dword ptr [0x3b1a4c] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
L_22CAF9: ;
    /* 22CAF9: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 22CAFD: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 22CAFF: ret  */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
