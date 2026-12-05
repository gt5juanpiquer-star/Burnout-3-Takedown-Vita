// @difftest args=s0:vobj ret=u32 virtuales=t0 vtabla=1:t0
/* 0x001B3850 — llama al método +4 de la vtable de o y devuelve 0.
 * Convención: cdecl (o en pila, sin limpiar). */
#include "decomp/decomp.h"

typedef void (*vt04_t)(uint32_t);

uint32_t fn_001B3850(uint32_t o)
{
    XFNV(vt04_t, U32(U32(o, 0), 4))(o);
    return 0;
}
