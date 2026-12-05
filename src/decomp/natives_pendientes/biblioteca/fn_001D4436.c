// @difftest ret=u32
/* 0x001D4436 — devuelve el valor de la variable global en 0x00755154.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001D4436(void)
{
    return U32(0x00755154, 0);
}
