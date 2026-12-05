// @difftest args=s0:ptr,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 campos=a0+0x10:ptr
/* 0x0024D950 — busca en una lista enlazada (+0x10, siguiente en +0x30) el nodo cuyo campo +8
 * coincide con key. Si lo encuentra, actualiza los campos +0xC, +0x10 y +0x14 con v1, v2 y v3,
 * y devuelve el valor en +0; si no lo encuentra o la lista está vacía, devuelve 0xFFFFFFFF (-1).
 * Convención: cdecl, argumentos en la pila (s0..s4). */
#include "decomp/decomp.h"

uint32_t fn_0024D950(uint32_t o, uint32_t key, uint32_t v1, uint32_t v2, uint32_t v3)
{
    uint32_t n = U32(o, 0x10);
    while (n) {
        if (U32(n, 8) == key) {
            U32(n, 0xC) = v1;
            U32(n, 0x10) = v2;
            U32(n, 0x14) = v3;
            return U32(n, 0);
        }
        n = U32(n, 0x30);
    }
    return 0xFFFFFFFFu;
}
