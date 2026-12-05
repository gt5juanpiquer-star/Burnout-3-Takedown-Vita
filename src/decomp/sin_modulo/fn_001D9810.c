// @difftest args=s0:ptr,s1:ptr ret=u32 calls=fn_001DD5E0:s0
/* 0x001D9810 — copia dos dimensiones de s1 a +0x68 y +0x6C de s0, calcula sus inversas (1.0f / dim)
 * en +0x70 y +0x74, y si el puntero en s0+4 no es nulo llama a fn_001DD5E0 con él; devuelve s0.
 * Convención: cdecl, argumentos en la pila (s0, s1); retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D9810(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t a = U32(s0_0, 4);
    U32(s0_0, 0x68) = U32(s1_1, 0);
    U32(s0_0, 0x6C) = U32(s1_1, 4);
    F32(s0_0, 0x70) = F32(0x003B1A4C, 0) / F32(s0_0, 0x68);
    F32(s0_0, 0x74) = F32(0x003B1A4C, 0) / F32(s0_0, 0x6C);
    if (a != 0) {
        fn_001DD5E0(a);
    }
    return s0_0;
}
