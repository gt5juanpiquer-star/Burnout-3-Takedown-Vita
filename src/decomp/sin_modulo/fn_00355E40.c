// @difftest args=edx:ptr,s0:ptr ret=u32 campos=a1+0x1A08:ptr globales=D_00360134:idx4
/* 0x00355E40 — inicializa un descriptor de 8 bytes en out (mágico 0x40290 y máscara de flags según
 * las globales D_00360178, D_00360134 y el tipo en +0xD del subobjeto en +0x1A08) y devuelve out + 8.
 * Convención: out en EDX, obj en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_00355E40(uint32_t out, uint32_t obj)
{
    uint32_t flags = U32(0x00360178, 0) != 0 ? 0x10100001 : 0x00100001;
    if (U32(0x00360134, 0) == 2) {
        flags |= 0x10000;
    }
    uint32_t sub = U32(obj, 0x1A08);
    if (sub != 0) {
        uint8_t t = U8(sub, 0xD);
        if (t == 0x2D || t == 0x2B || t == 0x31 || t == 0x2F) {
            flags |= 0x1000;
        }
    }
    U32(out, 0) = 0x40290;
    U32(out, 4) = flags;
    return out + 8;
}
