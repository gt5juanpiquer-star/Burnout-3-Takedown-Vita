// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001F14C0 — inicializa un recurso llamando a fn_001E1390 con parámetros globales y constantes.
 * Guarda a1 en 0x0041B740 y el resultado en 0x00759660 + a1; si es distinto de cero, incrementa
 * el contador 0x0041B744 y devuelve a0; en caso de fallo devuelve 0.
 * Convención: cdecl, argumentos en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F14C0(uint32_t a0, uint32_t a1)
{
    U32(0x0041B740, 0) = a1;
    uint32_t r = fn_001E1390(U32(0x003C1254, 0), U32(0x003C1278, 0), 4, U32(0x003C127C, 0), 0x0041B718, 0x00040007);
    U32(0x00759660, a1) = r;
    if (!r) {
        return 0;
    }
    U32(0x0041B744, 0)++;
    return a0;
}
