// @difftest args=eax:ptr,xmm2:f32,s0:f32 ret=f32 min=250
/* 0x0019E5B0 — diferencia de una curva tabulada entre a y b: f(a) − f(b), con f interpolación
 * lineal en la tabla (floats cada 8 bytes en +4, n en +0x10) del objeto *p; índice = trunc(x)
 * limitado a n (SSE). Ghidra la da por vacía. Convención: p en EAX, a en XMM2, b en la pila
 * (ret 4); resultado en XMM0. */
/* NOMBRE: (sin nombre) — diferencia de una curva tabulada entre a y b: f(a) − f(b), con f interpolación * lineal en la tabla (floats cada 8 bytes en +4, n en +0x10) del objeto *p; índice = trunc(x) * limitado a n (SSE). Ghidra la da por vacía. Convención: p en EAX, */
#include "decomp/decomp.h"

static float curva(uint32_t o, float x, float cero)
{
    int32_t n = S32(o, 0x10), i = x86_cvtt(x);
    uint32_t t = U32(o, 4);
    float lo, v;
    if (i > n) i = n;
    /* i − 1 con desbordamiento (i = INT_MIN si x es ±inf o NaN), como el LEA del original */
    lo = ((int32_t)((uint32_t)i - 1) >= 0) ? F32(t, ((uint32_t)i - 1) * 8) : cero;
    if (i >= n) return lo;
    v = F32(t, i * 8) - lo;
    v = v * (x - (float)i);
    return v + lo;
}

float fn_0019E5B0(uint32_t p, float a, float b)
{
    XB_COV(877);
    XB_SIN_ENT("fn_0019E5B0"); /* SINENT */
    uint32_t o = U32(p, 0);
    float fa = curva(o, a, 0.0f);
    float fb = curva(o, b, 0.0f);
    return fa - fb;
}
