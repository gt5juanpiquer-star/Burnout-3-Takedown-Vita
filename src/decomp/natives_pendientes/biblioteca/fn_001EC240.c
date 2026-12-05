// @difftest ret=u32
/* 0x001EC240 — devuelve el puntero/dirección constante 0x003C10E8.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001EC240(void)
{
    return 0x003C10E8;
}
