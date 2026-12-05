// @difftest args=ecx:ptr,s0:u32 ret=u32 campos=a0+0x10:ptr
/* 0x001B4260 — calcula la dirección del elemento 'idx' (tamaño 0x38) dentro del arreglo
 * cuya base se encuentra en +0x10 del objeto.
 * Convención: thiscall (ECX), idx en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_001B4260(uint32_t o, uint32_t idx)
{
    return U32(o, 0x10) + idx * 0x38;
}
