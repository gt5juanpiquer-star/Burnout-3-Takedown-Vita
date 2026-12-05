// @difftest args=eax:idx,ecx:ptr,s0:u32 ret=u32 campos=a1+0x2c:ptr cases=6000 min=300
/* 0x001C6C10 — extrae un nodo de la lista libre de una tabla (+0x10 de *(edx + eax*16 + 4), con
 * edx = ecx->0x2c) y lo inserta a la cabeza de la lista doblemente enlazada activa en slot + 4;
 * guarda el valor 'a' en nodo + 0x40 y devuelve el puntero al subobjeto (nodo + 8). Si la lista libre
 * está vacía (nodo nulo), escribe 'a' en 0x40 y devuelve 8.
 * Convención: índice en EAX, objeto en ECX, a en la pila (ret 4). Devuelve uint32_t en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001C6C10(uint32_t eax, uint32_t ecx, uint32_t a)
{
    uint32_t slot = U32(ecx, 0x2c) + (eax << 4) + 4;
    uint32_t pool = U32(slot, 0);
    uint32_t node = U32(pool, 0x10);
    uint32_t next, head, ret;

    if (!node) {
        U32(8, 0x38) = a;
        return 8;
    }

    next = U32(node, 0);
    U32(pool, 0x10) = next;
    if (next) {
        U32(next, 4) = 0;
    }

    head = U32(slot, 4);
    U32(node, 0) = head;
    if (head) {
        U32(head, 4) = node;
    }
    U32(slot, 4) = node;

    ret = node + 8;
    U32(ret, 0x38) = a;
    return ret;
}
