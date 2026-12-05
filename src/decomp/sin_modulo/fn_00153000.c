// @difftest args=esi:ptr ret=void calls=fn_0020A560:s0,s1 mascara=fn_0020A560.1:0 globales=D_0047A438:u32,D_0047A43C:u32 campos=a0+0:idx3,a0+0x54:idx3,a0+0x5C:idx4
/* 0x00153000 — reprograma una voz de efectos o (activa: +0 == 1, modo +0x54 de 1 o 2) cada +0x5C
 * pasos (+0x58 % +0x5C == 0, div sin signo): le pasa a su voz +0x60, con fn_0020A560 y una
 * descripción {modo, parámetro, &valor, 4} en locales de la pila Xbox, los parámetros 0x20 (+0x14),
 * 0x24 (+0x3C), 0x28 (+0x40), 0x2C (+4), 0x34 (+0x44) y 0x1C (+0x10); elige el próximo intervalo
 * D_003EC800 + (aleatorio D_0047A438/D_0047A43C % D_003EC804). Siempre avanza +0x58.
 * Convención: o en ESI; fn_0020A560 es cdecl. */
/* NOMBRE: (sin nombre) — reprograma una voz de efectos o (activa: +0 == 1, modo +0x54 de 1 o 2) cada +0x5C * pasos (+0x58 % +0x5C == 0, div sin signo): le pasa a su voz +0x60, con fn_0020A560 y una * descripción {modo, parámetro, &valor, 4} en locales de la pila Xb */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003EC800, D_003EC804, D_0047A438, D_0047A43C;

static const uint8_t param[6] = { 0x20, 0x24, 0x28, 0x2C, 0x34, 0x1C };
static const uint8_t campo[6] = { 0x14, 0x3C, 0x40, 0x04, 0x44, 0x10 };

void fn_00153000(uint32_t o)
{
    XB_COV(624);
    XB_SIN_ENT("fn_00153000"); /* SINENT */
    uint32_t sp, l, a, k, x, y, r;
    if (U32(o, 0) != 1) return;
    a = U32(o, 0x54);
    if (a != 1 && a != 2) return;
    sp = xb_pila_sp;
    l = xb_local(0x14);
    U32(l, 4) = a;
    r = U32(o, 0x58) % U32(o, 0x5C);
    U32(l, 0xC) = l;
    U32(l, 0x10) = 4;
    if (!r) {
        for (k = 0; k < 6; k++) {
            U32(l, 0) = U32(o, campo[k]);
            U32(l, 8) = param[k];
            fn_0020A560(U32(o, 0x60), l + 4);
        }
        U32(o, 0x5C) = D_003EC800;
        x = (D_0047A438 << 16) + (uint32_t)(int32_t)(int16_t)(D_0047A438 >> 16);
        y = D_0047A43C;
        x += y;
        D_0047A438 = x;
        y += x;
        r = x % D_003EC804;
        D_0047A43C = y;
        U32(o, 0x5C) = U32(o, 0x5C) + r;
    }
    xb_local_fin(sp);
    U32(o, 0x58) = U32(o, 0x58) + 1;
}
