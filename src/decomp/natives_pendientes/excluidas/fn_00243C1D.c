// @difftest ret=u32 calls=fn_00244455:
/* 0x00243C1D — salto de cola a fn_00244455 (código de biblioteca).
 * Convención: sin argumentos, devuelve uint32_t en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00243C1D(void)
{
    return fn_00244455();
}
