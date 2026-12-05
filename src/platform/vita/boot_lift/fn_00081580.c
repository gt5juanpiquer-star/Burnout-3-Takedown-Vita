// @difftest ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00081580 — elevado automáticamente de 11 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00081580(void)
{
    XB_COV(2050);
L_81580: ;
    /* 81580: mov dword ptr [0x556028], 0 */
    U32(0x00556028u, 0) = (uint32_t)(0x0u);
    /* 8158A: ret  */
    goto Lret;
Lret:
    return;
}
