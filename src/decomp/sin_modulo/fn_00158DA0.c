/* 0x00158DA0 — índice del identificador de 64 bits (lo, hi) en la tabla D_003A0050 (67 entradas), o -1.
 * Convención original: __cdecl(lo, hi).  Prueba manual: tests/difftest/fn_ids64.py */
/* NOMBRE: (sin nombre) — índice del identificador de 64 bits (lo, hi) en la tabla D_003A0050 (67 entradas), o -1. * Convención original: __cdecl(lo, hi). Prueba manual: tests/difftest/fn_ids64.py */
#include "decomp/decomp.h"

extern const uint32_t D_003A0050[67 * 2];

int32_t fn_00158DA0(uint32_t lo, uint32_t hi)
{
    XB_COV(696);
    XB_SIN_ENT("fn_00158DA0"); /* SINENT */
    int32_t i;
    for (i = 0; i < 67; i++)
        if (D_003A0050[2 * i] == lo && D_003A0050[2 * i + 1] == hi)
            return i;
    return -1;
}
