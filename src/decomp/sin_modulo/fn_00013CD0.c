// @difftest args=eax:ptr ret=f32
/* 0x00013CD0 — longitud de un vector 3D: sqrt((x·x + y·y) + z·z) (SSE). Ghidra la da por
 * vacía: pierde el retorno en XMM0. Convención: v en EAX (alineado a 16). */
/* NOMBRE: (sin nombre) — `FUN_00013C10` is `sqrt(v.x² + v.y² + v.z²)` — MULPS + two SHUFPS(0x39) || Everything §1 lists — FUN_00013C10 (the step and `score+0x288`), FUN_00194A80 */
#include "decomp/decomp.h"

float fn_00013CD0(uint32_t v)
{
    XB_COV(41);
    XB_SIN_ENT("fn_00013CD0"); /* SINENT */
    float x = F32(v, 0x0) * F32(v, 0x0), y = F32(v, 0x4) * F32(v, 0x4), z = F32(v, 0x8) * F32(v, 0x8);
    return __builtin_sqrtf((x + y) + z);
}
