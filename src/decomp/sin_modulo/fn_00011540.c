// @difftest args=eax:ptr ret=f32 finitos=1 min=200
/* 0x00011540 — devuelve el float de +0 de la dirección en EAX (el retorno va en XMM0). */
/* NOMBRE: (sin nombre) — devuelve el float de +0 de la dirección en EAX (el retorno va en XMM0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_00011540(uint32_t eax)
{
    XB_COV(8);
    XB_SIN_ENT("fn_00011540"); /* SINENT */
    return F32(eax, 0);
}
