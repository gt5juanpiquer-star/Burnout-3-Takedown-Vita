// @difftest args=s0:vobj,s1:u32 ret=u32 campos=a0+0xc:=a0+0xc
/* 0x001F6070 — invoca el método virtual (+0x30) de un objeto (si skip_self es 0) y de todos
 * los hijos de su lista circular (+0xC, con nodo a +0x14 en cada hijo); devuelve el objeto
 * si todos los métodos devuelven distinto de cero (o si no están definidos), o 0 si alguno falla.
 * Convención: stdcall / argumentos en pila (ret 8), obj en [esp+4], skip_self en [esp+8]; retorno en EAX. */
#include "decomp/decomp.h"

typedef uint32_t (*fn_001F6070_method_t)(uint32_t);

uint32_t fn_001F6070(uint32_t obj, uint32_t skip_self)
{
    uint32_t res = obj;
    uint32_t ret;
    uint32_t head;
    uint32_t node;

    if (skip_self == 0) {
        uint32_t vfn = U32(U32(obj, 0), 0x30);
        if (vfn != 0) {
            ret = XFN(fn_001F6070_method_t, vfn)(obj);
        } else {
            ret = obj;
        }
        if (ret == 0) {
            res = 0;
        }
    } else {
        ret = obj;
    }

    head = obj + 0xC;
    node = U32(head, 0);
    while (node != head) {
        uint32_t child = node - 0x14;
        uint32_t next = U32(node, 0);
        uint32_t vfn = U32(U32(child, 0), 0x30);
        if (vfn != 0) {
            ret = XFN(fn_001F6070_method_t, vfn)(child);
        }
        if (ret == 0) {
            res = 0;
        }
        node = next;
    }

    return res;
}
