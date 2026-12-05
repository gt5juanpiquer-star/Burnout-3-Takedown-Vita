// @difftest args=esi:ptr,s0:idx20 ret=void virtuales=t1 vtabla=2:t1,3:t1 minv=60 cases=4000 min=300 campos=a0+0xC44:idx2
/* 0x00168020 — cambia el canal activo del gestor de audio o al k: detiene (método 3 con 0, si el
 * gestor está en marcha, +0xC44) cada uno de los 20 canales (+0x2A0 + 4i) cuyo bit está puesto en
 * la máscara de 64 bits +0xC20/+0xC24 y quita su bit; luego arranca el canal k (método 2 con
 * o + 0x250, si está en marcha), pone su bit, lo apunta en +0xC40 y marca +0xC46. Las máscaras
 * 1 << i se hacen con el ayudante del CRT __allshl (0x00246290). Convención: o en ESI, k en la
 * pila (ret 4); métodos thiscall. */
/* NOMBRE: (sin nombre) — Switch — `FUN_00167CE0(index)`: deactivate every set bit (calling each || (`0x001693C6..0x001693E7`, then `FUN_00167CE0(0x11)`). */
#include "decomp/decomp.h"

typedef void (*m1)(uint32_t self, uint32_t a);

static uint64_t allshl(uint64_t v, uint32_t n)
{
    n &= 0xFF;
    if (n >= 64) return 0;
    return v << n;
}

void fn_00168020(uint32_t o, uint32_t k)
{
    XB_COV(729);
    XB_SIN_ENT("fn_00168020"); /* SINENT */
    uint32_t i, c, lo, hi;
    uint64_t m;
    for (i = 0; i < 0x14; i++) {
        m = allshl(1, i);
        lo = (uint32_t)m;
        hi = (uint32_t)(m >> 32);
        if (!((U32(o, 0xC20) & lo) | (U32(o, 0xC24) & hi))) continue;
        if (U8(o, 0xC44)) {
            c = U32(o, 0x2A0 + i * 4);
            XFNV(m1, U32(U32(c, 0), 0xC))(c, 0);
        }
        lo = U32(o, 0xC20) & ~(uint32_t)m;
        hi = U32(o, 0xC24) & ~(uint32_t)(m >> 32);
        U32(o, 0xC20) = lo;
        U32(o, 0xC24) = hi;
    }
    if (U8(o, 0xC44)) {
        c = U32(o, k * 4 + 0x2A0);
        XFNV(m1, U32(U32(c, 0), 8))(c, o + 0x250);
    }
    m = allshl(1, k);
    lo = U32(o, 0xC20) | (uint32_t)m;
    hi = U32(o, 0xC24);
    U32(o, 0xC40) = k;
    hi |= (uint32_t)(m >> 32);
    U32(o, 0xC20) = lo;
    U32(o, 0xC24) = hi;
    U8(o, 0xC46) = 1;
}
