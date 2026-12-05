// @difftest args= ret=void calls=fn_00158610:s0,s1:ret6
/* 0x0001CFE0 — para cada uno de los 0x49 coches marcados en D_0044D3DF, obtiene su id de 64 bits
 * (D_0039E2F8; si es menor que 7, índice a D_003ED4C8) y su tipo (fn_00158610); los tipos 1..4
 * marcan D_0044D4E2[tipo]. */
/* NOMBRE: (sin nombre) — para cada uno de los 0x49 coches marcados en D_0044D3DF, obtiene su id de 64 bits * (D_0039E2F8; si es menor que 7, índice a D_003ED4C8) y su tipo (fn_00158610); los tipos 1..4 * marcan D_0044D4E2[tipo]. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0001CFE0(void)
{
    XB_COV(111);
    XB_SIN_ENT("fn_0001CFE0"); /* SINENT */
    int32_t i;
    uint32_t lo, hi, t;
    for (i = 0; i < 0x49; i++) {
        if (!U8(0x0044D3DF, i)) continue;
        hi = U32(0x0039E2FC, i * 8);
        lo = U32(0x0039E2F8, i * 8);
        if (hi == 0 && lo < 7) {
            t = U32(0x003ED4C8, lo * 4);
            lo = U32(t, 0);
            hi = U32(t, 4);
        }
        t = fn_00158610(lo, hi);
        if (t - 1 <= 3) U8(0x0044D4E2, t) = 1;
    }
}
