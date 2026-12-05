// @difftest args=ecx:ptr ret=u8
/* 0x00153BD0 — ¿está activo? Si +0x538: bit 0 de +0x564. Si no: estado (+0xC8) 4 o 2, o 1
 * con el bit 0x20 de +0xCC. Solo cuenta AL. Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — 2 music playing; when FUN_00153890() (song ended / cue) -> 0xB */
#include "decomp/decomp.h"

uint8_t fn_00153BD0(uint32_t o)
{
    XB_COV(638);
    XB_SIN_ENT("fn_00153BD0"); /* SINENT */
    int32_t s;
    if (U8(o, 0x538)) return U8(o, 0x564) & 1;
    s = S32(o, 0xC8);
    return s == 4 || s == 2 || (s == 1 && (U8(o, 0xCC) & 0x20));
}
