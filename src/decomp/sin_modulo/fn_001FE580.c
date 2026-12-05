// @difftest args=s0:ptr ret=u32 campos=a0+4:=a0
/* 0x001FE580 — cuenta los elementos de una lista circular enlazada simple a partir del nodo
 * centinela (+4 siguiente nodo), recorriéndola hasta volver al nodo inicial.
 * Convención: argumento en la pila (s0, cdecl), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FE580(uint32_t a0)
{
    uint32_t count = 0;
    uint32_t curr = U32(a0, 4);
    while (curr != a0) {
        curr = U32(curr, 4);
        count++;
    }
    return count;
}
