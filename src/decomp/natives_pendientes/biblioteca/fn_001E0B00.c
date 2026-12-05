// @difftest args=s0:ptr,s1:ptr ret=u32 globales=D_0041AFC4:idx2 campos=a1+0xC:u32 finitos=1 zonas=16 cases=4000 min=300 calls=fn_001E04F0:eax,ecx
/* 0x001E0B00 — invierte una transformación 4x4 de s1 en s0: si el flag 0x20000 de (+0xC & máscara del contexto) está activo copia los 16
 * dwords; si los dos bits bajos de +0xC no son 3 reenvía a fn_001E04F0 (inversa general, salto directo); si no, es una transformación
 * rígida: traspone la parte 3x3 y calcula la traslación como −(t · columnas) en +0x30/+0x34/+0x38 y pone +0xC = 3. Devuelve s0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E0B00(uint32_t dst, uint32_t src)
{
    uint32_t edx, eax, i;
    float a, b, sum;

    edx = U32(U32(0x0041AFC4, 0) + 0x00759664u, 0);
    eax = U32(src, 0x0C);
    edx &= eax;
    if (edx & 0x20000u) {
        for (i = 0; i < 16; i++) U32(dst, i * 4) = U32(src, i * 4);
        return dst;
    }
    if ((eax & 3u) != 3u) {
        return fn_001E04F0(dst, src);
    }
    U32(dst, 0x00) = U32(src, 0x00);
    U32(dst, 0x04) = U32(src, 0x10);
    U32(dst, 0x08) = U32(src, 0x20);
    U32(dst, 0x10) = U32(src, 0x04);
    U32(dst, 0x14) = U32(src, 0x14);
    U32(dst, 0x18) = U32(src, 0x24);
    U32(dst, 0x20) = U32(src, 0x08);
    U32(dst, 0x24) = U32(src, 0x18);
    U32(dst, 0x28) = U32(src, 0x28);

    a = F32(src, 0x30) * F32(src, 0x00);
    b = F32(src, 0x04) * F32(src, 0x34);
    sum = a + b;
    b = F32(src, 0x38) * F32(src, 0x08);
    sum = sum + b;
    F32(dst, 0x30) = 0.0f - sum;

    a = F32(src, 0x14) * F32(src, 0x34);
    b = F32(src, 0x30) * F32(src, 0x10);
    sum = a + b;
    b = F32(src, 0x38) * F32(src, 0x18);
    sum = sum + b;
    F32(dst, 0x34) = 0.0f - sum;

    a = F32(src, 0x34) * F32(src, 0x24);
    b = F32(src, 0x30) * F32(src, 0x20);
    sum = a + b;
    b = F32(src, 0x38) * F32(src, 0x28);
    sum = sum + b;
    F32(dst, 0x38) = 0.0f - sum;

    U32(dst, 0x0C) = 3;
    return dst;
}
