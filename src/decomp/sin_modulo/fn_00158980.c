/* 0x00158980 — índice del identificador de 64 bits (lo, hi) en la tabla D_0039EF80 (36 entradas), o -1.
 * Convención original: __cdecl(lo, hi).  Prueba manual: tests/difftest/fn_ids64.py */
/* NOMBRE: (sin nombre) — else `i = FUN_00158640(id)`, `i == -1 → 1`, else `DAT_0044D0CC[i]`. */
#include "decomp/decomp.h"

extern const uint32_t D_0039EF80[36 * 2];

int32_t fn_00158980(uint32_t lo, uint32_t hi)
{
    XB_COV(694);
    XB_SIN_ENT("fn_00158980"); /* SINENT */
    int32_t i;
    for (i = 0; i < 36; i++)
        if (D_0039EF80[2 * i] == lo && D_0039EF80[2 * i + 1] == hi)
            return i;
    return -1;
}
