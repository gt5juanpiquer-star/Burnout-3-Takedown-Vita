// @difftest args=ecx:ptr ret=u32
/* 0x001BCBC0 — acceso mínimo a un campo (mov eax, dword ptr [ecx + 0x30] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001BCBC0(uint32_t ecx)
{
    XB_COV(3958);
    return U32(ecx, 0x30u);
}
