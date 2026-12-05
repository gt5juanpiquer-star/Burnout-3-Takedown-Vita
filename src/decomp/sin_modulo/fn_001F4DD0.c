// @difftest args=s0:ptr ret=u32 campos=a0+0x14:ptr
/* 0x001F4DD0 — inicializa una tabla de funciones en el objeto referenciado en +0x14 con cuatro
 * punteros (0x001F49E0, 0x001F4A70, 0x001F45E0, 0x001F5550) y devuelve 1.
 * Convención: cdecl, objeto en la pila (esp + 4). */
#include "decomp/decomp.h"

uint32_t fn_001F4DD0(uint32_t obj)
{
    uint32_t t = U32(obj, 0x14);
    U32(t, 0) = 0x001F49E0;
    U32(t, 4) = 0x001F4A70;
    U32(t, 8) = 0x001F45E0;
    U32(t, 0xC) = 0x001F5550;
    return 1;
}
