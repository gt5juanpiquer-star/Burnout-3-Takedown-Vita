// @difftest ret=u32
/* 0x0002BDE0 — devuelve la constante 0xB (método trivial: mov eax, 0xb ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0002BDE0(void)
{
    XB_COV(1442);
    return 0xBu;
}
