// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020C680 — asigna un valor en +0xB4 y activa el bit 0x800000 en +0x28 de un objeto, devolviendo el puntero al objeto.
 * Convención: argumentos en la pila (s0: objeto, s1: valor), cdecl (ret 0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0020C680(uint32_t s0_0, uint32_t s1_1)
{
    U32(s0_0, 0xB4) = s1_1;
    U32(s0_0, 0x28) |= 0x00800000u;
    return s0_0;
}
