// @difftest args=edx:ptr ret=void
/* 0x001A3C90 — saca el primer nodo de la cola (+0x36364, enlace +0x108), marca su bit (+0x177)
 * en el mapa +0x362E0, sube el contador de libres (+0x363AC) y su bandera +0x174 |= 1.
 * Convención: sis en EDX. */
/* NOMBRE: (sin nombre) — (@0x00120F30..0x00121044). Dual-pool lifecycle (`FUN_001A38F0` physical pop, || `manager+0x36364` via `FUN_001A38F0` and one 0x50-byte road agent from */
#include "decomp/decomp.h"

uint32_t fn_001A3C90(uint32_t s)
{
    XB_COV(911);
    XB_SIN_ENT("fn_001A3C90"); /* SINENT */
    uint32_t n = U32(s, 0x36364);
    uint8_t b;
    if (!n) return 0;
    U32(s, 0x36364) = U32(n, 0x108);
    U32(n, 0x108) = 0;
    b = U8(n, 0x177);
    U32(s, 0x362E0 + (b >> 5) * 4) |= 1u << (b & 0x1F);
    U8(s, 0x363AC) += 1;
    U8(n, 0x174) |= 1;
    if (U32(s, 0x36364) == 0) U32(s, 0x36368) = 0;
    return n;      /* el original devuelve el nodo en EAX */
}
