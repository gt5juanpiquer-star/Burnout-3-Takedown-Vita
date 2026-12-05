// @difftest args=eax:ptr ret=u32 campos=a0+8:ptr min=50
/* 0x001ECDE0 — cuenta cuántos elementos de la tabla en ((o + 8) + 0x1C) + 8 (número de entradas
 * en +0, puntero a entradas de 0x24 bytes en +0xC) tienen el campo +4 igual a 1 o 2.
 * Convención: objeto en EAX; devuelve la cuenta en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001ECDE0(uint32_t o)
{
    uint32_t b = U32(U32(U32(o, 8), 0x1C), 8);
    uint32_t n = U32(b, 0);
    uint32_t r = 0;
    uint32_t i = 0;
    if (n != 0) {
        uint32_t off = 0;
        do {
            uint32_t v = U32(U32(b, 0xC) + off, 4);
            if (v == 1 || v == 2)
                r++;
            i++;
            off += 0x24;
        } while (i < n);
    }
    return r;
}
