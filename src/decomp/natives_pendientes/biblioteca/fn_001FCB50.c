// @difftest ret=u32 calls=fn_001FA800:s0,s1:ptr|fn_001FA2A0:s0,s1,s2
/* 0x001FCB50 — asigna e inicializa un objeto con fn_001FA800 y fn_001FA2A0, y configura cuatro
 * punteros a función en +0x0C, +0x10, +0x14 y +0x18; devuelve el objeto o 0 si la asignación falló.
 * Convención: cdecl, sin argumentos; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FCB50(void)
{
    uint32_t esi = fn_001FA800(0, 0x0041BC48);
    if (!esi)
        return 0;

    fn_001FA2A0(esi, 0x0036E03C, 0);

    U32(esi, 0x0C) = 0x001FCA80;
    U32(esi, 0x10) = 0x001FCAD0;
    U32(esi, 0x14) = 0x001FCAF0;
    U32(esi, 0x18) = 0x001FCB20;

    return esi;
}
