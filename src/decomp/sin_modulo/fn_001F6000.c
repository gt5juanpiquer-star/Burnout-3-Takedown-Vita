// @difftest args=s0:vobj,s1:u32 ret=u32 campos=a0+0xc:=a0+0xc
/* 0x001F6000 — itera sobre un objeto y los elementos de su lista en +0xC (nodos con elemento en
 * -0x14): si a1 == 0 invoca el método virtual en +0x2C del propio objeto; luego invoca el método
 * virtual en +0x2C de cada elemento de la lista (si no es nulo). Si alguna llamada devuelve 0, el
 * resultado final es 0; en caso contrario devuelve el puntero al objeto. Convención: argumentos
 * en la pila (s0: objeto, s1: a1), retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*meth_fn)(uint32_t);

uint32_t fn_001F6000(uint32_t o, uint32_t a1)
{
    uint32_t ret = o;
    uint32_t res = o;
    if (!a1) {
        uint32_t fn = U32(U32(o, 0), 0x2C);
        if (fn) {
            res = XFN(meth_fn, fn)(o);
        }
        if (!res) {
            ret = 0;
        }
    }
    uint32_t head = o + 0xC;
    uint32_t node = U32(head, 0);
    while (node != head) {
        uint32_t item = node - 0x14;
        uint32_t meth = U32(U32(item, 0), 0x2C);
        node = U32(node, 0);
        if (meth) {
            res = XFN(meth_fn, meth)(item);
        }
        if (!res) {
            ret = 0;
        }
    }
    return ret;
}
