// @difftest args=eax:ptr,ecx:ptr,edx:u32 ret=void
/* 0x00352030 — escribe un valor de 32 bits en el destino seguido de la transpuesta
 * de una matriz 4x4 de 16 palabras leída del origen.
 * Convención: dst en EAX, src en ECX, val en EDX. */
#include "decomp/decomp.h"

void fn_00352030(uint32_t dst, uint32_t src, uint32_t val)
{
    U32(dst, 0x00) = val;
    U32(dst, 0x04) = U32(src, 0x00);
    U32(dst, 0x08) = U32(src, 0x10);
    U32(dst, 0x0C) = U32(src, 0x20);
    U32(dst, 0x10) = U32(src, 0x30);
    U32(dst, 0x14) = U32(src, 0x04);
    U32(dst, 0x18) = U32(src, 0x14);
    U32(dst, 0x1C) = U32(src, 0x24);
    U32(dst, 0x20) = U32(src, 0x34);
    U32(dst, 0x24) = U32(src, 0x08);
    U32(dst, 0x28) = U32(src, 0x18);
    U32(dst, 0x2C) = U32(src, 0x28);
    U32(dst, 0x30) = U32(src, 0x38);
    U32(dst, 0x34) = U32(src, 0x0C);
    U32(dst, 0x38) = U32(src, 0x1C);
    U32(dst, 0x3C) = U32(src, 0x2C);
    U32(dst, 0x40) = U32(src, 0x3C);
}
