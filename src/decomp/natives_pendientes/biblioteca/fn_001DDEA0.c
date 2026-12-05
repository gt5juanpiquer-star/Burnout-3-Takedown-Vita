// @difftest ret=u32
/* 0x001DDEA0 — pone a cero la variable global 0x00759640 y devuelve 1. Convención: sin argumentos,
 * retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DDEA0(void)
{
    U32(0x00759640, 0) = 0;
    return 1;
}
