// @difftest args=s0:ptr ret=u32
/* 0x001D451D — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 8] ; ret 4). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001D451D(uint32_t a_s0)
{
    XB_COV(4367);
    return U32(a_s0, 0x8u);
}
