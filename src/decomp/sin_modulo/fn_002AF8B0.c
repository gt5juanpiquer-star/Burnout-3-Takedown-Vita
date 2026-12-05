// @difftest ret=void
/* 0x002AF8B0 — escala un vector 2D en 0x004084F8 por el factor de 0x003B1C30 y guarda el resultado
 * en 0x00571A98. Convención: void, sin argumentos. */
#include "decomp/decomp.h"

void fn_002AF8B0(void)
{
    float s = F32(0x003B1C30, 0);
    F32(0x00571A98, 0) = F32(0x004084F8, 0) * s;
    F32(0x00571A9C, 0) = F32(0x004084FC, 0) * s;
}
