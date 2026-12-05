// @difftest args=s0:ptr,s1:u32,s2:u32,s3:idx ret=void
/* 0x001A2C00 — busca el par (a, b) en las 128 entradas de D_004D27C8 y, si está, copia su
 * valor de D_004D2DC8 a obj+0x34420 + slot·4. Convención: los cuatro en la pila (stdcall). */
/* NOMBRE: (sin nombre) — busca el par (a, b) en las 128 entradas de D_004D27C8 y, si está, copia su * valor de D_004D2DC8 a obj+0x34420 + slot·4. Convención: los cuatro en la pila (stdcall). */
#include "decomp/decomp.h"

extern const uint32_t D_004D27C8[], D_004D2DC8[];

void fn_001A2C00(uint32_t o, uint32_t a, uint32_t b, int32_t slot)
{
    XB_COV(905);
    XB_SIN_ENT("fn_001A2C00"); /* SINENT */
    int32_t i;
    for (i = 0; i < 0x80; i++)
        if (a == D_004D27C8[i * 2] && b == D_004D27C8[i * 2 + 1]) {
            U32(o, 0x34420 + slot * 4) = D_004D2DC8[i];
            return;
        }
}
