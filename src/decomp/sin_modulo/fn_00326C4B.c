// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=void
/* 0x00326C4B — inicializa campos de un objeto: guarda el primer argumento de pila en +8,
 * el segundo en +0, y establece en 0x100 los campos +0x4C, +0x50, +0x54 y +0x58.
 * Convención: thiscall (ECX), dos argumentos en pila (ret 8). */
#include "decomp/decomp.h"

void fn_00326C4B(uint32_t obj, uint32_t a0, uint32_t a1)
{
    U32(obj, 8) = a0;
    U32(obj, 0) = a1;
    U32(obj, 0x4C) = 0x100;
    U32(obj, 0x50) = 0x100;
    U32(obj, 0x54) = 0x100;
    U32(obj, 0x58) = 0x100;
}
