// @difftest args=s0:ptr ret=u32
/* 0x001FF1E0 — registra o restablece cuatro punteros de función en las variables globales
 * 0x00759794..0x007597A0: si recibe un puntero no nulo, copia cuatro palabras desde dicha
 * dirección; si es nulo, asigna las direcciones por defecto (0x001FF190, 0x00244455,
 * 0x001E1180, 0x001FF1A0). Siempre devuelve 1. Convención: cdecl, argumento en la pila
 * ([esp + 4], ret 0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FF1E0(uint32_t p)
{
    if (p) {
        U32(0x00759794, 0) = U32(p, 0);
        U32(0x00759798, 0) = U32(p, 4);
        U32(0x0075979C, 0) = U32(p, 8);
        U32(0x007597A0, 0) = U32(p, 0xC);
    } else {
        U32(0x00759794, 0) = 0x001FF190;
        U32(0x00759798, 0) = 0x00244455;
        U32(0x0075979C, 0) = 0x001E1180;
        U32(0x007597A0, 0) = 0x001FF1A0;
    }
    return 1;
}
