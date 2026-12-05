// @difftest args=ecx:ptr ret=u32
/* 0x00027030 — acceso mínimo a un campo (mov al, byte ptr [ecx + 0x51] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00027030(uint32_t ecx)
{
    XB_COV(1340);
    return (0u & 0xFFFFFF00u) | U8(ecx, 0x51u);
}
