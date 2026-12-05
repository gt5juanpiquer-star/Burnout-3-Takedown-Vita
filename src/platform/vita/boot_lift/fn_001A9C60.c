// @difftest args=ecx:k00500000,edx:u32 ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001A9C60 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001A9C60(uint32_t ecx, uint32_t edx)
{
    XB_COV(3747);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_1A9C60: ;
    /* 1A9C60: mov dl, byte ptr [ecx + 0x216] */
    SET_LO8(edx, U8((ecx + 0x216u), 0));
    /* 1A9C66: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 1A9C68: cmp dl, 0xff */
    (void)lf_sub(&fl, LO8(edx), 0xFFu, 0xFFu, 0x80u);
    /* 1A9C6B: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 1A9C6E: ret  */
    goto Lret;
Lret:
    return eax;
}
