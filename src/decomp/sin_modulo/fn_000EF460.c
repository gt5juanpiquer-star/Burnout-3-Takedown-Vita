// @difftest args=eax:ptr ret=void globales=D_00557E14:u32,D_00557E18:ptr
/* 0x000EF460 — da de alta un objeto: +0xA = +0xB = 0, +8 = id (media palabra baja del contador
 * D_00557E14, que avanza de 5 en 5), lo enlaza al principio de la lista D_00557E18 (siguiente en +4)
 * y pone a cero las palabras de +0x14 a +0xD8. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — da de alta un objeto: +0xA = +0xB = 0, +8 = id (media palabra baja del contador * D_00557E14, que avanza de 5 en 5), lo enlaza al principio de la lista D_00557E18 (siguiente en +4) * y pone a cero las palabras de +0x14 a +0xD8. Convención:  */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000EF460(uint32_t o)
{
    XB_COV(280);
    XB_SIN_ENT("fn_000EF460"); /* SINENT */
    uint32_t k;
    U8(o, 0xA) = 0;
    U8(o, 0xB) = 0;
    U16(o, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 5;
    U32(o, 4) = D_00557E18;
    D_00557E18 = o;
    for (k = 0x14; k <= 0xD8; k += 4) U32(o, k) = 0;
}
