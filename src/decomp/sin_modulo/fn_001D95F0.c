// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001D95F0 — guarda a1 en 0x0041AE28, llama a fn_001E1390 con varios parámetros de configuración
 * globales y guarda el resultado en 0x00759660 + a1. Si la llamada tiene éxito (!= 0), incrementa el
 * contador en 0x0041AE2C y devuelve a0; si falla, devuelve 0.
 * Convención: cdecl, argumentos en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D95F0(uint32_t a0, uint32_t a1)
{
    uint32_t r;
    U32(0x0041AE28, 0) = a1;
    r = fn_001E1390(U32(0x003C0BD0, 0), U32(0x003C0BE8, 0), 0x10, U32(0x003C0BEC, 0), 0x0041AE04, 0x40005);
    U32(0x00759660, U32(0x0041AE28, 0)) = r;
    if (r) {
        U32(0x0041AE2C, 0)++;
        return a0;
    }
    return 0;
}
