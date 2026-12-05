// @difftest ret=u32 globales=D_0036BBC8:ptr
/* 0x001D0340 — devuelve el valor de la primera palabra apuntada por el puntero global en 0x0036BBC8.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001D0340(void)
{
    return U32(U32(0x0036BBC8, 0), 0);
}
