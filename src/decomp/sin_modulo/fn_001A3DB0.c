// @difftest args=eax:ptr ret=void calls=fn_001A0CE0:eax:vobj zonas=64 campos=a0+0x3636C:ptr cases=2000
/* 0x001A3DB0 — si o tiene objetivo actual (+0x3636C), lo cambia por el registro de su ruta (byte
 * +0x44 del objetivo: D_0063E060 + ruta·0x50, 0 si es 0xFF), toma con fn_001A0CE0 el elemento del
 * objetivo anterior, marca su id (byte +0x49) en el mapa de bits de o (+0x36300, 32 por palabra)
 * y le pone el bit 3 del byte +0x4B. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — `FUN_001A41A0` physical FIFO append, `FUN_001A3A10` agent LIFO pop, `FUN_001A3A80` || `manager+0x3636C` via `FUN_001A3A10`. `FUN_001A41A0` appends released */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001A3DB0(uint32_t o)
{
    XB_COV(913);
    XB_SIN_ENT("fn_001A3DB0"); /* SINENT */
    uint32_t t = U32(o, 0x3636C), e;
    uint8_t r, id;
    if (!t) return 0;
    r = U8(t, 0x44);
    U32(o, 0x3636C) = r == 0xFF ? 0 : r * 0x50u + 0x0063E060u;
    e = fn_001A0CE0(t);
    id = U8(e, 0x49);
    U32(o, 0x36300 + (id >> 5) * 4) |= 1u << (id & 31);
    U8(e, 0x4B) |= 8;
    return e;      /* el original devuelve en EAX el resultado de fn_001A0CE0 */
}
