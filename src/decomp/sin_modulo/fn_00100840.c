// @difftest args=esi:ptr ret=void calls=fn_00103C60:eax:ret0|fn_00100150:eax zonas=16 cases=300 min=100
/* 0x00100840 — reinicia la cámara c: borra su estado (+0x4F4, +0x5D8..+0x6EC), los siete avisos
 * (+0x6F8, +0xC08, +0xC1C, +0xC30, +0xC44, +0xC80, +0x1640: tipo 0, −1 en los identificadores y 0xFFFF
 * en la marca), las 17 trayectorias (+0x938 y 16 desde +0x176C, paso 0x240, fn_00103C60), las 24
 * entradas de repetición (+0x3B70, paso 0xC0, fn_00100150) y la cola (+0x4D70..+0x4DA4). Como el
 * contador +0x4DA0 queda a 0, siempre acaba reiniciando +0x4D99..+0x4D9C. Convención: c en ESI. */
/* NOMBRE: (sin nombre) — reinicia la cámara c: borra su estado (+0x4F4, +0x5D8..+0x6EC), los siete avisos * (+0x6F8, +0xC08, +0xC1C, +0xC30, +0xC44, +0xC80, +0x1640: tipo 0, −1 en los identificadores y 0xFFFF * en la marca), las 17 trayectorias (+0x938 y 16 desde + */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void aviso(uint32_t a)
{
    U32(a, 4) = 0xFFFFFFFFu;
    U32(a, 8) = 0xFFFFFFFFu;
    U8(a, 3) = 0xFF;
    U8(a, 0) = 0;
    U8(a, 1) = 0xFF;
    U16(a, 0xC) = 0xFFFF;
    U8(a, 2) = 0;
}

void fn_00100840(uint32_t c)
{
    XB_COV(312);
    XB_SIN_ENT("fn_00100840"); /* SINENT */
    int32_t i;
    U8(c, 0x4F4) = 0;
    F32(c, 0x5D8) = 0.0f;
    U32(c, 0x5DC) = 0xFFFFFFFFu;
    U32(c, 0x5E0) = 0;
    U32(c, 0x5E4) = 0;
    for (i = 0; i < 0x40; i++) U32(c, 0x5E8 + i * 4) = 0;
    U16(c, 0x6EA) = 0xFFFF;
    U32(c, 0x6EC) = 0xFFFFFFFFu;
    U16(c, 0x6E8) = 0xFFFF;
    aviso(c + 0x6F8);
    fn_00103C60(c + 0x938);
    aviso(c + 0xC08);
    aviso(c + 0xC1C);
    aviso(c + 0xC30);
    aviso(c + 0xC44);
    aviso(c + 0xC80);
    aviso(c + 0x1640);
    for (i = 0; i < 16; i++) fn_00103C60(c + 0x176C + i * 0x240);
    U32(c, 0x3B6C) = 0;
    for (i = 0; i < 0x18; i++) fn_00100150(c + 0x3B70 + i * 0xC0);
    U32(c, 0x4D70) = 0;
    U32(c, 0x4D74) = 0;
    U8(c, 0x4D78) = 0;
    U8(c, 0x4D79) = 0;
    F32(c, 0x4D7C) = 0.0f;
    U32(c, 0x4D80) = 0;
    U16(c, 0x4D84) = 0xFFFF;
    U8(c, 0x4D8C) = 1;
    U32(c, 0x4D88) = 0;
    U32(c, 0x4DA0) = 0;
    U32(c, 0x4DA4) = 0;
    for (i = 0; i < 6; i++) {
        U8(c, 0x4D8D + i) = 0;
        U8(c, 0x4D93 + i) = 0;
    }
    U8(c, 0x4D9A) = 0;
    U8(c, 0x4D9B) = 0;
    U8(c, 0x4D99) = 0;
    U8(c, 0x4D9C) = 0xFF;
}
