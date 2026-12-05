// @difftest ret=void calls=fn_002442B9:s0,s1
/* 0x00248907 — inicializa un bloque de memoria llamando a fn_002442B9 con 0x10000 y 0x30000.
 * Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00248907(void)
{
    fn_002442B9(0x00010000u, 0x00030000u);
}
