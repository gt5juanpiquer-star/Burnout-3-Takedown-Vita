// @difftest args=ecx:ptr ret=void
/* 0x0019B7E0 — reubica un bloque: +4 y +0xC pasan a direcciones (+4 limitado a 28 bits salvo
 * en el tipo 0x20000) y el campo +0x88 de sus n (s16 en +0x10) entradas de 0x90 suma la
 * dirección de la entrada. Convención: bloque en ECX. */
/* NOMBRE: (sin nombre) — reubica un bloque: +4 y +0xC pasan a direcciones (+4 limitado a 28 bits salvo * en el tipo 0x20000) y el campo +0x88 de sus n (s16 en +0x10) entradas de 0x90 suma la * dirección de la entrada. Convención: bloque en ECX. */
#include "decomp/decomp.h"

void fn_0019B7E0(uint32_t p)
{
    XB_COV(843);
    XB_SIN_ENT("fn_0019B7E0"); /* SINENT */
    int32_t i;
    uint32_t v, off = 0;
    if (FIELD(p, 0x10, int16_t) <= 0) return;
    v = U32(p, 4) + p;
    if ((U32(p, 0) & 0x70000) != 0x20000) v &= 0x0FFFFFFF;
    U32(p, 0xC) += p;
    U32(p, 4) = v;
    for (i = 0; i < FIELD(p, 0x10, int16_t); i++, off += 0x90) {
        uint32_t e = U32(p, 0xC) + off;
        U32(e + 0x88, 0) = U32(U32(p, 0xC) + 0x88 + off, 0) + e;
    }
}
