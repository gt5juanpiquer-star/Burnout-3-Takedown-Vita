// @difftest args=eax:ptr,ebx:ptr ret=void
/* 0x00101480 — borra la entrada 'e' (de 0x240 bytes, desde +0x176C) de la lista de n (+0x3B6C)
 * moviendo a su hueco la última, y decrementa n. Convención: e en EAX, lista en EBX. */
/* NOMBRE: (sin nombre) — borra la entrada 'e' (de 0x240 bytes, desde +0x176C) de la lista de n (+0x3B6C) * moviendo a su hueco la última, y decrementa n. Convención: e en EAX, lista en EBX. */
#include "decomp/decomp.h"

void fn_00101480(uint32_t e, uint32_t l)
{
    XB_COV(318);
    XB_SIN_ENT("fn_00101480"); /* SINENT */
    int32_t i = (int32_t)((e - l) - 0x176C) / 0x240;
    int32_t last = S32(l, 0x3B6C) - 1, k;
    uint32_t src, dst;
    if (i == last) { S32(l, 0x3B6C) = last; return; }
    src = (uint32_t)(l + S32(l, 0x3B6C) * 0x240 + 0x152C);
    dst = (uint32_t)(l + i * 0x240 + 0x176C);
    for (k = 0; k < 0x90; k++) U32(dst, k * 4) = U32(src, k * 4);
    S32(l, 0x3B6C) -= 1;
}
