// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x001BCB80 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_001BCB80(uint32_t ecx)
{
    XB_COV(3955);
    uint32_t eax = 0;
L_1BCB80: ;
    /* 1BCB80: lea eax, [ecx + 0x2c4] */
    eax = (ecx + 0x2C4u);
    /* 1BCB86: ret  */
    goto Lret;
Lret:
    return eax;
}
