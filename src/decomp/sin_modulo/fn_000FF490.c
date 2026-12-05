// @difftest args=eax:ptr,s0:ptr ret=u32
/* 0x000FF490 — valor absoluto de un vector 4D (borra el bit de signo de cada componente).
 * Convención: out en EAX, v en la pila (cdecl, alineado a 16). */
/* NOMBRE: (sin nombre) — a = |r2·r1| b = |r0·r2| c = |r1·r0| FUN_00013C60 x3, abs by FUN_000FF090 || * else three `FUN_00013C60` pairwise dots -> `FUN_000FF090` -> rebuild the */
#include "decomp/decomp.h"

uint32_t fn_000FF490(uint32_t out, uint32_t v)
{
    XB_COV(300);
    XB_SIN_ENT("fn_000FF490"); /* SINENT */
    uint32_t a = U32(v, 0x0) & 0x7FFFFFFF, b = U32(v, 0x4) & 0x7FFFFFFF, c = U32(v, 0x8) & 0x7FFFFFFF, d = U32(v, 0xC) & 0x7FFFFFFF;
    U32(out, 0x0) = a;
    U32(out, 0x4) = b;
    U32(out, 0x8) = c;
    U32(out, 0xC) = d;
    return out;
}

