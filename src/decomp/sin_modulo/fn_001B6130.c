// @difftest args=ecx:ptr,esi:idx ret=u8
/* 0x001B6130 — comprueba el byte de control de un paquete: con p[0] a 0, el XOR de los n bytes
 * (bits 7..2) más los bits 1..0 originales debe dar el p[0] original. Deja p[0] como estaba y
 * devuelve 1 si coincide. Convención: p en ECX, n en ESI. */
/* NOMBRE: (sin nombre) — comprueba el byte de control de un paquete: con p[0] a 0, el XOR de los n bytes * (bits 7..2) más los bits 1..0 originales debe dar el p[0] original. Deja p[0] como estaba y * devuelve 1 si coincide. Convención: p en ECX, n en ESI. */
#include "decomp/decomp.h"

uint8_t fn_001B6130(uint32_t p, int32_t n)
{
    XB_COV(1023);
    XB_SIN_ENT("fn_001B6130"); /* SINENT */
    uint8_t b0 = U8(p, 0x0), x = 0, v;
    int32_t i;
    U8(p, 0x0) = 0;
    for (i = 0; i < n; i++) x ^= U8(p, i);
    v = (uint8_t)((x & 0xFC) | (b0 & 1) | (b0 & 2));
    U8(p, 0x0) = v;
    if (v == b0) return 1;
    U8(p, 0x0) = b0;
    return 0;
}
