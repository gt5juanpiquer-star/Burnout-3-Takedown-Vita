// @difftest args=s0:ptr ret=u32
/* 0x00202220 — inicializa una estructura de 24 bytes (+0 = 0, +4 = 1, +8 = 0, +0xC = 0, +0x10 = 0x3F800000, +0x14 = 0) y devuelve el puntero en EAX. Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"

uint32_t fn_00202220(uint32_t a)
{
    U32(a, 0) = 0;
    U32(a, 4) = 1;
    U32(a, 8) = 0;
    U32(a, 0xC) = 0;
    U32(a, 0x10) = 0x3F800000;
    U32(a, 0x14) = 0;
    return a;
}
