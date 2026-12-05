// @difftest args=s0:ptr ret=u32 globales=D_0041BC18:ptr
/* 0x001FC3C0 — inserta el enlace en +0x28 de un objeto a la cabeza de la lista doblemente enlazada
 * D_0041BC18, limpia el bit 0 de +0x8A (nodo + 0x62) y devuelve 1. Convención: cdecl, objeto en la
 * pila. */
#include "decomp/decomp.h"

uint32_t fn_001FC3C0(uint32_t o)
{
    uint32_t n = o + 0x28;
    U32(n, 4) = 0;
    U32(n, 0) = U32(0x0041BC18, 0);
    U32(n, 4) = 0x0041BC18u;
    U32(U32(0x0041BC18, 0), 4) = n;
    U32(0x0041BC18, 0) = n;
    U8(n, 0x62) &= 0xFEu;
    return 1;
}
