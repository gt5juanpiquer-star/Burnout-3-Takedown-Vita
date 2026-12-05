// @difftest ret=u32
/* 0x001DF270 — devuelve la dirección/constante 0x00759724.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DF270(void)
{
    return 0x00759724;
}
