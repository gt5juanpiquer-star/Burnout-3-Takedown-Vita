// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=s32
/* 0x00157930 — índice del par (a, b) entre los obj->n (+4) pares de +0x408; -1 si no está.
 * Convención: obj en ECX, a y b en la pila (thiscall). */
/* NOMBRE: (sin nombre) — * **Read** — `FUN_0001BCC0(id_lo, id_hi)`: `FUN_001575F0(id) < 0 → 0`, */
#include "decomp/decomp.h"

int32_t fn_00157930(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(684);
    XB_SIN_ENT("fn_00157930"); /* SINENT */
    int32_t i;
    for (i = 0; i < S32(o, 4); i++)
        if (U32(o, 0x408 + i * 8) == a && U32(o, 0x40C + i * 8) == b) return i;
    return -1;
}
