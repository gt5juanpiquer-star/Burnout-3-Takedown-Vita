// @difftest args=eax:ptr,edx:ptr ret=u8 campos=a0+0x39C:idx16,a0+0x324:=a1 cases=4000 min=300
/* 0x001B8730 — filtro de paquetes repetidos: para un paquete fiable (bit 0 de p+2) mira el historial
 * de 10 entradas de o (+0x324: origen, secuencia u16, tipo): si ya vio esa secuencia, u otra más
 * nueva (circular por tercios) del mismo origen y tipo, devuelve 1 (descartar). Si no, apunta la
 * secuencia en la última entrada de ese origen y tipo o, si no hay, en la siguiente del anillo
 * (+0x39C), y devuelve 0. Convención: o en EAX, p en EDX; devuelve AL. */
/* NOMBRE: (sin nombre) — filtro de paquetes repetidos: para un paquete fiable (bit 0 de p+2) mira el historial * de 10 entradas de o (+0x324: origen, secuencia u16, tipo): si ya vio esa secuencia, u otra más * nueva (circular por tercios) del mismo origen y tipo, d */
#include "decomp/decomp.h"

uint8_t fn_001B8730(uint32_t o, uint32_t p)
{
    XB_COV(1046);
    XB_SIN_ENT("fn_001B8730"); /* SINENT */
    int32_t mejor = -1, i, tipo, k;
    uint32_t e;
    uint16_t c, s;
    if (!(U8(p, 2) & 1)) return 0;
    for (i = 0, e = o + 0x324; i < 10; i++, e += 0xC) {
        if (U32(e, 0) != U32(p, 4)) continue;
        c = U16(p, 0xC);
        tipo = S8(p, 3);
        if (U32(e, 4) == c && S32(e, 8) == tipo) return 1;
        if (S32(e, 8) != S8(p, 3)) continue;
        s = U16(e, 4);
        if (s < 0x5555 && c > 0xAAAA) return 1;
        if (!(c < 0x5555 && s > 0xAAAA) && s > c) return 1;
        mejor = i;
    }
    if (mejor != -1) {
        U32(o, ((uint32_t)mejor * 3 + 0xC9) * 4) = U32(p, 4);
        e = o + (uint32_t)mejor * 0xC;
        U32(e, 0x328) = U16(p, 0xC);
        S32(e, 0x32C) = S8(p, 3);
        return 0;
    }
    U32(o, (U32(o, 0x39C) + 0x43) * 0xC) = U32(p, 4);
    U32(o, U32(o, 0x39C) * 0xC + 0x328) = U16(p, 0xC);
    S32(o, U32(o, 0x39C) * 0xC + 0x32C) = S8(p, 3);
    k = S32(o, 0x39C) + 1;
    U32(o, 0x39C) = (uint32_t)k;
    if (!(k < 10)) U32(o, 0x39C) = 0;
    return 0;
}
