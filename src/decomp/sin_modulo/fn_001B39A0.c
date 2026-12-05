// @difftest args=s0:vobj,s1:u32 ret=u32 virtuales=t1 vtabla=5:t1
/* 0x001B39A0 — delega en el método +0x14 de la vtable de o pasando a1 y devuelve su resultado.
 * Convención: cdecl (o y a1 en pila). */
#include "decomp/decomp.h"

typedef uint32_t (*vt14_t)(uint32_t, uint32_t);

uint32_t fn_001B39A0(uint32_t o, uint32_t a1)
{
    return XFNV(vt14_t, U32(U32(o, 0), 0x14))(o, a1);
}
