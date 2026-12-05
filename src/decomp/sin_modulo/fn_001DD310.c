// @difftest args=s0:ptr,s1:ptr ret=u32 zonas=16 cases=2000 min=300
/* 0x001DD310 — copia entre dos nodos (callback de copia): de s1 a s0 los dwords +0x18 y +0x14 y los bytes +0x20 y +0x23. Devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD310(uint32_t dst, uint32_t src)
{
    U32(dst, 0x18) = U32(src, 0x18);
    U32(dst, 0x14) = U32(src, 0x14);
    U8(dst, 0x20) = U8(src, 0x20);
    U8(dst, 0x23) = U8(src, 0x23);
    return 1;
}
