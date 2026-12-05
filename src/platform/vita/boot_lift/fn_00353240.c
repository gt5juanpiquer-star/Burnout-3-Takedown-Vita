/* 0x00353240 — elevado automáticamente de 190 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00352150(void);
extern void fn_00352170(void);
extern void fn_003521D0(void);
typedef float (*lfs_float_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_u)(uint32_t);
typedef uint32_t (*lfs_uint32_t_f)(float);

uint32_t fn_00353240(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t esi, uint32_t a_s0)
{
    XB_COV(8537);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_353240: ;
    /* 353240: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353241: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 353245: fcomp dword ptr [0x3b1a4c] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))));
    /* 35324B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 35324D: test ah, 5 */
    (void)lf_logic(&fl, HI8(eax) & 0x5u, 0xFFu, 0x80u);
    /* 353250: jp 0x3532a0 */
    if (CC_P(fl)) goto L_3532A0;
    /* 353252: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 353258: fld dword ptr [esp + 8] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 35325C: fucompp  */
    fsw = lf_fcom_sw(fp[1], fp[0]);
    /* 35325E: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 353260: test ah, 0x44 */
    (void)lf_logic(&fl, HI8(eax) & 0x44u, 0xFFu, 0x80u);
    /* 353263: jp 0x35326d */
    if (CC_P(fl)) goto L_35326D;
    /* 353265: fld dword ptr [0x3b1aa0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1AA0u, 0)));
    /* 35326B: jmp 0x353280 */
    goto L_353280;
L_35326D: ;
    /* 35326D: fld dword ptr [0x3b1bc0] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1BC0u, 0)));
    /* 353273: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 353274: fdiv dword ptr [esp + 0xc] */
    fp[0] = x87_div(fp[0], x87_ld(xb_u2f(P_U32((esp + 0xCu), 0))));
    /* 353278: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 35327B: call 0x352170 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00352170)(P_U32(esp, 0)));
    esp += 4;
L_353280: ;
    /* 353280: fld st(0) */
    fp[1] = fp[0];
    /* 353282: fchs  */
    fp[1] = -fp[1];
    /* 353284: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 353286: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 35328C: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 35328E: fmul dword ptr [esp + 8] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 353292: fsubr dword ptr [0x3b1a4c] */
    fp[1] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A4Cu, 0))), fp[1]);
    /* 353298: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 35329A: fstp st(0) */
    /* 35329C: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 35329D: ret 4 */
    goto Lret;
L_3532A0: ;
    /* 3532A0: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 3532A4: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3532A5: call 0x3521d0 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_003521D0)(P_U32(esp, 0)));
    esp += 4;
    /* 3532AA: fmul dword ptr [0x3b1bbc] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1BBCu, 0))));
    /* 3532B0: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3532B4: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 3532B8: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3532B9: call 0x352150 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_f)fn_00352150)(P_F32(esp, 0));
    esp += 4;
    /* 3532BE: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 3532C1: fild dword ptr [esp] */
    fp[0] = x87_ild((int32_t)U32((esp), 0));
    /* 3532C4: fsubr dword ptr [esp + 8] */
    fp[0] = x87_sub(x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))), fp[0]);
    /* 3532C8: fld dword ptr [0x3b1a4c] */
    fp[1] = x87_ld(xb_u2f(U32(0x003B1A4Cu, 0)));
    /* 3532CE: fsub st(1) */
    fp[1] = x87_sub(fp[1], fp[0]);
    /* 3532D0: fld st(0) */
    fp[2] = fp[1];
    /* 3532D2: fmul dword ptr [eax*4 + 0x35c7b8] */
    fp[2] = x87_mul(fp[2], x87_ld(xb_u2f(U32((eax * 4 + 0x35C7B8u), 0))));
    /* 3532D9: fld st(2) */
    fp[3] = fp[0];
    /* 3532DB: fmul dword ptr [eax*4 + 0x35c7bc] */
    fp[3] = x87_mul(fp[3], x87_ld(xb_u2f(U32((eax * 4 + 0x35C7BCu), 0))));
    /* 3532E2: faddp st(1) */
    fp[2] = x87_add(fp[2], fp[3]);
    /* 3532E4: fstp dword ptr [esi] */
    U32((esi), 0) = lf_f2u(x87_f32d(fp[2]));
    /* 3532E6: fmul dword ptr [eax*4 + 0x35c738] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax * 4 + 0x35C738u), 0))));
    /* 3532ED: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 3532EF: fmul dword ptr [eax*4 + 0x35c73c] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((eax * 4 + 0x35C73Cu), 0))));
    /* 3532F6: faddp st(1) */
    fp[0] = x87_add(fp[0], fp[1]);
    /* 3532F8: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 3532FA: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 3532FB: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
