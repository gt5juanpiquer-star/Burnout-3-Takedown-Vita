// @difftest args=s0:ptr,s1:idx,s2:f32,s3:ptr ret=void x87
/* 0x0022BB60 — dst[i] = scale * src[i] para i en [0, n) (el original lo desenrolla de 4 en 4
 * con la FPU x87; el orden de lectura/escritura es el mismo).
 * Convención original: __cdecl(src, n, scale, dst).  Prueba: tests/difftest/fn_0022BB60.py */
/* NOMBRE: (sin nombre) — dst[i] = scale * src[i] para i en [0, n) (el original lo desenrolla de 4 en 4 * con la FPU x87; el orden de lectura/escritura es el mismo). * Convención original: __cdecl(src, n, scale, dst). Prueba: tests/difftest/fn_0022BB60.py */
#include "decomp/decomp.h"

void fn_0022BB60(uint32_t src, int32_t n, float scale, uint32_t dst)
{
    XB_COV(1110);
    XB_SIN_ENT("fn_0022BB60"); /* SINENT */
    int32_t i;
    for (i = 0; i < n; i++)
        F32(dst, i * 4) = scale * F32(src, i * 4);
}
