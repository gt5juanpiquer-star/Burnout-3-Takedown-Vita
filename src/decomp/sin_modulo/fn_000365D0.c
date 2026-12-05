// @difftest args=s0:ptr ret=void cases=6000 min=80
/* 0x000365D0 — reinicia 4 listas (entradas de 20 bytes desde +0: tabla, n): pone
 * D_003B1B8C en los 4 primeros dwords de cada uno de sus n/4 elementos de 0x90 bytes y vacía la
 * lista (+8); luego +0x50 = 0. Convención: obj en la pila (cdecl). */
/* NOMBRE: (sin nombre) — reinicia 4 listas (entradas de 20 bytes desde +0: tabla, n): pone * D_003B1B8C en los 4 primeros dwords de cada uno de sus n/4 elementos de 0x90 bytes y vacía la * lista (+8); luego +0x50 = 0. Convención: obj en la pila (cdecl). */
#include "decomp/decomp.h"

extern const uint32_t D_003B1B8C;

void fn_000365D0(uint32_t o)
{
    XB_COV(167);
    XB_SIN_ENT("fn_000365D0"); /* SINENT */
    uint32_t v = D_003B1B8C;
    int32_t l, i;
    for (l = 0; l < 4; l++) {
        uint32_t e = o + 4 + l * 20;
        for (i = 0; i < S32(e, 0) / 4; i++) {
            uint32_t t = U32(e, -4);
            U32(t, i * 0x90) = v;
            U32(U32(e, -4), 4 + i * 0x90) = v;
            U32(U32(e, -4), 8 + i * 0x90) = v;
            U32(U32(e, -4), 0xC + i * 0x90) = v;
        }
        U32(e, 4) = 0;
    }
    U32(o, 0x50) = 0;
}
