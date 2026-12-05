// @difftest ret=u32
/* 0x00024F80 — devuelve la constante 0xE (método trivial: mov eax, 0xe ; ret). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00024F80(void)
{
    XB_COV(1315);
    return 0xEu;
}
