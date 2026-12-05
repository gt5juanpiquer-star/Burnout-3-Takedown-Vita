// @difftest args=eax:ptr ret=void globales=D_00557E14:u32,D_00557E18:ptr
/* 0x000D8300 — da de alta un objeto de escena (id avanza de 0x15 en 0x15, lista D_00557E18; ver
 * 0x000EF460) y pone a cero su estado: bloques de +0x30..+0x78, doce pares desde +0xA4, +0x164..
 * +0x200, +0x214..+0x24C; índices +0x268..+0x270 y +0x300 a −1 y banderas +0x274..+0x276 a 0.
 * Convención: o en EAX. */
/* NOMBRE: (sin nombre) — da de alta un objeto de escena (id avanza de 0x15 en 0x15, lista D_00557E18; ver * 0x000EF460) y pone a cero su estado: bloques de +0x30..+0x78, doce pares desde +0xA4, +0x164.. * +0x200, +0x214..+0x24C; índices +0x268..+0x270 y +0x300 a −1 */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

static void ceros(uint32_t o, uint32_t ini, uint32_t fin)
{
    for (; ini <= fin; ini += 4) U32(o, ini) = 0;
}

void fn_000D8300(uint32_t o)
{
    XB_COV(275);
    XB_SIN_ENT("fn_000D8300"); /* SINENT */
    uint32_t p, k;
    U8(o, 0xA) = 0;
    U8(o, 0xB) = 0;
    U16(o, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 0x15;
    U32(o, 4) = D_00557E18;
    D_00557E18 = o;
    U32(o, 0x188) = 0;
    U32(o, 0x228) = 0;
    U32(o, 0x214) = 0;
    U32(o, 0x218) = 0;
    U32(o, 0x17C) = 0;
    U32(o, 0x180) = 0;
    ceros(o, 0x164, 0x178);
    ceros(o, 0x30, 0x3C);
    ceros(o, 0x18C, 0x1BC);
    U32(o, 0x24C) = 0;
    ceros(o, 0x230, 0x248);
    ceros(o, 0x40, 0x48);
    ceros(o, 0x50, 0x58);
    ceros(o, 0x60, 0x68);
    ceros(o, 0x70, 0x78);
    for (p = o + 0xA4, k = 0xC; k; k--, p += 0x10) {
        U32(p, 0) = 0;
        U32(p, 4) = 0;
    }
    ceros(o, 0x1C0, 0x200);
    U32(o, 0x268) = 0xFFFFFFFFu;
    U32(o, 0x26C) = 0xFFFFFFFFu;
    U32(o, 0x270) = 0xFFFFFFFFu;
    U8(o, 0x274) = 0;
    U8(o, 0x275) = 0;
    U8(o, 0x276) = 0;
    U32(o, 0x300) = 0xFFFFFFFFu;
}
