// @difftest args=esi:ptr ret=void calls=fn_0019B7E0:ecx campos=a0+0x0:idx8
/* 0x0019B840 — reubica un bloque cargado: convierte el desplazamiento de su tabla (+4) en puntero
 * sumándole la base p y, para cada una de sus n (s16 en +0) entradas de 0x60, reubica la
 * subentrada de +0x40 (fn_0019B7E0) y convierte en puntero el desplazamiento de +0x54 si no es 0.
 * Convención: p en ESI. */
/* NOMBRE: (sin nombre) — reubica un bloque cargado: convierte el desplazamiento de su tabla (+4) en puntero * sumándole la base p y, para cada una de sus n (s16 en +0) entradas de 0x60, reubica la * subentrada de +0x40 (fn_0019B7E0) y convierte en puntero el despla */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0019B840(uint32_t p)
{
    XB_COV(844);
    XB_SIN_ENT("fn_0019B840"); /* SINENT */
    int32_t i;
    uint32_t k, q;
    U32(p, 4) = U32(p, 4) + p;
    for (i = 0, k = 0; i < S16(p, 0); i++, k += 0x60) {
        fn_0019B7E0(k + U32(p, 4) + 0x40);
        q = k + U32(p, 4) + 0x54;
        if (U32(q, 0)) U32(q, 0) = U32(q, 0) + p;
    }
}
