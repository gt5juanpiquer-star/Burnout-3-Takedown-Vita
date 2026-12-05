// @difftest ret=void
/* 0x002A2A80 — inicializa el vector de cuatro componentes en 0x00570150 con
 * X = 0.0f, Y = 0.0f, Z = D_00570104 * D_003B1E50 y W = D_003B1AE8.
 * Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002A2A80(void)
{
    F32(0x00570150, 0) = 0.0f;
    F32(0x00570154, 0) = 0.0f;
    F32(0x00570158, 0) = F32(0x00570104, 0) * F32(0x003B1E50, 0);
    F32(0x0057015C, 0) = F32(0x003B1AE8, 0);
}
