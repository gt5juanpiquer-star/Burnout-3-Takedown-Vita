// @difftest args=ebx:u32 ret=u8 calls=fn_0001B080:edx|fn_0001B4B0:edx|fn_0001B3C0:edx:u8|fn_0001BF70:eax
/* 0x0001B6D0 — reinicia el bloque de estado global: fn_0001B080 con el valor de EBX, borra
 * D_0044D9E0..D_0044D9F0, reinicia D_0044D388 (fn_0001B4B0) y D_0044D878 (fn_0001B3C0), guarda una
 * copia de D_0044D388 en D_0044D600 (0x9E palabras), aplica fn_0001BF70 y copia de nuevo en
 * D_0044D878 (0x162 bytes); suma 1 a D_0044D380 y devuelve 1. Convención: valor en EBX; AL. */
/* NOMBRE: (sin nombre) — reinicia el bloque de estado global: fn_0001B080 con el valor de EBX, borra * D_0044D9E0..D_0044D9F0, reinicia D_0044D388 (fn_0001B4B0) y D_0044D878 (fn_0001B3C0), guarda una * copia de D_0044D388 en D_0044D600 (0x9E palabras), aplica fn_00 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0001B6D0(uint32_t v)
{
    XB_COV(103);
    XB_SIN_ENT("fn_0001B6D0"); /* SINENT */
    int k;
    fn_0001B080(v);
    U32(0x0044D9E0, 0) = 0;
    U32(0x0044D9E4, 0) = 0;
    U32(0x0044D9E8, 0) = 0;
    U32(0x0044D9EC, 0) = 0;
    U32(0x0044D9F0, 0) = 0;
    fn_0001B4B0(0x0044D388);
    fn_0001B3C0(0x0044D878);
    for (k = 0; k < 0x9E; k++) U32(0x0044D600, k * 4) = U32(0x0044D388, k * 4);
    fn_0001BF70(v);
    for (k = 0; k < 0x58; k++) U32(0x0044D878, k * 4) = U32(0x0044D388, k * 4);
    U16(0x0044D878, 0x160) = U16(0x0044D388, 0x160);
    U32(0x0044D380, 0) += 1;
    return 1;
}
