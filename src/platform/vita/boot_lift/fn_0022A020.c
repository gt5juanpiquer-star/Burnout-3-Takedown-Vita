/* 0x0022A020 — elevado automáticamente de 83 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0022A020(uint32_t eax, uint32_t a_s0)
{
    XB_COV(6111);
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
L_22A020: ;
    /* 22A020: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 22A021: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22A025: fcom dword ptr [0x3b1a70] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x003B1A70u, 0))));
    /* 22A02B: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22A02D: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22A030: je 0x22a03c */
    if (CC_E(fl)) goto L_22A03C;
    /* 22A032: fstp st(0) */
    /* 22A034: fld dword ptr [0x3b1a70] */
    fp[0] = x87_ld(xb_u2f(U32(0x003B1A70u, 0)));
    /* 22A03A: jmp 0x22a051 */
    goto L_22A051;
L_22A03C: ;
    /* 22A03C: fcom dword ptr [0x372e40] */
    fsw = lf_fcom_sw(fp[0], x87_ld(xb_u2f(U32(0x00372E40u, 0))));
    /* 22A042: fnstsw ax */
    SET_LO16(eax, fsw);
    /* 22A044: test ah, 0x41 */
    (void)lf_logic(&fl, HI8(eax) & 0x41u, 0xFFu, 0x80u);
    /* 22A047: jne 0x22a051 */
    if (CC_NE(fl)) goto L_22A051;
    /* 22A049: fstp st(0) */
    /* 22A04B: fld dword ptr [0x372e40] */
    fp[0] = x87_ld(xb_u2f(U32(0x00372E40u, 0)));
L_22A051: ;
    /* 22A051: fldln2  */
    fp[1] = x87_r24(0.69314718055994530942);
    /* 22A053: fxch st(1) */
    { x87_t t = fp[1]; fp[1] = fp[0]; fp[0] = t; }
    /* 22A055: fyl2x  */
    fp[0] = x87_r24(fp[0] * log2(fp[1]));
    /* 22A057: fsubr qword ptr [0x372e38] */
    fp[0] = x87_sub(lf_ldd(0x00372E38u), fp[0]);
    /* 22A05D: fmul dword ptr [0x372e30] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x00372E30u, 0))));
    /* 22A063: fstp dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 22A067: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 22A06B: fistp dword ptr [esp] */
    U32((esp), 0) = (uint32_t)lf_fist32(fp[0], fcw);
    /* 22A06E: mov eax, dword ptr [esp] */
    eax = U32((esp), 0);
    /* 22A071: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 22A072: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
