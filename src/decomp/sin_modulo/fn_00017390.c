// @difftest args=eax:ptr ret=u32
/* 0x00017390 — 0 si obj->[0x2E21C] y la bandera global D_004A4F50 están activas; si no, 1.
 * obj en EAX (el objeto de juego). */
/* NOMBRE: (sin nombre) — 0 si obj->[0x2E21C] y la bandera global D_004A4F50 están activas; si no, 1. * obj en EAX (el objeto de juego). */
#include "decomp/decomp.h"

extern uint8_t D_004A4F50;

uint32_t fn_00017390(const uint32_t obj)
{
    XB_COV(64);
    XB_SIN_ENT("fn_00017390"); /* SINENT */
    return !(U8(obj, 0x2E21C) && D_004A4F50);
}
