// @difftest args=s0:f32,s1:f32 ret=f32
/* 0x000199F0 — maxss(a, b): a si a > b; si no (o con NaN), b. Convención: cdecl, resultado en XMM0. */
/* NOMBRE: (sin nombre) — maxss(a, b): a si a > b; si no (o con NaN), b. Convención: cdecl, resultado en XMM0. */
#include "decomp/decomp.h"

float fn_000199F0(float a, float b)
{
    XB_COV(93);
    XB_SIN_ENT("fn_000199F0"); /* SINENT */
    return a > b ? a : b;
}
