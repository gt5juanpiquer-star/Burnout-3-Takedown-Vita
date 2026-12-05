// @difftest args=edi:ptr ret=void campos=a0+0xB7C:u8,a0+0xB39:idx2,a0+0xB3A:idx2 calls=fn_00017D60:cl,edx:u8|fn_001B5460:esi,fs0:pop|fn_001B54C0:esi,fs0:pop
/* 0x00021C40 — aplica la vibración de los dos mandos de la pantalla (salvo con +0xB7C): para cada
 * jugador i activo (+0xB3B + i) con mando conectado (fn_00017D60), si su mando (+0xB39 + i → bloque
 * de 0x120 bytes desde +0x98) está abierto (+0xA0), fija el motor grande (fn_001B5460) con
 * +0xB4C + 4i y el pequeño (fn_001B54C0) con +0xB44 + 4i, ambos por D_003A59C0.
 * Convención: pantalla en EDI; los dobles reciben el float en la pila (stdcall). */
/* NOMBRE: (sin nombre) — aplica la vibración de los dos mandos de la pantalla (salvo con +0xB7C): para cada * jugador i activo (+0xB3B + i) con mando conectado (fn_00017D60), si su mando (+0xB39 + i → bloque * de 0x120 bytes desde +0x98) está abierto (+0xA0), fija  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00021C40(uint32_t o)
{
    XB_COV(133);
    XB_SIN_ENT("fn_00021C40"); /* SINENT */
    uint32_t i, m;
    if (U8(o, 0xB7C)) return;
    for (i = 0; i < 2; i++) {
        if (!U8(o, 0xB3B + i)) continue;
        if (!fn_00017D60((uint8_t)i, o)) continue;
        m = o + (uint32_t)(int32_t)S8(o, 0xB39 + i) * 0x120;
        if (!U8(m, 0xA0)) continue;
        fn_001B5460(m + 0x98, F32(o, 0xB4C + i * 4) * F32(0x003A59C0, 0));
        fn_001B54C0(m + 0x98, F32(o, 0xB44 + i * 4) * F32(0x003A59C0, 0));
    }
}
