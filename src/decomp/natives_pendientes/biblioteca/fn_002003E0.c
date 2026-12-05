// @difftest args=s0:ptr,s1:ptr ret=void campos=a0+4:ptr zonas=2
/* 0x002003E0 — inserta un nodo al principio de una lista doblemente enlazada: inicializa
 * el nodo (+0x20 siguiente, +0x24 anterior), lo enlaza como cabeza de la lista (cabeza
 * en +4) y actualiza el enlace anterior de la antigua cabeza y el contador (+0).
 * Convención: argumentos en la pila (ret 0). */
#include "decomp/decomp.h"

void fn_002003E0(uint32_t list, uint32_t node)
{
    uint32_t link = node + 0x20;
    uint32_t head_ptr = list + 4;

    U32(node, 0x24) = 0;
    U32(link, 0) = 0;
    uint32_t head = U32(head_ptr, 0);
    U32(link, 0) = head;
    U32(node, 0x24) = head_ptr;
    head = U32(head_ptr, 0);
    U32(head, 4) = link;
    U32(head_ptr, 0) = link;
    U32(list, 0)++;
}
