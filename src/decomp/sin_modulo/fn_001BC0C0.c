// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=u8
/* 0x001BC0C0 — guarda dos palabras de 32 bits en +0x40C y +0x410 de un objeto y devuelve 1.
 * Convención: thiscall (ECX), dos argumentos en la pila (ret 8); retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_001BC0C0(uint32_t obj, uint32_t a, uint32_t b)
{
    U32(obj, 0x40C) = a;
    U32(obj, 0x410) = b;
    return 1;
}
