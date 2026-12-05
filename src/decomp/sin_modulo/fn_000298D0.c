// @difftest ret=u32
/* 0x000298D0 — devuelve la constante 0x9 (método trivial: mov eax, 9 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000298D0(void)
{
    XB_COV(1395);
    return 0x9u;
}
