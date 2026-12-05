// @difftest args=ecx:k00500000 ret=void campos=D_004D5730+0x1B8:ptr globales=D_004D5730:k00700000 zonas=16 cases=1500 min=150 finitos=1
/* 0x0018E3E0 — elevado automáticamente de 15 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0018E3E0(uint32_t ecx)
{
    XB_COV(3649);
L_18E3E0: ;
    /* 18E3E0: mov byte ptr [ecx + 0x18fa], 0 */
    U8((ecx + 0x18FAu), 0) = (uint8_t)(0x0u);
    /* 18E3E7: mov byte ptr [ecx + 0x18fb], 1 */
    U8((ecx + 0x18FBu), 0) = (uint8_t)(0x1u);
    /* 18E3EE: ret  */
    goto Lret;
Lret:
    return;
}
