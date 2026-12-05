// @difftest args=s0:ptr ret=u32
/* 0x003303B2 — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 0x14] ; ret 4). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_003303B2(uint32_t a_s0)
{
    XB_COV(7929);
    return U32(a_s0, 0x14u);
}
