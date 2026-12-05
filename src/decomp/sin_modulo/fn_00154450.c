// @difftest args=eax:idx8,ecx:ptr ret=void calls=fn_00155670:eax|fn_00153D60:eax:u8|fn_00153D80:esi:u8|fn_00155760:s0:pop|fn_00153570:eax|fn_00155620:s0:pop campos=a1+0x5F8:idx8,a1+0x5F4:idx14,a1+0xD0:idx2,a1+0x538:idx2,a1+0x566:idx2
/* 0x00154450 — cambia el modo de guardado del perfil o a m: marca el bit 2 de +0x564 solo en el modo 5,
 * fija la pausa +4 (D_003ECD04 en los modos 4–6, D_003ECD00 en los demás) y D_0040FF7E = (m 5 o 6).
 * Si el modo cambia (+0x5F8): al salir de 1–5 (tabla de salto 0x0015459C; del 4 al 5 sin
 * estado +0x5F4 == 0xD no reinicia nada) y salvo que el estado sea 1 sin ir al modo 4, reinicia el
 * guardado (fn_00155670) y, si el modo nuevo no es 3, reabre la partida (fn_00155760, salvo que
 * fn_00153D60 dé 0 y fn_00153D80 dé algo) y, según +0xD0, pasa al estado 0xB o confirma
 * (fn_00153570) y pasa al 0. Al entrar en el modo 4 cierra el fichero (fn_00155620) y, si no la
 * reabrió ya, reabre la partida salvo con tarjeta, +0x566 a 0 y fn_00153D80 != 0; estado 0.
 * Convención: m en EAX, o en ECX. */
/* NOMBRE: (sin nombre) — The radio has a **mode** at `+0x5F8` set through `FUN_00154110` || `FUN_00154110` also swaps the music gain with the mode: modes **4, 5 and 6 get */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003ECD00, D_003ECD04;
extern uint8_t D_0040FF7E;

void fn_00154450(uint32_t m, uint32_t o)
{
    XB_COV(648);
    XB_SIN_ENT("fn_00154450"); /* SINENT */
    uint32_t prev = U32(o, 0x5F8);
    uint8_t b = 1, d = 1, f = 0;
    float x;
    if (m == 5) {
        U8(o, 0x564) |= 4;
        x = D_003ECD04;
    } else {
        U8(o, 0x564) &= 0xFB;
        x = (m == 4 || m == 6) ? D_003ECD04 : D_003ECD00;
    }
    F32(o, 4) = x;
    if (m != 5) D_0040FF7E = 0;
    if (m == 5 || m == 6) D_0040FF7E = 1;
    if (m == U32(o, 0x5F8)) return;
    U32(o, 0x5F8) = m;
    if (prev - 1 <= 4) {
        if (prev == 4 && m == 5 && U32(o, 0x5F4) != 0xD) {
            b = 0;
            d = 0;
        }
        if (!(U32(o, 0x5F4) == 1 && m != 4)) {
            if (d) fn_00155670(o);
            if (U32(o, 0x5F8) != 3 && b) {
                if (fn_00153D60(o) || !fn_00153D80(o)) {
                    fn_00155760(o);
                    f = 1;
                }
                if (U8(o, 0xD0)) {
                    U32(o, 0x5F4) = 0xB;
                } else {
                    fn_00153570(o);
                    U32(o, 0x5F4) = 0;
                }
            }
        }
    }
    if (U32(o, 0x5F8) != 4) return;
    fn_00155620(o);
    if (!f && !(U8(o, 0x538) && !U8(o, 0x566) && fn_00153D80(o))) fn_00155760(o);
    U32(o, 0x5F4) = 0;
}
