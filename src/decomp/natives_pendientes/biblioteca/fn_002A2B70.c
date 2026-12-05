// @difftest ret=void
/* 0x002A2B70 — calcula un vector de 4 componentes en 0x005700E8 a partir de los globales
 * 0x00570118 y 0x00570104 escalados por constantes. Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002A2B70(void)
{
    float v = F32(0x00570118, 0);
    float k = F32(0x003B1FF0, 0);
    F32(0x005700E8, 0) = 0.0f;
    F32(0x005700EC, 0) = v * k;
    F32(0x005700F0, 0) = F32(0x00570104, 0) * F32(0x003B1E50, 0);
    F32(0x005700F4, 0) = (v + F32(0x003B1A48, 0)) * k;
}
