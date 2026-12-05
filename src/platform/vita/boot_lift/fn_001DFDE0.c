/* 0x001DFDE0 — elevado automáticamente de 174 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: RwImageSetGamma [shipa-2:community] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_001DFDE0(uint32_t a_s0)
{
    XB_COV(4551);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_1DFDE0: ;
    /* 1DFDE0: sub esp, 8 */
    esp = lf_sub(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFDE3: movss xmm0, dword ptr [esp + 0xc] */
    xm0.u[0] = P_U32((esp + 0xCu), 0); xm0.u[1] = xm0.u[2] = xm0.u[3] = 0;
    /* 1DFDE9: movss xmm1, dword ptr [0x3b1a4c] */
    xm1.u[0] = U32(0x003B1A4Cu, 0); xm1.u[1] = xm1.u[2] = xm1.u[3] = 0;
    /* 1DFDF1: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFDF2: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 1DFDF3: mov edi, dword ptr [0x41af74] */
    edi = U32(0x0041AF74u, 0);
    /* 1DFDF9: xor al, al */
    SET_LO8(eax, lf_logic(&fl, LO8(eax) ^ LO8(eax), 0xFFu, 0x80u));
    /* 1DFDFB: movss dword ptr [edi + 0x75986c], xmm0 */
    U32((edi + 0x75986Cu), 0) = xm0.u[0];
    /* 1DFE03: mov esi, 1 */
    esi = 0x1u;
    /* 1DFE08: divss xmm1, xmm0 */
    xm1.f[0] = xm1.f[0] / xm0.f[0];
    /* 1DFE0C: mov byte ptr [edi + 0x75966c], al */
    U8((edi + 0x75966Cu), 0) = (uint8_t)(LO8(eax));
    /* 1DFE12: movss dword ptr [esp + 0xc], xmm1 */
    P_U32((esp + 0xCu), 0) = xm1.u[0];
    /* 1DFE18: mov byte ptr [edi + 0x75976c], al */
    U8((edi + 0x75976Cu), 0) = (uint8_t)(LO8(eax));
    /* 1DFE1E: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
L_1DFE22: ;
    /* 1DFE22: fild dword ptr [esp + 8] */
    fp[0] = x87_ild((int32_t)P_U32((esp + 0x8u), 0));
    /* 1DFE26: fmul dword ptr [0x3b1a6c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A6Cu, 0))));
    /* 1DFE2C: fst dword ptr [esp + 8] */
    P_U32((esp + 0x8u), 0) = lf_f2u(x87_f32d(fp[0]));
    /* 1DFE30: fld dword ptr [esp + 0xc] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0xCu), 0)));
    /* 1DFE34: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 1DFE39: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1DFE3F: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1DFE45: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1DFE4A: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* 1DFE4E: fld dword ptr [esp + 0x14] */
    fp[1] = x87_ld(xb_u2f(P_U32((esp + 0x14u), 0)));
    /* 1DFE52: mov byte ptr [edi + esi + 0x75966c], al */
    U8((edi + esi + 0x75966Cu), 0) = (uint8_t)(LO8(eax));
    /* 1DFE59: call 0x24524c */
    fp[0] = pow(fp[0], fp[1]);
    /* 1DFE5E: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1DFE64: fadd dword ptr [0x3b1a44] */
    fp[0] = x87_add(fp[0], x87_ld(xb_u2f(U32(0x003B1A44u, 0))));
    /* 1DFE6A: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1DFE6F: mov byte ptr [edi + esi + 0x75976c], al */
    U8((edi + esi + 0x75976Cu), 0) = (uint8_t)(LO8(eax));
    /* 1DFE76: inc esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_inc(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 1DFE77: cmp esi, 0x100 */
    (void)lf_sub(&fl, esi, 0x100u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFE7D: mov dword ptr [esp + 8], esi */
    P_U32((esp + 0x8u), 0) = (uint32_t)(esi);
    /* 1DFE81: jl 0x1dfe22 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_1DFE22; }
    /* 1DFE83: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 1DFE84: mov eax, 1 */
    eax = 0x1u;
    /* 1DFE89: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 1DFE8A: add esp, 8 */
    esp = lf_add(&fl, esp, 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 1DFE8D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
