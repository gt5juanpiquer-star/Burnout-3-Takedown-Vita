// @difftest args=eax:idx2,ecx:ptr ret=u32 zonas=32
/* 0x000186D0 — suma de comprobación del bloque i (0xEA00 bytes cada uno, desde +0x1C): suma de las
 * 0xE81·4 palabras de 32 bits, de cuatro en cuatro. Convención: i en EAX, o en ECX. */
/* NOMBRE: (sin nombre) — suma de comprobación del bloque i (0xEA00 bytes cada uno, desde +0x1C): suma de las * 0xE81·4 palabras de 32 bits, de cuatro en cuatro. Convención: i en EAX, o en ECX. */
#include "decomp/decomp.h"

uint32_t fn_000186D0(uint32_t i, uint32_t o)
{
    XB_COV(86);
    XB_SIN_ENT("fn_000186D0"); /* SINENT */
    uint32_t p = i * 0xEA00 + o + 0x1C + 8, s = 0, n;
    for (n = 0xE81; n; n--, p += 0x10)
        s += U32(p, -8) + U32(p, -4) + U32(p, 4) + U32(p, 0);
    return s;
}
