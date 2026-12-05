// @difftest args=eax:ptr ret=void calls=fn_002F5AFB:s0,s1:pop campos=a0+0x544:idx6
/* 0x00153840 — confirma la operación en curso del perfil o (si +0x554 != −1): marca el bit 0 de
 * +0x564; si no hay tarjeta (+0x538 == 0) quita los bits 1, 2 y 4 de +0xCC y llama a 0x002F5AFB
 * con (+0x98, 0); si la hay y el estado +0x544 es 4, pasa a 1 si el bit 4 de +0x564 está puesto y,
 * si no, a 2. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — confirma la operación en curso del perfil o (si +0x554 != −1): marca el bit 0 de * +0x564; si no hay tarjeta (+0x538 == 0) quita los bits 1, 2 y 4 de +0xCC y llama a 0x002F5AFB * con (+0x98, 0); si la hay y el estado +0x544 es 4, pasa a 1 s */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00153840(uint32_t o)
{
    XB_COV(633);
    XB_SIN_ENT("fn_00153840"); /* SINENT */
    uint8_t c;
    if (U32(o, 0x554) == 0xFFFFFFFFu) return;
    c = U8(o, 0x564) | 1;
    U8(o, 0x564) = c;
    if (!U8(o, 0x538)) {
        U32(o, 0xCC) &= 0xFFFFFFE9u;
        fn_002F5AFB(U32(o, 0x98), 0);
        return;
    }
    if (U32(o, 0x544) == 4) {
        if (c & 0x10) {
            U32(o, 0x544) = 1;
            U8(o, 0x564) = c | 1;
            return;
        }
        U32(o, 0x544) = ((uint32_t)(uint8_t)~c >> 4) & 2;
    }
    U8(o, 0x564) = c | 1;
}
