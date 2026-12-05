// @difftest args=eax:ptr,ecx:ptr,s0:idx40,s1:ptr,s2:u32 ret=void
/* 0x001B3640 — concatena prefix y subpath en dst si caben en max_len (incluyendo el terminador nulo),
 * sustituyendo los separadores '/' (0x2F) y '\' (0x5C) de subpath por el carácter sep.
 * Convención: dst en EAX, prefix en ECX; max_len, subpath y sep en la pila (sin limpiar). */
#include "decomp/decomp.h"

void fn_001B3640(uint32_t dst, uint32_t prefix, uint32_t max_len, uint32_t subpath, uint32_t sep)
{
    uint32_t p1 = prefix;
    uint32_t p2 = subpath;
    int32_t len1, len2, i;
    uint8_t c;

    do {
        c = U8(p1, 0);
        p1++;
    } while (c != 0);
    len1 = (int32_t)(p1 - (prefix + 1));

    do {
        c = U8(p2, 0);
        p2++;
    } while (c != 0);
    len2 = (int32_t)(p2 - (subpath + 1));

    if (len1 + len2 > (int32_t)(max_len - 1u)) {
        return;
    }

    p1 = prefix;
    do {
        c = U8(p1, 0);
        U8(dst + (p1 - prefix), 0) = c;
        p1++;
    } while (c != 0);

    if (len2 >= 0) {
        uint32_t out = dst + (uint32_t)len1;
        for (i = 0; i <= len2; i++) {
            c = U8(subpath, i);
            if (c == 0x2Fu || c == 0x5Cu) {
                c = (uint8_t)sep;
            }
            U8(out, i) = c;
        }
    }
}
