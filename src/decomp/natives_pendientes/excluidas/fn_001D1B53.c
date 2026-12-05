// @difftest args=s0:ptr,s1:idx2 ret=void campos=a0+0:ptr,a0+4:ptr globales=D_0036BC20:k0036BC20,D_0036BC1C:k0036BC1C,D_003C0558:ptr calls=fn_0036BC20:s0:pop|fn_0036BC1C:s0:pop min=300
/* 0x001D1B53 — inserta (add != 0) o elimina (add == 0) un nodo en una lista doblemente enlazada
 * con centinela en 0x003C0554 protegida por la sección crítica en 0x003C0538, llamando a
 * fn_0036BC20 (EnterCriticalSection) y fn_0036BC1C (LeaveCriticalSection).
 * Convención: stdcall (node y add en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001D1B53(uint32_t node, uint32_t add)
{
    fn_0036BC20(0x003C0538);
    if (add) {
        uint32_t next = U32(0x003C0558, 0);
        U32(node, 0) = 0x003C0554;
        U32(node, 4) = next;
        U32(next, 0) = node;
        U32(0x003C0558, 0) = node;
    } else {
        uint32_t prev = U32(node, 0);
        uint32_t next = U32(node, 4);
        U32(next, 0) = prev;
        U32(prev, 4) = next;
    }
    fn_0036BC1C(0x003C0538);
}
