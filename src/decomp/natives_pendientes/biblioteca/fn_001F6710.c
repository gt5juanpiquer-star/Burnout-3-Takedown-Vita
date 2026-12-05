// @difftest args=s0:ptr,s1:u32,s2:u32 ret=ptr
/* 0x001F6710 — inicializa una estructura con dos parámetros (a1 en +0, a2 en +8), pone a cero
 * los campos +4 y +0x10, apunta +0xC al búfer interno en +0x14 y devuelve el objeto.
 * Convención: cdecl, argumentos en pila (ret normal). */
#include "decomp/decomp.h"

uint32_t fn_001F6710(uint32_t p, uint32_t a1, uint32_t a2)
{
    U32(p, 0) = a1;
    U32(p, 4) = 0;
    U32(p, 0x10) = 0;
    U32(p, 8) = a2;
    U32(p, 0xC) = p + 0x14;
    return p;
}
