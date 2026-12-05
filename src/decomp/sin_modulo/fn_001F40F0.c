// @difftest ret=u32
/* 0x001F40F0 — devuelve la dirección del descriptor/objeto global en 0x003C1288.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F40F0(void)
{
    return 0x003C1288;
}
