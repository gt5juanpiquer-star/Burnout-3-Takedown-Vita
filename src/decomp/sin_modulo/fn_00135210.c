// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00135210 — copia la configuración del coche (+0x88..+0xA8 de c) al vehículo v y pone el valor
 * de agarre de cada rueda (+0x894, pasos de 0xC0): delanteras (< 2) +0xCA0, traseras +0xCB0.
 * Convención: v en EAX, c en ECX. */
/* NOMBRE: (sin nombre) — copia la configuración del coche (+0x88..+0xA8 de c) al vehículo v y pone el valor * de agarre de cada rueda (+0x894, pasos de 0xC0): delanteras (< 2) +0xCA0, traseras +0xCB0. * Convención: v en EAX, c en ECX. */
#include "decomp/decomp.h"

void fn_00135210(uint32_t v, uint32_t c)
{
    XB_COV(507);
    XB_SIN_ENT("fn_00135210"); /* SINENT */
    int32_t i;
    U32(v, 0x1F0) = U32(c, 0x88);
    U32(v, 0xCAC) = U32(c, 0x98);
    U32(v, 0xCA8) = U32(c, 0x90);
    U32(v, 0xCA4) = U32(c, 0x94);
    U32(v, 0xCA0) = U32(c, 0x8C);
    U32(v, 0xCBC) = U32(c, 0xA4);
    U32(v, 0xCB8) = U32(c, 0x9C);
    U32(v, 0xCB4) = U32(c, 0xA0);
    U32(v, 0xCB0) = U32(c, 0xA8);
    for (i = 0; i < S8(v, 0x1169); i++)
        U32(v, 0x894 + i * 0xC0) = i < 2 ? U32(v, 0xCA0) : U32(v, 0xCB0);
}
