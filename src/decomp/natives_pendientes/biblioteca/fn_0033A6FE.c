// @difftest args=ecx:ptr,s0:u32 ret=void campos=a0+0xD38:ptr calls=fn_00349B83:ecx,s0,s1:pop
/* 0x0033A6FE — recorre la lista circular enlazada en +0xD38; si un nodo está activo
 * (+0xC con bit 1, +0x7C > 1) y su campo +0x44 coincide con arg (o si arg es 0 y el
 * byte bajo de +0x44 es distinto de cero), notifica a fn_00349B83 con el código 0x80072746.
 * Convención: thiscall (ECX), arg en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0033A6FE(uint32_t o, uint32_t arg)
{
    uint32_t flags = U32(o, 0);
    if ((flags & 0x02000000u) == 0 || (flags & 0x20000000u) != 0) {
        return;
    }

    uint32_t head = o + 0xD38;
    uint32_t cur = U32(head, 0);
    uint32_t node = (cur != head) ? cur : 0;

    while (node != 0) {
        uint32_t next = U32(node, 0);
        uint32_t next_node = (next != head) ? next : 0;

        if ((U8(node, 0xC) & 2) != 0 && U8(node, 0x7C) > 1) {
            uint32_t c = U32(node, 0x44);
            if (c != 0) {
                if (c == arg || (arg == 0 && (uint8_t)c != 0)) {
                    fn_00349B83(o, node, 0x80072746u);
                }
            }
        }

        node = next_node;
    }
}
