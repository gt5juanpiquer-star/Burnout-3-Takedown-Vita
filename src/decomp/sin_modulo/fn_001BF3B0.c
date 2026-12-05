// @difftest args=esi:ptr ret=void min=250
/* 0x001BF3B0 — rehace la lista de libres de un pool: marca los nodos libres (lista +0x10,
 * campo +4 = 1) y después recorre el pool en orden de memoria (inicio +0, paso +4) para
 * reencadenarlos ordenados (enlace +0, anterior en +4). Convención: pool en ESI. */
/* NOMBRE: (sin nombre) — rehace la lista de libres de un pool: marca los nodos libres (lista +0x10, * campo +4 = 1) y después recorre el pool en orden de memoria (inicio +0, paso +4) para * reencadenarlos ordenados (enlace +0, anterior en +4). Convención: pool en E */
#include "decomp/decomp.h"

void fn_001BF3B0(uint32_t pool)
{
    XB_COV(1057);
    XB_SIN_ENT("fn_001BF3B0"); /* SINENT */
    uint32_t p, q, prev = 0;
    int32_t n = 0;
    if (U32(pool, 0) == 0 || (p = U32(pool, 0x10)) == 0) return;
    do {
        U32(p, 4) = 1;
        p = U32(p, 0);
        n++;
    } while (p);
    q = U32(pool, 0);
    for (;;) {
        if (U32(q, 4) == 1) {
            if (!prev) {
                U32(pool, 0x10) = q;
                U32(q, 4) = 0;
            } else {
                U32(prev, 0) = q;
                U32(q, 4) = prev;
            }
            n--;
            prev = q;
            if (n == 0) { U32(q, 0) = 0; return; }
        }
        q = q + U32(pool, 4);
    }
}
