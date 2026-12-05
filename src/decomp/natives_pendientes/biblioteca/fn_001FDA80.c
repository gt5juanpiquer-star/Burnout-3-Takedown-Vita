// @difftest args=s0:ptr ret=u32 globales=D_0041C574:ptr calls=fn_001FE630:s0,s1 min=242
/* 0x001FDA80 — busca un elemento en la lista circular con cabecera en 0x0041C574 cuyo primer
 * campo (nodo - 0x20) coincida con la cadena/identificador pasado según fn_001FE630; devuelve el
 * elemento encontrado (nodo - 0x20) o 0 si no existe o si el argumento es nulo.
 * Convención: cdecl, argumento en la pila (ret sin limpiar pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FDA80(uint32_t nom)
{
    if (!nom) return 0;
    uint32_t esi = U32(0x0041C574, 0);
    while (esi != 0x0041C574) {
        uint32_t elem = esi - 0x20;
        if (fn_001FE630(U32(elem, 0), nom) == 0) {
            return elem;
        }
        esi = U32(esi, 0);
    }
    return 0;
}
