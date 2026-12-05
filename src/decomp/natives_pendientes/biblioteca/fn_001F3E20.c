// @difftest ret=void calls=fn_001F1550:s0,s1,s2,s3,s4
/* 0x001F3E20 — llama a fn_001F1550 con cinco parámetros constantes (4, 0x501, 0x001F3CE0,
 * 0x001F3DA0, 0x001F3DF0) y almacena el resultado en el puntero/variable global 0x0041B7A8.
 * Convención: sin argumentos (void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F3E20(void)
{
    U32(0x0041B7A8, 0) = fn_001F1550(4, 0x501, 0x001F3CE0, 0x001F3DA0, 0x001F3DF0);
}
