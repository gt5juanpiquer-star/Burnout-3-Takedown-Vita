// @difftest args=ecx:ptr,edx:s8,xmm0:f32,s0:u32 ret=void globales=D_007530E3:u8,D_00557E30:u32 cases=4000 min=200
/* 0x00018100 — con las mismas condiciones que 0x00018010, si x es distinto del valor de +0xB54 del
 * jugador (ucomiss: también con NaN), guarda x·D_003A6D80. Convención: o en ECX, j en DL, x en XMM0,
 * f en la pila (ret 4). */
/* NOMBRE: (sin nombre) — con las mismas condiciones que 0x00018010, si x es distinto del valor de +0xB54 del * jugador (ucomiss: también con NaN), guarda x·D_003A6D80. Convención: o en ECX, j en DL, x en XMM0, * f en la pila (ret 4). */
#include "decomp/decomp.h"

extern uint8_t D_007530E3;
extern uint32_t D_00557E30;
extern const float D_003A6D80;

void fn_00018100(uint32_t o, int8_t j, float x, uint32_t f)
{
    XB_COV(79);
    XB_SIN_ENT("fn_00018100"); /* SINENT */
    if (U8(o, 0xB7C) || D_007530E3 || D_00557E30) return;
    if (!U8(o, (int32_t)S8(o, (int32_t)j + 0xB39) + 0xB3D)) return;
    if (!(f & 1)) return;
    if (x != F32(o, (int32_t)j * 4 + 0xB54)) F32(o, (int32_t)j * 4 + 0xB54) = x * D_003A6D80;
}
