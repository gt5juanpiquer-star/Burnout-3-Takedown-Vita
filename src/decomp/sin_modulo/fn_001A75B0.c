// @difftest args=ecx:ptr,s0:idx12,s1:idx2 ret=u8 campos=a0+0xB0:=a0+0x200,a0+0x218:fr0_4,a0+0x18BA:u8,a0+0x18BB:u8,a0+0x18BC:u8,a0+0x18BD:u8,a0+0x189C:=a0+0x400,a0+0x18A0:=a0+0x410,a0+0x18A4:=a0+0x420,a0+0x18A8:=a0+0x430,a0+0x408:fr-2_2,a0+0x418:fr-2_2,a0+0x428:fr-2_2,a0+0x438:fr-2_2,a0+0x1080:fr1_4,a0+0x1088:fr1_4,a0+0x176:idx8 globales=D_00649F49:idx2 zonas=16 cases=2000 min=300
/* 0x001A75B0 — prepara la IA o del vehículo de tipo t: vacía su estado (posiciones, índices a 0xFFFF,
 * contadores), toma del coche (+0xB0) la velocidad máxima (+0x120, al menos D_003A6D84), los ajustes
 * opcionales de los bloques +0x169C..+0x16A8 (z de cada uno, si su marca +0x16BA.. está puesta; el
 * tercero por D_003B1A80), las inversas de sus masas (+0x154, +0x158; D_003A6D74 sin coche), el tipo
 * (+0x173, parámetro D_003A6234[t], estilo +0x174 = 5 para tipos 6–10), las constantes de conducción
 * (+0xCC..+0xEC) y su perfil (D_004799A8 + o.176·0xB0). Si f, la marca como jugador (+0x174 |= 8 y
 * D_0073A018 = o) salvo que D_00649F49 lo impida (devuelve 0). Convención: o en ECX, t y f en la pila
 * (ret 8); devuelve 1. */
/* NOMBRE: (sin nombre) — | `model+0x169C` | `model+0x16BA` | `FUN_001A7210` @0x001A7321 | || | `model+0x16A0` | `model+0x16BB` | `FUN_001A7210` @0x001A7345 | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

uint8_t fn_001A75B0(uint32_t o, uint32_t t, uint32_t f)
{
    XB_COV(941);
    XB_SIN_ENT("fn_001A75B0"); /* SINENT */
    float one = K(0x003B1A4Cu), k80 = K(0x003B1A80u), x, k;
    uint32_t c, i;
    int8_t tp;
    F32(o, 0x11C) = k80;
    U16(o, 0x2C) = 0xFFFF;
    for (i = 0; i < 0x14; i += 4) F32(o, i) = 0.0f;
    F32(o, 0x14) = one;
    F32(o, 0x18) = 0.0f;
    for (i = 0x20; i < 0x28; i += 2) U16(o, i) = 0xFFFF;
    U8(o, 0x2E) = 0xFF;
    U8(o, 0x2F) = 0xFF;
    U32(o, 0x114) = 0;
    U32(o, 0x118) = 0;
    U32(o, 0x28) = 0;
    U8(o, 0x5E) = 0xFF;
    U16(o, 0x5C) = 0xFFFF;
    U8(o, 0x5F) = 0xFF;
    for (i = 0x50; i < 0x58; i += 2) U16(o, i) = 0xFFFF;
    U32(o, 0x58) = 0;
    for (i = 0x30; i < 0x44; i += 4) F32(o, i) = 0.0f;
    F32(o, 0x44) = one;
    F32(o, 0x48) = 0.0f;
    c = U32(o, 0xB0);
    U32(o, 0x10C) = 0;
    U32(o, 0x110) = 0;
    F32(o, 0x14C) = 0.0f;
    F32(o, 0x150) = 0.0f;
    if (c) {
        x = F32(c, 0x18);
        F32(o, 0x120) = x;
        if (K(0x003A6D84u) > x) F32(o, 0x120) = K(0x003A6D84u);
        if (U8(c, 0x16BA)) F32(o, 0x150) = F32(U32(c, 0x169C), 8);
        if (U8(c, 0x16BB)) F32(o, 0x14C) = F32(U32(c, 0x16A0), 8);
        if (U8(c, 0x16BC)) F32(o, 0x138) = F32(U32(c, 0x16A4), 8) * k80;
        if (U8(c, 0x16BD)) F32(o, 0x134) = F32(U32(c, 0x16A8), 8);
    }
    if (F32(o, 0x14C) == 0.0f && F32(o, 0x150) == 0.0f) F32(o, 0x14C) = K(0x003B1A64u);
    k = K(0x003A6D74u);
    U8(o, 0x172) = 0;
    U8(o, 0x170) = 0xFF;
    F32(o, 0x130) = 0.0f;
    F32(o, 0xB4) = 0.0f;
    F32(o, 0xB8) = one;
    F32(o, 0xBC) = 0.0f;
    F32(o, 0xC0) = one;
    if (c) {
        F32(o, 0x158) = k / F32(c, 0xE80);
        k = k / F32(c, 0xE88);
    } else {
        F32(o, 0x158) = k;
    }
    tp = (int8_t)t;
    U8(o, 0x173) = (uint8_t)tp;
    F32(o, 0x154) = k;
    U32(o, 0x15C) = U32(0x003A6234u + tp * 4, 0);
    F32(o, 0x164) = 0.0f;
    F32(o, 0x124) = one;
    for (i = 0xF0; i < 0x108; i += 4) F32(o, i) = 0.0f;
    U8(o, 0x174) = 1;
    if (S8(o, 0x173) > 5 && S8(o, 0x173) < 0xB) U8(o, 0x174) = 5;
    F32(o, 0xCC) = K(0x003B1CC0u);
    F32(o, 0xD0) = K(0x003B1CFCu);
    F32(o, 0xD4) = K(0x003B1CF8u);
    F32(o, 0xD8) = K(0x00384E20u);
    F32(o, 0xDC) = K(0x003B1CF4u);
    F32(o, 0xE0) = K(0x003B1CF0u);
    F32(o, 0xE4) = K(0x003B1CECu);
    F32(o, 0xE8) = K(0x003B1CE8u);
    F32(o, 0xEC) = K(0x003B1CE4u);
    U32(o, 0x168) = U32(0x004799A8u + (uint32_t)U8(o, 0x176) * 0xB0, 0);
    if (f & 1) {
        if (U8(0x00649F49u, 0)) return 0;
        U8(o, 0x174) = U8(o, 0x174) | 8;
        U32(0x0073A018u, 0) = o;
    }
    return 1;
}
