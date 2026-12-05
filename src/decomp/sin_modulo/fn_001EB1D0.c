// @difftest args=edx:ptr,eax:u32 ret=u32 campos=a0+4:idx,a0+8:ptr cases=6000 min=162
/* 0x001EB1D0 — calcula el tamaño necesario en función del parámetro n y los elementos del
 * objeto o (+4 cantidad, +8 lista de elementos de tamaño 0x28). Convención: objeto en EDX,
 * n en EAX; retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001EB1D0(uint32_t o, uint32_t n)
{
    uint32_t c = U32(o, 4);
    uint32_t total = ((n + 1) * c + (c + 5) * n) << 2;
    if (c != 0) {
        uint32_t esi = U32(o, 8);
        uint32_t edi = c;
        do {
            uint32_t item = U32(esi, 0);
            uint32_t d = U32(item, 0x34);
            if (d != 0) {
                total += d;
            }
            total += U32(item, 0x20) * 4;
            esi += 0x28;
        } while (--edi != 0);
    }
    total += (n - 1) * 0x1C + 0x30;
    return total;
}
