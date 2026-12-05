// @difftest args=eax:ptr ret=void calls=fn_001B5B40:al,edi|fn_00021C40:edi
/* 0x00018360 — reinicia la partida del jugador o: si estaba en pausa (+0xB7C) la quita
 * (fn_001B5B40 con 0) y borra la bandera; marca +0xB7D/+0xB7E = 1 y rehace el estado
 * (fn_00021C40). Convención: o en EAX (los llamados lo reciben en EDI). */
/* NOMBRE: (sin nombre) — reinicia la partida del jugador o: si estaba en pausa (+0xB7C) la quita * (fn_001B5B40 con 0) y borra la bandera; marca +0xB7D/+0xB7E = 1 y rehace el estado * (fn_00021C40). Convención: o en EAX (los llamados lo reciben en EDI). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00018360(uint32_t o)
{
    XB_COV(83);
    XB_SIN_ENT("fn_00018360"); /* SINENT */
    if (U8(o, 0xB7C)) {
        fn_001B5B40(0, o);
        U8(o, 0xB7C) = 0;
    }
    U16(o, 0xB7D) = 0x101;
    fn_00021C40(o);
}
