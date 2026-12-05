// @difftest args=ecx:ptr ret=void
/* 0x0002D8B0 — inicializa una estructura: pone +4 a 2, limpia 20 dwords (+8..+0x57), y en un
 * bucle de 8 iteraciones limpia dos tablas de dwords (+0x58 y +0x78), pone a 0 una tabla de bytes
 * (+0x98) y llena dos tablas (+0xA0 y +0xA8) con los índices 0..7; finalmente limpia los bytes
 * +0xB0..+0xB4. Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0002D8B0(uint32_t o)
{
    int i;
    U32(o, 4) = 2;
    U8(o, 0xB4) = 0;
    for (i = 0; i < 10; i++) {
        U32(o, 8 + i * 4) = 0;
        U32(o, 0x30 + i * 4) = 0;
    }
    for (i = 0; i < 8; i++) {
        U32(o, 0x58 + i * 4) = 0;
        U32(o, 0x78 + i * 4) = 0;
        U8(o, 0x98 + i) = 0;
        U8(o, 0xA0 + i) = (uint8_t)i;
        U8(o, 0xA8 + i) = (uint8_t)i;
    }
    U8(o, 0xB0) = 0;
    U8(o, 0xB1) = 0;
    U8(o, 0xB2) = 0;
    U8(o, 0xB3) = 0;
}
