// @difftest args=edx:ptr ret=void ignorar=a0+0x2C:4
/* 0x00122090 — inicializa un bloque de 0xC0 bytes: todo a 0 y después +0x24 = D_003B1A4C (1.0),
 * +0x94 = D_003B1A80 y ceros en sus campos. El original escribe +0x20..+0x2F con un movaps de una
 * variable de pila cuya cuarta palabra no inicializa: +0x2C queda con basura (aquí, 0).
 * Convención: p en EDX. */
/* NOMBRE: (sin nombre) — inicializa un bloque de 0xC0 bytes: todo a 0 y después +0x24 = D_003B1A4C (1.0), * +0x94 = D_003B1A80 y ceros en sus campos. El original escribe +0x20..+0x2F con un movaps de una * variable de pila cuya cuarta palabra no inicializa: +0x2C q */
#include "decomp/decomp.h"

extern const uint32_t D_003B1A4C, D_003B1A80;

void fn_00122090(uint32_t p)
{
    XB_COV(431);
    XB_SIN_ENT("fn_00122090"); /* SINENT */
    uint32_t k;
    for (k = 0; k < 0xC0; k += 4) U32(p, k) = 0;
    for (k = 0; k < 0x50; k += 4) U32(p, k) = 0;
    U32(p, 0x24) = D_003B1A4C;
    for (k = 0x54; k <= 0x68; k += 4) U32(p, k) = 0;
    U32(p, 0x78) = 0;
    U8(p, 0xA0) = 0; U8(p, 0xA1) = 0; U8(p, 0xA2) = 0;
    U8(p, 0xA4) = 0; U8(p, 0xA5) = 0; U8(p, 0xA6) = 0; U8(p, 0xA7) = 0;
    U32(p, 0x90) = 0;
    U32(p, 0x94) = D_003B1A80;
    U16(p, 0xB0) = 0;
    U8(p, 0xB2) = 0; U8(p, 0xB3) = 0; U8(p, 0xB4) = 0;
    U32(p, 0x74) = 0;
}
