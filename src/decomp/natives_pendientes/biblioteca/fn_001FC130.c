// @difftest ret=u32 calls=fn_001FBCF0:
/* 0x001FC130 — inicializa estructuras de listas globales en 0x0041BC18 y 0x0041BC10
 * haciendo que apunten a sí mismas, fija 0x0041BC24 a 1, llama a fn_001FBCF0 y
 * devuelve 1. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FC130(void)
{
    U32(0x0041BC18, 0) = 0x0041BC18;
    U32(0x0041BC1C, 0) = 0x0041BC18;
    U32(0x0041BC24, 0) = 1;
    U32(0x0041BC10, 0) = 0x0041BC10;
    U32(0x0041BC14, 0) = 0x0041BC10;
    fn_001FBCF0();
    return 1;
}
