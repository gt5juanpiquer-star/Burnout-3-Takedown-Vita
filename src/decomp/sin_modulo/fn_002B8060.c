// @difftest ret=u32 calls=fn_000FC7D0:ebx
/* 0x002B8060 — inicializa el objeto global en 0x00572D30 llamando a fn_000FC7D0.
 * Convención: sin argumentos, objeto en EBX para el llamado; devuelve en EAX el resultado de fn_000FC7D0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002B8060(void)
{
    return fn_000FC7D0(0x00572D30);
}
