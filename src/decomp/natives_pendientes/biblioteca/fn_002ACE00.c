// @difftest ret=void
/* 0x002ACE00 — calcula un vector 3D en las variables globales 0x005715C0..0x005715C8 sumando a
 * [0x005715CC..D4] el valor de [0x0057152C] y restando [0x003B1D1C]. Convención: void (sin argumentos). */
#include "decomp/decomp.h"

void fn_002ACE00(void)
{
    float a = F32(0x0057152C, 0);
    float b = F32(0x003B1D1C, 0);
    F32(0x005715C0, 0) = (a + F32(0x005715CC, 0)) - b;
    F32(0x005715C4, 0) = (F32(0x005715D0, 0) + a) - b;
    F32(0x005715C8, 0) = (F32(0x005715D4, 0) + a) - b;
}
