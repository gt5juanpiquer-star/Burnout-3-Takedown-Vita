// @difftest args=edx:ptr ret=void
/* 0x001B53A0 — reinicia un bloque de sonido: 28 canales (bytes +0x9, +0x25 y dwords +0x44), 17
 * dwords y un u16 desde +0xD0, parámetros de D_003A6D74..D_003A6D84 y estado +4 = 2.
 * Convención: bloque en EDX. */
/* NOMBRE: (sin nombre) — reinicia un bloque de sonido: 28 canales (bytes +0x9, +0x25 y dwords +0x44), 17 * dwords y un u16 desde +0xD0, parámetros de D_003A6D74..D_003A6D84 y estado +4 = 2. * Convención: bloque en EDX. */
#include "decomp/decomp.h"

extern const uint32_t D_003A6D74, D_003A6D78, D_003A6D7C, D_003A6D80, D_003A6D84;

void fn_001B53A0(uint32_t b)
{
    XB_COV(1012);
    XB_SIN_ENT("fn_001B53A0"); /* SINENT */
    int i;
    U8(b, 8) = 0;
    for (i = 0; i < 0x1C; i++) { U8(b, 9 + i) = 0; U8(b, 0x25 + i) = 0; U32(b, 0x44 + i * 4) = 0; }
    for (i = 0; i < 0x11; i++) U32(b, 0xD0 + i * 4) = 0;
    U16(b, 0x114) = 0;
    U32(b, 0xB8) = D_003A6D78;
    U32(b, 0xBC) = D_003A6D7C;
    U32(b, 0x118) = 0;
    U32(b, 0xB4) = D_003A6D74;
    U32(b, 0xC0) = D_003A6D80;
    U32(b, 0xC4) = D_003A6D84;
    U32(b, 200) = D_003A6D80;
    U32(b, 0xCC) = D_003A6D74;
    U32(b, 0x11C) = 0xFFFFFFFFu;
    U32(b, 4) = 2;
}
