// @difftest args=eax:ptr ret=void
/* 0x0018B4F0 — reinicia el estado de un vehículo: banderas +0x588..+0x58B a 0, +0x584 = 1, cinco
 * bloques de 0x10 bytes desde +0x370, 12 pares de palabras desde +0x3C8, 20 entradas de 16 bytes
 * desde +0 (palabra 0, bytes +8/+9 a 0 y +0xA = 0xFF) y las palabras +0x1A0..+0x360 (cada 0x70).
 * Mismo orden de escrituras que el original. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — reinicia el estado de un vehículo: banderas +0x588..+0x58B a 0, +0x584 = 1, cinco * bloques de 0x10 bytes desde +0x370, 12 pares de palabras desde +0x3C8, 20 entradas de 16 bytes * desde +0 (palabra 0, bytes +8/+9 a 0 y +0xA = 0xFF) y las p */
#include "decomp/decomp.h"

void fn_0018B4F0(uint32_t o)
{
    XB_COV(811);
    XB_SIN_ENT("fn_0018B4F0"); /* SINENT */
    uint32_t p, k;
    U8(o, 0x588) = 0; U8(o, 0x589) = 0; U8(o, 0x58A) = 0; U8(o, 0x58B) = 0;
    U32(o, 0x584) = 1;
    for (k = 0x370; k <= 0x384; k += 4) U32(o, k) = 0;
    for (p = o + 0x388; p < o + 0x3C8; p += 0x10) {
        U32(p, 8) = 0;
        U8(p, 0xC) = 0;
        U32(p, 4) = 0;
        U32(p, 0) = 0;
    }
    for (p = o + 0x3C8, k = 0xC; k; k--, p += 8) {
        U32(p, 4) = 0;
        U32(p, 0) = 0;
    }
    for (p = o + 9, k = 0x14; k; k--, p += 0x10) {
        U32(p, -9) = 0;
        U8(p, -1) = 0;
        U8(p, 0) = 0;
        U8(p, 1) = 0xFF;
    }
    for (k = 0x1A0; k <= 0x360; k += 0x70) U32(o, k) = 0;
}
