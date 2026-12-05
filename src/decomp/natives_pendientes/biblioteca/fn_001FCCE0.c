// @difftest ret=u32
/* 0x001FCCE0 — devuelve la constante 0x2BB5C755. Convención: sin argumentos,
 * retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FCCE0(void)
{
    return 0x2BB5C755u;
}
