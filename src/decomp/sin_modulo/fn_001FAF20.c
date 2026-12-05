// @difftest args=s0:ptr,s1:u32 ret=void
/* 0x001FAF20 — activa o desactiva el bit 0x10 en el campo +0x54 de un objeto según si el segundo
 * argumento es distinto de cero. Convención: argumentos en la pila (s0 = objeto, s1 = valor),
 * cdecl (ret sin pop). */
#include "decomp/decomp.h"

void fn_001FAF20(uint32_t obj, uint32_t enable)
{
    uint32_t flags = U32(obj, 0x54);
    if (enable) {
        flags |= 0x10;
    } else {
        flags &= ~0x10u;
    }
    U32(obj, 0x54) = flags;
}
