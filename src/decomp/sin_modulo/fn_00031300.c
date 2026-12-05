// @difftest args=esi:ptr ret=void campos=a0+0x60:idx8,a0+0x4C:idx8,a0+0x50:idx8,a0+0x54:idx8,a0+0x58:idx8,a0+0x5C:idx8,a0+0x64:idx8,a0+0x68:idx8,a0+0x1664:idx8,a0+0x1668:idx8,a0+0x166C:idx8,a0+0x1670:idx8,a0+0x1674:idx8,a0+0x1678:idx8,a0+0x167C:idx8,a0+0x1680:idx8,a0+0x1684:idx8,a0+0x1688:idx8,a0+0x168C:idx8,a0+0x1690:idx8,a0+0x1694:idx8,a0+0x1698:idx8,a0+0x169C:idx8,a0+0x16A0:idx8,a0+0x16A4:idx8,a0+0x16A8:idx8,a0+0x16C0:idx8,a0+0x16C4:idx8,a0+0x16C8:idx4,a0+0x1060:idx8,a0+0x1064:idx8,a0+0x1068:idx8,a0+0x106C:idx8,a0+0x1070:idx8,a0+0x16DC:idx8,a0+0x16E0:idx8 calls=fn_001C91E0:ecx|fn_00031220:ebx|fn_001597B0:edi cases=6000 min=20 zonas=4
/* 0x00031300 — reubica un bloque cargado de disco (o): convierte en direcciones absolutas los
 * desplazamientos relativos a o. +0x60 (fn_001C91E0), cinco bloques en +0x4C..+0x5C (cada uno con
 * fn_00031220 y los campos +0x4C/+0x58 sumados, enmascarados a 28 bits salvo modo 0x20000 en
 * +0x48/+0x54, más una lista en +0x60), listas en +0x64 y +0x68, tres grupos de 6 punteros desde
 * +0x1664, +0x16C4, la lista +0x16C0 (entradas de 12 bytes), cinco campos en +0x1060 (relativos
 * a su propia dirección) y dos punteros en +0x16DC (fn_001597B0). Convención: o en ESI. */
/* NOMBRE: (sin nombre) — - `.bgv` car geometry decoded from the game's own relinker `FUN_000310f0` || relinks it with `FUN_000310f0` (same relinker as .bgv). [C] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void lista(uint32_t l)
{
    int32_t i;
    uint32_t e;
    U32(l, 4) += l;
    if (S8(l, 0) <= 0) return;
    for (i = 0; i < S8(l, 0); i++) {
        e = U32(l, 4) + (uint32_t)i * 0x1C;
        U32(e, 0xC) += e;
    }
}

void fn_00031300(uint32_t o)
{
    XB_COV(157);
    XB_SIN_ENT("fn_00031300"); /* SINENT */
    uint32_t p, b, v, a, e;
    int32_t i, k;

    if (U32(o, 0x60)) {
        U32(o, 0x60) = U32(o, 0x60) + o;
        fn_001C91E0(U32(o, 0x60));
    }
    for (k = 0; k < 5; k++) {
        p = o + 0x4C + k * 4;
        if (U32(p, 0)) {
            b = U32(p, 0) + o;
            U32(p, 0) = b;
            fn_00031220(b);
            v = U32(b, 0x4C) + b;
            if ((U32(b, 0x48) & 0x70000) != 0x20000) v &= 0xFFFFFFF;
            U32(b, 0x4C) = v;
            v = U32(b, 0x58) + b;
            if ((U32(b, 0x54) & 0x70000) != 0x20000) v &= 0xFFFFFFF;
            U32(b, 0x58) = v;
            lista(b + 0x60);
        }
    }
    if (U32(o, 0x64)) {
        U32(o, 0x64) = U32(o, 0x64) + o;
        lista(U32(o, 0x64));
    }
    if (U32(o, 0x68)) {
        U32(o, 0x68) = U32(o, 0x68) + o;
        lista(U32(o, 0x68));
    }
    for (k = 0; k < 3; k++) {
        a = o + 0x1664 + k * 0x18;
        for (i = 0; i < 6; i++) {
            if (U32(a, i * 4)) U32(a, i * 4) = U32(a, i * 4) + o;
        }
    }
    if (U32(o, 0x16C4)) U32(o, 0x16C4) = U32(o, 0x16C4) + o;
    if (U32(o, 0x16C0)) {
        U32(o, 0x16C0) = U32(o, 0x16C0) + o;
        for (i = 0; i < S8(o, 0x16C8); i++) {
            e = U32(o, 0x16C0) + (uint32_t)i * 0xC + 8;
            U32(e, 0) = U32(e, 0) + o;
        }
    }
    {
        uint32_t base = o + 0x1060;
        uint32_t v0 = U32(o, 0x1060), v1 = U32(o, 0x1064), v2 = U32(o, 0x1068);
        uint32_t v3 = U32(o, 0x106C), v4 = U32(o, 0x1070);
        U32(base, 0) = v0 + base;
        U32(base, 4) = v1 + base;
        U32(base, 8) = v2 + base;
        U32(base, 0xC) = v3 + base;
        U32(base, 0x10) = v4 + base;
    }
    for (k = 0; k < 2; k++) {
        p = o + 0x16DC + k * 4;
        if (U32(p, 0)) {
            v = U32(p, 0) + o;
            U32(p, 0) = v;
            fn_001597B0(v);
        }
    }
}
