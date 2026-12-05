// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00011AF0 — copia una matriz 4x4 (16 palabras) de src a dst, fila a fila.
 * Convención original: dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — copia una matriz 4x4 (16 palabras) de src a dst, fila a fila. * Convención original: dst en EAX, src en ECX. */
#include "decomp/decomp.h"

void fn_00011AF0(uint32_t dst, uint32_t src)
{
    XB_COV(20);
    XB_SIN_ENT("fn_00011AF0"); /* SINENT */
    int r;
    for (r = 0; r < 4; r++) {
        uint32_t y = U32(src, (4 * r + 1) * 4), z = U32(src, (4 * r + 2) * 4), w = U32(src, (4 * r + 3) * 4);
        U32(dst, (4 * r) * 4) = U32(src, (4 * r) * 4);
        U32(dst, (4 * r + 1) * 4) = y;
        U32(dst, (4 * r + 2) * 4) = z;
        U32(dst, (4 * r + 3) * 4) = w;
    }
}
