// @difftest ret=u32
/* 0x00015700 — devuelve la constante 0xF (método trivial: mov eax, 0xf ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015700(void)
{
    XB_COV(1148);
    return 0xFu;
}
