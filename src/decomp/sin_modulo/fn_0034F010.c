// @difftest args=eax:ptr,ecx:u32 ret=u32 campos=a0+0x4:u32,a0+0x10:u32 min=100
/* 0x0034F010 — rellena una descripción de formato de vértices D3D en EAX a partir de la máscara ECX: pone a 0 [+4] y [+0x10], 16 entradas de 16 bytes desde +0x1C con el valor 2, y según ECX&0xE (4 → 0x42; otros ≠0 → 0x32 y, si ≥6, [+0x28]=0xC y [+0x2C] con el nº de texturas), bits 0x10, 0x40 y 0x80 (entradas en +0x38, +0x48, +0x58 y bits 0x400/0x800 de [+4]) y los (ECX>>8)&0xF campos de 2 bits de ECX>>16 (tabla 0x35C610) que se escriben desde +0xAC y acumulan en [+0x10]. Registros ocultos: EAX, ECX. Devuelve EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034F010(uint32_t eax, uint32_t ecx)
{
    uint32_t f = ecx, edi = eax + 0x1C, edx = 0, esi, i, n, w, sh;
    U32(eax, 4) = 0;
    U32(eax, 0x10) = 0;
    for (i = 0; i < 16; i++)
        U32(edi, i * 16) = 2;
    esi = f & 0xE;
    if (esi == 4) {
        U32(eax, 4) |= 2;
        U32(edi, 0) = 0x42;
        edx = 0x10;
    } else if (esi != 0) {
        U32(edi, 0) = 0x32;
        edx = 0xC;
        if (esi >= 6) {
            uint32_t t = ((esi - 6) >> 1) + 1;
            U32(eax, 0x28) = 0xC;
            U32(eax, 0x2C) = (t << 4) | 2;
            edx = t * 4 + 0xC;
        }
    }
    if (f & 0x10) {
        U32(eax, 0x38) = edx;
        U32(eax, 0x3C) = 0x32;
        edx += 0xC;
    }
    if (f & 0x40) {
        U32(eax, 4) |= 0x400;
        U32(eax, 0x48) = edx;
        U32(eax, 0x4C) = 0x40;
        edx += 4;
    }
    if (f & 0x80) {
        U32(eax, 4) |= 0x800;
        U32(eax, 0x58) = edx;
        U32(eax, 0x5C) = 0x40;
        edx += 4;
    }
    n = (f >> 8) & 0xF;
    w = f >> 16;
    if (n) {
        edi = eax + 0xAC;
        sh = 0;
        do {
            esi = U32(0x0035C610u + (w & 3) * 4, 0);
            U32(edi, 0) = (esi << 4) | 2;
            U32(edi, (uint32_t)-4) = edx;
            edx += esi * 4;
            U32(eax, 0x10) = U32(eax, 0x10) | (esi << (sh & 31));
            w >>= 2;
            edi += 0x10;
            sh += 8;
        } while (--n);
    }
    return eax;
}
