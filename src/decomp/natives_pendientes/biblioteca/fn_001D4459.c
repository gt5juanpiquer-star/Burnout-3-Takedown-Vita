// @difftest args=s0:u32 ret=u32 calls=fn_001D6242:s0,s1,s2:pop:u8
/* 0x001D4459 — comprueba un recurso o identificador contra fn_001D6242 con el contexto
 * global D_00755154 y 0; si la llamada devuelve 0 (éxito) devuelve el valor de entrada,
 * en caso contrario devuelve 0.
 * Convención: argumento en la pila (ret 4), stdcall. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D4459(uint32_t a)
{
    if (fn_001D6242(U32(0x00755154, 0), 0, a)) {
        return 0;
    }
    return a;
}
