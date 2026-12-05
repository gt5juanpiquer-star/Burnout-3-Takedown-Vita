// @difftest args=ecx:ptr ret=u32
/* 0x001BCBD0 — acceso mínimo a un campo (mov al, byte ptr [ecx + 0x22] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001BCBD0(uint32_t ecx)
{
    XB_COV(3959);
    return (0u & 0xFFFFFF00u) | U8(ecx, 0x22u);
}
