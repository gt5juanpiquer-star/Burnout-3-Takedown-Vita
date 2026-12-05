// @difftest args=s0:ptr ret=ptr calls=fn_001FECC0:s0,s1:ptr|fn_001FE790:s0 globales=D_00764528:ptr
/* 0x001F67B0 — Inicializa un objeto o asigna uno nuevo (fn_001FECC0) si el puntero recibido es nulo;
 * llama a fn_001FE790, inserta el nodo (+0x1C) en la lista doblemente enlazada de 0x00764528,
 * e inicializa la sublista en +0x0C..+0x14, campos en +0x24..+0x2C y flags en +0x1A..+0x1B.
 * Convención: cdecl, puntero en pila (s0), retorna puntero en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F67B0(uint32_t esi)
{
    uint32_t eax, head;

    if (esi == 0) {
        esi = fn_001FECC0(0x00764500, 0x00030808);
        if (esi == 0) {
            return 0;
        }
        U8(esi, 0x1B) = 1;
    } else {
        U8(esi, 0x1B) = 4;
    }

    fn_001FE790(esi);

    eax = esi + 0x1C;
    U32(eax, 0) = 0;
    U32(esi, 0x20) = 0;
    head = U32(0x00764528, 0);
    U32(eax, 0) = head;
    U32(esi, 0x20) = 0x00764528;
    U32(head, 4) = eax;
    U32(0x00764528, 0) = eax;

    eax = esi + 0x0C;
    U32(esi, 0x10) = eax;
    U32(eax, 0) = eax;
    U32(esi, 0x14) = 0;
    U32(esi, 0x24) = 0;
    U32(esi, 0x28) = 0;
    U32(esi, 0x2C) = 0;
    U8(esi, 0x1A) = 0;

    return esi;
}
