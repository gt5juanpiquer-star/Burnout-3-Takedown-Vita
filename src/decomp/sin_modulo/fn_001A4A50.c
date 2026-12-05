/* 0x001A4A50 — comparador para qsort (cdecl, a y b en la pila): ordena por el float de +4 de forma descendente:
 * devuelve -1 si b.f[+4] > a.f[+4] y 1 en caso contrario (también si hay NaN, como comiss + jbe).
 * Faltaba en el inventario: el aviso FALTA dir=001A4A50 hacía que el qsort del tráfico no convergiera y el juego se desbocara. */
#include "decomp/decomp.h"

uint32_t fn_001A4A50(uint32_t a, uint32_t b)
{
    return (F32(b, 4) > F32(a, 4)) ? 0xFFFFFFFFu : 1u;
}
