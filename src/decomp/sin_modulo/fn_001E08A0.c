// @difftest args=s0:ptr,s1:ptr ret=u32 finitos=1 x87 campos=a1+0:f32,a1+4:f32,a1+8:f32 globales=D_0041AFC4:idx2 zonas=16 cases=4000 min=300 calls=fn_001E0720:s0:st0|fn_001E0780:s0:st0
/* 0x001E08A0 — clasifica una matriz 3x3 de s0 frente a unos límites s1 (o los de 0x41AFC4+0x75966C si es 0): mide el error de ortonormalidad
 * (suma de cuadrados de (|fila|²−1) de las tres filas) y activa en los flags de +0xC el bit 1 si no supera el umbral [s1+0], el bit 2 si la
 * función fn_001E0720 no supera [s1+4] y el bit 0x20000 si fn_001E0780 no supera [s1+8]. Devuelve s0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E08A0(uint32_t s0, uint32_t s1)
{
    uint32_t esi = s0, edi = s1, eax;
    uint32_t ebx, ebp, ecx;
    float x0, y0, z0, x1, y1, z1, x2, y2, z2, n0, n1, n2, one, sum, r1, r2;

    if (edi == 0) edi = U32(0x0041AFC4, 0) + 0x0075966Cu;
    x0 = F32(esi, 0x00); y0 = F32(esi, 0x04); z0 = F32(esi, 0x08);
    x1 = F32(esi, 0x10); y1 = F32(esi, 0x14); z1 = F32(esi, 0x18);
    x2 = F32(esi, 0x20); y2 = F32(esi, 0x24); z2 = F32(esi, 0x28);
    one = F32(0x003B1A4C, 0);
    n0 = x0 * x0;  n0 = n0 + y0 * y0;  n0 = n0 + z0 * z0;  n0 = n0 - one;
    n1 = x1 * x1;  n1 = n1 + y1 * y1;  n1 = n1 + z1 * z1;  n1 = n1 - one;
    n2 = x2 * x2;  n2 = n2 + y2 * y2;  n2 = n2 + z2 * z2;  n2 = n2 - one;
    sum = n1 * n1;
    sum = sum + n0 * n0;
    sum = sum + n2 * n2;
    ebx = (F32(edi, 0) >= sum);
    r1 = fn_001E0720(esi);
    ebp = (F32(edi, 4) >= r1);
    ecx = 0;
    if (ebx && ebp) {
        r2 = fn_001E0780(esi);
        ecx = (F32(edi, 8) >= r2);
    }
    eax = U32(esi, 0x0C);
    eax = ebx ? (eax | 1u) : (eax & 0xFFFFFFFEu);
    eax = ebp ? (eax | 2u) : (eax & 0xFFFFFFFDu);
    eax = ecx ? (eax | 0x20000u) : (eax & 0xFFFDFFFFu);
    U32(esi, 0x0C) = eax;
    return esi;
}
