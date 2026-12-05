// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=void ignorar=a1+0xC:4,a1+0x1C:4,a1+0x2C:4,a1+0x3C:4 cases=4000
/* 0x00040520 — matriz de proyección de textura (sombra) a partir de la matriz de la luz M (filas
 * alineadas R0..R3): A = R0·sx + R2·½, B = R1·sy + R2·½ con sx, sy = D_003B1A64 / tamaños (+0x9A0,
 * +0x9A4 de o); out tiene por columnas A, B y R2 y en la última fila ½ − (R3·A + ½), ½ − (R3·B + ½)
 * y −R3·R2. La cuarta columna sale con basura de la pila en el original (aquí, 0).
 * Convención: M en EAX, out en ECX, o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — matriz de proyección de textura (sombra) a partir de la matriz de la luz M (filas * alineadas R0..R3): A = R0·sx + R2·½, B = R1·sy + R2·½ con sx, sy = D_003B1A64 / tamaños (+0x9A0, * +0x9A4 de o); out tiene por columnas A, B y R2 y en la úl */
#include "decomp/decomp.h"

extern const float D_003B1A64, D_003B1A44;

static float punto3(uint32_t r, const float *v)
{
    return F32(r, 0) * v[0] + F32(r, 4) * v[1] + F32(r, 8) * v[2];
}

void fn_00040520(uint32_t m, uint32_t out, uint32_t o)
{
    XB_COV(185);
    XB_SIN_ENT("fn_00040520"); /* SINENT */
    float sx = D_003B1A64 / F32(o, 0x9A0), sy = D_003B1A64 / F32(o, 0x9A4), h = D_003B1A44;
    float a[3], b[3], c[3], da, db, dc;
    int k;
    for (k = 0; k < 3; k++) {
        a[k] = F32(m, k * 4) * sx + F32(m, 0x20 + k * 4) * h;
        b[k] = F32(m, 0x10 + k * 4) * sy + F32(m, 0x20 + k * 4) * h;
        c[k] = F32(m, 0x20 + k * 4);
    }
    da = h - (punto3(m + 0x30, a) + h);
    db = h - (punto3(m + 0x30, b) + h);
    dc = 0.0f - punto3(m + 0x30, c);
    for (k = 0; k < 3; k++) {
        F32(out, k * 0x10) = a[k];
        F32(out, k * 0x10 + 4) = b[k];
        F32(out, k * 0x10 + 8) = c[k];
        U32(out, k * 0x10 + 0xC) = 0;
    }
    F32(out, 0x30) = da;
    F32(out, 0x34) = db;
    F32(out, 0x38) = dc;
    U32(out, 0x3C) = 0;
}
