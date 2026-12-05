// @difftest args=eax:ptr ret=u8
/* 0x00153C10 — si obj->[0x538] está activo, ¿obj->[0x544] == 2?; si no, verdadero.
 * obj en EAX; retorno en AL. */
/* NOMBRE: (sin nombre) — 0 music running; when FUN_001538D0() (music actually playing) -> 1 */
#include "decomp/decomp.h"

uint8_t fn_00153C10(const uint32_t obj)
{
    XB_COV(639);
    XB_SIN_ENT("fn_00153C10"); /* SINENT */
    if (U8(obj, 0x538))
        return S32(obj, 0x544) == 2;
    return 1;
}
