// @difftest ret=u32
/* 0x001F4E00 — devuelve la dirección de memoria 0x003C1398. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F4E00(void)
{
    return 0x003C1398;
}
