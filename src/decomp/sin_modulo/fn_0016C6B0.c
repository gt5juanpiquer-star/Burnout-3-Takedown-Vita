/* 0x0016C6B0 — factor de la IA: byte [ecx + eax + 0x140] (0..255) como float por la constante de 0x3B1ADC.
 * Convención: eax y ecx en registros, resultado en XMM0 (float). 650 llamadas por fotograma en carrera (20-nov, plan 30 fps). */
#include "decomp/decomp.h"

float fn_0016C6B0(uint32_t eax, uint32_t ecx)
{
    XB_COV(3457);
    return (float)(int32_t)U8(ecx + eax + 0x140u, 0) * F32(0x003B1ADCu, 0);
}
