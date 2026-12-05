// @difftest ret=u32
/* 0x001F6980 — acceso mínimo a un campo (mov eax, dword ptr [0x41b888] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001F6980(void)
{
    XB_COV(4940);
    return U32(0x41b888u, 0);
}
