// @difftest args=eax:ptr,s0:ptr ret=u8
/* 0x001B8940 — ¿es un paquete repetido? Si pide confirmación (+2 bit 2), lo compara con los 32
 * pendientes de la red (+0xAC, entradas de 20 bytes; libres con +0xB0 = 0) sincronizando el bit
 * 1 de la cabecera; si coincide (u16 +0xC, byte +3, dwords +4 y +8) lo marca. Devuelve 1, o 0 si
 * no pide confirmación. Convención: paquete en EAX, red en la pila (cdecl). */
/* NOMBRE: (sin nombre) — ¿es un paquete repetido? Si pide confirmación (+2 bit 2), lo compara con los 32 * pendientes de la red (+0xAC, entradas de 20 bytes; libres con +0xB0 = 0) sincronizando el bit * 1 de la cabecera; si coincide (u16 +0xC, byte +3, dwords +4 y  */
#include "decomp/decomp.h"

uint8_t fn_001B8940(uint32_t p, uint32_t r)
{
    XB_COV(1048);
    XB_SIN_ENT("fn_001B8940"); /* SINENT */
    int32_t i;
    if (!(U8(p, 2) & 4)) {
        if (U8(p, 0) & 2) U8(p, 0) &= 0xFD;
        return 0;
    }
    for (i = 0; i < 0x20; i++) {
        uint32_t e = r + 0xAC + i * 0x14, q;
        if (U8(e, 4) != 0) continue;
        q = U32(e, 0);
        if ((U8(q, 0) & 2) && !(U8(p, 0) & 2)) U8(p, 0) |= 2;
        else if ((U8(q, 0) & 2) != 2 && (U8(p, 0) & 2)) U8(p, 0) &= 0xFD;
        q = U32(e, 0);
        if (U16(q, 0xC) == U16(p, 0xC) && U8(q, 3) == U8(p, 3) && U32(q, 4) == U32(p, 4) && U32(q, 8) == U32(p, 8)) {
            U8(r, 0xB0 + i * 0x14) = 1;
            break;
        }
    }
    if (U8(p, 0) & 2) U8(p, 0) &= 0xFD;
    return 1;
}
