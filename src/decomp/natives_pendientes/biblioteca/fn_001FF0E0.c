// @difftest ret=u32 calls=fn_001FEFB0:s0,s1,s2,s3,s4,s5:ptr min=384
/* 0x001FF0E0 — inicializa la lista doblemente enlazada global en 0x0041C948, marca 0x0041C974 a 1
 * y llama a fn_001FEFB0 para reservar/inicializar un bloque de 0x40800 bytes; si falla, pone
 * 0x0041C974 a 0 y retorna 0; si tiene éxito, desenlaza el nodo devuelto de su lista (actualizando
 * los punteros en +0x1C y +0x20) y retorna 1. Convención: cdecl / sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FF0E0(void)
{
    uint32_t r;
    uint32_t ecx, edx;

    U32(0x0041C948, 0) = 0x0041C948;
    U32(0x0041C94C, 0) = 0x0041C948;
    U32(0x0041C974, 0) = 1;

    r = fn_001FEFB0(0x24, 0x10, 8, 0, 0x0041C950, 0x00040800);
    U32(0x0041C978, 0) = r;
    if (!r) {
        U32(0x0041C974, 0) = 0;
        return 0;
    }

    ecx = U32(r, 0x20);
    edx = U32(r, 0x1C);
    U32(ecx, 0) = edx;
    ecx = U32(r, 0x1C);
    edx = U32(r, 0x20);
    U32(ecx, 4) = edx;

    return 1;
}
