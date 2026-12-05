// @difftest args=s0:ptr,s1:idx ret=u32 campos=a0+0x17a8:idx
/* 0x00211010 — comprueba si el valor en +0x17A8 coincide con el segundo argumento; si coincide
 * devuelve el campo en +0x17AC, de lo contrario devuelve 4. Convención: cdecl (argumentos en pila). */
#include "decomp/decomp.h"

uint32_t fn_00211010(uint32_t s0_0, uint32_t s1_1)
{
    if (U32(s0_0, 0x17A8) == s1_1) {
        return U32(s0_0, 0x17AC);
    }
    return 4;
}
