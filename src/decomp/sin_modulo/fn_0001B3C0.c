// @difftest args=edx:ptr ret=u8
/* 0x0001B3C0 — pone a cero una estructura de 0x162 bytes (el original lo hace por tramos: rep stosd
 * de 0x40 bytes + 3, cinco palabras sin alinear desde +0x43, 0x49 bytes desde +0x57, 0x64 desde
 * +0xA0 y los campos de +0x104 a +0x161) y devuelve 1. Convención: p en EDX; devuelve AL. */
/* NOMBRE: (sin nombre) — pone a cero una estructura de 0x162 bytes (el original lo hace por tramos: rep stosd * de 0x40 bytes + 3, cinco palabras sin alinear desde +0x43, 0x49 bytes desde +0x57, 0x64 desde * +0xA0 y los campos de +0x104 a +0x161) y devuelve 1. Conv */
#include "decomp/decomp.h"

uint8_t fn_0001B3C0(uint32_t p)
{
    XB_COV(101);
    XB_SIN_ENT("fn_0001B3C0"); /* SINENT */
    uint32_t k;
    for (k = 0; k < 0x162; k++) U8(p, k) = 0;
    return 1;
}
