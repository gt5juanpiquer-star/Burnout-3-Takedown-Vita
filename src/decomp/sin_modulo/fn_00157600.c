// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=s32
/* 0x00157600 — índice del par (a, b) entre los obj->n (+4) pares de +0x408; 0 si no está.
 * Convención: obj en ECX, a y b en la pila (thiscall). */
/* NOMBRE: (sin nombre) — índice del par (a, b) entre los obj->n (+4) pares de +0x408; 0 si no está. * Convención: obj en ECX, a y b en la pila (thiscall). */
#include "decomp/decomp.h"

int32_t fn_00157600(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(682);
    XB_SIN_ENT("fn_00157600"); /* SINENT */
    int32_t i, n = S32(o, 4);        /* el original lee n una sola vez */
    for (i = 0; i < n; i++)
        if (U32(o, 0x408 + i * 8) == a && U32(o, 0x40C + i * 8) == b) return i;
    return 0;
}
