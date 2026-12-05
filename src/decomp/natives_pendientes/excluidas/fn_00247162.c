// @difftest ret=void calls=fn_002489AC:s0
/* 0x00247162 — llama a la función de biblioteca fn_002489AC con el valor 8 (limpieza de pila por el llamante).
 * Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00247162(void)
{
    fn_002489AC(8);
}
