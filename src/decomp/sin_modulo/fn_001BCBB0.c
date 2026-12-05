// @difftest args=ecx:ptr ret=u32
/* 0x001BCBB0 — acceso mínimo a un campo (mov al, byte ptr [ecx + 0x20] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001BCBB0(uint32_t ecx)
{
    XB_COV(3957);
    return (0u & 0xFFFFFF00u) | U8(ecx, 0x20u);
}
