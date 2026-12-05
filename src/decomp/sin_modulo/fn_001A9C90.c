// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x001A9C90 — copia una cadena UTF-16 a obj+0x1984 (15 caracteres como mucho; si no cabe,
 * termina en +0x19A2). Convención: obj en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — copia una cadena UTF-16 a obj+0x1984 (15 caracteres como mucho; si no cabe, * termina en +0x19A2). Convención: obj en EAX, src en ECX. */
#include "decomp/decomp.h"

void fn_001A9C90(uint32_t o, uint32_t src)
{
    XB_COV(955);
    XB_SIN_ENT("fn_001A9C90"); /* SINENT */
    uint32_t d = o + 0x1984;
    U16(d, 0) = U16(src, 0);
    for (;;) {
        if (d >= o + 0x19A2) { U16(o, 0x19A2) = 0; return; }
        if (U16(src, 0) == 0) return;
        src += 2;
        d += 2;
        U16(d, 0) = U16(src, 0);
    }
}
