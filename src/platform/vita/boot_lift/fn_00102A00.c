// @difftest args=ecx:ptr ret=u32 zonas=16 cases=1500 min=150 finitos=1
/* 0x00102A00 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint32_t fn_00102A00(uint32_t ecx)
{
    XB_COV(2987);
    uint32_t eax = 0;
L_102A00: ;
    /* 102A00: lea eax, [ecx + 0x4b8] */
    eax = (ecx + 0x4B8u);
    /* 102A06: ret  */
    goto Lret;
Lret:
    return eax;
}
