// @difftest args=eax:ptr ret=f32
/* 0x00038DD0 — longitud al cuadrado de un vector 3D: (x·x + y·y) + z·z, en ese orden (SSE).
 * Ghidra la da por vacía: pierde el retorno en XMM0. Convención: v en EAX (alineado a 16). */
/* NOMBRE: (sin nombre) — `FUN_00038BC0` and `FUN_00013C60` were checked instruction by instruction: */
#include "decomp/decomp.h"

float fn_00038DD0(uint32_t v)
{
    XB_COV(171);
    XB_SIN_ENT("fn_00038DD0"); /* SINENT */
    float x = F32(v, 0x0) * F32(v, 0x0), y = F32(v, 0x4) * F32(v, 0x4), z = F32(v, 0x8) * F32(v, 0x8);
    return (x + y) + z;
}
