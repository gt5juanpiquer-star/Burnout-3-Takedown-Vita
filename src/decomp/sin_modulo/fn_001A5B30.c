// @difftest args=edi:ptr,s0:f32,s1:u8 ret=void enlazar=fn_001A6160 globales=D_0054F82C:f32,D_00649F47:u8 campos=a0+0x40:=a0,a0+0x8:idx4 x87 cases=3000 min=300
/* 0x001A5B30 — recalcula los tiempos objetivo de las n rutas del grupo o (+0x40 → +8), salvo si o no
 * está forzado (byte +0x114) y el juego está en repetición (D_00649F47). Para cada ruta i y cada tramo
 * j = 1..6 con peso positivo (tabla de +0x10[i], float j): los tramos 1..5 toman fn_001A6160(o, i, j, t)
 * (con c, solo si t no es menor que el valor actual); el 6 toma t. Se guardan en o + (0x27 + 7i + j)·4.
 * Convención: o en EDI, t y c en la pila (stdcall, ret 8). */
/* NOMBRE: (sin nombre) — * **Rate timers — full FUN_001A5790 including FUN_001A5DC0.** Visit each */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00649F47;

void fn_001A5B30(uint32_t o, float t, uint8_t c)
{
    XB_COV(923);
    XB_SIN_ENT("fn_001A5B30"); /* SINENT */
    int32_t i, j;
    uint32_t d;
    if (!U8(o, 0x114) && D_00649F47) return;
    for (i = 0; i < S32(U32(o, 0x40), 8); i++) {
        for (j = 1; j < 7; j++) {
            if (!(F32(U32(o + 0x10 + (uint32_t)i * 4, 0), (uint32_t)j * 4) > 0.0f)) continue;
            d = ((uint32_t)(0x27 + 7 * i + j)) * 4;
            if (j >= 6) {
                F32(o, d) = t;
                continue;
            }
            if (c && !(t >= F32(o, d))) continue;
            F32(o, d) = fn_001A6160(o, i, j, t);
        }
    }
}
