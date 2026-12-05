// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x00204AC0 — escribe un valor dword en la dirección apuntada por p (originalmente xchg)
 * y devuelve el propio puntero p. Convención: cdecl, argumentos en pila (esp+4, esp+8), ret 0. */
#include "decomp/decomp.h"

uint32_t fn_00204AC0(uint32_t p, uint32_t val)
{
    U32(p, 0) = val;
    return p;
}
