/* 0x0022A110 — elevado automáticamente de 61 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_0022D750(void);
typedef float (*lfs_float_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_0022A110(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6115);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_22A110: ;
    /* 22A110: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 22A114: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A115: mov esi, eax */
    esi = eax;
    /* 22A117: and esi, 8 */
    esi = lf_logic(&fl, esi & 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 22A11A: sub eax, esi */
    eax = lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A11C: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A11D: push 8 */
    esp -= 4;
    P_U32(esp, 0) = 0x8u;
    /* 22A11F: push 0x372e4c */
    esp -= 4;
    P_U32(esp, 0) = 0x372E4Cu;
    /* 22A124: call 0x22d750 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u_u_u)fn_0022D750)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8)));
    /* 22A129: fld st(0) */
    fp[1] = fp[0];
    /* 22A12B: mov eax, dword ptr [esp + 0x20] */
    eax = P_U32((esp + 0x20u), 0);
    /* 22A12F: add esp, 0xc */
    esp = lf_add(&fl, esp, 0xCu, 0xFFFFFFFFu, 0x80000000u);
    /* 22A132: fstp dword ptr [eax] */
    U32((eax), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 22A134: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 22A136: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 22A137: jne 0x22a146 */
    if (CC_NE(fl)) goto L_22A146;
    /* 22A139: mov ecx, dword ptr [esp + 0xc] */
    ecx = P_U32((esp + 0xCu), 0);
    /* 22A13D: fstp st(0) */
    /* 22A13F: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22A143: fstp dword ptr [ecx] */
    U32((ecx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A145: ret  */
    goto Lret;
L_22A146: ;
    /* 22A146: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 22A14A: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A14C: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
