// @difftest ret=u32
/* 0x001DAF80 — acceso mínimo a un campo (mov eax, dword ptr [0x41ae78] ; ret). Nativa (19-nov, tools/decomp/getters_nativos.py): la elevada reservaba y
 * liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_001DAF80(void)
{
    XB_COV(4450);
    return U32(0x41ae78u, 0);
}
