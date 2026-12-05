// @difftest ret=u32
/* 0x001E3E50 — inicializa una tabla de 17 punteros/valores en 0x00759750..0x00759790 y devuelve 1.
 * Convención: sin argumentos, retorno en EAX (uint32_t). */
#include "decomp/decomp.h"

uint32_t fn_001E3E50(void)
{
    U32(0x00759750, 0) = 0x002435C5;
    U32(0x00759754, 0) = 0x00244AA8;
    U32(0x00759758, 0) = 0x00245FD0;
    U32(0x0075975C, 0) = 0x00243C30;
    U32(0x00759760, 0) = 0x00245FE0;
    U32(0x00759764, 0) = 0x00244010;
    U32(0x00759768, 0) = 0x001E3E30;
    U32(0x0075976C, 0) = 0x001E3E10;
    U32(0x00759770, 0) = 0x00243F80;
    U32(0x00759774, 0) = 0x00245F40;
    U32(0x00759778, 0) = 0x00243D60;
    U32(0x0075977C, 0) = 0x001E3D60;
    U32(0x00759780, 0) = 0x00245EB0;
    U32(0x00759784, 0) = 0x001E3DB0;
    U32(0x00759788, 0) = 0x001E3DE0;
    U32(0x0075978C, 0) = 0x002443B0;
    U32(0x00759790, 0) = 0x00243F3E;
    return 1;
}
