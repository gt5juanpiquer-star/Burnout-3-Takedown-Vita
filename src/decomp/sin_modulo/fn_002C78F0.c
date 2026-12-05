// @difftest ret=void
/* 0x002C78F0 — inicializa el vector de cuatro floats en D_0060E370..D_0060E37C con las constantes
 * de D_003A392C, D_003A3930, D_003B1C10 y D_003B1FDC. Convención: sin argumentos, void. */
#include "decomp/decomp.h"

void fn_002C78F0(void)
{
    U32(0x0060E370, 0) = U32(0x003A392C, 0);
    U32(0x0060E374, 0) = U32(0x003A3930, 0);
    U32(0x0060E378, 0) = U32(0x003B1C10, 0);
    U32(0x0060E37C, 0) = U32(0x003B1FDC, 0);
}
