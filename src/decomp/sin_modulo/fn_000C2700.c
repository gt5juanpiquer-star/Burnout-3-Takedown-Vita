// @difftest args=eax:ptr ret=void globales=D_00557E14:u32,D_00557E18:ptr
/* 0x000C2700 — da de alta un objeto de luces (como 0x000EF460 pero el id avanza de 2 en 2) e inicia
 * sus colores: +0x70 = (0, 0, 0, D_003B1A44), +0x80 y +0xC0 = (D_003B1AAC ×3, 1), +0x90..+0xB0 =
 * (D_003964CC ×3, 1), +0xD0 = (D_003B1AAC ×3, D_003B1A44), +0xE0 = 0 y dos listas de índices
 * (0, −1, −2, −3) en +0x60 y +0x50. Convención: o en EAX (alineado a 16). */
/* NOMBRE: (sin nombre) — da de alta un objeto de luces (como 0x000EF460 pero el id avanza de 2 en 2) e inicia * sus colores: +0x70 = (0, 0, 0, D_003B1A44), +0x80 y +0xC0 = (D_003B1AAC ×3, 1), +0x90..+0xB0 = * (D_003964CC ×3, 1), +0xD0 = (D_003B1AAC ×3, D_003B1A44), */
#include "decomp/decomp.h"

extern const uint32_t D_003B1A44, D_003B1A4C, D_003B1AAC, D_003964CC;
extern uint32_t D_00557E14, D_00557E18;

static void vec(uint32_t p, uint32_t x, uint32_t w)
{
    U32(p, 0) = x; U32(p, 4) = x; U32(p, 8) = x; U32(p, 0xC) = w;
}

void fn_000C2700(uint32_t o)
{
    XB_COV(263);
    XB_SIN_ENT("fn_000C2700"); /* SINENT */
    uint32_t medio = D_003B1A44, uno = D_003B1A4C, a = D_003B1AAC, b = D_003964CC;
    U8(o, 0xA) = 0;
    U8(o, 0xB) = 0;
    U16(o, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 2;
    U32(o, 4) = D_00557E18;
    D_00557E18 = o;
    vec(o + 0x70, 0, medio);
    vec(o + 0x80, a, uno);
    vec(o + 0x90, b, uno);
    vec(o + 0xA0, b, uno);
    vec(o + 0xB0, b, uno);
    vec(o + 0xC0, a, uno);
    vec(o + 0xD0, a, medio);
    U32(o, 0xE0) = 0;
    U32(o, 0x60) = 0; U32(o, 0x64) = 0xFFFFFFFFu; U32(o, 0x68) = 0xFFFFFFFEu; U32(o, 0x6C) = 0xFFFFFFFDu;
    U32(o, 0x50) = 0; U32(o, 0x54) = 0xFFFFFFFFu; U32(o, 0x58) = 0xFFFFFFFEu; U32(o, 0x5C) = 0xFFFFFFFDu;
}
