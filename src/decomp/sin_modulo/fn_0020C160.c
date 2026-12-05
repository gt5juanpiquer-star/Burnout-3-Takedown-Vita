// @difftest args=s0:ptr ret=u32
/* 0x0020C160 — acceso mínimo a un campo (mov eax, dword ptr [esp + 4] ; mov eax, dword ptr [eax + 0xa8] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_0020C160(uint32_t a_s0)
{
    XB_COV(5501);
    return U32(a_s0, 0xa8u);
}
