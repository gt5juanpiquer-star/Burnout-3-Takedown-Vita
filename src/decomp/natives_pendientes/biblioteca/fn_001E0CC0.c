// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+4:idx,a0+8:ptr,a0+0xC:ptr,a1+0x90:ptr calls=fn_001DD5E0:s0
/* 0x001E0CC0 — desenlaza el nodo s0_0 de su lista doblemente enlazada previa (si tenía dueño en +4)
 * y, si s1_1 no es nulo, lo inserta en la cabeza de la lista circular doble en s1_1 + 0x90, fija
 * s1_1 como nuevo dueño en +4 y notifica a fn_001DD5E0(s1_1). Convención: cdecl, argumentos en pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E0CC0(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t eax = 0;
    if (U32(s0_0, 4)) {
        uint32_t prev = U32(s0_0, 0xC);
        uint32_t next = U32(s0_0, 8);
        U32(prev, 0) = next;
        U32(next, 4) = prev;
        eax = next;
    }
    U32(s0_0, 4) = s1_1;
    if (s1_1) {
        uint32_t head = s1_1 + 0x90;
        uint32_t node = s0_0 + 8;
        uint32_t next = U32(head, 0);
        U32(node, 0) = next;
        U32(s0_0, 0xC) = head;
        U32(next, 4) = node;
        U32(head, 0) = node;
        return fn_001DD5E0(s1_1);
    }
    return eax;
}
