// @difftest ret=void
/* 0x002ACE60 — suma la constante flotante de 0x003B1A70 a las tres componentes (X, Y, Z)
 * del vector global en 0x005715D8 y almacena el resultado en 0x005715B4.
 * Convención: sin argumentos ni valor de retorno. */
#include "decomp/decomp.h"

void fn_002ACE60(void)
{
    float c = F32(0x003B1A70, 0);
    F32(0x005715B4, 0) = F32(0x005715D8, 0) + c;
    F32(0x005715B8, 0) = F32(0x005715DC, 0) + c;
    F32(0x005715BC, 0) = F32(0x005715E0, 0) + c;
}
