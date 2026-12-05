// @difftest args=eax:ptr ret=u64 campos=a0+0x25C:idx73 calls=fn_00157E80:s0,s1:u64
/* 0x000E2B80 — nombre del coche de un jugador: con +0x8E6 usa el id de 64 bits de D_0039DC30
 * (índice +0x25C); si no, el de D_0039E2F8, que si es menor que 7 es un índice a la tabla de
 * punteros D_003ED4C8. Devuelve lo que da fn_00157E80 con ese id (EDX:EAX). Convención: jugador en EAX. */
/* NOMBRE: (sin nombre) — nombre del coche de un jugador: con +0x8E6 usa el id de 64 bits de D_0039DC30 * (índice +0x25C); si no, el de D_0039E2F8, que si es menor que 7 es un índice a la tabla de * punteros D_003ED4C8. Devuelve lo que da fn_00157E80 con ese id (EDX */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint64_t fn_000E2B80(uint32_t o)
{
    XB_COV(276);
    XB_SIN_ENT("fn_000E2B80"); /* SINENT */
    uint32_t i = U32(o, 0x25C), lo, hi, t;
    if (U8(o, 0x8E6)) {
        return fn_00157E80(U32(0x0039DC30, i * 8), U32(0x0039DC34, i * 8));
    }
    lo = U32(0x0039E2F8, i * 8);
    hi = U32(0x0039E2FC, i * 8);
    if (hi == 0 && lo < 7) {
        t = U32(0x003ED4C8, lo * 4);
        lo = U32(t, 0);
        hi = U32(t, 4);
    }
    return fn_00157E80(lo, hi);
}
