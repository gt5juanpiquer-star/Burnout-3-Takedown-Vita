// @difftest args=s0:u32 ret=u32 calls=fn_0034FA70:s0:pop
/* 0x001DAF60 — actualiza la variable global en 0x0041AE78 si difiere del argumento y llama a
 * fn_0034FA70; si ya tiene ese valor, no hace nada y lo devuelve. Convención: argumento en pila
 * (cdecl, ret 0), fn_0034FA70 stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DAF60(uint32_t s0_0)
{
    if (U32(0x0041AE78, 0) == s0_0) {
        return s0_0;
    }
    U32(0x0041AE78, 0) = s0_0;
    return fn_0034FA70(s0_0);
}
