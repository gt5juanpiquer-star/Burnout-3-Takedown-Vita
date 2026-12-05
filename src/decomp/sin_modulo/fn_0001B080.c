// @difftest args=edx:ptr ret=void globales=D_004D56EC:ptr cases=3000 min=100
/* 0x0001B080 — inicializa un registro (edx): +4 = 0; copia tres cadenas UTF-16 (máx. 16 bytes + terminador)
 * desde punteros del objeto global *(0x4D56EC)+0xC (+0x320, +0x690, +0x694) a +8, +0x1A y +0x2C;
 * pone a cero +0x40..+0x37F, a 0xFF los rangos +0x380..+0x383 y +0x386..+0x432 (con +0x384 = 0),
 * a cero +0x433..+0x493, +0x494..+0x499 = 0xFF, y +0x49A = +0x49B = 1.
 * Convención: registro en EDX. */
/* NOMBRE: (sin nombre) — inicializa un registro (edx): +4 = 0; copia tres cadenas UTF-16 (máx. 16 bytes + terminador) * desde punteros del objeto global *(0x4D56EC)+0xC (+0x320, +0x690, +0x694) a +8, +0x1A y +0x2C; * pone a cero +0x40..+0x37F, a 0xFF los rangos +0x */
#include "decomp/decomp.h"

static void copia_cad(uint32_t dst, uint32_t src)
{
    uint32_t end = dst + 0x10;
    U16(dst, 0) = U16(src, 0);
    while (dst < end) {
        if (U16(src, 0) == 0) return;
        src += 2;
        dst += 2;
        U16(dst, 0) = U16(src, 0);
    }
    U16(end, 0) = 0;
}

void fn_0001B080(uint32_t edx)
{
    XB_COV(100);
    XB_SIN_ENT("fn_0001B080"); /* SINENT */
    uint32_t i;
    F32(edx, 4) = 0.0f;
    copia_cad(edx + 8, U32(U32(U32(0x004D56EC, 0), 0xC), 0x320));
    copia_cad(edx + 0x1A, U32(U32(U32(0x004D56EC, 0), 0xC), 0x690));
    copia_cad(edx + 0x2C, U32(U32(U32(0x004D56EC, 0), 0xC), 0x694));
    for (i = 0x40; i < 0x380; i += 4) U32(edx, i) = 0;
    for (i = 0x386; i < 0x433; i++) U8(edx, i) = 0xFF;
    U8(edx, 0x384) = 0;
    U32(edx, 0x380) = 0xFFFFFFFFu;
    for (i = 0x433; i < 0x494; i++) U8(edx, i) = 0;
    U8(edx, 0x49B) = 1;
    U8(edx, 0x494) = 0xFF;
    U8(edx, 0x495) = 0xFF;
    U8(edx, 0x496) = 0xFF;
    U8(edx, 0x497) = 0xFF;
    U8(edx, 0x498) = 0xFF;
    U8(edx, 0x499) = 0xFF;
    U8(edx, 0x49A) = 1;
}
