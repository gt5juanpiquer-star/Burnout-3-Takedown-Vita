// @difftest ret=void
/* 0x00268730 — copia 48 bytes (12 dwords) desde el búfer global en 0x003FFBA0
 * hacia 0x005500D0. Convención: void(void). */
#include "decomp/decomp.h"

void fn_00268730(void)
{
    for (int i = 0; i < 0x30; i += 4) {
        U32(0x005500D0, i) = U32(0x003FFBA0, i);
    }
}
