// @difftest args=eax:ptr ret=u64
/* 0x0001BBC0 — devuelve el identificador de 64 bits de la entrada obj->[0x29C] de la tabla
 * D_003A0050 (67 entradas de 8 bytes); -1 da 0 y un índice >= 0x43 da un id fijo.
 * Convención original: obj en EAX, retorno en EDX:EAX.  Prueba: tests/difftest/fn_0001BBC0.py */
/* NOMBRE: (sin nombre) — devuelve el identificador de 64 bits de la entrada obj->[0x29C] de la tabla * D_003A0050 (67 entradas de 8 bytes); -1 da 0 y un índice >= 0x43 da un id fijo. * Convención original: obj en EAX, retorno en EDX:EAX. Prueba: tests/difftest/fn_0 */
#include "decomp/decomp.h"

extern const uint64_t D_003A0050[0x43];

uint64_t fn_0001BBC0(const uint32_t obj)
{
    XB_COV(105);
    XB_SIN_ENT("fn_0001BBC0"); /* SINENT */
    int32_t i = S32(obj, 0x29C);
    if (i == -1)
        return 0;
    if (i < 0x43)
        return D_003A0050[i];
    return 0x5B55839B95EB4000ull;
}
