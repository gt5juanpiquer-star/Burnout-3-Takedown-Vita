// @difftest args=eax:u32,esi:ptr ret=void calls=fn_001B41C0:edi,s0,s1:pop globales=D_004AF15C:ptr
/* 0x001560A0 — fija el modo m del efecto o (+0xB4): si ya está en el estado 1 solo ajusta las
 * banderas de +0xC4 (quita 0x40, pone 0x80); si no, pide el recurso para (+0xB0, m) a la tabla
 * D_004AF15C (fn_001B41C0), lo guarda en +0x9C y pasa al estado 1. Convención: m en EAX, o en ESI. */
/* NOMBRE: (sin nombre) — fija el modo m del efecto o (+0xB4): si ya está en el estado 1 solo ajusta las * banderas de +0xC4 (quita 0x40, pone 0x80); si no, pide el recurso para (+0xB0, m) a la tabla * D_004AF15C (fn_001B41C0), lo guarda en +0x9C y pasa al estado 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004AF15C;

void fn_001560A0(uint32_t m, uint32_t o)
{
    XB_COV(673);
    XB_SIN_ENT("fn_001560A0"); /* SINENT */
    U32(o, 0xB4) = m;
    if (U32(o, 0xC0) == 1) {
        U32(o, 0xC4) = (U32(o, 0xC4) & ~0x40u) | 0x80;
        return;
    }
    U32(o, 0x9C) = fn_001B41C0(D_004AF15C, U32(o, 0xB0), m);
    U32(o, 0xC0) = 1;
}
