// @difftest args=ecx:ptr,s0:u32 ret=void campos=a0+0x250:u8 globales=D_004AF105:u8,D_004AF106:u8,D_004AF107:u8,D_004AF108:u8 calls=fn_00017860:edx:u8|fn_000C3640:esi|fn_000C3360:ebx,s0,s1:pop|fn_000C3600:esi,ebx|fn_000C3270:s0:pop mascara=fn_000C3360.1:0xFF,fn_000C3360.2:0xFF,fn_000C3600.1:0xFF cases=3000
/* 0x000C3190 — actualiza los indicadores de mando de los dos jugadores: si está oculto (+0x250) o
 * el juego en pausa (fn_00017860 sobre D_004AE5CC), los quita (fn_000C3270); si no, crea el sprite
 * base si falta (+0xC, fn_000C3640) y, para cada jugador i activo (D_004AF107 + i) con mando
 * (D_004AF105 + i ≠ −1), según haya o no mando conectado (+4 → +0x11C de D_004AEAE4 + mando·0x188
 * distinto de −1) crea su indicador (+0x18 + 4i vacío, fn_000C3360) o lo quita (fn_000C3600).
 * Convención: thiscall (ECX), un argumento de pila sin usar (ret 4). */
/* NOMBRE: (sin nombre) — actualiza los indicadores de mando de los dos jugadores: si está oculto (+0x250) o * el juego en pausa (fn_00017860 sobre D_004AE5CC), los quita (fn_000C3270); si no, crea el sprite * base si falta (+0xC, fn_000C3640) y, para cada jugador i */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000C3190(uint32_t o, uint32_t sin_uso)
{
    XB_COV(265);
    XB_SIN_ENT("fn_000C3190"); /* SINENT */
    uint8_t i;
    int8_t m;
    uint32_t e;
    uint8_t sin;
    (void)sin_uso;
    if (U8(o, 0x250) || fn_00017860(0x004AE5CC)) {
        fn_000C3270(o);
        return;
    }
    if (!U32(o, 0xC)) fn_000C3640(o);
    for (i = 0; i < 2; i++) {
        m = S8(0x004AF105, i);
        e = (uint32_t)(int32_t)m * 0x188 + 0x004AEAE4;
        if (!U8(0x004AF107, i) || m == -1) continue;
        sin = S32(U32(e, 4), 0x11C) == -1;
        if (!U32(o, 0x18 + i * 4)) {
            if (sin) fn_000C3360(o, i, (uint8_t)m);
        } else if (!sin) {
            fn_000C3600(o, i);
        }
    }
}
