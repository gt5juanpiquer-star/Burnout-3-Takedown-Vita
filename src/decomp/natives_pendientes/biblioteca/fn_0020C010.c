// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020C010 — asigna un valor float en +0xF8 de un objeto (reproduciendo la
 * semántica de fld/fstp de x87 con DAZ sobre denormales y conversión de SNaN a QNaN)
 * y activa el bit 0x10 en su campo de flags (+0x28); devuelve el puntero al propio objeto.
 * Convención: argumentos en pila [esp+4] y [esp+8], retorno en EAX (cdecl, ret 0). */
#include "decomp/decomp.h"

uint32_t fn_0020C010(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t u = s1_1;
    if ((u & 0x7F800000u) == 0) u &= 0x80000000u;
    if ((u & 0x7F800000u) == 0x7F800000u && (u & 0x007FFFFFu)) u |= 0x00400000u;
    U32(s0_0, 0xF8) = u;
    U32(s0_0, 0x28) |= 0x10;
    return s0_0;
}
