// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:ptr,s5:f32,s6:ptr,s7:ptr ret=void zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x002F7EDD — elevado automáticamente de 232 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_002F7EDD(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, float a_s5, uint32_t a_s6, uint32_t a_s7)
{
    XB_COV(7173);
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
    esp = lf_base + 128 - 36;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_F32(esp, 24) = a_s5;
    P_U32(esp, 28) = a_s6;
    P_U32(esp, 32) = a_s7;
L_2F7EDD: ;
    /* 2F7EDD: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 2F7EDE: mov ebp, esp */
    ebp = esp;
    /* 2F7EE0: sub esp, 0xc */
    esp = lf_sub(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7EE3: cmp dword ptr [ebp + 8], 1 */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2F7EE7: je 0x2f7ef1 */
    if (CC_E(fl)) goto L_2F7EF1;
    /* 2F7EE9: mov ecx, dword ptr [ebp + 0x14] */
    ecx = U32((ebp + 0x14u), 0);
    /* 2F7EEC: mov edx, dword ptr [ebp + 0xc] */
    edx = U32((ebp + 0xCu), 0);
    /* 2F7EEF: jmp 0x2f7efb */
    goto L_2F7EFB;
L_2F7EF1: ;
    /* 2F7EF1: mov ecx, 0x2ff430 */
    ecx = 0x2FF430u;
    /* 2F7EF6: mov edx, 0x30055c */
    edx = 0x30055Cu;
L_2F7EFB: ;
    /* 2F7EFB: mov eax, dword ptr [ebp + 0x18] */
    eax = U32((ebp + 0x18u), 0);
    /* 2F7EFE: fld dword ptr [edx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 2F7F01: fmul dword ptr [eax + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 2F7F04: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 2F7F07: fmul dword ptr [eax + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 2F7F0A: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 2F7F0C: fld dword ptr [eax] */
    fp[1] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7F0E: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 2F7F10: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 2F7F12: fld dword ptr [ecx + 8] */
    fp[1] = x87_ld(xb_u2f(U32((ecx + 0x8u), 0)));
    /* 2F7F15: fmul dword ptr [eax + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax + 0x8u), 0))));
    /* 2F7F18: fld dword ptr [ecx + 4] */
    fp[2] = x87_ld(xb_u2f(U32((ecx + 0x4u), 0)));
    /* 2F7F1B: fmul dword ptr [eax + 4] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax + 0x4u), 0))));
    /* 2F7F1E: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 2F7F20: fld dword ptr [eax] */
    fp[2] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 2F7F22: mov eax, dword ptr [ebp + 0x24] */
    eax = U32((ebp + 0x24u), 0);
    /* 2F7F25: fmul dword ptr [ecx] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2F7F27: mov ecx, dword ptr [ebp + 0x20] */
    ecx = U32((ebp + 0x20u), 0);
    /* 2F7F2A: faddp st(1) */
    fp[1] = x87_add(fp[1], fp[2]);
    /* 2F7F2C: fstp dword ptr [ebp - 0xc] */
    U32((ebp + 0xFFFFFFF4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7F2F: fldz  */
    fp[1] = x87_r24(0.0);
    /* 2F7F31: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 2F7F33: fld dword ptr [0x3b1aa0] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 2F7F39: fld st(0) */
    fp[2] = fp[1];
    /* 2F7F3B: fld dword ptr [ebp + 0x1c] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0x1Cu), 0)));
    /* 2F7F3E: fucompp  */
    fsw = lf_fcom_sw(fp[3], fp[2]);
    /* 2F7F40: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7F42: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F7F45: jnp 0x2f7f7a */
    if (CC_NP(fl)) goto L_2F7F7A;
    /* 2F7F47: fld st(1) */
    fp[2] = fp[0];
    /* 2F7F49: fabs  */
    fp[2] = fabs(fp[2]);
    /* 2F7F4B: fld dword ptr [ebp - 0xc] */
    fp[3] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 2F7F4E: fabs  */
    fp[3] = fabs(fp[3]);
    /* 2F7F50: fld st(1) */
    fp[4] = fp[2];
    /* 2F7F52: fcomp st(1) */
    fsw = lf_fcom_sw(fp[4], fp[3]);
    /* 2F7F54: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7F56: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 2F7F59: jne 0x2f7f69 */
    if (CC_NE(fl)) goto L_2F7F69;
    /* 2F7F5B: fdiv st(1) */
    fp[3] = x87_div(fp[3], fp[2]);
    /* 2F7F5D: fmul dword ptr [0x3b1b30] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32(0x003B1B30u, 0))));
    /* 2F7F63: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[3]));
L_2F7F65: ;
    /* 2F7F65: fstp st(0) */
    /* 2F7F67: jmp 0x2f7f7e */
    goto L_2F7F7E;
L_2F7F69: ;
    /* 2F7F69: fld st(2) */
    fp[4] = fp[1];
    /* 2F7F6B: fld st(1) */
    fp[5] = fp[3];
    /* 2F7F6D: fucompp  */
    fsw = lf_fcom_sw(fp[5], fp[4]);
    /* 2F7F6F: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7F71: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 2F7F74: jp 0x2f7faf */
    if (CC_P(fl)) goto L_2F7FAF;
    /* 2F7F76: fstp st(0) */
    /* 2F7F78: fstp st(0) */
L_2F7F7A: ;
    /* 2F7F7A: fldz  */
    fp[2] = x87_r24(0.0);
    /* 2F7F7C: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[2]));
L_2F7F7E: ;
    /* 2F7F7E: fld st(1) */
    fp[2] = fp[0];
    /* 2F7F80: fcompp  */
    fsw = lf_fcom_sw(fp[2], fp[1]);
    /* 2F7F82: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7F84: fstp st(0) */
    /* 2F7F86: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2F7F89: jp 0x2f7f95 */
    if (CC_P(fl)) goto L_2F7F95;
    /* 2F7F8B: fld dword ptr [0x3b1dc4] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1DC4u, 0)));
    /* 2F7F91: fsub dword ptr [ecx] */
    fp[0] = x87_sub(fp[0], x87_ld(xb_u2f(U32((ecx), 0))));
    /* 2F7F93: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
L_2F7F95: ;
    /* 2F7F95: fld dword ptr [ebp - 0xc] */
    fp[0] = x87_ld(xb_u2f(U32((ebp + 0xFFFFFFF4u), 0)));
    /* 2F7F98: fcomp dword ptr [0x3b1aa0] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1AA0u, 0))));
    /* 2F7F9E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 2F7FA0: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 2F7FA3: jp 0x2f7fab */
    if (CC_P(fl)) goto L_2F7FAB;
    /* 2F7FA5: fld dword ptr [ecx] */
    fp[0] = x87_ld(xb_u2f(U32((ecx), 0)));
    /* 2F7FA7: fchs  */
    fp[0] = -fp[0];
    /* 2F7FA9: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
L_2F7FAB: ;
    /* 2F7FAB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 2F7FAC: ret 0x20 */
    goto Lret;
L_2F7FAF: ;
    /* 2F7FAF: fld st(1) */
    fp[4] = fp[2];
    /* 2F7FB1: fdiv st(1) */
    fp[4] = x87_div(fp[4], fp[3]);
    /* 2F7FB3: fmul dword ptr [0x3b1b30] */
    fp[4] = x87_mul(fp[4], x87_ld(xb_u2f(U32(0x003B1B30u, 0))));
    /* 2F7FB9: fsubr dword ptr [0x3b1c10] */
    fp[4] = x87_sub(x87_ld(xb_u2f(U32(0x003B1C10u, 0))), fp[4]);
    /* 2F7FBF: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[4]));
    /* 2F7FC1: fstp st(0) */
    /* 2F7FC3: jmp 0x2f7f65 */
    XB_PUNTO();
    goto L_2F7F65;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
