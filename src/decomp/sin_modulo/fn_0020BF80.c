// @difftest args=s0:u32,s1:ptr ret=u32
/* 0x0020BF80 — inicializa los campos de una estructura en el segundo argumento
 * (+0 = 7, +4 = 0, +8 = 0, +0xC = 0, +0x10 = 0x3F800000) y devuelve el primer
 * argumento sin modificar. Convención: cdecl (argumentos en pila [esp+4] y [esp+8],
 * retorno en EAX). */
#include "decomp/decomp.h"

uint32_t fn_0020BF80(uint32_t a, uint32_t b)
{
    U32(b, 0) = 7;
    U32(b, 8) = 0;
    U32(b, 0xC) = 0;
    U32(b, 4) = 0;
    U32(b, 0x10) = 0x3F800000;
    return a;
}
