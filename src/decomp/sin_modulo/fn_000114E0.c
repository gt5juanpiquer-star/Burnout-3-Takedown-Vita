// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x000114E0 — mínimo con signo (sin saltos: máscara con la comparación).
 * Convención original: __cdecl(a, b). */
#include "decomp/decomp.h"

int32_t fn_000114E0(int32_t a, int32_t b)
{
    XB_COV(6);
    XB_SIN_ENT("fn_000114E0"); /* SINENT */
    return b < a ? b : a;
}
