// @difftest args=s0:ptr ret=void globales=D_0035FEE8:ptr
/* 0x0034CE90 — rellena una estructura de modo de pantalla (ancho, alto, frecuencia de refresco,
 * banderas y formato de superficie) a partir del dispositivo D3D global (D_0035FEE8).
 * Convención: stdcall (out en la pila, ret 4). */
#include "decomp/decomp.h"

void fn_0034CE90_nat(uint32_t out)
{
    uint32_t dev = U32(0x0035FEE8, 0);
    uint32_t s = U32(dev, 0x1A18);
    uint32_t c = U32(s, 0x10);
    uint32_t w, h, hz, flg, lo, hi;

    if (c == 0) {
        w = 1u << ((U32(s, 0xC) >> 20) & 0xFu);
    } else {
        w = (c & 0xFFFu) + 1u;
    }
    U32(out, 0) = w;

    s = U32(dev, 0x1A18);
    c = U32(s, 0x10);
    if (c == 0) {
        h = 1u << (U8(s, 0xF) & 0xFu);
    } else {
        h = ((c >> 12) & 0xFFFu) + 1u;
    }
    U32(out, 4) = h;

    lo = U32(dev, 0x2448);
    hi = U32(dev, 0x244C);
    if ((lo | hi) == 0) {
        hz = (U32(dev, 0x1DDC) & 0x400000u) ? 60u : 50u;
    } else if (lo == 0x01312D00u && hi == 0) {
        hz = 50u;
    } else {
        hz = 60u;
    }
    U32(out, 8) = hz;

    c = U32(dev, 0x1DDC);
    flg = 0;
    if (c & 0x10000u) flg = 0x10u;
    if (c & 0x200000u) {
        flg |= 0x20u;
    } else if (c & 0x1000000u) {
        flg |= 0xA0u;
    } else {
        flg |= 0x40u;
    }
    if (c & 0x2000000u) flg |= 0x100u;
    U32(out, 0xC) = flg;

    s = U32(dev, 0x1A18);
    U32(out, 0x10) = U8(s, 0xD);
}
