// @difftest args=ecx:ptr ret=void
/* 0x0005E8C0 — inicializa la estructura de estado/configuración en ECX (como D_00463EB0): limpia
 * a cero sus tablas y contadores, fija +0x18 = 5, +0x24 = 4, +0x20 = +0x28 = 1, +0x154 = 2,
 * bytes +0x170 = 10, +0x171 = +0x172 = 1, y tres floats en +0x164..+0x16C a D_003B1A4C.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_0005E8C0(uint32_t ecx)
{
    U32(ecx, 0x00) = 0;
    U32(ecx, 0x04) = 0;
    U32(ecx, 0x08) = 0;
    U32(ecx, 0x0C) = 0;
    U32(ecx, 0x10) = 0;
    U32(ecx, 0x18) = 5;
    U32(ecx, 0x1C) = 0;
    U32(ecx, 0x24) = 4;
    U32(ecx, 0x2C) = 0;
    U32(ecx, 0x30) = 0;
    U32(ecx, 0x34) = 0;
    U8(ecx, 0x176) = 0;
    U32(ecx, 0x38) = 0;
    U32(ecx, 0x20) = 1;
    U32(ecx, 0x28) = 1;
    U32(ecx, 0x3C) = 0;
    U32(ecx, 0x5C) = 0;
    U32(ecx, 0x80) = 0;
    U32(ecx, 0x84) = 0;
    U32(ecx, 0xC0) = 0;
    U32(ecx, 0x40) = 0;
    U32(ecx, 0x60) = 0;
    U32(ecx, 0x88) = 0;
    U32(ecx, 0x8C) = 0;
    U32(ecx, 0xC4) = 0;
    U32(ecx, 0x44) = 0;
    U32(ecx, 0x64) = 0;
    U32(ecx, 0x90) = 0;
    U32(ecx, 0x94) = 0;
    U32(ecx, 0xC8) = 0;
    U32(ecx, 0x48) = 0;
    U32(ecx, 0x68) = 0;
    U32(ecx, 0x98) = 0;
    U32(ecx, 0x9C) = 0;
    U32(ecx, 0xCC) = 0;
    U32(ecx, 0x4C) = 0;
    U32(ecx, 0x6C) = 0;
    U32(ecx, 0xA0) = 0;
    U32(ecx, 0xA4) = 0;
    U32(ecx, 0xD0) = 0;
    U32(ecx, 0x50) = 0;
    U32(ecx, 0x70) = 0;
    U32(ecx, 0xA8) = 0;
    U32(ecx, 0xAC) = 0;
    U32(ecx, 0xD4) = 0;
    U32(ecx, 0x54) = 0;
    U32(ecx, 0x74) = 0;
    U32(ecx, 0xB0) = 0;
    U32(ecx, 0xB4) = 0;
    U32(ecx, 0xD8) = 0;
    U32(ecx, 0x58) = 0;
    U32(ecx, 0x78) = 0;
    U32(ecx, 0xB8) = 0;
    U32(ecx, 0xBC) = 0;
    U32(ecx, 0xDC) = 0;
    U32(ecx, 0xE0) = 0;
    U32(ecx, 0xE4) = 0;
    U32(ecx, 0xE8) = 0;
    U32(ecx, 0xEC) = 0;
    U32(ecx, 0x14C) = 0;
    U32(ecx, 0x118) = 0;
    U32(ecx, 0x12C) = 0;
    U32(ecx, 0xF0) = 0;
    U32(ecx, 0xF4) = 0;
    U32(ecx, 0x11C) = 0;
    U32(ecx, 0x130) = 0;
    U32(ecx, 0xF8) = 0;
    U32(ecx, 0xFC) = 0;
    U32(ecx, 0x120) = 0;
    U32(ecx, 0x134) = 0;
    U32(ecx, 0x100) = 0;
    U32(ecx, 0x104) = 0;
    U32(ecx, 0x124) = 0;
    U32(ecx, 0x138) = 0;
    U32(ecx, 0x108) = 0;
    U32(ecx, 0x10C) = 0;
    U32(ecx, 0x128) = 0;
    U32(ecx, 0x13C) = 0;
    U32(ecx, 0x110) = 0;
    float v = F32(0x003B1A4C, 0);
    U32(ecx, 0x114) = 0;
    U32(ecx, 0x140) = 0;
    U32(ecx, 0x144) = 0;
    U32(ecx, 0x148) = 0;
    U32(ecx, 0x150) = 0;
    U32(ecx, 0x154) = 2;
    U8(ecx, 0x170) = 0x0A;
    U8(ecx, 0x172) = 1;
    U8(ecx, 0x171) = 1;
    U8(ecx, 0x173) = 0;
    U8(ecx, 0x174) = 0;
    U8(ecx, 0x177) = 0;
    F32(ecx, 0x164) = v;
    F32(ecx, 0x168) = v;
    F32(ecx, 0x16C) = v;
}
