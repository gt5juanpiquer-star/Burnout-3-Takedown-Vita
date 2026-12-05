// @difftest args=s0:ptr,s1:ptr,s2:idx6 ret=u32 zonas=4 cases=2000 min=100 finitos=1
/* 0x001E1730 — caja envolvente de s2 puntos (3 floats, 12 bytes) en s1: s0+0xC..0x14 = mínimo, s0+0..8 = máximo, ambos
 * inicializados con el primer punto. Devuelve s0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1730(uint32_t s0, uint32_t s1, uint32_t s2)
{
    U32(s0, 0xC) = U32(s1, 0);
    U32(s0, 0x10) = U32(s1, 4);
    U32(s0, 0x14) = U32(s1, 8);
    U32(s0, 0) = U32(s1, 0);
    U32(s0, 4) = U32(s1, 4);
    U32(s0, 8) = U32(s1, 8);
    uint32_t p = s1 + 0xC;
    uint32_t n = s2 - 1;
    if (n == 0) {
        return s0;
    }
    do {
        if (F32(s0, 0xC) > F32(p, 0)) U32(s0, 0xC) = U32(p, 0);
        if (F32(s0, 0x10) > F32(p, 4)) U32(s0, 0x10) = U32(p, 4);
        if (F32(s0, 0x14) > F32(p, 8)) U32(s0, 0x14) = U32(p, 8);
        if (F32(p, 0) > F32(s0, 0)) U32(s0, 0) = U32(p, 0);
        if (F32(p, 4) > F32(s0, 4)) U32(s0, 4) = U32(p, 4);
        if (F32(p, 8) > F32(s0, 8)) U32(s0, 8) = U32(p, 8);
        p += 0xC;
        n--;
    } while (n != 0);
    return s0;
}
