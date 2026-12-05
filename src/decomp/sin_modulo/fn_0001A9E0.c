// @difftest args=eax:s32,ecx:ptr ret=u32 zonas=64
/* 0x0001A9E0 — dirección de la entrada i (bloques de 0x4AD0 desde +0x1CB80) si i < el número de
 * entradas (+0xE6C80, con signo); si no, 0. Convención: i en EAX, o en ECX. */
/* NOMBRE: (sin nombre) — dirección de la entrada i (bloques de 0x4AD0 desde +0x1CB80) si i < el número de * entradas (+0xE6C80, con signo); si no, 0. Convención: i en EAX, o en ECX. */
#include "decomp/decomp.h"

uint32_t fn_0001A9E0(int32_t i, uint32_t o)
{
    XB_COV(98);
    XB_SIN_ENT("fn_0001A9E0"); /* SINENT */
    if (i >= S32(o, 0xE6C80)) return 0;
    return (uint32_t)i * 0x4AD0 + o + 0x1CB80;
}
