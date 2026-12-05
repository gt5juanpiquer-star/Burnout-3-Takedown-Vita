// @difftest args=eax:ptr ret=void calls=fn_00153570:eax|fn_00155EF0:eax
/* 0x00153610 — activa el efecto del objeto (si +0x554 no es −1): marca +0x566 = 1 y el bit 0 de
 * +0x564; si tiene sonido asociado (+0x538) y está en el modo 6 (+0x544) sigue en fn_00153570(o);
 * si no tiene, en fn_00155EF0(o + 8). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — activa el efecto del objeto (si +0x554 no es −1): marca +0x566 = 1 y el bit 0 de * +0x564; si tiene sonido asociado (+0x538) y está en el modo 6 (+0x544) sigue en fn_00153570(o); * si no tiene, en fn_00155EF0(o + 8). Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00153610(uint32_t o)
{
    XB_COV(630);
    XB_SIN_ENT("fn_00153610"); /* SINENT */
    uint8_t f;
    if (U32(o, 0x554) == 0xFFFFFFFFu) return;
    f = U8(o, 0x564) | 1;
    U8(o, 0x566) = 1;
    U8(o, 0x564) = f;
    if (!U8(o, 0x538)) {
        fn_00155EF0(o + 8);
        return;
    }
    if (U32(o, 0x544) == 6) fn_00153570(o);
}
