// @difftest ret=u32
/* 0x001F5E90 — devuelve la constante/puntero 0x0041B7E4.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F5E90(void)
{
    return 0x0041B7E4;
}
