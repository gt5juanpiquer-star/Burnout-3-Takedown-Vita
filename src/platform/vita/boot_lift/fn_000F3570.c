/* 0x000F3570 — elevado automáticamente de 53 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_000F3570(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2909);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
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
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F3570: ;
    /* F3570: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* F3574: fmul dword ptr [0x3b1c3c] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C3Cu, 0))));
    /* F357A: fmul dword ptr [0x3a6d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D90u, 0))));
    /* F3580: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F3585: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* F3589: fmul dword ptr [0x3b1c38] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1C38u, 0))));
    /* F358F: mov word ptr [esi + 0x2c], ax */
    U16((esi + 0x2Cu), 0) = (uint16_t)(LO16(eax));
    /* F3593: fmul dword ptr [0x3a6d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D90u, 0))));
    /* F3599: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F359E: mov word ptr [esi + 0x2e], ax */
    U16((esi + 0x2Eu), 0) = (uint16_t)(LO16(eax));
    /* F35A2: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
