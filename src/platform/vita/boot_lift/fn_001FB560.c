// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1 x87
/* 0x001FB560 — elevado automáticamente de 30 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001FB560(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(5106);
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
    esp = lf_base + 80 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_1FB560: ;
    /* 1FB560: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 1FB564: fld dword ptr [eax] */
    fp[0] = x87_ld(xb_u2f(U32((eax), 0)));
    /* 1FB566: fmul dword ptr [0x3b1a84] */
    fp[0] = x87_mul(fp[0], x87_ld(xb_u2f(U32(0x003B1A84u, 0))));
    /* 1FB56C: call 0x2451a0 */
    { uint64_t t = x87_ftol64(fp[0]); eax = (uint32_t)t; edx = (uint32_t)(t >> 32); }
    /* 1FB571: mov ecx, dword ptr [esp + 4] */
    ecx = P_U32((esp + 0x4u), 0);
    /* 1FB575: mov byte ptr [ecx + 0x84], al */
    U8((ecx + 0x84u), 0) = (uint8_t)(LO8(eax));
    /* 1FB57B: mov eax, ecx */
    eax = ecx;
    /* 1FB57D: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
