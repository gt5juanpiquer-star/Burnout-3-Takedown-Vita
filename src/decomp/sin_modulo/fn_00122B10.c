// @difftest args=esi:ptr ret=u8 calls=fn_00109640:s0:pop:u8 zonas=12
/* 0x00122B10 — reinicia el estado dinámico del vehículo o: si fn_00109640(o) lo permite (AL; el
 * original le pasa o reutilizando el ESI que guardó en la pila), pone a cero +0x220..+0x1350
 * salvo +0x116C = D_003B1DDC (float +0x1164 = 0.0 y el u16 +0x1160 = 0 incluidos), apunta +0x208
 * a +0x220, borra los bytes +0x1350, +0x1351, +0x1353 y +0x1354 y pone el byte +0x20C = 2.
 * Devuelve el AL de fn_00109640. Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — paths); cleared to 0 by FUN_00110AF0 and the inits FUN_00122710/ */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1DDC;

static void cero(uint32_t o, uint32_t a, uint32_t b)
{
    for (; a < b; a += 4) U32(o, a) = 0;
}

uint8_t fn_00122B10(uint32_t o)
{
    XB_COV(436);
    XB_SIN_ENT("fn_00122B10"); /* SINENT */
    uint8_t r = fn_00109640(o);
    if (!r) return r;
    cero(o, 0x220, 0xCC0);
    U32(o, 0xCC0) = 0;
    U32(o, 0xCC4) = 0;
    cero(o, 0xCC8, 0x1160);
    F32(o, 0x1164) = 0.0f;
    U16(o, 0x1160) = 0;
    U8(o, 0x1168) = 0;
    U8(o, 0x1169) = 0;
    U8(o, 0x116A) = 0;
    U8(o, 0x116B) = 0;
    F32(o, 0x116C) = D_003B1DDC;
    cero(o, 0x1170, 0x1350);
    U32(o, 0x208) = o + 0x220;
    U8(o, 0x1350) = 0;
    U8(o, 0x1351) = 0;
    U8(o, 0x20C) = 2;
    U8(o, 0x1353) = 0;
    U8(o, 0x1354) = 0;
    return r;
}
