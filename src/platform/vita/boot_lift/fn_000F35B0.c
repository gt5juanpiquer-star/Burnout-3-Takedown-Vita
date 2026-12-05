/* 0x000F35B0 — elevado automáticamente de 41 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern float xb_xm0_ret;

uint32_t fn_000F35B0(uint32_t esi, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(2910);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(960), esp;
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
    esp = lf_base + 960 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_F35B0: ;
    /* F35B0: fld dword ptr [esp + 4] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x4u), 0)));
    /* F35B4: fmul dword ptr [0x3a6d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D90u, 0))));
    /* F35BA: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F35BF: fld dword ptr [esp + 8] */
    fp[0] = x87_ld(xb_u2f(P_U32((esp + 0x8u), 0)));
    /* F35C3: fmul dword ptr [0x3a6d90] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003A6D90u, 0))));
    /* F35C9: mov word ptr [esi + 0x30], ax */
    U16((esi + 0x30u), 0) = (uint16_t)(LO16(eax));
    /* F35CD: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* F35D2: mov word ptr [esi + 0x32], ax */
    U16((esi + 0x32u), 0) = (uint16_t)(LO16(eax));
    /* F35D6: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    xb_xm0_ret = xm0.f[0];
    return eax;
}
