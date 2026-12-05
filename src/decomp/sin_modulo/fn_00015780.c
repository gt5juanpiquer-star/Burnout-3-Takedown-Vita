// @difftest args=ecx:ptr ret=u32
/* 0x00015780 — acceso mínimo a un campo (mov eax, dword ptr [ecx + 0x68] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_00015780(uint32_t ecx)
{
    XB_COV(1156);
    return U32(ecx, 0x68u);
}
