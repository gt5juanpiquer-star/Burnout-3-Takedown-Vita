// @difftest args=xmm0:f32,xmm3:f32,ecx:ptr,edx:ptr,s0:f32,s1:f32 ret=u8 cases=4000
/* 0x001B06D0 — prueba de una "losa" de rayo contra caja en un eje: rayo de s a a, losa [lo, hi],
 * intervalo actual [*tmin, *tmax]. Si el rayo es casi paralelo (|a − s| ≤ D_003845A8, fabs de la
 * x87) solo comprueba que s esté dentro; si no, calcula las entradas t0/t1 (según el signo de
 * 1/(a − s) frente a D_003B1AA0), rechaza si el intervalo queda vacío y lo recorta (maxss/minss).
 * Devuelve 1 si hay intersección. Convención: a en XMM0, s en XMM3, tmax en ECX, tmin en EDX, lo
 * y hi en la pila (ret 8); devuelve AL. */
/* NOMBRE: (sin nombre) — prueba de una "losa" de rayo contra caja en un eje: rayo de s a a, losa [lo, hi], * intervalo actual [*tmin, *tmax]. Si el rayo es casi paralelo (|a − s| ≤ D_003845A8, fabs de la * x87) solo comprueba que s esté dentro; si no, calcula las e */
#include "decomp/decomp.h"

extern const float D_003845A8, D_003B1A4C, D_003B1AA0;

uint8_t fn_001B06D0(float a, float s, uint32_t tmax, uint32_t tmin, float lo, float hi)
{
    XB_COV(980);
    XB_SIN_ENT("fn_001B06D0"); /* SINENT */
    float d = a - s, inv, x0, x1, t0, t1, m;
    if (!(D_003845A8 < x87_fabs(d) || x87_fabs(d) != x87_fabs(d))) {
        if (!(s >= lo)) return 0;
        if (!(hi >= s)) return 0;
        return 1;
    }
    inv = D_003B1A4C / d;
    if (inv > D_003B1AA0) { x0 = lo; x1 = hi; }
    else { x0 = hi; x1 = lo; }
    t1 = (x1 - s) * inv;
    t0 = (x0 - s) * inv;
    if (!(t1 >= F32(tmin, 0))) return 0;
    if (!(F32(tmax, 0) >= t0)) return 0;
    m = F32(tmin, 0);
    F32(tmin, 0) = m > t0 ? m : t0;
    m = F32(tmax, 0);
    F32(tmax, 0) = m < t1 ? m : t1;
    return 1;
}
