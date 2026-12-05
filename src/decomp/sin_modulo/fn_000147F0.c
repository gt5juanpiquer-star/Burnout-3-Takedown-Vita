// @difftest args=esi:ptr ret=void calls=fn_001BF2B0:eax|fn_001C91E0:ecx campos=a0+0x8:idx8
/* 0x000147F0 — procesa la cabecera del objeto (fn_001BF2B0) y después cada una de sus n (+8) entradas
 * (16 bytes desde el puntero +0xC) con fn_001C91E0(entrada+8). Convención: o en ESI. */
/* NOMBRE: (sin nombre) — procesa la cabecera del objeto (fn_001BF2B0) y después cada una de sus n (+8) entradas * (16 bytes desde el puntero +0xC) con fn_001C91E0(entrada+8). Convención: o en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000147F0(uint32_t o)
{
    XB_COV(49);
    XB_SIN_ENT("fn_000147F0"); /* SINENT */
    int32_t i;
    uint32_t k;
    fn_001BF2B0(o);
    for (i = 0, k = 0; i < S32(o, 8); i++, k += 0x10)
        fn_001C91E0(U32(U32(o, 0xC) + k, 8));
}
