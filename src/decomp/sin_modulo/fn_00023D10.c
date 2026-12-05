// @difftest ret=u32
/* 0x00023D10 — devuelve la constante 0x0 (método trivial: xor al, al ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00023D10(void)
{
    XB_COV(1292);
    return 0x0u;
}
