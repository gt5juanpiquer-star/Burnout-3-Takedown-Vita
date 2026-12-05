// @difftest ret=u32
/* 0x00026EB0 — devuelve la constante 0xA (método trivial: mov eax, 0xa ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00026EB0(void)
{
    XB_COV(1336);
    return 0xAu;
}
