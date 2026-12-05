// @difftest args=eax:ptr ret=f32
/* 0x000116D0 — devuelve el float de +8. Ghidra la da por vacía (retorno en XMM0).
 * Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — devuelve el float de +8. Ghidra la da por vacía (retorno en XMM0). * Convención: obj en EAX. */
#include "decomp/decomp.h"

float fn_000116D0(uint32_t o)
{
    XB_COV(16);
    XB_SIN_ENT("fn_000116D0"); /* SINENT */
    return F32(o, 8);
}
