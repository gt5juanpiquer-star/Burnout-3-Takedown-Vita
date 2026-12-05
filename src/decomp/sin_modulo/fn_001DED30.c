// @difftest args=s0:u32,s1:idx ret=u32 calls=fn_001E1390:s0,s1,s2,s3,s4,s5
/* 0x001DED30 — inicializa una ranura en la tabla global 0x00759660 con desplazamiento a1;
 * pone a cero 13 palabras desde a1 + 0x0075968C, configura las marcas en +0x00759688..+0x007596AD,
 * guarda la dirección del bloque en a1 + 0x00759660, guarda a1 en 0x0041AF1C y llama a fn_001E1390.
 * Guarda el resultado en a1 + 0x007596C0; si falla (devuelve 0), retorna 0. Si tiene éxito,
 * incrementa 0x0041AF20 y devuelve a0. Convención: cdecl (s0, s1 en la pila), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DED30(uint32_t a0, uint32_t a1)
{
    int i;
    for (i = 0; i < 13; i++) {
        U32(a1 + 0x0075968C, i * 4) = 0;
    }
    U32(a1, 0x00759698) = 0;
    U32(a1, 0x0075969C) = 0;
    U32(a1, 0x007596A0) = 0;
    U8(a1, 0x007596AD) = 0x80;
    U32(a1, 0x00759690) = 0;
    U32(a1, 0x00759694) = 0;
    U8(a1, 0x007596AC) = 0;
    U32(a1, 0x00759688) = 0;
    U32(0x0041AF1C, 0) = a1;
    U32(a1, 0x00759660) = a1 + 0x0075968C;

    uint32_t r = fn_001E1390(U32(0x003C0EC8, 0), U32(0x003C0EE0, 0), 4, U32(0x003C0EE4, 0), 0x0041AF24, 0x40407);

    U32(a1, 0x007596C0) = r;
    if (!r) {
        return 0;
    }
    U32(0x0041AF20, 0)++;
    return a0;
}
