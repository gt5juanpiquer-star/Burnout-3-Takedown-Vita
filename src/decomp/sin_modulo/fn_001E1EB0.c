// @difftest args=s0:ptr,s1:u32 ret=u32 campos=a0+0x10:idx1
/* 0x001E1EB0 — itera una lista de callbacks (+0x10, siguiente en +0x30) invocando la función (+0x20)
 * con (arg1, campo0, campo4). Si alguna llamada devuelve 0, recorre la lista de compensación/fallo (+0x34)
 * invocando la función (+0x24) y devuelve 0; si todas tienen éxito (o la lista está vacía), devuelve el objeto.
 * Convención: cdecl, argumentos en la pila (s0 = objeto, s1 = arg1), retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*fn_cb_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E1EB0(uint32_t obj, uint32_t arg1)
{
    uint32_t node = U32(obj, 0x10);
    while (node) {
        if (!XFN(fn_cb_t, U32(node, 0x20))(arg1, U32(node, 0), U32(node, 4))) {
            for (node = U32(node, 0x34); node; node = U32(node, 0x34)) {
                XFN(fn_cb_t, U32(node, 0x24))(arg1, U32(node, 0), U32(node, 4));
            }
            return 0;
        }
        node = U32(node, 0x30);
    }
    return obj;
}
