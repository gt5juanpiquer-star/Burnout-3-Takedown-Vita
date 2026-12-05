// @difftest args=s0:ptr ret=void finitos=1 min=200
/* 0x0001F560 — inicializa una tabla de 100 bloques de 0x8C bytes (5 entradas de 0x1C cada uno). El
 * bucle exterior avanza de 4 en 4 bloques (o = 0, 4, ..., 96) y el interior recorre k = 0..3, así que
 * el bloque (o + k) usa el caso k. Cada entrada copia la cadena ancha de D_003C8794 (tope de 0x10
 * bytes + terminador), pone +0x12/+0x13 a 0 y +0x14/+0x15 a 0xFF. En +0x18 pone el float de
 * 0x003B1AEC si k = 0 y 0 en los demás casos.
 * El bucle exterior va de 0 a 0x90 de 4 en 4.
 * Convención: a en la pila (cdecl-like). */
/* NOMBRE: (sin nombre) — inicializa una tabla de 100 bloques de 0x8C bytes (5 entradas de 0x1C cada uno). El * bucle exterior avanza de 4 en 4 bloques (o = 0, 4, ..., 96) y el interior recorre k = 0..3, así que * el bloque (o + k) usa el caso k. Cada entrada copia  */
#include "decomp/decomp.h"

static void f560_entrada(uint32_t p, int usa_global)
{
    uint32_t src = 0x003C8794u, edi, d;
    uint16_t c;
    U16(p, 0) = U16(src, 0);
    edi = p + 0x10;
    if (p < edi) {
        for (;;) {
            if (U16(src, 0) == 0) goto sin_term;
            c = U16(src, 2);
            src += 2;
            d = p + (src - 0x003C8794u);
            U16(d, 0) = c;
            if (!(d < edi)) break;
        }
    }
    U16(edi, 0) = 0;
sin_term:
    U8(p, 0x12) = 0;
    U8(p, 0x13) = 0;
    U8(p, 0x14) = 0xFF;
    U8(p, 0x15) = 0xFF;
    if (usa_global) F32(p, 0x18) = F32(0x003B1AEC, 0);
    else F32(p, 0x18) = 0.0f;
}

void fn_0001F560(uint32_t a)
{
    XB_COV(121);
    XB_SIN_ENT("fn_0001F560"); /* SINENT */
    uint32_t o;
    int j, k;
    for (o = 0; (int32_t)o < 0x90; o += 4) {
        for (j = 0; j < 4; j++) {
            uint32_t p = a + (o + (uint32_t)j) * 0x8C;
            for (k = 0; k < 5; k++) {
                f560_entrada(p, j == 0);
                p += 0x1C;
            }
        }
    }
}
