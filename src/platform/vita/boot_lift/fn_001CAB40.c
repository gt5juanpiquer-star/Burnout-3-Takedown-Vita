// @difftest args=eax:u32,ecx:k00500000 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x001CAB40 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_001CAB40(uint32_t eax, uint32_t ecx)
{
    XB_COV(4132);
L_1CAB40: ;
    /* 1CAB40: mov al, byte ptr [ecx + 0x2e05] */
    SET_LO8(eax, U8((ecx + 0x2E05u), 0));
    /* 1CAB46: ret  */
    goto Lret;
Lret:
    return (uint8_t)LO8(eax);
}
