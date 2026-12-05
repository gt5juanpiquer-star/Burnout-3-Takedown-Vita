// @difftest args=ecx:ptr ret=void
/* 0x00030330 — arreglo de punteros de una lista de mallas de coche (.bgv): lista->[4] pasa de
 * offset a puntero, y en cada uno de sus (int8)lista[0] registros de 0x1C bytes, +0x0C también.
 * Convención original: lista en ECX.  (Ver docs/07-formato-coches.md.) */
/* NOMBRE: (sin nombre) — arreglo de punteros de una lista de mallas de coche (.bgv): lista->[4] pasa de * offset a puntero, y en cada uno de sus (int8)lista[0] registros de 0x1C bytes, +0x0C también. * Convención original: lista en ECX. (Ver docs/07-formato-coches. */
#include "decomp/decomp.h"

void fn_00030330(uint32_t list)
{
    XB_COV(154);
    XB_SIN_ENT("fn_00030330"); /* SINENT */
    int32_t i;
    uint32_t recs;
    U32(list, 4) = (uint32_t)list + S32(list, 4);
    recs = U32(list, 4);
    for (i = 0; i < S8(list, 0x0); i++) {
        uint32_t r = recs + i * 0x1C;
        U32(r, 0x0C) = r + S32(r, 0x0C);
    }
}
