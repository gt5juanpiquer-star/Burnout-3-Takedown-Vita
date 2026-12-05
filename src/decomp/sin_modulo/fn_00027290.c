// @difftest ret=u32
/* 0x00027290 — devuelve la constante 0x2 (método trivial: mov eax, 2 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00027290(void)
{
    XB_COV(1350);
    return 0x2u;
}
