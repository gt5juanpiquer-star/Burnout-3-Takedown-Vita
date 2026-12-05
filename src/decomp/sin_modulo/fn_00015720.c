// @difftest ret=u32
/* 0x00015720 — devuelve la constante 0x8 (método trivial: mov eax, 8 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015720(void)
{
    XB_COV(1150);
    return 0x8u;
}
