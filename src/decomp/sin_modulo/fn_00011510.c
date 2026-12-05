// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x00011510 — máximo con signo. Convención original: __cdecl(a, b). */
/* NOMBRE: (sin nombre) — (`FUN_00011510`/`FUN_000114E0` = max/min index). || score+0x260 = tier ; score+0x258 = FUN_00011510(BP, score+0x258) */
#include "decomp/decomp.h"

int32_t fn_00011510(int32_t a, int32_t b)
{
    XB_COV(7);
    XB_SIN_ENT("fn_00011510"); /* SINENT */
    return a < b ? b : a;
}
