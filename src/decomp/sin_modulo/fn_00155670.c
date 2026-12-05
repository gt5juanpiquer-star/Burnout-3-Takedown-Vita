// @difftest args=eax:ptr ret=void calls=fn_00153650:ebx|fn_001CB5D0:ecx:u8|fn_001CB580:esi|fn_00155620:s0:pop|fn_00155710:ecx
/* 0x00155670 — reinicia el estado de guardado del perfil o: +0x600 = +0x604 = −1, borra +0x5FC,
 * +0x608, +0x60C y el byte +0x62D, deja solo los bits 4 y 5 de +0x618 y pone +0x5F4 = 0xD; cierra
 * la partida (fn_00153650); si hay tarea pendiente (+0x5EC) y fn_001CB5D0 dice que sigue viva, la
 * cancela (fn_001CB580); la olvida, quita el bit 2 de +0x618, cierra el fichero (fn_00155620) y
 * pasa a fn_00155710 (salto final). Convención: o en EAX. */
/* NOMBRE: (sin nombre) — reinicia el estado de guardado del perfil o: +0x600 = +0x604 = −1, borra +0x5FC, * +0x608, +0x60C y el byte +0x62D, deja solo los bits 4 y 5 de +0x618 y pone +0x5F4 = 0xD; cierra * la partida (fn_00153650); si hay tarea pendiente (+0x5EC) y */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00155670(uint32_t o)
{
    XB_COV(661);
    XB_SIN_ENT("fn_00155670"); /* SINENT */
    uint32_t f, c;
    U32(o, 0x600) = 0xFFFFFFFFu;
    U32(o, 0x604) = 0xFFFFFFFFu;
    f = U32(o, 0x618) & 0x30;
    U32(o, 0x5FC) = 0;
    U32(o, 0x608) = 0;
    U32(o, 0x60C) = 0;
    U32(o, 0x618) = f;
    U8(o, 0x62D) = 0;
    U32(o, 0x5F4) = 0xD;
    fn_00153650(o);
    c = U32(o, 0x5EC);
    if (c && fn_001CB5D0(c)) fn_001CB580(U32(o, 0x5EC));
    f = U32(o, 0x618) & 0xFFFFFFFBu;
    U32(o, 0x5EC) = 0;
    U32(o, 0x618) = f;
    fn_00155620(o);
    fn_00155710(o);
}
