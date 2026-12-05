// @difftest args=s0:idx ret=void globales=D_0041B658:ptr
/* 0x001ED7D0 — pone a cero 12 bytes (tres palabras de 32 bits) en el búfer
 * global D_0041B658 a partir del desplazamiento dado.
 * Convención: cdecl, desplazamiento en la pila (esp + 4). */
#include "decomp/decomp.h"

void fn_001ED7D0(uint32_t off)
{
    uint32_t p = U32(0x0041B658, 0) + off;
    U32(p, 8) = 0;
    U32(p, 4) = 0;
    U32(p, 0) = 0;
}
