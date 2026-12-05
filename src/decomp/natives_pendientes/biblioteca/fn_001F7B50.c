// @difftest args=s0:ptr ret=u32 globales=D_0041B910:ptr
/* 0x001F7B50 — inserta el elemento en +0x28 a la cabeza de la lista global D_0041B910.
 * Convención: argumento en la pila (cdecl), devuelve la dirección del elemento en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F7B50(uint32_t s0_0)
{
    uint32_t eax = s0_0 + 0x28;
    uint32_t ecx, edx;
    U32(eax, 4) = 0;
    U32(eax, 0) = 0;
    ecx = U32(0x0041B910, 0);
    U32(eax, 0) = ecx;
    U32(eax, 4) = 0x0041B910;
    edx = U32(0x0041B910, 0);
    U32(edx, 4) = eax;
    U32(0x0041B910, 0) = eax;
    return eax;
}
