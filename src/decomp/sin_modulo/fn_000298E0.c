// @difftest ret=u32
/* 0x000298E0 — devuelve la constante 0x5 (método trivial: mov eax, 5 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000298E0(void)
{
    XB_COV(1396);
    return 0x5u;
}
