// @difftest args=eax:ptr,edx:ptr,s0:s32 ret=void
/* 0x001B3000 — UTF-8 → UTF-16 (como mucho n − 1 caracteres, termina en 0). Nº de bytes de
 * continuación por byte inicial: D_003A6C28; desplazamiento a restar: D_003A6D28. Con un byte
 * inicial de clase 4 o 5 (no válido) el original no avanza y escribe −desplazamiento.
 * Convención: out en EAX, src en EDX, n en la pila (cdecl). */
/* NOMBRE: CGtUnicode__ConvertUTF8toUTF16Fast [shipa-2:community] — UTF-8 → UTF-16 (como mucho n − 1 caracteres, termina en 0). Nº de bytes de * continuación por byte inicial: D_003A6C28; desplazamiento a restar: D_003A6D28. Con un byte * inicial de clase 4 o 5 (no válido) el original no avanza y escribe −d */
#include "decomp/decomp.h"

extern const uint8_t D_003A6C28[256];
extern const uint32_t D_003A6D28[];

void fn_001B3000(uint32_t out, uint32_t s, int32_t n)
{
    XB_COV(996);
    XB_SIN_ENT("fn_001B3000"); /* SINENT */
    uint8_t c = U8(s, 0);
    while (c != 0 && n > 1) {
        uint32_t k = D_003A6C28[c], v = 0, i;
        if (k <= 3)
            for (i = 0; i <= k; i++) v = (v << 6) + U8(s++, 0);
        U16(out, 0) = (uint16_t)(v - D_003A6D28[k]);
        out += 2;
        c = U8(s, 0);
        n--;
    }
    U16(out, 0) = 0;
}
