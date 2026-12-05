// @difftest args=eax:idx,s0:u32 ret=u32
/* 0x00352290 — calcula un tamaño alineado a 64 bytes multiplicando el factor de la tabla
 * 0x0035C1A8 por b, y busca el primer tamaño de bloque en la tabla 0x0035C140 (26 entradas)
 * que sea mayor o igual; si ninguno lo cubre, devuelve el tamaño calculado.
 * Convención: índice en EAX, b en la pila (ret 4); retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_00352290(uint32_t a, uint32_t b)
{
    uint32_t sz;
    uint32_t i;

    sz = ((uint32_t)(U8(0x0035C1A8, a) & 0x3C) * b) >> 3;
    sz = (sz + 0x3F) & 0xFFFFFFC0u;

    for (i = 0; i < 0x1A; i++) {
        uint32_t bucket = U32(0x0035C140, i * 4);
        if (sz <= bucket) {
            return bucket;
        }
    }
    return sz;
}
