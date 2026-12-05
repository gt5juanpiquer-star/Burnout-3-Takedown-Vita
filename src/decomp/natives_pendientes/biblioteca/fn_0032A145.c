// @difftest args=ecx:ptr ret=void campos=a0+0:idx4
/* 0x0032A145 — Calcula y ajusta offsets o límites en +0x18 y +0x1c a partir de los datos de un
 * descriptor indexado por +0x0 en la tabla 0x00773490 (paso de 10 bytes), alineando y empaquetando
 * bloques en múltiplos de 500 (0x1F4). Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0032A145(uint32_t obj)
{
    uint32_t esi = U32(obj, 0) * 10;
    uint32_t w4 = U16(0x00773494, esi);
    uint32_t v4 = w4 + 5;
    uint32_t eax = ((uint32_t)U16(0x00773498, esi) + w4 + 6) * (uint32_t)U16(0x00773492, esi) + 0x18;
    uint32_t edi = 0x1F4 - (eax % 0x1F4);
    U32(obj, 0x18) = eax;
    if (edi < v4) {
        U32(obj, 0x18) = eax + edi;
        edi = 0x1F4;
    }
    uint32_t edx = U32(obj, 0x18);
    U32(obj, 0x1c) = edx;
    uint32_t v8 = (uint32_t)U16(0x00773490, esi) * v4;
    if (v8 > edi) {
        uint32_t vc = edx;
        do {
            uint32_t rem = edi % v4;
            vc += edi;
            v8 += rem - edi;
            edi = 0x1F4;
        } while (v8 > 0x1F4);
        U32(obj, 0x1c) = vc;
    }
    U32(obj, 0x1c) += edi;
}
