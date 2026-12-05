// @difftest args=esi:k400000 ret=void calls=fn_0019D2C0:eax:u8|fn_001B5E60:ecx globales=D_0073A570:idx4 campos=a0+0x28:idx2,a0+0x144330:idx2 cases=2000 min=500
/* 0x001AACC0 — decide si el juego de o está en pausa por pérdida de mando: comprueba el mando del
 * jugador 1 (fn_0019D2C0 sobre o+0x12ADC8) y, si D_0073A570 == 2 (dos jugadores), también el del
 * jugador 2 (o+0x12AF94). Guarda en el byte +0x144331 si falta alguno. Si falta y la pausa (+0x28)
 * estaba puesta, la conmuta con fn_001B5E60 y la quita; si no falta, la pausa no está puesta y el
 * byte +0x144330 es 0, la conmuta y la pone. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — decide si el juego de o está en pausa por pérdida de mando: comprueba el mando del * jugador 1 (fn_0019D2C0 sobre o+0x12ADC8) y, si D_0073A570 == 2 (dos jugadores), también el del * jugador 2 (o+0x12AF94). Guarda en el byte +0x144331 si fal */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_0073A570;

void fn_001AACC0(uint32_t o)
{
    XB_COV(959);
    XB_SIN_ENT("fn_001AACC0"); /* SINENT */
    uint8_t ok = fn_0019D2C0(o + 0x12ADC8), falta;
    if (D_0073A570 == 2 && !fn_0019D2C0(o + 0x12AF94)) ok = 0;
    falta = ok == 0;
    U8(o, 0x144331) = falta;
    if (falta) {
        if (U8(o, 0x28)) {
            fn_001B5E60(o);
            U8(o, 0x28) = 0;
        }
        return;
    }
    if (!U8(o, 0x144330) && !U8(o, 0x28)) {
        fn_001B5E60(o);
        U8(o, 0x28) = 1;
    }
}
