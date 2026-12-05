/* 0x00243D60 — escrito a mano (el elevador no soporta `jecxz`): strncmp(a, b, n) de la librería C del juego.
 * x86: ecx = n; si es 0 devuelve 0; busca el 0 final de `a` dentro de n bytes (repne scasb), compara esa cantidad de bytes
 * (repe cmpsb) y devuelve -1 / 0 / 1 según el primer byte distinto (sin signo). cdecl: a, b, n en la pila. */
/* NOMBRE: _strncmp [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00243D60(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(6346);
    uint32_t i;
    for (i = 0; i < a_s2; i++) {
        uint8_t x = U8(a_s0, i), y = U8(a_s1, i);
        if (x != y) return (y > x) ? 0xFFFFFFFFu : 1u;
        if (x == 0) break;
    }
    return 0;
}
