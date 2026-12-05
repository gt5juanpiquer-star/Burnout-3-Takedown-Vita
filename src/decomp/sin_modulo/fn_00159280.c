// @difftest args=ecx:ptr,ebx:ptr,edi:ptr ret=u32 campos=a2+0:ptr,a2+4:idx32
/* 0x00159280 — evalúa una curva por tramos (pares (x, y) de floats) y aplica el resultado.
 * Descriptor d (EDI): [d+0] = puntos, [d+4] = nº de puntos n (u8), [d+5] = índice de entrada (s8), [d+6] = índice de salida (s8).
 * x = entrada[ECX + idx·4], limitada a [x0, x(n−1)] (comparaciones de SSE: con NaN no se limita); tramo i = primero con
 * x_i <= x < x_(i+1) (si ninguno, i = n−1); si x_(i+1) − x_i == [0x3B1AA0] → y_i, si no interpolación lineal.
 * Salida (EBX): índice de salida ≠ 0 → salida[idx] = y; = 0 → salida[0] *= y. Devuelve EAX como el x86 (el índice o la dirección).
 * Nativa (19-nov): de las elevadas con más tiempo propio en el perfil del Mac; hoja de 92 instrucciones. */
#include "decomp/decomp.h"

uint32_t fn_00159280(uint32_t ecx, uint32_t ebx, uint32_t edi)
{
    XB_COV(3309);
    int32_t ie = (int8_t)U8(edi, 5), io, i, ult;
    uint32_t n = U8(edi, 4), p = U32(edi, 0);
    float x = F32(ecx + (uint32_t)ie * 4u, 0), x0 = F32(p, 0), xl = F32(p + n * 8u - 8u, 0), v, d, y;
    if (x0 > x) v = x0;      /* comiss xmm0, xmm1; ja: falso si NaN */
    else if (x > xl) v = xl;
    else v = x;
    ult = (int32_t)n - 1;
    for (i = 0; i < ult; i++) {      /* jb (v < x_i o NaN) sigue; ja (x_(i+1) > v) encuentra */
        float xi = F32(p + (uint32_t)i * 8u, 0), xs = F32(p + (uint32_t)i * 8u + 8u, 0);
        if (!(v < xi) && !__builtin_isunordered(v, xi) && xs > v) break;
    }
    d = F32(p + (uint32_t)i * 8u + 8u, 0) - F32(p + (uint32_t)i * 8u, 0);
    if (d == F32(0x003B1AA0u, 0)) y = F32(p + (uint32_t)i * 8u, 4);      /* lahf / test ah, 0x44 / jnp: solo si son iguales (ordenados) */
    else {
        float yi = F32(p + (uint32_t)i * 8u, 4), t = (v - F32(p + (uint32_t)i * 8u, 0)) / d;
        y = t * (F32(p + (uint32_t)i * 8u, 12) - yi) + yi;
    }
    io = (int8_t)U8(edi, 6);
    if (io != 0) { F32(ebx + (uint32_t)io * 4u, 0) = y; return (uint32_t)io; }
    F32(ebx, 0) = F32(ebx, 0) * y;
    return ebx;
}
