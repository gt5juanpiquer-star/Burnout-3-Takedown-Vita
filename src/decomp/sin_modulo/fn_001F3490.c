// @difftest ret=u32
/* 0x001F3490 — devuelve la constante 0x4 (método trivial: mov eax, 4 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001F3490(void)
{
    XB_COV(4870);
    return 0x4u;
}
