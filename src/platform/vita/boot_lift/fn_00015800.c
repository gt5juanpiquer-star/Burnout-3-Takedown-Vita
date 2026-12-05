// @difftest args=eax:u32,ecx:ptr ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x00015800 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_00015800(uint32_t eax, uint32_t ecx)
{
    XB_COV(1164);
L_15800: ;
    /* 15800: mov al, byte ptr [ecx + 0x11e] */
    SET_LO8(eax, U8((ecx + 0x11Eu), 0));
    /* 15806: ret  */
    goto Lret;
Lret:
    return (uint8_t)LO8(eax);
}
