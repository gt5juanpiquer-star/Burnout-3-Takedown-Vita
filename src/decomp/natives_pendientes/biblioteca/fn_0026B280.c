// @difftest ret=void calls=fn_00063D80:eax
/* 0x0026B280 — inicializa las vtables del objeto global en 0x00559750 delegando en fn_00063D80.
 * Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0026B280(void)
{
    fn_00063D80(0x00559750);
}
