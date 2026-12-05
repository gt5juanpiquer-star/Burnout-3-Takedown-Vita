// @difftest args=eax:s32,edi:ptr ret=void calls=fn_00153650:ebx|fn_001560A0:eax,esi|fn_002435C5:s0,s1,s2,s3,s4,s5|fn_00153410:eax globales=D_004AE595:s8 campos=a1+0x54C:idx6,a1+0x538:idx2
/* 0x00153B00 — crea la partida guardada n en el perfil o: con n == −1 la cierra (fn_00153650). Si
 * no, borra +0x566; sin tarjeta (+0x538) reinicia el efecto de +8 con fn_001560A0(n, o + 8) y marca
 * +0x565. Con tarjeta apunta n (+0x554), su entrada (+0x530 + 24n, en +0x540), borra +0x550, elige
 * el tipo (+0x55C = n > 0x15) y escribe el nombre en +0x4C4 (sprintf de D_003AF564 con D_003EC808,
 * D_003EC80C, D_003EC814/D_003EC818 según el tipo y D_003EC81C); avisa si el estado +0x54C era 4
 * (pasa a 5, fn_00153410) y pone +0x565 = (D_004AE595 <= 0, con signo). Convención: n en EAX, o en
 * EDI. */
/* NOMBRE: (sin nombre) — crea la partida guardada n en el perfil o: con n == −1 la cierra (fn_00153650). Si * no, borra +0x566; sin tarjeta (+0x538) reinicia el efecto de +8 con fn_001560A0(n, o + 8) y marca * +0x565. Con tarjeta apunta n (+0x554), su entrada (+0x5 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC808, D_003EC80C, D_003EC814, D_003EC818, D_003EC81C;
extern uint8_t D_003AF564[];
extern int8_t D_004AE595;

void fn_00153B00(uint32_t n, uint32_t o)
{
    XB_COV(637);
    XB_SIN_ENT("fn_00153B00"); /* SINENT */
    uint32_t a;
    if (n == 0xFFFFFFFFu) {
        fn_00153650(o);
        return;
    }
    U8(o, 0x566) = 0;
    if (!U8(o, 0x538)) {
        fn_001560A0(n, o + 8);
        U8(o, 0x565) = 1;
        return;
    }
    U32(o, 0x554) = n;
    U32(o, 0x540) = U32(o, 0x530) + n * 24;
    U32(o, 0x550) = 0;
    if ((int32_t)n > 0x15) {
        a = D_003EC818;
        U32(o, 0x55C) = 1;
    } else {
        a = D_003EC814;
        U32(o, 0x55C) = 0;
    }
    fn_002435C5(o + 0x4C4, XA(D_003AF564), D_003EC808, D_003EC80C, a, D_003EC81C);
    if (U32(o, 0x54C) == 4) {
        U32(o, 0x54C) = 5;
        fn_00153410(o);
    }
    U8(o, 0x565) = D_004AE595 <= 0;
}
