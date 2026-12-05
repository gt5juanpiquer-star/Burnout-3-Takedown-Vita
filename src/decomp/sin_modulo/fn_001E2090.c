// @difftest ret=void globales=D_00759590:k0,D_00759680:k759680
/* 0x001E2090 — concatena los nodos de la lista circular doble en +0x759680 al final de la
 * lista en +0x759684 (si la primera no está vacía), vacía la lista en +0x759680, intercambia
 * ambas listas (+0x759684 pasa a ser la lista vacía y +0x759680 la combinada) y pone a cero
 * el campo en +0x759668, todo relativo al desplazamiento leído de D_00759590.
 * Convención: void fn(void). */
#include "decomp/decomp.h"

void fn_001E2090(void)
{
    uint32_t esi = U32(0x00759590, 0);
    uint32_t eax = U32(esi + 0x00759680, 0);
    uint32_t edx = U32(eax, 0);
    uint32_t ecx = U32(esi + 0x00759684, 0);

    if (edx != eax) {
        if (U32(ecx, 0) == ecx) {
            U32(ecx, 0) = edx;
            U32(edx, 4) = ecx;
            edx = U32(eax, 4);
            U32(ecx, 4) = edx;
            U32(edx, 0) = ecx;
        } else {
            uint32_t prev = U32(ecx, 4);
            U32(prev, 0) = edx;
            U32(edx, 4) = prev;
            edx = U32(eax, 4);
            U32(edx, 0) = ecx;
            U32(ecx, 4) = edx;
        }
        U32(eax, 4) = eax;
        U32(eax, 0) = eax;
        esi = U32(0x00759590, 0);
    }
    U32(esi + 0x00759684, 0) = eax;
    U32(esi + 0x00759680, 0) = ecx;
    U32(esi + 0x00759668, 0) = 0;
}
