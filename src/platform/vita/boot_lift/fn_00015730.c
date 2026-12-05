// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00015730 — elevado automáticamente de 5 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00015730(uint32_t ecx)
{
    XB_COV(1151);
L_15730: ;
    /* 15730: mov byte ptr [ecx + 0x49], 1 */
    U8((ecx + 0x49u), 0) = (uint8_t)(0x1u);
    /* 15734: ret  */
    goto Lret;
Lret:
    return;
}
