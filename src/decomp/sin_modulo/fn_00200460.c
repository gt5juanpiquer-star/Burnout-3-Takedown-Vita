// @difftest args=s0:ptr,s1:ptr ret=u32 campos=a0+4:=a0+0x24,a0+0x24:=a0+0x44,a0+0x44:=a0+4 calls=fn_001FE630:s0,s1 min=235
/* 0x00200460 — busca en una lista circular con cabecera en lista + 4 un elemento cuyo primer
 * campo (nodo - 0x20) coincida con la clave según fn_001FE630; devuelve el elemento
 * encontrado (nodo - 0x20) o 0 si no existe.
 * Convención: cdecl, argumentos en la pila (ret sin limpiar pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00200460(uint32_t lista, uint32_t nom)
{
    uint32_t fin = lista + 4;
    uint32_t esi = U32(lista, 4);
    for (;;) {
        uint32_t elem = esi - 0x20;
        if (fn_001FE630(U32(elem, 0), nom) == 0) {
            return elem;
        }
        esi = U32(esi, 0);
        if (esi == fin) {
            return 0;
        }
    }
}
