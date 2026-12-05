// @difftest args=eax:ptr ret=void calls=fn_001560F0:esi|fn_002F5AFB:s0,s1:pop campos=a0+0x544:idx8
/* 0x00153570 — avanza la operación en curso del perfil o (si +0x554 != −1). Con tarjeta (+0x538):
 * en el estado 4 pasa a 1 si el bit 4 de +0x564 está puesto y, si no, a 2; en el estado 6 pasa a 0.
 * Sin tarjeta, sobre el efecto de +8: si no tiene el bit 1 de +0xC4 lo reinicia (fn_001560F0),
 * pone el bit 2, llama a 0x002F5AFB con (+0x90, 1) y pone los bits 1 y 4.
 * Convención: o en EAX. */
/* NOMBRE: (sin nombre) — | `FUN_00153230` start (state 9) | `b3_music_set_hold(0)` + `b3_music_skip()` | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00153570(uint32_t o)
{
    XB_COV(629);
    XB_SIN_ENT("fn_00153570"); /* SINENT */
    uint32_t s, e, a, d;
    uint8_t c;
    if (U32(o, 0x554) == 0xFFFFFFFFu) return;
    if (U8(o, 0x538)) {
        e = U32(o, 0x544);
        if (e == 4) {
            c = U8(o, 0x564);
            if (c & 0x10) {
                U32(o, 0x544) = 1;
                return;
            }
            U32(o, 0x544) = ((uint32_t)(uint8_t)~c >> 4) & 2;
            return;
        }
        if (e == 6) U32(o, 0x544) = 0;
        return;
    }
    s = o + 8;
    if (!(U8(s, 0xC4) & 2)) fn_001560F0(s);
    a = U32(s, 0xC4);
    d = U32(s, 0x90);
    U32(s, 0xC4) = a | 4;
    fn_002F5AFB(d, 1);
    U32(s, 0xC4) |= 0x12;
}
