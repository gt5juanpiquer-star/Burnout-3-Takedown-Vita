// @difftest args=ecx:ptr ret=void campos=a0+0xA80:=a0+0xA80 calls=fn_0033C966:ecx,s0:pop
/* 0x0033D81B — recorre y destruye los nodos de la lista circular en +0xA80
 * llamando a fn_0033C966 para cada uno hasta volver a la cabecera.
 * Convención: thiscall en ECX (objeto 'o'). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0033D81B(uint32_t o)
{
    uint32_t head = o + 0xA80;
    uint32_t curr = U32(head, 0);

    if (!curr || curr == head) {
        return;
    }

    do {
        uint32_t next = U32(curr, 0);
        fn_0033C966(o, curr);
        curr = next;
    } while (curr != head);
}
