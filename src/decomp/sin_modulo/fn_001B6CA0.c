// @difftest args=esi:ptr ret=void calls=fn_001B6BE0:eax,ecx cases=1500
/* 0x001B6CA0 — reinicia del todo la red o: +0x524 = +0x528 = 0, +0x480 = 4, +0x484..+0x490 = −1,
 * +0x574 = +0x578 = +0x58C = 0, los índices +0x53C, +0x540, +0x554, +0x558, +0x56C, +0x570 y +0x57C a
 * −1 y +0x580 = D_003B1A80; en cada uno de los 8 canales (0x90 bytes) vacía sus tres colas de envío
 * (registros de 16 bytes desde +0x60: estado 0, índices −1, byte 0xFF, u16 0xFFFF) y lo reinicia sin
 * dueño (fn_001B6BE0 con −1); por último +0x584 = 0, +0x588 = 2 y +0xAC8 = 0. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — reinicia del todo la red o: +0x524 = +0x528 = 0, +0x480 = 4, +0x484..+0x490 = −1, * +0x574 = +0x578 = +0x58C = 0, los índices +0x53C, +0x540, +0x554, +0x558, +0x56C, +0x570 y +0x57C a * −1 y +0x580 = D_003B1A80; en cada uno de los 8 canales */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003B1A80;

void fn_001B6CA0(uint32_t o)
{
    XB_COV(1028);
    XB_SIN_ENT("fn_001B6CA0"); /* SINENT */
    uint32_t b, k, j;
    static const uint16_t menos1[] = { 0x53C, 0x540, 0x554, 0x558, 0x56C, 0x570, 0x57C };
    U32(o, 0x524) = 0;
    U32(o, 0x528) = 0;
    U32(o, 0x480) = 4;
    for (k = 0x484; k <= 0x490; k += 4) U32(o, k) = 0xFFFFFFFFu;
    U32(o, 0x574) = 0;
    U32(o, 0x578) = 0;
    U32(o, 0x58C) = 0;
    for (k = 0; k < sizeof menos1 / sizeof menos1[0]; k++) U32(o, menos1[k]) = 0xFFFFFFFFu;
    U32(o, 0x580) = D_003B1A80;
    for (k = 0, b = o + 0x60; k < 8; k++, b += 0x90) {
        for (j = 0; j < 0x30; j += 0x10) {
            U8(b, j) = 0;
            U32(b, j + 4) = 0xFFFFFFFFu;
            U32(b, j + 8) = 0xFFFFFFFFu;
            U8(b, j + 1) = 0xFF;
            U16(b, j + 0xC) = 0xFFFF;
            U8(b, j + 3) = 0xFF;
            U8(b, j + 2) = 0;
        }
    }
    for (k = 0, b = o; k < 8; k++, b += 0x90) fn_001B6BE0(b, 0xFFFFFFFFu);
    U32(o, 0x584) = 0;
    U32(o, 0x588) = 2;
    U32(o, 0xAC8) = 0;
}
