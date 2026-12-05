// @difftest args=ecx:ptr ret=void campos=a0+0x1B8:ptr zonas=16 cases=1500 min=150 finitos=1
/* 0x0001B010 — elevado automáticamente de 11 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0001B010(uint32_t ecx)
{
    XB_COV(1210);
L_1B010: ;
    /* 1B010: mov dword ptr [ecx + 0x1d0], 0x19 */
    U32((ecx + 0x1D0u), 0) = (uint32_t)(0x19u);
    /* 1B01A: ret  */
    goto Lret;
Lret:
    return;
}
