// @difftest args=s0:ptr ret=u8
/* 0x001F6C20 — inicializa una estructura poniendo el campo +0x2C a 1 y varios otros campos a 0.
 * Convención: objeto en la pila (cdecl / ret), devuelve AL (el byte bajo del puntero en EAX). */
#include "decomp/decomp.h"

uint8_t fn_001F6C20(uint32_t s0_0)
{
    U32(s0_0, 0x2C) = 1;
    U32(s0_0, 0x0C) = 0;
    U32(s0_0, 0x08) = 0;
    U32(s0_0, 0x00) = 0;
    U32(s0_0, 0x04) = 0;
    U32(s0_0, 0x40) = 0;
    U32(s0_0, 0x24) = 0;
    U32(s0_0, 0x10) = 0;
    U32(s0_0, 0x1C) = 0;
    U32(s0_0, 0x14) = 0;
    U32(s0_0, 0x20) = 0;
    U32(s0_0, 0x30) = 0;
    U32(s0_0, 0x34) = 0;
    return (uint8_t)s0_0;
}
