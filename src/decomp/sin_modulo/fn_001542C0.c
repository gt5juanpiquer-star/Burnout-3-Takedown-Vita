// @difftest args=edi:ptr ret=u8 calls=fn_00155620:s0:pop|fn_001CB5D0:ecx:u8|fn_001CB580:esi|fn_001547A0:esi:u8|fn_001546F0:esi:u8|fn_00153650:ebx|fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax campos=a0+0x5F0:idx25,a0+0x5F8:idx7,a0+0x5F4:idx3,a0+0xD0:idx2,a0+0x538:idx2,a0+0x566:idx2
/* 0x001542C0 — apaga el gestor de guardado del perfil o: si hay una operación en curso (+0x5F0 en
 * 2–7 o 0x17) cierra el fichero (fn_00155620), cancela la tarea +0x5EC (fn_001CB5D0/fn_001CB580),
 * quita el bit 2 de +0x618 y, si no se puede cerrar el fichero pendiente (fn_001547A0), lo reabre
 * (fn_001546F0) y devuelve 0; si se cierra, cierra la partida (fn_00153650), marca +0x62E y pasa al
 * estado 0x18. Luego vuelve al modo 0 como fn_00154450 (sin bit 2 de +0x564, pausa D_003ECD00,
 * D_0040FF7E = 0; al salir de los modos 1–5, salvo en el estado 1, reinicia el guardado y reabre o
 * confirma la partida). Devuelve 1. Convención: o en EDI; devuelve AL. */
/* NOMBRE: (sin nombre) — apaga el gestor de guardado del perfil o: si hay una operación en curso (+0x5F0 en * 2–7 o 0x17) cierra el fichero (fn_00155620), cancela la tarea +0x5EC (fn_001CB5D0/fn_001CB580), * quita el bit 2 de +0x618 y, si no se puede cerrar el fich */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003ECD00;
extern uint8_t D_0040FF7E;

uint8_t fn_001542C0(uint32_t o)
{
    XB_COV(647);
    XB_SIN_ENT("fn_001542C0"); /* SINENT */
    uint32_t e = U32(o, 0x5F0), c, fl, prev;
    uint8_t b = 0;
    if ((int32_t)e >= 2 && ((int32_t)e <= 7 || e == 0x17)) {
        fn_00155620(o);
        c = U32(o, 0x5EC);
        if (c && fn_001CB5D0(c)) fn_001CB580(U32(o, 0x5EC));
        fl = U32(o, 0x618) & 0xFFFFFFFBu;
        U32(o, 0x5EC) = 0;
        U32(o, 0x618) = fl;
        if (!fn_001547A0(o)) {
            fn_001546F0(o);
            return 0;
        }
        fn_00153650(o);
        U8(o, 0x62E) = 1;
        U32(o, 0x5F0) = 0x18;
    }
    prev = U32(o, 0x5F8);
    U8(o, 0x564) &= 0xFB;
    F32(o, 4) = D_003ECD00;
    D_0040FF7E = 0;
    if (!U32(o, 0x5F8)) return 1;
    U32(o, 0x5F8) = 0;
    if (prev - 1 <= 4 && U32(o, 0x5F4) != 1) {
        fn_00155670(o);
        if (U32(o, 0x5F8) != 3) {
            if (fn_00153D60(o) || !fn_00153D80(o)) {
                fn_00155760(o);
                b = 1;
            }
            if (U8(o, 0xD0)) {
                U32(o, 0x5F4) = 0xB;
            } else {
                fn_00153570(o);
                U32(o, 0x5F4) = 0;
            }
        }
    }
    if (U32(o, 0x5F8) != 4) return 1;
    fn_00155620(o);
    if (!b && !(U8(o, 0x538) && !U8(o, 0x566) && fn_00153D80(o))) fn_00155760(o);
    U32(o, 0x5F4) = 0;
    return 1;
}
