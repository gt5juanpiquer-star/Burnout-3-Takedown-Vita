// @difftest args=eax:ptr ret=void
/* 0x00011640 — normaliza un vector de 4 floats: k = D_0038364C / sqrt((x*x + y*y) + z*z) y
 * multiplica las 4 componentes (también w) por k. SQRTSS/DIVSS: exacto en IEEE.
 * Convención original: v en EAX (alineado a 16). */
/* NOMBRE: (sin nombre) — `FUN_0003B060` @0x001211A3, normalise `FUN_00011640` @0x001211BE; || (FUN_001b0fe0 + FUN_00011640). C1_V1: 49/49 units, 67,547 triangles, bounds */
#include "decomp/decomp.h"

extern const float D_0038364C;

void fn_00011640(uint32_t v)
{
    XB_COV(14);
    XB_SIN_ENT("fn_00011640"); /* SINENT */
    float x = F32(v, 0x0), y = F32(v, 0x4), z = F32(v, 0x8), w = F32(v, 0xC);
    float k = D_0038364C / __builtin_sqrtf((x * x + y * y) + z * z);
    F32(v, 0x0) = x * k;
    F32(v, 0x4) = y * k;
    F32(v, 0x8) = z * k;
    F32(v, 0xC) = w * k;
}
