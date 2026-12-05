// @difftest args=s0:ptr ret=ptr calls=fn_001FECC0:s0,s1:ptr|fn_001FE790:s0 globales=D_0041C574:ptr
/* 0x001FD960 — Inicializa un objeto o asigna uno nuevo (fn_001FECC0) si el puntero recibido es nulo;
 * limpia campos de estado (+0x0C..+0x1C), llama a fn_001FE790 e inserta el nodo (+0x20) en la lista
 * doblemente enlazada de 0x0041C574. Convención: cdecl, puntero en pila (s0), retorna puntero en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD960(uint32_t esi)
{
    uint32_t eax, head;

    if (esi == 0) {
        esi = fn_001FECC0(0x0041C550, 0x0003080B);
        if (esi == 0) {
            return 0;
        }
        U32(esi, 0x18) = 0;
    } else {
        U32(esi, 0x18) = 2;
    }

    U16(esi, 0x14) = 0;
    U16(esi, 0x16) = 0;
    U32(esi, 0x10) = 0;
    U32(esi, 0x0C) = 0;
    U32(esi, 0x1C) = 0;

    fn_001FE790(esi);

    eax = esi + 0x20;
    U32(esi, 0x24) = 0;
    U32(eax, 0) = 0;
    head = U32(0x0041C574, 0);
    U32(eax, 0) = head;
    U32(esi, 0x24) = 0x0041C574;
    U32(head, 4) = eax;
    U32(0x0041C574, 0) = eax;

    return esi;
}
