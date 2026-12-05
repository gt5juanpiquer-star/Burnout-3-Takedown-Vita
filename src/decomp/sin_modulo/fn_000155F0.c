// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x000155F0 — copia una cadena de 16 bits (s, en ECX) a las 8 posiciones de o+4 (o en EAX), con el
 * terminador; si no cabe, corta y escribe 0 en o+0x14. */
/* NOMBRE: (sin nombre) — copia una cadena de 16 bits (s, en ECX) a las 8 posiciones de o+4 (o en EAX), con el * terminador; si no cabe, corta y escribe 0 en o+0x14. */
#include "decomp/decomp.h"

void fn_000155F0(uint32_t o, uint32_t s)
{
    XB_COV(51);
    XB_SIN_ENT("fn_000155F0"); /* SINENT */
    uint32_t d = o + 4, fin = o + 0x14;
    U16(d, 0) = U16(s, 0);
    while (d < fin) {
        if (U16(s, 0) == 0) return;
        s += 2;
        d += 2;
        U16(d, 0) = U16(s, 0);
    }
    U16(fin, 0) = 0;
}
