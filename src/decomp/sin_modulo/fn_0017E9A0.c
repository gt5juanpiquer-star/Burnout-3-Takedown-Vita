// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32 ignorar=a0+0xC:4 globales=D_005A9DA4:f32 cases=4000
/* 0x0017E9A0 — punto aleatorio dentro de una caja (min en +0, tamaño en +0x10; vec4 alineados):
 * avanza tres veces el generador de dos palabras de 'rng' (x = (x << 16) + (x >> 16) + y;
 * y += x), convierte los tres x como enteros sin signo (fild + D_003B1A68 si son negativos, en la
 * x87) y escala por D_005A9DA4. La cuarta componente del original usa una palabra de pila sin
 * inicializar (aquí, 0). Convención: out en EAX, rng en ECX, caja en la pila (ret 4). */
/* NOMBRE: (sin nombre) — punto aleatorio dentro de una caja (min en +0, tamaño en +0x10; vec4 alineados): * avanza tres veces el generador de dos palabras de 'rng' (x = (x << 16) + (x >> 16) + y; * y += x), convierte los tres x como enteros sin signo (fild + D_003B */
#include "decomp/decomp.h"

extern const float D_003B1A68;
extern float D_005A9DA4;

static float sin_signo(int32_t x)
{
    return x < 0 ? (float)((double)x + (double)D_003B1A68) : (float)x;
}

uint32_t fn_0017E9A0(uint32_t out, uint32_t rng, uint32_t b)
{
    XB_COV(762);
    XB_SIN_ENT("fn_0017E9A0"); /* SINENT */
    int32_t x0 = S32(rng, 0), y0 = S32(rng, 4), x1, y1, x2, y2, x3, y3;
    float s, v0, v1, v2;
    x1 = (int32_t)((uint32_t)x0 << 16) + ((x0 >> 16) + y0);
    y1 = y0 + x1;
    x2 = (int32_t)((uint32_t)x1 << 16) + ((x1 >> 16) + y1);
    y2 = y1 + x2;
    x3 = (int32_t)((uint32_t)x2 << 16) + ((x2 >> 16) + y2);
    y3 = y2 + x3;
    S32(rng, 0) = x1;
    S32(rng, 4) = y1;
    S32(rng, 4) = y2;
    S32(rng, 0) = x2;
    S32(rng, 0) = x3;
    S32(rng, 4) = y3;
    s = D_005A9DA4;
    v0 = sin_signo(x3) * s;
    v1 = sin_signo(x2) * s;
    v2 = sin_signo(x1) * s;
    F32(out, 0) = F32(b, 0) + F32(b, 0x10) * v0;
    F32(out, 4) = F32(b, 4) + F32(b, 0x14) * v1;
    F32(out, 8) = F32(b, 8) + F32(b, 0x18) * v2;
    U32(out, 0xC) = 0;
    return out;
}

