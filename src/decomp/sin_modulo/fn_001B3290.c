// @difftest args=eax:ptr,ecx:u32,s0:s32,s1:u16 ret=u32
/* 0x001B3290 — escribe un número en UTF-16 con separador de miles opcional y ceros a la izquierda
 * hasta 'ancho' dígitos; devuelve el puntero al 0 final. Convención: out en EAX, valor en ECX,
 * ancho y separador en la pila (cdecl). */
/* NOMBRE: (sin nombre) — escribe un número en UTF-16 con separador de miles opcional y ceros a la izquierda * hasta 'ancho' dígitos; devuelve el puntero al 0 final. Convención: out en EAX, valor en ECX, * ancho y separador en la pila (cdecl). */
#include "decomp/decomp.h"

uint32_t fn_001B3290(uint32_t out, uint32_t v, int32_t ancho, uint16_t sep)
{
    XB_COV(998);
    XB_SIN_ENT("fn_001B3290"); /* SINENT */
    uint16_t buf[16];
    int32_t grupo = 0, n = 0, i = 0, d;
    for (;;) {
        uint32_t q = v / 10;
        d = i;
        buf[n] = (uint16_t)(v - q * 10 + 0x30);
        if (q == 0) { n++; break; }
        if (sep != 0 && ++grupo == 3) { grupo = 0; n++; buf[n] = sep; }
        i = d + 1;
        n++;
        v = q;
        if (i >= 0xC) break;
    }
    d++;
    if (d < ancho) {
        int32_t k;
        for (k = 0; k < ancho - d; k++) U16(out, k * 2) = 0x30;
        out += (ancho - d) * 2;
    }
    for (; n > 0; n--) { U16(out, 0) = buf[n - 1]; out += 2; }
    U16(out, 0) = 0;
    return out;
}
