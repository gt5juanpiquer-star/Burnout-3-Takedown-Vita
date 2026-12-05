// @difftest args=eax:ptr,s0:s8,xmm0:f32,xmm1:f32,s1:f32,s2:u32 ret=void globales=D_007530E3:u8,D_00557E30:u32 cases=4000 min=200
/* 0x00018070 — como 0x00018010 pero para el récord de +0xB6C: si x lo supera, guarda y en +0xB64,
 * z en +0xB74 y x (acotado por arriba a D_003843C8) en +0xB6C. Convención: o en EAX, j, z y f en la
 * pila, x en XMM0, y en XMM1 (stdcall, ret 0xC). */
/* NOMBRE: (sin nombre) — como 0x00018010 pero para el récord de +0xB6C: si x lo supera, guarda y en +0xB64, * z en +0xB74 y x (acotado por arriba a D_003843C8) en +0xB6C. Convención: o en EAX, j, z y f en la * pila, x en XMM0, y en XMM1 (stdcall, ret 0xC). */
#include "decomp/decomp.h"

extern uint8_t D_007530E3;
extern uint32_t D_00557E30;
extern const float D_003843C8;

void fn_00018070(uint32_t o, int8_t j, float x, float y, float z, uint32_t f)
{
    XB_COV(78);
    XB_SIN_ENT("fn_00018070"); /* SINENT */
    uint32_t k;
    if (U8(o, 0xB7C) || D_007530E3 || D_00557E30) return;
    if (!U8(o, (int32_t)S8(o, (int32_t)j + 0xB39) + 0xB3D)) return;
    if (!(f & 1)) return;
    k = (int32_t)j * 4;
    if (x > F32(o, k + 0xB6C)) {
        F32(o, k + 0xB64) = y;
        F32(o, k + 0xB74) = z;
        F32(o, k + 0xB6C) = x;
        if (x > D_003843C8) F32(o, k + 0xB6C) = D_003843C8;
    }
}
