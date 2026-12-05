// @difftest args=esi:ptr ret=u32 finitos=1 campos=a0+4:ptr,a0+0x70:fr0_2,a0+0x74:fr0_2,a0+0x78:fr0_2,a0+0x7C:fr0_2 calls=fn_001E08A0:s0,s1:lee0.60 mascara=fn_001E08A0.0:0 zonas=16 cases=3000 min=300
/* 0x001D8CA0 — construye en +0x20 (matriz 4x4 por columnas, 0x3C bytes) del objeto ESI la matriz de
 * combinación de la cámara/espacio de [esi+4]+0x50: cada una de las dos primeras columnas mezcla las
 * filas por los factores +0x70..+0x7C (escala 0x3B1A64 y 1 − t), calcula la traslación como
 * 1 − (fila·columna + t) y copia la tercera columna; la última fila (+0x38) es −(columna 3 · fila de
 * traslación). Llama a fn_001E08A0(+0x20, 0) y devuelve ESI. Convención: ESI = objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D8CA0(uint32_t esi)
{
    uint32_t e = U32(esi, 4), M = e + 0x50, C = esi + 0x20;
    float K64 = F32(0x003B1A64, 0), K44 = F32(0x003B1A44, 0);
    float x0, x1, x2, x3, x4, x5, x6, w, u;
    x0 = F32(esi, 0x70);
    x2 = F32(e, 0x50);
    x5 = F32(e, 0x54);
    x6 = F32(e, 0x58);
    x1 = F32(esi, 0x78);
    x4 = F32(e, 0x74);
    x0 = x0 * K64;
    x5 = x5 * x0;
    x1 = x1 * x0;
    x2 = x2 * x0;
    x6 = x6 * x0;
    w = K44 - x1;
    x4 = x4 * w;
    x4 = x4 + x5;
    x1 = w * F32(M, 0x20);
    x1 = x1 + x2;
    x2 = w * F32(M, 0x28);
    F32(C, 0) = x1;
    F32(C, 0x10) = x4;
    x2 = x2 + x6;
    F32(C, 0x20) = x2;
    x5 = F32(M, 0x34) * x4;
    x4 = F32(M, 0x30) * x1;
    x1 = F32(M, 0x38);
    x5 = x5 + x4;
    x1 = x1 * x2;
    x5 = x5 + x1;
    x5 = x5 + w;
    x0 = K44 - x5;
    F32(C, 0x30) = x0;
    x1 = F32(esi, 0x74);
    x0 = F32(esi, 0x7C);
    x2 = F32(M, 0x10);
    x5 = F32(M, 0x14);
    x6 = F32(M, 0x18);
    x4 = F32(M, 0x24);
    x1 = x1 * K64;
    x5 = x5 * x1;
    x2 = x2 * x1;
    x0 = x0 * x1;
    x6 = x6 * x1;
    x0 = x0 + K44;
    u = x0;
    x1 = u * F32(M, 0x20);
    x1 = x1 + x2;
    x4 = x4 * u;
    x4 = x4 + x5;
    x2 = u * F32(M, 0x28);
    F32(C, 4) = x1;
    F32(C, 0x14) = x4;
    x2 = x2 + x6;
    F32(C, 0x24) = x2;
    x5 = F32(M, 0x34) * x4;
    x4 = F32(M, 0x30) * x1;
    x1 = F32(M, 0x38);
    x5 = x5 + x4;
    x1 = x1 * x2;
    x5 = x5 + x1;
    x5 = x5 + u;
    x3 = K44 - x5;
    F32(C, 0x34) = x3;
    U32(C, 8) = U32(M, 0x20);
    U32(C, 0x18) = U32(M, 0x24);
    U32(C, 0x28) = U32(M, 0x28);
    x0 = F32(M, 0x34) * F32(M, 0x24);
    x1 = F32(M, 0x30) * F32(M, 0x20);
    x0 = x0 + x1;
    x1 = F32(M, 0x38) * F32(M, 0x28);
    x0 = x0 + x1;
    x1 = 0.0f - x0;
    F32(C, 0x38) = x1;
    fn_001E08A0(C, 0);
    return esi;
}

