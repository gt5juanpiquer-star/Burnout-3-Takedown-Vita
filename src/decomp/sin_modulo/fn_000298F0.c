// @difftest ret=u32
/* 0x000298F0 — devuelve la constante 0x1 (método trivial: mov al, 1 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000298F0(void)
{
    XB_COV(1397);
    return 0x1u;
}
