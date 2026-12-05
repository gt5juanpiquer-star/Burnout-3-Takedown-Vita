// @difftest ret=u32
/* 0x001DEA80 — devuelve la dirección 0x003C0E90.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DEA80(void)
{
    return 0x003C0E90;
}
