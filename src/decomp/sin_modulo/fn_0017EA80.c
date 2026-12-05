// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32 globales=D_005A9DA4:f32 cases=4000
/* 0x0017EA80 — como 0x0017E9A0 pero con las cuatro componentes: avanza cuatro veces el generador de
 * 'rng' y usa x4, x3, x2, x1 (sin signo, x87) escalados por D_005A9DA4 para el punto aleatorio en
 * la caja (min + tamaño·v, mulps/addps). Convención: out en EAX, rng en ECX, caja en la pila
 * (ret 4). */
/* NOMBRE: (sin nombre) — como 0x0017E9A0 pero con las cuatro componentes: avanza cuatro veces el generador de * 'rng' y usa x4, x3, x2, x1 (sin signo, x87) escalados por D_005A9DA4 para el punto aleatorio en * la caja (min + tamaño·v, mulps/addps). Convención: out  */
#include "decomp/decomp.h"

extern const float D_003B1A68;
extern float D_005A9DA4;

static float sin_signo(int32_t x)
{
    return x < 0 ? (float)((double)x + (double)D_003B1A68) : (float)x;
}

static int32_t paso(int32_t x, int32_t y) { return (int32_t)((uint32_t)x << 16) + ((x >> 16) + y); }

uint32_t fn_0017EA80(uint32_t out, uint32_t rng, uint32_t b)
{
    XB_COV(763);
    XB_SIN_ENT("fn_0017EA80"); /* SINENT */
    int32_t x[5], y[5];
    float s, v[4];
    int k;
    x[0] = S32(rng, 0);
    y[0] = S32(rng, 4);
    for (k = 1; k <= 4; k++) {
        x[k] = paso(x[k - 1], y[k - 1]);
        y[k] = y[k - 1] + x[k];
    }
    S32(rng, 0) = x[1];
    S32(rng, 4) = y[1];
    S32(rng, 0) = x[2];
    S32(rng, 4) = y[2];
    S32(rng, 4) = y[3];
    S32(rng, 0) = x[3];
    S32(rng, 0) = x[4];
    S32(rng, 4) = y[4];
    s = D_005A9DA4;
    for (k = 0; k < 4; k++) v[k] = sin_signo(x[4 - k]) * s;
    for (k = 0; k < 4; k++) F32(out, k * 4) = F32(b, k * 4) + F32(b, 0x10 + k * 4) * v[k];
    return out;
}

