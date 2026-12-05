// @difftest args=s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32 ret=u32 calls=fn_002010E0:s0,s1,s2,s3,s4,s5,s6,s7:ptr
/* 0x00202000 — llama a fn_002010E0 pasando el objeto a0, dos punteros a sus campos (+0x68 y +0x70)
 * y los cinco argumentos restantes; si devuelve un objeto no nulo, inicializa a cero tres de sus
 * campos (+0x14C, +0x150, +0x148) y devuelve el puntero. Convención: argumentos en pila (cdecl, ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00202000(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t res = fn_002010E0(a0, a0 + 0x68, a0 + 0x70, a1, a2, a3, a4, a5);
    if (res) {
        U32(res, 0x14C) = 0;
        U32(res, 0x150) = 0;
        U32(res, 0x148) = 0;
    }
    return res;
}
