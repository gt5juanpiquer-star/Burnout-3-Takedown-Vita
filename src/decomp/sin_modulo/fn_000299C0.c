// @difftest args=ecx:ptr ret=void
/* 0x000299C0 — inicializa el objeto en ECX: pone +0x60 = 0, +0x54 = +0x58 = D_003B1A80, limpia las
 * banderas (+4, +5, +0x48..+0x4A, +0x50, +0x51 = 0), rellena +0x20..+0x40 con -1 e inicializa las
 * tablas globales D_003C8880..D_003C8887 (0..7) y D_004A2094..D_004A20B0 (0).
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

void fn_000299C0(uint32_t ecx)
{
    U32(ecx, 0x60) = 0;
    float v = F32(0x003B1A80, 0);
    F32(ecx, 0x54) = v;
    F32(ecx, 0x58) = v;
    U8(ecx, 0x04) = 0;
    U8(ecx, 0x50) = 0;
    U8(ecx, 0x51) = 0;
    U32(ecx, 0x20) = 0xFFFFFFFFu;
    U32(ecx, 0x24) = 0xFFFFFFFFu;
    U8(0x003C8880, 0) = 0;
    U32(0x004A2094, 0) = 0;
    U32(ecx, 0x28) = 0xFFFFFFFFu;
    U8(0x003C8881, 0) = 1;
    U32(0x004A2098, 0) = 0;
    U32(ecx, 0x2C) = 0xFFFFFFFFu;
    U8(0x003C8882, 0) = 2;
    U32(0x004A209C, 0) = 0;
    U32(ecx, 0x30) = 0xFFFFFFFFu;
    U8(0x003C8883, 0) = 3;
    U32(0x004A20A0, 0) = 0;
    U32(ecx, 0x34) = 0xFFFFFFFFu;
    U8(0x003C8884, 0) = 4;
    U32(0x004A20A4, 0) = 0;
    U32(ecx, 0x38) = 0xFFFFFFFFu;
    U8(0x003C8885, 0) = 5;
    U32(0x004A20A8, 0) = 0;
    U32(ecx, 0x3C) = 0xFFFFFFFFu;
    U8(0x003C8886, 0) = 6;
    U32(0x004A20AC, 0) = 0;
    U32(ecx, 0x40) = 0xFFFFFFFFu;
    U8(0x003C8887, 0) = 7;
    U32(0x004A20B0, 0) = 0;
    U8(ecx, 0x48) = 0;
    U8(ecx, 0x49) = 0;
    U8(ecx, 0x4A) = 0;
    U8(ecx, 0x05) = 0;
}
