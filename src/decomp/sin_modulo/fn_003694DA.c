// @difftest args=s0:u32 ret=u32
/* 0x003694DA — devuelve la constante 0x80004001 (método trivial: mov eax, 0x80004001 ; ret 4). Nativa (19-nov, tools/decomp/triviales_nativas.py): la elevada
 * reservaba y liberaba pila simulada en cada llamada. */
#include "decomp/decomp.h"

uint32_t fn_003694DA(uint32_t a_s0)
{
    XB_COV(8777);
    (void)a_s0;
    return 0x80004001u;
}
