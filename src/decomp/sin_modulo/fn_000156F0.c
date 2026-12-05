// @difftest ret=u32
/* 0x000156F0 — devuelve la constante 0xD (método trivial: mov eax, 0xd ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000156F0(void)
{
    XB_COV(1147);
    return 0xDu;
}
