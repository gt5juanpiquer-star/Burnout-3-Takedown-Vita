/* 0x00352B10 — elevado automáticamente de 89 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

float fn_00352B10(uint32_t a_s0)
{
    XB_COV(8532);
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
L_352B10: ;
    /* 352B10: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 352B11: mov eax, 0xbe800000 */
    eax = 0xBE800000u;
    /* 352B16: sub eax, dword ptr [esp + 8] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 352B1A: sar eax, 1 */
    eax = lf_sar(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 352B1C: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 352B1F: fld dword ptr [0x3f8010] */
    fp[0] = x87_ld(xb_u2f(U32(0x003F8010u, 0)));
    /* 352B25: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 352B29: fld dword ptr [esp] */
    fp[1] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 352B2C: fld st(0) */
    fp[2] = fp[1];
    /* 352B2E: fmul st(1) */
    fp[2] = x87_mul(fp[2], fp[1]);
    /* 352B30: fld dword ptr [0x3f8014] */
    fp[3] = x87_ld(xb_u2f(U32(0x003F8014u, 0)));
    /* 352B36: fxch st(3) */
    { x87_t t = fp[3]; fp[3] = fp[0]; fp[0] = t; }
    /* 352B38: fmulp st(1) */
    fp[2] = x87_mul(fp[2], fp[3]);
    /* 352B3A: fsubp st(2) */
    fp[0] = x87_sub(fp[0], fp[2]);
    /* 352B3C: fmulp st(1) */
    fp[0] = x87_mul(fp[0], fp[1]);
    /* 352B3E: fstp dword ptr [esp] */
    U32((esp), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 352B41: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 352B44: and eax, 0x7fffffff */
    eax = lf_logic(&fl, eax & 0x7FFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 352B49: mov dword ptr [esp], eax */
    U32((esp), 0) = (uint32_t)(eax);
    /* 352B4C: fld dword ptr [esp] */
    fp[0] = x87_ld(xb_u2f(U32((esp), 0)));
    /* 352B4F: fmul dword ptr [esp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 352B52: fmul dword ptr [esp + 8] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(P_U32((esp + 0x8u), 0))));
    /* 352B56: fsubr dword ptr [0x3b1a58] */
    fp[0] = x87_sub(x87_ld(xb_u2f(U32(0x003B1A58u, 0))), fp[0]);
    /* 352B5C: fmul dword ptr [esp] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32((esp), 0))));
    /* 352B5F: fmul dword ptr [0x3b1a44] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 352B65: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 352B66: ret 4 */
    fret = x87_f32d(fp[0]);
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return fret;
}
