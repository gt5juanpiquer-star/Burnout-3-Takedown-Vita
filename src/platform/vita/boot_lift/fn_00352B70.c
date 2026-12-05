/* 0x00352B70 — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
extern void fn_00352B10(void);
typedef float (*lfs_float_u)(uint32_t);

uint32_t fn_00352B70(uint32_t edx)
{
    XB_COV(8533);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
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
    esp = lf_base + 80 - 4;
    P_U32(esp, 0) = 0;
L_352B70: ;
    /* 352B70: fld dword ptr [edx + 8] */
    fp[0] = x87_ld(xb_u2f(U32((edx + 0x8u), 0)));
    /* 352B73: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352B74: fld dword ptr [edx + 4] */
    fp[1] = x87_ld(xb_u2f(U32((edx + 0x4u), 0)));
    /* 352B77: fld dword ptr [edx] */
    fp[2] = x87_ld(xb_u2f(U32((edx), 0)));
    /* 352B79: fld st(0) */
    fp[3] = fp[2];
    /* 352B7B: fmul st(1) */
    fp[3] = x87_mul(fp[3], fp[2]);
    /* 352B7D: fld st(2) */
    fp[4] = fp[1];
    /* 352B7F: fmul st(3) */
    fp[4] = x87_mul(fp[4], fp[1]);
    /* 352B81: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 352B83: fld st(3) */
    fp[4] = fp[0];
    /* 352B85: fmul st(4) */
    fp[4] = x87_mul(fp[4], fp[0]);
    /* 352B87: faddp st(1) */
    fp[3] = x87_add(fp[3], fp[4]);
    /* 352B89: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[3]));
    /* 352B8C: fstp st(0) */
    /* 352B8E: fstp st(0) */
    /* 352B90: fstp st(0) */
    /* 352B92: call 0x352b10 */
    xb_pila_sp = esp - 16;
    fp[0] = x87_ld(((lfs_float_u)fn_00352B10)(P_U32(esp, 0)));
    esp += 4;
    /* 352B97: fld st(0) */
    fp[1] = fp[0];
    /* 352B99: fmul dword ptr [edx] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx), 0))));
    /* 352B9B: fstp dword ptr [edx] */
    U32((edx), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 352B9D: fld st(0) */
    fp[1] = fp[0];
    /* 352B9F: fmul dword ptr [edx + 4] */
    fp[1] = x87_mul(fp[1], x87_ld(xb_u2f(U32((edx + 0x4u), 0))));
    /* 352BA2: fstp dword ptr [edx + 4] */
    U32((edx + 0x4u), 0) = lf_f2u(x87_f32d(fp[1]));
    /* 352BA5: fmul dword ptr [edx + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((edx + 0x8u), 0))));
    /* 352BA8: fstp dword ptr [edx + 8] */
    U32((edx + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 352BAB: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
