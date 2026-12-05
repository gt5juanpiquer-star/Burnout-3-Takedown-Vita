// @difftest args=ecx:ptr ret=u32
/* 0x002FF0DB — acceso mínimo a un campo (mov eax, dword ptr [ecx + 8] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_002FF0DB(uint32_t ecx)
{
    XB_COV(7416);
    return U32(ecx, 0x8u);
}
