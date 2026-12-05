// @difftest args=eax:ptr ret=u8
/* 0x00153D60 — si obj->[0x538] es 0 devuelve 1; si no, devuelve el byte obj->[0x566].
 * Convención original: obj en EAX; retorno en AL. */
/* NOMBRE: (sin nombre) — si obj->[0x538] es 0 devuelve 1; si no, devuelve el byte obj->[0x566]. * Convención original: obj en EAX; retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_00153D60(const uint32_t obj)
{
    XB_COV(641);
    XB_SIN_ENT("fn_00153D60"); /* SINENT */
    if (!U8(obj, 0x538))
        return 1;
    return U8(obj, 0x566);
}
