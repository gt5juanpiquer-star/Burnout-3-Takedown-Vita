// @difftest args=eax:ptr,ecx:u16 ret=u8
/* 0x00100120 — ¿a va "antes" que obj->[0x26] en un contador de 16 bits con vuelta? (cerca de la
 * vuelta, un valor < 0x5555 frente a uno > 0xAAAA se considera posterior).
 * Convención original: obj en EAX, a en CX; retorno en AL. */
/* NOMBRE: (sin nombre) — ¿a va "antes" que obj->[0x26] en un contador de 16 bits con vuelta? (cerca de la * vuelta, un valor < 0x5555 frente a uno > 0xAAAA se considera posterior). * Convención original: obj en EAX, a en CX; retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_00100120(const uint32_t obj, uint16_t a)
{
    XB_COV(308);
    XB_SIN_ENT("fn_00100120"); /* SINENT */
    uint16_t u = U16(obj, 0x26);
    if (u < 0x5555 && a > 0xAAAA)
        return 1;
    if (a < 0x5555 && u > 0xAAAA)
        return 0;
    return a < u;
}
