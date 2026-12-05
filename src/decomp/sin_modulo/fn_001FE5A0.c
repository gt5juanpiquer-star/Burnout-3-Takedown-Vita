// @difftest args=s0:ptr,s1:vfn,s2:u32 ret=u32 campos=a0+0:=a0+8,a0+8:=a0+0 min=385
/* 0x001FE5A0 — recorre una lista circular enlazada por su primer campo (+0) y cuenta
 * los nodos que satisfacen un predicado (o todos si el callback es nulo), llamando a
 * cb(nodo, ctx).
 * Convención: cdecl (head, cb, ctx en la pila). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_cb_001FE5A0)(uint32_t, uint32_t);

uint32_t fn_001FE5A0(uint32_t head, uint32_t cb, uint32_t ctx)
{
    uint32_t node = U32(head, 0);
    uint32_t count = 0;

    while (node != head) {
        if (!cb || XFN(fn_cb_001FE5A0, cb)(node, ctx)) {
            count++;
        }
        node = U32(node, 0);
    }
    return count;
}
