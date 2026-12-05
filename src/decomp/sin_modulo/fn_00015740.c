// @difftest args=ecx:ptr ret=u32
/* 0x00015740 — acceso mínimo a un campo (mov byte ptr [ecx + 0x4a], 1 ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015740(uint32_t ecx)
{
    XB_COV(1152);
    U8(ecx, 0x4au) = (uint8_t)0x1u;
    return 0u;
}
