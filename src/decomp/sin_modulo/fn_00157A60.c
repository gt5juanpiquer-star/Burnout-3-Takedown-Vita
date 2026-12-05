/* 0x00157A60 — índice del identificador de 64 bits (lo, hi) en la tabla D_0039DC30 (100 entradas), o -1.
 * Convención original: __cdecl(lo, hi).  Prueba manual: tests/difftest/fn_ids64.py */
/* NOMBRE: (sin nombre) — índice del identificador de 64 bits (lo, hi) en la tabla D_0039DC30 (100 entradas), o -1. * Convención original: __cdecl(lo, hi). Prueba manual: tests/difftest/fn_ids64.py */
#include "decomp/decomp.h"

extern const uint32_t D_0039DC30[100 * 2];

int32_t fn_00157A60(uint32_t lo, uint32_t hi)
{
    XB_COV(687);
    XB_SIN_ENT("fn_00157A60"); /* SINENT */
    int32_t i;
    for (i = 0; i < 100; i++)
        if (D_0039DC30[2 * i] == lo && D_0039DC30[2 * i + 1] == hi)
            return i;
    return -1;
}
