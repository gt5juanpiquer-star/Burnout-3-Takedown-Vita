// @difftest args=edi:k400000 ret=void calls=fn_0018E3F0:eax,s0:pop globales=D_005A3B09:u8 campos=a0+0x144333:idx2,a0+0x20:u32,a0+0x12B7C0:idx4,a0+0x12C8A8:idx2,a0+0x12F088:idx2,a0+0x131868:idx2 cases=3000 min=500
/* 0x001AB900 — salida de la carrera o: si no ha salido ya (byte +0x144333) y el tiempo +0x20 supera
 * el umbral (D_003A63B4 en modo D_005A3B09, si no D_003A63B0), coloca en la parrilla con modo 2
 * (fn_0018E3F0) a cada uno de los n corredores (+0x12B7C0; bloques de 0x27E0 desde +0x10D0) que aún no
 * tenga salida (+0x12C8A8 del bloque del primero): su posición (u16) = 6 − su puesto (+0x12DFA0) y
 * copia el tiempo en +0x12CEAC. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — salida de la carrera o: si no ha salido ya (byte +0x144333) y el tiempo +0x20 supera * el umbral (D_003A63B4 en modo D_005A3B09, si no D_003A63B0), coloca en la parrilla con modo 2 * (fn_0018E3F0) a cada uno de los n corredores (+0x12B7C0;  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_005A3B09;
extern const float D_003A63B0, D_003A63B4;

void fn_001AB900(uint32_t o)
{
    XB_COV(963);
    XB_SIN_ENT("fn_001AB900"); /* SINENT */
    float u = D_005A3B09 ? D_003A63B4 : D_003A63B0;
    uint32_t e;
    int32_t i;
    if (U8(o, 0x144333)) return;
    if (!(F32(o, 0x20) > u)) return;
    for (i = 0, e = o + 0x12DFA0; i < S32(o, 0x12B7C0); i++, e += 0x27E0) {
        if (U32(e, -0x16F8)) continue;
        U16(e, -0x1700) = (uint16_t)(6 - U16(e, 0));
        fn_0018E3F0(e - 0x27D0, 2);
        U32(e, -0x10F4) = U32(o, 0x20);
    }
}
