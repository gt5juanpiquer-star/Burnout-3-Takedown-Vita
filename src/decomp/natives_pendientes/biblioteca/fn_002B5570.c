// @difftest ret=void
/* 0x002B5570 — normaliza o escala dos valores flotantes (0x0057278C y 0x005727FC) dividiéndolos
 * por 0x005727D8 (multiplicando por D_003B1A4C / 0x005727D8) y guarda los resultados en 0x00572780
 * y 0x00572784. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B5570(void)
{
    float inv = F32(0x003B1A4C, 0) / F32(0x005727D8, 0);
    F32(0x00572780, 0) = F32(0x0057278C, 0) * inv;
    F32(0x00572784, 0) = F32(0x005727FC, 0) * inv;
}
