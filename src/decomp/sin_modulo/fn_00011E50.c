// @difftest args=eax:ptr,edx:ptr ret=u32
/* 0x00011E50 — segunda fila de la matriz de rotación de un cuaternión: q (EDX, 16 bytes alineados)
 * se escala por D_003A3878 (mulps) y out (EAX) = (y·x − w·z, (D_003B1A4C − x²) − z², z·y + w·x, w).
 * Cada operación es SSE escalar en float. */
/* NOMBRE: (sin nombre) — segunda fila de la matriz de rotación de un cuaternión: q (EDX, 16 bytes alineados) * se escala por D_003A3878 (mulps) y out (EAX) = (y·x − w·z, (D_003B1A4C − x²) − z², z·y + w·x, w). * Cada operación es SSE escalar en float. */
#include "decomp/decomp.h"

extern const float D_003A3878, D_003B1A4C;

uint32_t fn_00011E50(uint32_t out, uint32_t q)
{
    XB_COV(21);
    XB_SIN_ENT("fn_00011E50"); /* SINENT */
    float s = D_003A3878;
    float x = F32(q, 0x0) * s, y = F32(q, 0x4) * s, z = F32(q, 0x8) * s, w = F32(q, 0xC) * s;
    float a = y * x - w * z;
    float b = (D_003B1A4C - x * x) - z * z;
    float c = z * y + w * x;
    F32(out, 0x0) = a;
    F32(out, 0x4) = b;
    F32(out, 0x8) = c;
    F32(out, 0xC) = w;
    return out;
}

