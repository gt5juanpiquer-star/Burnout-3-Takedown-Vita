// @difftest args=eax:idx,edx:ptr,s0:u32 ret=u8
/* 0x001B70E0 — ¿ha caducado la ranura i (20 bytes desde +0xA0) para el valor v? No si está
 * bloqueada (+0xB0) o su valor no es v; sí si su marca (+0xA8) es −1; si no, si el reloj de 16
 * bits (+0x88) le saca más de 10 (con vuelta del contador). Solo AL.
 * Convención: i en EAX, obj en EDX, v en la pila (stdcall). */
/* NOMBRE: (sin nombre) — ¿ha caducado la ranura i (20 bytes desde +0xA0) para el valor v? No si está * bloqueada (+0xB0) o su valor no es v; sí si su marca (+0xA8) es −1; si no, si el reloj de 16 * bits (+0x88) le saca más de 10 (con vuelta del contador). Solo AL.  */
#include "decomp/decomp.h"

uint8_t fn_001B70E0(uint32_t i, uint32_t o, uint32_t v)
{
    XB_COV(1030);
    XB_SIN_ENT("fn_001B70E0"); /* SINENT */
    uint32_t e = o + i * 0x14;
    uint16_t marca, reloj;
    if (U8(e, 0xB0) != 0) return 0;
    if (U32(o, (i * 5 + 0x28) * 4) != v) return 0;
    if (S32(e, 0xA8) == -1) return 1;
    marca = U16(e, 0xA8);
    reloj = U16(o, 0x88);
    if (reloj < 0x5555 && marca > 0xAAAA) return (uint16_t)(reloj - marca - 1) > 10;
    return (uint16_t)(reloj - marca) > 10;
}
