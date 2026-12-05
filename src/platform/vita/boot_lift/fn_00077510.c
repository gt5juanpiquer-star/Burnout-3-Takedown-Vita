// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00077510 — elevado automáticamente de 5 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00077510(uint32_t ecx)
{
    XB_COV(1951);
L_77510: ;
    /* 77510: mov byte ptr [ecx + 8], 0 */
    U8((ecx + 0x8u), 0) = (uint8_t)(0x0u);
    /* 77514: ret  */
    goto Lret;
Lret:
    return;
}
