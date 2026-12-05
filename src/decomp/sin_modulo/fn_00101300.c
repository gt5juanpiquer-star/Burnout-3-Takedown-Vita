// @difftest args=ebx:ptr,edx:u16 ret=u32 campos=a0+0x3B6C:idx8,a0+0x1792:=a1,a0+0x19D2:=a1 cases=4000 min=300
/* 0x00101300 — lista circular de ángulos (entradas de 0x240 bytes desde +0x176C, ángulo u16 en
 * +0x26, n en +0x3B6C): busca la entrada con ángulo 'id' y quita las que quedan "por detrás" de él
 * (menores, con el salto 0xFFFF → 0 visto por tercios 0x5555/0xAAAA), rellenando cada hueco con la
 * última entrada. Devuelve de nuevo la entrada con su ángulo (o 0). Convención: o en EBX, id en DX. */
/* NOMBRE: (sin nombre) — lista circular de ángulos (entradas de 0x240 bytes desde +0x176C, ángulo u16 en * +0x26, n en +0x3B6C): busca la entrada con ángulo 'id' y quita las que quedan "por detrás" de él * (menores, con el salto 0xFFFF → 0 visto por tercios 0x5555/ */
#include "decomp/decomp.h"

static uint32_t busca(uint32_t o, uint16_t id)
{
    int32_t k = 0;
    uint32_t p = o + 0x1792;
    if (S32(o, 0x3B6C) <= 0) return 0;
    while (U16(p, 0) != id) {
        k++;
        p += 0x240;
        if (k >= S32(o, 0x3B6C)) return 0;
    }
    return (uint32_t)k * 0x240 + o + 0x176C;
}

uint32_t fn_00101300(uint32_t o, uint16_t id)
{
    XB_COV(317);
    XB_SIN_ENT("fn_00101300"); /* SINENT */
    uint32_t e = busca(o, id), p, src, dst;
    uint16_t c, a;
    int32_t j, off, q, n, k;
    if (!e) return 0;
    c = U16(e, 0x26);
    p = o + 0x1792;
    for (j = 0, off = 0; ; ) {
        a = U16(p, 0);
        if ((c < 0x5555 && a > 0xAAAA) || (!(a < 0x5555 && c > 0xAAAA) && c > a)) {
            n = S32(o, 0x3B6C);
            q = off / 0x240;
            if (q == n - 1) {
                U32(o, 0x3B6C) = n - 1;
            } else {
                src = (uint32_t)n * 0x240 + o + 0x152C;
                dst = (uint32_t)q * 0x240 + o + 0x176C;
                for (k = 0; k < 0x90; k++) U32(dst, k * 4) = U32(src, k * 4);
                U32(o, 0x3B6C) = S32(o, 0x3B6C) - 1;
            }
            j--;
            off -= 0x240;
            p -= 0x240;
        }
        j++;
        p += 0x240;
        off += 0x240;
        if (j >= S32(o, 0x3B6C)) break;
    }
    return busca(o, c);
}
