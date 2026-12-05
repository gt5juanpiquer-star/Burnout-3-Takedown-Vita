/* 0x002FA112 — elevado automáticamente de 119 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

float fn_002FA112(uint32_t eax, uint32_t a_s0)
{
    XB_COV(7251);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_2FA112: ;
    /* 2FA112: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 2FA116: fldz  */
    fp[0] = x87_r24(0.0);
    /* 2FA118: fstp dword ptr [ecx + 4] */
    U32((ecx + 0x4u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 2FA11B: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2FA121: fld st(0) */
    fp[1] = fp[0];
    /* 2FA123: fld dword ptr [ecx] */
    fp[2] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2FA125: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2FA127: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FA129: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2FA12C: jp 0x2fa13c */
    if (CC_P(fl)) goto L_2FA13C;
    /* 2FA12E: fld st(0) */
    fp[1] = fp[0];
    /* 2FA130: fld dword ptr [ecx + 8] */
    fp[2] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2FA133: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2FA135: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FA137: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2FA13A: jnp 0x2fa186 */
    if (CC_NP(fl)) goto L_2FA186;
L_2FA13C: ;
    /* 2FA13C: fstp st(0) */
    /* 2FA13E: fld dword ptr [0x3b1aec] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AECu, 0)));
    /* 2FA144: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2FA146: fld st(1) */
    fp[2] = fp[0];
    /* 2FA148: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2FA14A: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FA14C: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2FA14F: jnp 0x2fa186 */
    if (CC_NP(fl)) goto L_2FA186;
    /* 2FA151: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2FA154: fld st(1) */
    fp[2] = fp[0];
    /* 2FA156: fucompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2FA158: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2FA15A: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2FA15D: jnp 0x2fa186 */
    if (CC_NP(fl)) goto L_2FA186;
    /* 2FA15F: fstp st(0) */
    /* 2FA161: fld dword ptr [ecx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2FA164: fld dword ptr [ecx] */
    fp[1] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2FA166: fld st(1) */
    fp[2] = fp[0];
    /* 2FA168: fmul st(2) */
    fp[2] = x87_mul(fp[2], fp[0]);
    /* 2FA16A: fld st(1) */
    fp[3] = fp[1];
    /* 2FA16C: fmul st(2) */
    fp[3] = x87_mul(fp[3], fp[1]);
    /* 2FA16E: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 2FA170: fsqrt  */
    fp[2] = x87_r24(sqrt(fp[2]));
    /* 2FA172: fstp st(2) */
    fp[0] = fp[2];
    /* 2FA174: fstp st(0) */
    /* 2FA176: fld1  */
    fp[1] = x87_r24(1.0);
    /* 2FA178: fdiv st(1) */
    fp[1] = x87_div(fp[1], fp[0]);
    /* 2FA17A: fld st(0) */
    fp[2] = fp[1];
    /* 2FA17C: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2FA17E: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 2FA180: fmul dword ptr [ecx + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((ecx + 0x8u), 0))));
    /* 2FA183: fstp dword ptr [ecx + 8] */
    U32((ecx + 0x8u), 0) = lf_f2u(x87_f32d(fp[1]));
L_2FA186: ;
    /* 2FA186: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
