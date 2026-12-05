// @difftest args=eax:ptr ret=u32
/* 0x00132C90 — inicializa un bloque de parámetros por defecto: copia constantes float de datos
 * (.rdata) a los campos +0x88..+0x1CC del objeto, pone a 0 el byte +0 y algunos floats a 0.0.
 * Convención: objeto en EAX (queda intacto). */
/* NOMBRE: (sin nombre) — - `FUN_00132950` holds all 64 compiled-in defaults || **14 of 16 spot-checked defaults we recovered from `FUN_00132950` appear as exact */
#include "decomp/decomp.h"

#define C(a) U32(0x00000000u + (a), 0)

uint32_t fn_00132C90(uint32_t o)
{
    XB_COV(504);
    XB_SIN_ENT("fn_00132C90"); /* SINENT */
    uint32_t v;

    v = C(0x003B1A8C); U32(o, 0x88) = v; U32(o, 0xB8) = v; U32(o, 0x104) = v;
    U32(o, 0x10C) = C(0x003B1B70);
    U32(o, 0x130) = C(0x003B1B6C);
    U32(o, 0x138) = C(0x003B1B68);
    U32(o, 0x13C) = C(0x003B1B64);
    U32(o, 0x140) = C(0x003B1B60);
    U32(o, 0x144) = C(0x003B1B5C);
    U32(o, 0x148) = C(0x003B1B58);
    U32(o, 0x150) = C(0x003B1B54);
    U32(o, 0x14C) = C(0x003B1B50);
    U32(o, 0x154) = C(0x003B1B4C);
    U32(o, 0x158) = C(0x003B1B48);

    v = C(0x003A6D84);
    U32(o, 0x8C) = v; U32(o, 0xA8) = v; U32(o, 0xBC) = v; U32(o, 0xD8) = v;
    U32(o, 0x160) = C(0x0039CFC0);

    v = C(0x003A6D74);
    U32(o, 0x98) = v; U32(o, 0xA4) = v; U32(o, 0xC8) = v; U32(o, 0xD4) = v;
    v = C(0x003A37C8);
    U32(o, 0x94) = v; U32(o, 0xA0) = v; U32(o, 0xC4) = v; U32(o, 0xD0) = v; U32(o, 0x120) = v;

    v = C(0x003B1B44);
    U32(o, 0x108) = v; U32(o, 0x118) = v;
    v = C(0x003B1B0C);
    U32(o, 0x90) = v; U32(o, 0x9C) = v; U32(o, 0xC0) = v; U32(o, 0xCC) = v;
    U32(o, 0xE0) = C(0x003B1A80);
    U32(o, 0x11C) = C(0x003B1B40);
    U32(o, 0x124) = C(0x003B1B3C);
    U32(o, 0x164) = C(0x003A59B8);
    U32(o, 0x168) = C(0x003B1B38);

    U8(o, 0) = 0;
    U32(o, 0xE4) = 0;
    v = C(0x003B1A54);
    U32(o, 0xE8) = v; U32(o, 0xEC) = v; U32(o, 0xF0) = v; U32(o, 0xF4) = v;
    U32(o, 0xF8) = v; U32(o, 0xFC) = v; U32(o, 0x100) = v;
    U32(o, 0x1B4) = v;

    v = C(0x003B1A48);
    U32(o, 0x128) = v; U32(o, 0x190) = v; U32(o, 0x15C) = v;
    v = C(0x003B1A4C);
    U32(o, 0x12C) = v; U32(o, 0x184) = v; U32(o, 0x1C0) = v;
    U32(o, 0x134) = 0;
    U32(o, 0x1B8) = 0;

    U32(o, 0x1A0) = C(0x003B1B30);
    U32(o, 0x188) = C(0x003A6D80);
    U32(o, 0x16C) = C(0x003B1B34);
    U32(o, 0x170) = C(0x003B1B2C);
    U32(o, 0x174) = C(0x003B1B28);
    U32(o, 0x19C) = C(0x003B1B24);
    U32(o, 0x194) = C(0x003B1B20);
    U32(o, 0x17C) = C(0x003B1B1C);
    U32(o, 0x178) = C(0x003B1B18);
    U32(o, 0x1A4) = C(0x003B1B14);
    U32(o, 0x1BC) = C(0x003B1B10);

    v = C(0x003B1A44);
    U32(o, 0x198) = v; U32(o, 0x1CC) = v;
    v = C(0x003B1A78);
    U32(o, 0x180) = v; U32(o, 0x1C8) = v;
    U32(o, 0x18C) = C(0x003B1A50);
    v = C(0x003A59C0);
    U32(o, 0x1A8) = v; U32(o, 0x1B0) = v;
    U32(o, 0x1AC) = 0;
    U32(o, 0x1C4) = C(0x003A3984);
    return o;
}

