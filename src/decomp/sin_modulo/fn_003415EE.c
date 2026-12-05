// @difftest args=ecx:ptr,s0:ptr,s1:u32 ret=void campos=a0+0x1D0:ptr,a0+0x1D4:ptr,a1+0:ptr,a1+4:ptr
/* 0x003415EE — desenlaza un nodo de su lista actual (si estaba enlazado), actualiza su clave (+8)
 * e inserta el nodo ordenado por clave (ascendente) en la lista circular doblemente enlazada con
 * centinela en +0x1D0 (+0x1D4 cola). Si la clave es 0xFFFFFFFF, no lo inserta. Si la lista está
 * vacía o la clave es menor o igual que la del primer elemento, lo inserta al frente; en caso
 * contrario, busca la posición desde la cola hacia atrás.
 * Convención: thiscall (ECX = contenedor), nodo y clave en la pila (ret 8). */
#include "decomp/decomp.h"

void fn_003415EE(uint32_t obj, uint32_t node, uint32_t key)
{
    uint32_t next = U32(node, 0);
    if (next) {
        uint32_t prev = U32(node, 4);
        U32(prev, 0) = next;
        U32(next, 4) = prev;
        U32(node, 0) = 0;
    }

    U32(node, 8) = key;
    if (key >= 0xFFFFFFFFu) {
        return;
    }

    uint32_t head = obj + 0x1D0;
    uint32_t first = U32(head, 0);
    if (first == head || key <= U32(first, 8)) {
        U32(node, 0) = first;
        U32(node, 4) = head;
        U32(first, 4) = node;
        U32(head, 0) = node;
    } else {
        uint32_t curr = U32(obj, 0x1D4);
        while (key < U32(curr, 8)) {
            curr = U32(curr, 4);
        }
        uint32_t cur_next = U32(curr, 0);
        U32(node, 0) = cur_next;
        U32(node, 4) = curr;
        U32(cur_next, 4) = node;
        U32(curr, 0) = node;
    }
}
