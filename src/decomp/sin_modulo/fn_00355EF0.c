// @difftest ret=void calls=fn_00351C80:s0,s1:pop:ptr globales=D_0035FEE8:ptr zonas=8 cases=2000 min=300
/* 0x00355EF0 — actualiza flags en el buffer global (0x0035FEE8) y emite un paquete de comandos
 * de 0x30 bytes, reservando espacio con fn_00351C80 si el buffer está lleno. Convención: void
 * (sin argumentos). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00355EF0(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t edx = U32(esi, 0x2428) & 0xFFFFFFF7u;
    U32(esi, 0x2428) = edx;
    if (U32(0x0036018C, 0)) {
        edx |= 8;
        U32(esi, 0x2428) = edx;
    }
    edx = U32(esi, 0x242C) & 0xE7EFFFFFu;
    U32(esi, 0x242C) = edx;
    if (U32(0x00360184, 0)) {
        edx |= 0x100000;
        U32(esi, 0x242C) = edx;
    }
    if (U32(0x00360188, 0)) {
        U32(esi, 0x242C) |= 0x8000000;
    }
    uint32_t eax = U32(esi, 0);
    if (eax >= U32(esi, 4)) {
        uint32_t sz = U32(0x00360D9C, 0);
        eax = fn_00351C80(sz >> 1, sz);
    }
    U32(eax, 0) = 0x40110;
    U32(eax, 4) = 0;
    U32(eax, 8) = 0x81D8C;
    U32(eax, 0xC) = 0x400094;
    U32(eax, 0x10) = U32(esi, 0x2428);
    U32(eax, 0x14) = 0x40100;
    U32(eax, 0x18) = 9;
    U32(eax, 0x1C) = 0x81D8C;
    U32(eax, 0x20) = 0x400B80;
    U32(eax, 0x24) = U32(esi, 0x242C);
    U32(eax, 0x28) = 0x40100;
    U32(eax, 0x2C) = 9;
    U32(esi, 0) = eax + 0x30;
}
