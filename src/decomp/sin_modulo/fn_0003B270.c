// @difftest args=eax:ptr ret=u8
/* 0x0003B270 — ¿es |v|² (x·x + y·y + z·z, en ese orden) menor que D_003B1CDC? Falso con NaN.
 * Solo cuenta AL. Convención: v en EAX (alineado a 16). */
/* NOMBRE: (sin nombre) — `FUN_0003B060` @0x001211A3, normalise `FUN_00011640` @0x001211BE; || degenerate crosses skipped by FUN_0003B060 @0x00108B32) */
#include "decomp/decomp.h"

extern const float D_003B1CDC;

uint8_t fn_0003B270(uint32_t v)
{
    XB_COV(174);
    XB_SIN_ENT("fn_0003B270"); /* SINENT */
    float x = F32(v, 0x0) * F32(v, 0x0), y = F32(v, 0x4) * F32(v, 0x4), z = F32(v, 0x8) * F32(v, 0x8);
    float s = (x + y) + z;
    return D_003B1CDC > s;
}
