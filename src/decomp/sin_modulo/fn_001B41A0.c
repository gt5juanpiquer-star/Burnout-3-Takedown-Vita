// @difftest args=ecx:ptr,s0:u32 ret=u32 campos=a0+0x1C:ptr
/* 0x001B41A0 — devuelve la dirección del elemento idx de una tabla de estructuras
 * de tamaño 0x160 (352 bytes) cuya base está en +0x1C: base + idx * 0x160.
 * Convención: thiscall (objeto en ECX), idx en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_001B41A0(uint32_t obj, uint32_t idx)
{
    return U32(obj, 0x1C) + idx * 0x160;
}
