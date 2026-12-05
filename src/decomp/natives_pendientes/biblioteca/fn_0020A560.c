// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_002F590A:s0,s1,s2,s3,s4,s5:pop
/* 0x0020A560 — llama a fn_002F590A con el campo +0x6C de 'a', las cuatro palabras de 'b'
 * y 1; si la llamada no falla (retorno >= 0), activa el bit 0x08 en a + 0x68.
 * Convención: argumentos en la pila (cdecl, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0020A560(uint32_t a, uint32_t b)
{
    if (fn_002F590A(U32(a, 0x6C), U32(b, 0), U32(b, 4), U32(b, 8), U32(b, 0xC), 1) >= 0) {
        U32(a, 0x68) |= 8;
    }
}
