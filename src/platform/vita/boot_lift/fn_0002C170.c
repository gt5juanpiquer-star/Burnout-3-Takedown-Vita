// @difftest args=ecx:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0002C170 — elevado automáticamente de 8 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0002C170(uint32_t ecx)
{
    XB_COV(1452);
    uint32_t eax = 0;
    LF fl = {0, 0, 0, 0, 0};
L_2C170: ;
    /* 2C170: cmp dword ptr [ecx + 0x68], 8 */
    (void)lf_sub(&fl, U32((ecx + 0x68u), 0), 0x8u, 0xFFFFFFFFu, 0x80000000u);
    /* 2C174: sete al */
    SET_LO8(eax, (CC_E(fl) ? 1u : 0u));
    /* 2C177: ret  */
    goto Lret;
Lret:
    return (uint8_t)LO8(eax);
}
