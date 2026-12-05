// @difftest args=s0:u32,s1:ptr,s2:ptr ret=u32 campos=a1+0x20:ptr calls=fn_001FE630:s0,s1 min=110
/* 0x001FA350 — busca un elemento en una lista circular cuya cabeza está en a1 + 0x20: para cada
 * nodo (con el enlace en offset +0x50 del elemento), compara el campo +0 del elemento con la
 * clave en a2 + 0 mediante fn_001FE630. Si coincide (retorno 0), guarda el elemento en a2 + 4 y
 * devuelve 1; si recorre la lista sin encontrarlo, devuelve 0.
 * Convención: cdecl, argumentos en la pila (s0 sin usar, s1 = a1, s2 = a2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FA350(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t head = a1 + 0x20;
    uint32_t node = U32(head, 0);

    while (node != head) {
        uint32_t item = node - 0x50;
        if (fn_001FE630(U32(item, 0), U32(a2, 0)) == 0) {
            U32(a2, 4) = item;
            return 1;
        }
        node = U32(node, 0);
    }
    return 0;
}
