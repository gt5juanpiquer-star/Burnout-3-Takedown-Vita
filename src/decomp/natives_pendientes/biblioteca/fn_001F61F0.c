// @difftest ret=u32
/* 0x001F61F0 — devuelve el valor de la variable global en 0x0041B83C.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F61F0(void)
{
    return U32(0x0041B83C, 0);
}
