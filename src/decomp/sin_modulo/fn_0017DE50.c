// @difftest args=ebx:ptr,esi:ptr,edi:ptr ret=void
/* 0x0017DE50 — marca al rival 'r' como visto (+0x4B0 + i) y sube a D_003A6D84 su valor en la
 * tabla por equipo (+0x228; fila = equipo·0x42) si era menor. El equipo sale de r+0x218 o, si hay
 * jugador, de su +0x13F4 → +0x19BC. Convención: jugador en EBX, obj en ESI, r en EDI. */
/* NOMBRE: (sin nombre) — marca al rival 'r' como visto (+0x4B0 + i) y sube a D_003A6D84 su valor en la * tabla por equipo (+0x228; fila = equipo·0x42) si era menor. El equipo sale de r+0x218 o, si hay * jugador, de su +0x13F4 → +0x19BC. Convención: jugador en EBX,  */
#include "decomp/decomp.h"

extern const float D_003A6D84;

void fn_0017DE50(uint32_t j, uint32_t o, uint32_t r)
{
    XB_COV(751);
    XB_SIN_ENT("fn_0017DE50"); /* SINENT */
    float f = D_003A6D84;
    int32_t i = 0, k;
    int8_t eq;
    if (U8(o, 0x4AF) == 0) return;
    while (U32(o, 0x18 + i * 4) != r)
        if (++i >= U8(o, 0x4AF)) return;
    eq = j == 0 ? S8(r, 0x218) : S8(U32(j, 0x13F4), 0x19BC);
    k = eq * 0x42 + i;
    U8(o, 0x4B0 + i) = 1;
    if (F32(o, 0x228 + k * 4) < f) F32(o, 0x228 + k * 4) = f;
}
