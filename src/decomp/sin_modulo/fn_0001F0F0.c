// @difftest args=s0:ptr ret=void
/* 0x0001F0F0 — inicializa 100 registros de 0x17C bytes a partir de a + 0x4EC0. Cada registro tiene
 * 5 ranuras simples (paso 0x1C) y 5 ranuras dobles (0x4F4C, 0x4F7C, 0x4FAC, 0x4FDC, 0x500C).
 * Cada ranura copia la cadena UTF-16 de D_003C8794 (máx. 8 caracteres + terminador) y pone
 * +0x12=0, +0x13=0, +0x14=0xFF, +0x15=0xFF, +0x18=0. Las dobles copian otra cadena a +0x1C
 * y ponen +0x2E=0, +0x2F=0.
 * Convención: argumento en la pila (ret 4). */
/* NOMBRE: (sin nombre) — inicializa 100 registros de 0x17C bytes a partir de a + 0x4EC0. Cada registro tiene * 5 ranuras simples (paso 0x1C) y 5 ranuras dobles (0x4F4C, 0x4F7C, 0x4FAC, 0x4FDC, 0x500C). * Cada ranura copia la cadena UTF-16 de D_003C8794 (máx. 8 cara */
#include "decomp/decomp.h"

static void cp_str(uint32_t p)
{
    uint32_t s = 0x003C8794u, d = p, e = p + 0x10;
    U16(d, 0) = U16(s, 0);
    if (d < e) {
        for (;;) {
            if (U16(s, 0) == 0) return;
            s += 2;
            d += 2;
            U16(d, 0) = U16(s, 0);
            if (!(d < e)) break;
        }
    }
    U16(e, 0) = 0;
}

static void ranura(uint32_t p)
{
    cp_str(p);
    U8(p, 0x12) = 0;
    U8(p, 0x13) = 0;
    U8(p, 0x14) = 0xFF;
    U8(p, 0x15) = 0xFF;
    U32(p, 0x18) = 0;
}

void fn_0001F0F0(uint32_t a)
{
    XB_COV(120);
    XB_SIN_ENT("fn_0001F0F0"); /* SINENT */
    int i;
    for (i = 0; i < 0x64; i++) {
        uint32_t b = a + (uint32_t)i * 0x17C;
        uint32_t p;
        ranura(b + 0x4EC0);
        ranura(b + 0x4EDC);
        ranura(b + 0x4EF8);
        ranura(b + 0x4F14);
        ranura(b + 0x4F30);
        p = b + 0x4F4C; ranura(p); cp_str(p + 0x1C); U8(p, 0x2E) = 0; U8(p, 0x2F) = 0;
        p = b + 0x4F7C; ranura(p); cp_str(p + 0x1C); U8(p, 0x2E) = 0; U8(p, 0x2F) = 0;
        p = b + 0x4FAC; ranura(p); cp_str(p + 0x1C); U8(p, 0x2E) = 0; U8(p, 0x2F) = 0;
        p = b + 0x4FDC; ranura(p); cp_str(p + 0x1C); U8(p, 0x2E) = 0; U8(p, 0x2F) = 0;
        p = b + 0x500C; ranura(p); cp_str(p + 0x1C); U8(p, 0x2E) = 0; U8(p, 0x2F) = 0;
    }
}
