// @difftest ret=u32
/* 0x000156C0 — devuelve la constante 0x6 (método trivial: mov eax, 6 ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_000156C0(void)
{
    XB_COV(1145);
    return 0x6u;
}
