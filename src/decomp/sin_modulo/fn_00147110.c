// @difftest args=esi:ptr ret=u8 calls=fn_001FB490:s0,s1|fn_001FB4D0:s0,s1 globales=D_00753130:u8 min=300
/* 0x00147110 — reinicia los sonidos del coche o: byte +0x12C y +0x110 a −1, borra +0x124, suelta las
 * voces +0xC8, +0xC0 y +0xC4 (fn_001FB490 y fn_001FB4D0 con 0, estado +0x34 = 0, volumen +0x30 = 0,
 * solo el bit 0 de +0x37) y carga los parámetros por defecto de sus dos emisores (+0x50 y +0x7C:
 * D_003B1A44, D_003B1A4C, D_003B1A78 o D_003A2BC8 con D_00753130, D_003B1A98 ×2, D_003B1C1C,
 * D_003B1AAC, D_0039B670, 2 y 3) y +0x100..+0x10C = D_003B1A4C. Devuelve 1.
 * Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — reinicia los sonidos del coche o: byte +0x12C y +0x110 a −1, borra +0x124, suelta las * voces +0xC8, +0xC0 y +0xC4 (fn_001FB490 y fn_001FB4D0 con 0, estado +0x34 = 0, volumen +0x30 = 0, * solo el bit 0 de +0x37) y carga los parámetros por d */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A44, D_003B1A78, D_003A2BC8, D_003B1A98, D_003B1A4C, D_003B1C1C, D_003B1AAC, D_0039B670;
extern uint8_t D_00753130;

static void soltar(uint32_t o, uint32_t off)
{
    uint32_t v = U32(o, off);
    uint8_t b;
    if (!v) return;
    fn_001FB490(U32(v, 0xC), 0);
    fn_001FB4D0(U32(v, 0xC), 0);
    b = U8(v, 0x37);
    U8(v, 0x34) = 0;
    F32(v, 0x30) = 0.0f;
    U8(v, 0x37) = b & 1;
    U32(o, off) = 0;
}

uint8_t fn_00147110(uint32_t o)
{
    XB_COV(564);
    XB_SIN_ENT("fn_00147110"); /* SINENT */
    float h, a, b, c, u, d, e, f;
    U8(o, 0x12C) = 0xFF;
    U32(o, 0x110) = 0xFFFFFFFFu;
    U8(o, 0x124) = 0;
    soltar(o, 0xC8);
    soltar(o, 0xC0);
    soltar(o, 0xC4);
    h = D_003B1A44;
    a = D_003B1A78;
    b = D_003A2BC8;
    F32(o, 0x50) = h;
    F32(o, 0x5C) = D_00753130 ? b : a;
    c = D_003B1A98;
    u = D_003B1A4C;
    d = D_003B1C1C;
    e = D_003B1AAC;
    f = D_0039B670;
    F32(o, 0x60) = c;
    U32(o, 0x74) = 2;
    U32(o, 0x78) = 3;
    F32(o, 0x54) = u;
    F32(o, 0x64) = c;
    F32(o, 0x68) = d;
    F32(o, 0x6C) = e;
    F32(o, 0x70) = f;
    F32(o, 0x7C) = h;
    F32(o, 0x88) = D_00753130 ? b : a;
    U32(o, 0xA4) = 3;
    F32(o, 0x8C) = c;
    U32(o, 0xA0) = 2;
    F32(o, 0x80) = u;
    F32(o, 0x90) = c;
    F32(o, 0x94) = d;
    F32(o, 0x98) = e;
    F32(o, 0x9C) = f;
    F32(o, 0x100) = u;
    F32(o, 0x104) = u;
    F32(o, 0x108) = u;
    F32(o, 0x10C) = u;
    return 1;
}
