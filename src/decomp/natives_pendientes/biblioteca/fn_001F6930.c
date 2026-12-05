// @difftest args=s0:ptr ret=u32 calls=fn_001FE580:s0
/* 0x001F6930 — ajusta el puntero recibido (+0xC) y delega por salto de cola en la
 * función de biblioteca fn_001FE580.
 * Convención: argumento en la pila (s0), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F6930(uint32_t s0_0)
{
    return fn_001FE580(s0_0 + 0xC);
}
