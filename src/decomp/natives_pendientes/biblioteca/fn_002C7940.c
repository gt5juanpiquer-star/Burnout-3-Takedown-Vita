// @difftest ret=void
/* 0x002C7940 — inicializa el vector de cuatro floats en 0x0060E380..0x0060E38C con las constantes
 * de 0x003A394C, 0x003B07C8, 0x003A7D24 y 0x003B1A98. Convención: sin argumentos (void). */
#include "decomp/decomp.h"

void fn_002C7940(void)
{
    U32(0x0060E380, 0) = U32(0x003A394C, 0);
    U32(0x0060E384, 0) = U32(0x003B07C8, 0);
    U32(0x0060E388, 0) = U32(0x003A7D24, 0);
    U32(0x0060E38C, 0) = U32(0x003B1A98, 0);
}
