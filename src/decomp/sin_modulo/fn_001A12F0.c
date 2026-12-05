// @difftest args=ecx:ptr,edx:ptr ret=f32
/* 0x001A12F0 — separación entre dos participantes (SSE): (a+0xC − b+8) + |pa − pb| (posiciones de
 * sus nodos D_00642FF0 por el byte +0x49), al menos 0; menos D_003B1C30 en modos 3 y 5 o
 * D_003A5E08 en el 4. Ghidra la da por vacía. Convención: a en ECX, b en EDX; resultado en XMM0. */
/* NOMBRE: (sin nombre) — separación entre dos participantes (SSE): (a+0xC − b+8) + |pa − pb| (posiciones de * sus nodos D_00642FF0 por el byte +0x49), al menos 0; menos D_003B1C30 en modos 3 y 5 o * D_003A5E08 en el 4. Ghidra la da por vacía. Convención: a en ECX,  */
#include "decomp/decomp.h"

extern uint8_t D_00642FF0[];
extern const float D_003B1C30, D_003A5E08;

float fn_001A12F0(uint32_t a, uint32_t b)
{
    XB_COV(899);
    XB_SIN_ENT("fn_001A12F0"); /* SINENT */
    uint32_t pb = XA(D_00642FF0) + U8(b, 0x49) * 0x50u;
    uint32_t pa = XA(D_00642FF0) + U8(a, 0x49) * 0x50u;
    float dx = F32(pa, 0) - F32(pb, 0), dy = F32(pa, 4) - F32(pb, 4), dz = F32(pa, 8) - F32(pb, 8);
    float d = __builtin_sqrtf((dx * dx + dy * dy) + dz * dz), v;
    int8_t m;
    v = F32(a, 0xC) - F32(b, 8);
    v = v + d;
    if (0.0f > v) v = 0.0f;
    m = S8(a, 0x4D);
    if (m == 3 || m == 5) return v - D_003B1C30;
    if (m == 4) return v - D_003A5E08;
    return v;
}
