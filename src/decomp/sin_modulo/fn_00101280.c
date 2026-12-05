// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00101280 — guarda la entrada (0x240 bytes) en el anillo de 16 de +0x176C (índice +0x3B6C)
 * salvo que sea más antigua que la marca +0x5DC (reloj de 16 bits de la entrada en +0x26, con
 * vuelta). Convención: obj en EAX, entrada en ECX. */
/* NOMBRE: (sin nombre) — guarda la entrada (0x240 bytes) en el anillo de 16 de +0x176C (índice +0x3B6C) * salvo que sea más antigua que la marca +0x5DC (reloj de 16 bits de la entrada en +0x26, con * vuelta). Convención: obj en EAX, entrada en ECX. */
#include "decomp/decomp.h"

void fn_00101280(uint32_t o, uint32_t src)
{
    XB_COV(316);
    XB_SIN_ENT("fn_00101280"); /* SINENT */
    uint32_t dst;
    int32_t i;
    if (S32(o, 0x5DC) != -1) {
        uint16_t marca = (uint16_t)S32(o, 0x5DC), t = U16(src, 0x26);
        if (t > 0x5554 || marca < 0xAAAB) {
            if (marca < 0x5555 && t > 0xAAAA) return;
            if (t <= marca) return;
        }
    }
    dst = (uint32_t)(o + S32(o, 0x3B6C) * 0x240 + 0x176C);
    for (i = 0; i < 0x90; i++) U32(dst, i * 4) = U32(src, i * 4);
    i = S32(o, 0x3B6C) + 1;
    S32(o, 0x3B6C) = i;
    if (i > 0xF) S32(o, 0x3B6C) = 0;
}
