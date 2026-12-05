// @difftest ret=void
/* 0x0036A223 — inicializa una tabla de 4 elementos de 28 bytes a partir de 0x0041D598:
 * asigna 0x00371474 en offset 0 y pone a cero el resto del elemento (+4..+0x14).
 * Convención: sin argumentos. */
#include "decomp/decomp.h"

void fn_0036A223(void)
{
    uint32_t a = 0x0041D5A0;
    int i;
    for (i = 0; i < 4; i++) {
        U32(a - 8, 0) = 0x00371474;
        U32(a - 4, 0) = 0;
        U16(a, 0) = 0;
        U8(a, 2) = 0;
        U8(a, 3) = 0;
        U32(a, 4) = 0;
        U32(a, 8) = 0;
        U32(a, 0xC) = 0;
        U32(a, 0x10) = 0;
        a += 0x1C;
    }
}
