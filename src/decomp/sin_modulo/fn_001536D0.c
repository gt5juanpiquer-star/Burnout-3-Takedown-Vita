// @difftest args=esi:ptr ret=void calls=fn_002F5AFB:s0,s1:pop|fn_00153410:eax|fn_00243F80:s0,s1|fn_002435C5:s0,s1,s2,s3,s4,s5 campos=a0+0x554:idxm32,a0+0x538:idx2,a0+0x53C:ptr,a0+0x544:idx4,a0+0x54C:idx6
/* 0x001536D0 — da por terminada la operación de guardado del perfil o (si +0x554 != −1): quita el
 * bit 0 de +0x564. Sin tarjeta (+0x538) solo relanza el efecto de +8 (0x002F5AFB con (+0x98, 1) y
 * bits 1 y 4 de +0xCC). Con fichero abierto (+0x53C): +0x550 = su +0x234 en el estado 3 (si no, 0;
 * y en el estado 1 marca el bit 4 de +0x564), avisa si +0x54C era 4 (pasa a 5, fn_00153410) y, si su
 * estado +0x24 es 8–11 y no tiene el bit 4 de +0x28, lo relanza (salvo con el bit 0: 0x002F5AFB con
 * (+0x248, 1) y estado 10) y quita su bit 1; en todos los casos marca su bit 4. Sin fichero, marca el
 * bit 5 de +0x564 y borra +0x550. Pasa al estado 4 (+0x544) y, si el nombre +0x4C4 no es
 * D_003EC810 (0x00243F80), lo reescribe como fn_00153B00. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — else FUN_00153390() (advance the playlist) -> 3 || advances the playlist (`FUN_00153390`) *before* the line, and state 9 starts */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC808, D_003EC80C, D_003EC810, D_003EC814, D_003EC818, D_003EC81C;
extern uint8_t D_003AF564[];

void fn_001536D0(uint32_t o)
{
    XB_COV(632);
    XB_SIN_ENT("fn_001536D0"); /* SINENT */
    uint32_t f, e, s, fl, a;
    uint8_t d;
    if (U32(o, 0x554) == 0xFFFFFFFFu) return;
    d = U8(o, 0x564) & 0xFE;
    U8(o, 0x564) = d;
    if (!U8(o, 0x538)) {
        fn_002F5AFB(U32(o, 0x98), 1);
        U32(o, 0xCC) |= 0x12;
        return;
    }
    f = U32(o, 0x53C);
    if (f) {
        e = U32(o, 0x544);
        if (e == 3) {
            U32(o, 0x550) = U32(f, 0x234);
        } else {
            if (e == 1) U8(o, 0x564) = d | 0x10;
            U32(o, 0x550) = 0;
        }
        if (U32(o, 0x54C) == 4) {
            U32(o, 0x54C) = 5;
            fn_00153410(o);
        }
        f = U32(o, 0x53C);
        s = U32(f, 0x24);
        if (s == 0xB || s == 0xA || s == 8 || s == 9) {
            fl = U32(f, 0x28);
            if (!(fl & 0x10)) {
                if (!(fl & 1)) {
                    fn_002F5AFB(U32(f, 0x248), 1);
                    U32(f, 0x24) = 0xA;
                }
                U32(f, 0x28) &= 0xFFFFFFFDu;
            }
        }
        U32(f, 0x28) |= 0x10;
    } else {
        U32(o, 0x550) = 0;
        U8(o, 0x564) = d | 0x20;
    }
    U32(o, 0x544) = 4;
    if (!fn_00243F80(o + 0x4C4, D_003EC810)) return;
    if (S32(o, 0x554) > 0x15) {
        a = D_003EC818;
        U32(o, 0x55C) = 1;
    } else {
        a = D_003EC814;
        U32(o, 0x55C) = 0;
    }
    fn_002435C5(o + 0x4C4, XA(D_003AF564), D_003EC808, D_003EC80C, a, D_003EC81C);
}
