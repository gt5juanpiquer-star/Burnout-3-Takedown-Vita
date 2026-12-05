// @difftest args=s0:u32 ret=void globales=D_0035D530:ptr calls=fn_001D2CD9:s0,s1:pop min=454
/* 0x0034CAA0 — elimina de la lista enlazada D_0035D530 los nodos cuyo campo +4 coincida con id.
 * Al desvincular un nodo, si el bit 0 de +0x1C está activo, invoca el método virtual (+8) del objeto
 * en +0x20 pasándole dicho objeto. Finalmente libera el nodo con fn_001D2CD9(nodo, 0x24800000).
 * Convención: id en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*metodo_t)(uint32_t);

void fn_0034CAA0(uint32_t id)
{
    uint32_t cur = U32(0x0035D530, 0);
    uint32_t prev = 0x0035D530;

    while (cur) {
        if (U32(cur, 4) == id) {
            uint32_t next = U32(cur, 0);
            U32(prev, 0) = next;
            if (U8(cur, 0x1C) & 1) {
                uint32_t obj = U32(cur, 0x20);
                XFN(metodo_t, U32(U32(obj, 0), 8))(obj);
            }
            fn_001D2CD9(cur, 0x24800000);
            cur = U32(prev, 0);
        } else {
            prev = cur;
            cur = U32(cur, 0);
        }
    }
}
