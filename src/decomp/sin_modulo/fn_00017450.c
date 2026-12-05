// @difftest args=eax:ptr ret=u8
/* 0x00017450 — ¿obj->[0x2E1D0] apunta a D_004D4B58? (el objeto de juego lo usa para saber si el
 * modo actual es ese). Convención original: obj en EAX; retorno en AL. */
/* NOMBRE: (sin nombre) — ¿obj->[0x2E1D0] apunta a D_004D4B58? (el objeto de juego lo usa para saber si el * modo actual es ese). Convención original: obj en EAX; retorno en AL. */
#include "decomp/decomp.h"

extern uint8_t D_004D4B58[];

uint8_t fn_00017450(const uint32_t obj)
{
    XB_COV(68);
    XB_SIN_ENT("fn_00017450"); /* SINENT */
    const uint32_t p = U32(obj, 0x2E1D0);
    return p && p == XA(D_004D4B58);
}
