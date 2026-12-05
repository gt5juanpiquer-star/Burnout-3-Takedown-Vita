// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00077520 — elevado automáticamente de 5 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00077520(uint32_t ecx)
{
    XB_COV(1952);
L_77520: ;
    /* 77520: mov byte ptr [ecx + 8], 1 */
    U8((ecx + 0x8u), 0) = (uint8_t)(0x1u);
    /* 77524: ret  */
    goto Lret;
Lret:
    return;
}
