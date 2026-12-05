// @difftest ret=u32 calls=fn_00248A5E:s0
/* 0x00247159 — reserva 8 bytes de memoria llamando a fn_00248A5E.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00247159(void)
{
    return fn_00248A5E(8);
}
