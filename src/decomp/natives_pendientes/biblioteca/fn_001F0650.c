// @difftest args=s0:ptr ret=void globales=D_0041B6BC:idx
/* 0x001F0650 — guarda callbacks previos y asigna los nuevos: pone a cero los campos +0, +4, +8 y
 * +0xC de la estructura en (D_0041B6BC) + a, copia los punteros +0x18, +0x1C y +0x10 del objeto a
 * los desplazamientos +0x10, +0x14 y +0x18 de dicha estructura, y establece en el objeto los nuevos
 * manejadores 0x001F0600, 0x001EFC50 y 0x001EFC80. Convención: argumento en la pila (ret 0). */
#include "decomp/decomp.h"

void fn_001F0650(uint32_t a)
{
    uint32_t c = U32(0x0041B6BC, 0);
    U32(c + a, 0) = 0;
    U32(c + a, 4) = 0;
    U32(c + a, 8) = 0;
    U32(c + a, 0x10) = U32(a, 0x18);
    U32(c + a, 0x14) = U32(a, 0x1C);
    U32(c + a, 0x18) = U32(a, 0x10);
    U32(a, 0x10) = 0x001F0600;
    U32(a, 0x18) = 0x001EFC50;
    U32(a, 0x1C) = 0x001EFC80;
    U32(c + a, 0xC) = 0;
}
