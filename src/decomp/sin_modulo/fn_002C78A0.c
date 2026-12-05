// @difftest ret=void
/* 0x002C78A0 — inicializa el bloque de cuatro floats en 0x0060E3C0..0x0060E3CC copiando las
 * constantes D_003A392C, D_003A3930, D_003B1C10 y D_003B20C4. Convención: sin argumentos (void). */
#include "decomp/decomp.h"

void fn_002C78A0(void)
{
    U32(0x0060E3C0, 0) = U32(0x003A392C, 0);
    U32(0x0060E3C4, 0) = U32(0x003A3930, 0);
    U32(0x0060E3C8, 0) = U32(0x003B1C10, 0);
    U32(0x0060E3CC, 0) = U32(0x003B20C4, 0);
}
