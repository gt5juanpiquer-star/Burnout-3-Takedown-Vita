// @difftest ret=void calls=fn_00064430:eax
/* 0x0026B6D0 — inicializa la estructura global en 0x00567530 delegando en fn_00064430.
 * Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0026B6D0(void)
{
    fn_00064430(0x00567530);
}
