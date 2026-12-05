// @difftest args=ecx:ptr ret=u8
/* 0x001A3450 — elige al azar uno de los tres bytes +0x363B4..+0x363B6 con el generador del
 * objeto (+0x36348/+0x3634C). Solo cuenta AL. Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — elige al azar uno de los tres bytes +0x363B4..+0x363B6 con el generador del * objeto (+0x36348/+0x3634C). Solo cuenta AL. Convención: obj en ECX. */
#include "decomp/decomp.h"

uint8_t fn_001A3450(uint32_t o)
{
    XB_COV(908);
    XB_SIN_ENT("fn_001A3450"); /* SINENT */
    uint32_t s0 = (U32(o, 0x36348) << 16) + (uint32_t)(S32(o, 0x36348) >> 16) + U32(o, 0x3634C);
    uint32_t r;
    U32(o, 0x36348) = s0;
    U32(o, 0x3634C) = s0 + U32(o, 0x3634C);
    r = U32(o, 0x36348) % 3u;
    if (r == 0) return U8(o, 0x363B4);
    if (r - 1 != 0) return U8(o, 0x363B6);
    return U8(o, 0x363B5);
}
