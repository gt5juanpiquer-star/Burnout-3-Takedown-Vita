// @difftest args=ecx:ptr ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x000155C0 — elevado automáticamente de 11 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_000155C0(uint32_t ecx)
{
    XB_COV(1137);
L_155C0: ;
    /* 155C0: mov dword ptr [ecx + 0x238], 0x19 */
    U32((ecx + 0x238u), 0) = (uint32_t)(0x19u);
    /* 155CA: ret  */
    goto Lret;
Lret:
    return;
}
