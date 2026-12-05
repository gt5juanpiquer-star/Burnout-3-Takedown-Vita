/* 0x001A4A70 — comparador para qsort (cdecl): compara los bytes con signo de +9: devuelve 1 si a.b9 >= b.b9 (signed) y -1 si no
 * (setge; lea eax, [eax*2-1]). Faltaba en el inventario (aviso FALTA dir=001A4A70). */
#include "decomp/decomp.h"

uint32_t fn_001A4A70(uint32_t a, uint32_t b)
{
    return (S8(a, 9) >= S8(b, 9)) ? 1u : 0xFFFFFFFFu;
}
