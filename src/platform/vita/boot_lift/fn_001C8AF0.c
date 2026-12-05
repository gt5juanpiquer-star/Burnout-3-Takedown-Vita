// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x001C8AF0 — elevado automáticamente de 5 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_001C8AF0(uint32_t ecx)
{
    XB_COV(4104);
L_1C8AF0: ;
    /* 1C8AF0: mov byte ptr [ecx + 0x4c], 0 */
    U8((ecx + 0x4Cu), 0) = (uint8_t)(0x0u);
    /* 1C8AF4: ret  */
    goto Lret;
Lret:
    return;
}
