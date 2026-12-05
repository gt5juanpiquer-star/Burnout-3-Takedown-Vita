// @difftest args=esi:ptr,s0:u8 ret=void campos=a0+0x1169:idx8 cases=3000 min=300
/* 0x001257C0 — marca como usados los elementos de un menú: para cada una de las 7 opciones busca su
 * posición k en la tabla del objeto de +0xCC0 (+0x40: n en +0xC, ids en +0xAC4) y, con 'f', pasa su
 * estado (+0x4B2 + k del objeto de +0xCC4) de 0/1 a 2, o sin 'f' pone su valor (+0xF90 + 4k) a
 * D_003B1A8C. Después hace lo mismo con los +0x1169 elementos fijos (+0x4AC, +0xF78, D_003B1A48).
 * Convención: o en ESI, f en la pila (ret 4). */
/* NOMBRE: (sin nombre) — - `FUN_001253C0(arg)`: crash entry `FUN_00115130 @0x0011560B` passes 1 = || * **FUN_001253C0** [C data, S caller-chain] — total-wreck stamp: all panel */
#include "decomp/decomp.h"

extern const uint32_t D_003B1A8C, D_003B1A48;

void fn_001257C0(uint32_t o, uint8_t f)
{
    XB_COV(444);
    XB_SIN_ENT("fn_001257C0"); /* SINENT */
    uint32_t v = D_003B1A8C, t, p, off;
    int32_t j, k, n;
    for (j = 0; j < 7; j++) {
        t = U32(U32(o, 0xCC0), 0x40);
        n = S8(t, 0xC);
        for (k = 0; k < n; k++) {
            if (j != S32(t, 0xAC4 + k * 4)) continue;
            if (k >= 0) {
                if (f) {
                    p = U32(o, 0xCC4) + k + 0x4B2;
                    if (U8(p, 0) == 0 || U8(p, 0) == 1) U8(p, 0) = 2;
                } else {
                    U32(U32(o, 0xCC4), k * 4 + 0xF90) = v;
                }
            }
            break;
        }
    }
    if (S8(o, 0x1169) <= 0) return;
    v = D_003B1A48;
    for (k = 0, off = 0xF78; k < S8(o, 0x1169); k++, off += 4) {
        p = U32(o, 0xCC4) + k + 0x4AC;
        if (U8(p, 0) == 0 || U8(p, 0) == 1) U8(p, 0) = 2;
        if (!f) U32(U32(o, 0xCC4), off) = v;
    }
}
