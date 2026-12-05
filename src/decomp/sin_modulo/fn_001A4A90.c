/* 0x001A4A90 — comparador para qsort (cdecl): compara los enteros sin signo de +0xC: -1 si a.u32[+0xC] < b.u32[+0xC] y 1 en caso contrario
 * (cmp; sbb eax, eax; and eax, -2; inc eax). Faltaba en el inventario (aviso FALTA dir=001A4A90). */
#include "decomp/decomp.h"

uint32_t fn_001A4A90(uint32_t a, uint32_t b)
{
    return (U32(a, 0xC) < U32(b, 0xC)) ? 0xFFFFFFFFu : 1u;
}
