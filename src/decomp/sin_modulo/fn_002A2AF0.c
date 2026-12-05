// @difftest ret=void
/* 0x002A2AF0 — calcula y guarda un vector de 4 floats en 0x00570168..0x00570174
 * a partir de los globales 0x0057013C, 0x00570104 y constantes.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002A2AF0(void)
{
    float a = F32(0x0057013C, 0);
    float s = F32(0x003B1FF0, 0);

    F32(0x00570168, 0) = 0.0f;
    F32(0x0057016C, 0) = a * s;
    F32(0x00570170, 0) = F32(0x00570104, 0) * F32(0x003B1E50, 0);
    F32(0x00570174, 0) = (a + F32(0x003B1A50, 0)) * s;
}
