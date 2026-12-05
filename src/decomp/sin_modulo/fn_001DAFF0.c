// @difftest ret=u32
/* 0x001DAFF0 — devuelve el valor de la variable global D_0041AE8C.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DAFF0(void)
{
    return U32(0x0041AE8C, 0);
}
