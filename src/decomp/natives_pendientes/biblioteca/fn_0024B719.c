// @difftest ret=void
/* 0x0024B719 — pone a cero varias estructuras y variables globales: 257 bytes en 0x0076B980
 * (64 dwords y 1 byte hasta 0x0076BA80), 24 bytes en 0x0076BAA0 (6 dwords) y los dwords
 * en 0x0076BA84, 0x0076B964 y 0x0076B95C. Convención: void fn(void). */
#include "decomp/decomp.h"

void fn_0024B719(void)
{
    int i;
    for (i = 0; i < 0x100; i += 4) {
        U32(0x0076B980, i) = 0;
    }
    U8(0x0076BA80, 0) = 0;
    for (i = 0; i < 0x18; i += 4) {
        U32(0x0076BAA0, i) = 0;
    }
    U32(0x0076BA84, 0) = 0;
    U32(0x0076B964, 0) = 0;
    U32(0x0076B95C, 0) = 0;
}
