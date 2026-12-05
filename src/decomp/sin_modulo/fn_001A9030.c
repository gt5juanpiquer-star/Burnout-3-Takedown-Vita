// @difftest args=edx:ptr ret=void globales=D_004A2330:u32*4
/* 0x001A9030 — reinicia el estado de un rival: copia cuatro vectores iniciales (D_003F84E0..F0..8500 y
 * D_004A2330) a +0x70..+0xAF y a continuación los borra con el rep stosd de +0x70..+0xEF (el
 * original lo hace en ese orden), pone a 0/1/D_003B1A80 sus contadores y flotantes (+0xB0..+0x168),
 * banderas +0x171..+0x17B a 0 (+0x170 = 0xFF, bit 0 de +0x17A a 1), +0x60 = 0 (vec4) y
 * D_0049A0E0 = 0. Convención: o en EDX (alineado). */
/* NOMBRE: (sin nombre) — reinicia el estado de un rival: copia cuatro vectores iniciales (D_003F84E0..F0..8500 y * D_004A2330) a +0x70..+0xAF y a continuación los borra con el rep stosd de +0x70..+0xEF (el * original lo hace en ese orden), pone a 0/1/D_003B1A80 sus */
#include "decomp/decomp.h"

extern const uint32_t D_003F84E0[12], D_003B1A80, D_003B1A4C;
extern uint32_t D_004A2330[4];
extern uint8_t D_0049A0E0;

void fn_001A9030(uint32_t o)
{
    XB_COV(948);
    XB_SIN_ENT("fn_001A9030"); /* SINENT */
    uint32_t c80 = D_003B1A80, uno = D_003B1A4C, k;
    for (k = 0; k < 12; k++) U32(o, 0x70 + k * 4) = D_003F84E0[k];
    for (k = 0; k < 4; k++) U32(o, 0xA0 + k * 4) = D_004A2330[k];
    U32(o, 0x114) = 0;
    U32(o, 0x118) = 0;
    U32(o, 0xC4) = 0;
    U32(o, 0x11C) = c80;
    for (k = 0; k < 0x20; k++) U32(o, 0x70 + k * 4) = 0;
    U8(o, 0xC8) = 0; U8(o, 0x175) = 0; U8(o, 0x17B) = 0; U8(o, 0x177) = 0; U8(o, 0x172) = 0;
    U32(o, 0x16C) = 0;
    U8(o, 0x173) = 0; U8(o, 0xC9) = 0;
    U32(o, 0x10C) = 0; U32(o, 0x110) = 0; U32(o, 0xB0) = 0; U32(o, 0x108) = 0;
    U8(o, 0x174) = 0;
    U32(o, 0xBC) = 0; U32(o, 0xC0) = uno; U32(o, 0xB4) = 0; U32(o, 0xB8) = uno;
    U32(o, 0x128) = 0; U32(o, 0x12C) = 0; U32(o, 0x130) = 0;
    U32(o, 0x120) = 0; U32(o, 0x124) = uno; U32(o, 0x13C) = 0;
    U8(o, 0x170) = 0xFF;
    U32(o, 0x140) = c80; U32(o, 0x144) = c80; U32(o, 0x148) = c80;
    for (k = 0x14C; k <= 0x168; k += 4) U32(o, k) = 0;
    U32(o, 0x134) = 0; U32(o, 0x138) = 0;
    U8(o, 0x17A) |= 1;
    for (k = 0; k < 4; k++) U32(o, 0x60 + k * 4) = 0;
    for (k = 0xF0; k <= 0x104; k += 4) U32(o, k) = 0;
    U8(o, 0x176) = 0; U8(o, 0x171) = 0; U8(o, 0x179) = 0; U8(o, 0x178) = 0;
    D_0049A0E0 = 0;
}
