// @difftest args=ecx:ptr ret=void
/* 0x00029C60 — inicializa los campos de un objeto y dos tablas globales: asigna la constante flotante
 * de 0x003B1A80 a +0x54 y +0x58; pone a 0 los bytes +4, +5, +0x48..+0x4A, +0x50 y +0x51; llena nueve
 * campos de 32 bits (+0x20..+0x40) con 0xFFFFFFFF (-1); e inicializa ocho entradas globales: la tabla de
 * bytes en 0x003C8880 con los índices 0..7 y la tabla de 32 bits en 0x004A2094 con ceros.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_00029C60(uint32_t o)
{
    float f = F32(0x003B1A80, 0);
    int i;

    F32(o, 0x54) = f;
    F32(o, 0x58) = f;
    U8(o, 4) = 0;
    U8(o, 0x50) = 0;
    U8(o, 0x51) = 0;
    U32(o, 0x20) = 0xFFFFFFFFu;
    for (i = 0; i < 8; i++) {
        U32(o, 0x24 + (uint32_t)i * 4) = 0xFFFFFFFFu;
        U8(0x003C8880, i) = (uint8_t)i;
        U32(0x004A2094, (uint32_t)i * 4) = 0;
    }
    U8(o, 0x48) = 0;
    U8(o, 0x49) = 0;
    U8(o, 0x4A) = 0;
    U8(o, 5) = 0;
}
