// @difftest args=s0:s32,s1:s32,s2:s32 ret=s32
/* 0x00013C40 — min(max(a, b), c) con enteros con signo, sin saltos (máscaras MMX pcmpgtd).
 * Convención: cdecl. */
/* NOMBRE: (sin nombre) — min(max(a, b), c) con enteros con signo, sin saltos (máscaras MMX pcmpgtd). * Convención: cdecl. */
#include "decomp/decomp.h"

int32_t fn_00013C40(int32_t a, int32_t b, int32_t c)
{
    XB_COV(39);
    XB_SIN_ENT("fn_00013C40"); /* SINENT */
    int32_t r = b > a ? b : a;
    return r > c ? c : r;
}
