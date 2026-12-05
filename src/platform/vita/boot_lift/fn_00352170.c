/* 0x00352170 — elevado automáticamente de 82 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"

float fn_00352170(uint32_t a_s0)
{
    XB_COV(8521);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_352170: ;
    /* 352170: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352171: mov ebp, esp */
    ebp = esp;
    /* 352173: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 352176: fld dword ptr [ebp + 8] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0x8u), 0)));
    /* 352179: xor ch, ch */
    SET_HI8(ecx, lf_logic(&fl, HI8(ecx) ^ HI8(ecx), 0xFFu, 0x80u));
    /* 35217B: fldl2e  */
    fp[1] = x87_r24(1.44269504088896340736);
    /* 35217D: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 35217F: fld st(0) */
    fp[1] = fp[0];
    /* 352181: frndint  */
    fp[1] = lf_frndint(fp[1], fcw);
    /* 352183: ftst  */
    fsw = lf_fcom_sw(fp[1], 0.0);
    /* 352185: wait  */
    /* 352186: fnstsw word ptr [ebp - 8] */
    U16((ebp + 0xFFFFFFF8u), 0) = (uint16_t)((uint32_t)fsw);
    /* 352189: wait  */
    /* 35218A: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 35218C: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 35218E: ftst  */
    fsw = lf_fcom_sw(fp[1], 0.0);
    /* 352190: wait  */
    /* 352191: fnstsw word ptr [ebp - 4] */
    U16((ebp + 0xFFFFFFFCu), 0) = (uint16_t)((uint32_t)fsw);
    /* 352194: fabs  */
    fp[1] = fabs(fp[1]);
    /* 352196: f2xm1  */
    fp[1] = pow(2.0, fp[1]) - 1.0;
    /* 352198: fld1  */
    fp[2] = x87_r24(1.0);
    /* 35219A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 35219C: test word ptr [ebp - 3], 1 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFFDu), 0) & 0x1u, 0xFFFFu, 0x8000u);
    /* 3521A2: je 0x3521a8 */
    if (CC_E(fl)) goto L_3521A8;
    /* 3521A4: fld1  */
    fp[2] = x87_r24(1.0);
    /* 3521A6: fdivrp st(1) */
    fp[1] = x87_div(fp[2], fp[1]);
L_3521A8: ;
    /* 3521A8: test word ptr [ebp - 7], 0x40 */
    (void)lf_logic(&fl, U16((ebp + 0xFFFFFFF9u), 0) & 0x40u, 0xFFFFu, 0x8000u);
    /* 3521AE: jne 0x3521b2 */
    if (CC_NE(fl)) goto L_3521B2;
    /* 3521B0: fscale  */
    fp[1] = ldexp(fp[1], (int)trunc(fp[0]));
L_3521B2: ;
    /* 3521B2: or ch, ch */
    SET_HI8(ecx, lf_logic(&fl, HI8(ecx) | HI8(ecx), 0xFFu, 0x80u));
    /* 3521B4: je 0x3521b8 */
    if (CC_E(fl)) goto L_3521B8;
    /* 3521B6: fchs  */
    fp[1] = -fp[1];
L_3521B8: ;
    /* 3521B8: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 3521BA: fstp st(0) */
    /* 3521BC: mov esp, ebp */
    esp = ebp;
    /* 3521BE: pop ebp */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebp = lf_v; }
    /* 3521BF: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
