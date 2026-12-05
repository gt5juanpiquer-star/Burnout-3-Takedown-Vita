// @difftest args=eax:ptr ret=f32
/* 0x00011550 — devuelve el float de +4 (accesor). Convención: p en EAX, resultado en XMM0. */
/* NOMBRE: (sin nombre) — devuelve el float de +4 (accesor). Convención: p en EAX, resultado en XMM0. */
#include "decomp/decomp.h"

float fn_00011550(uint32_t p)
{
    XB_COV(9);
    XB_SIN_ENT("fn_00011550"); /* SINENT */
    return F32(p, 4);
}
