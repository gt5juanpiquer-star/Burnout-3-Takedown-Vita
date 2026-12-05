// @difftest ret=void calls=fn_001DEB10:s0,s1,s2,s3,s4
/* 0x001DC080 — llamada a biblioteca con parámetros fijos (0x18, 0x40C, 0, 0, 0) y guarda
 * el resultado en el global 0x00759648.
 * Convención: cdecl / void(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001DC080(void)
{
    U32(0x00759648, 0) = fn_001DEB10(0x18, 0x40C, 0, 0, 0);
}
