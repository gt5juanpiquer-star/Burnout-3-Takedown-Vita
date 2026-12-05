// @difftest ret=u32
/* 0x001EC250 — devuelve la constante 0x003C1140.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001EC250(void)
{
    return 0x003C1140;
}
