// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+0x10:=a1+0x18,a1+0x18:=a0+0x10
/* 0x001F8AB0 — comprueba si un elemento pertenece a una lista enlazada circular
 * con centinela en +0x10 (el nodo de lista está en el offset +0x18 del elemento):
 * devuelve el puntero a la lista si lo encuentra, o 0 si no está.
 * Convención: cdecl, argumentos en la pila (s0: lista, s1: elemento). */
#include "decomp/decomp.h"

uint32_t fn_001F8AB0(uint32_t list, uint32_t item)
{
    uint32_t head = list + 0x10;
    uint32_t node = U32(list, 0x10);
    while (node != head) {
        if (node - 0x18 == item) return list;
        node = U32(node, 0);
    }
    return 0;
}
