// @difftest ret=u32 calls=fn_001F3E20:|fn_001F3C30:
/* 0x001F0C00 — inicialización/cierre de biblioteca: ejecuta fn_001F3E20 y fn_001F3C30, y devuelve 1.
 * Convención: void, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F0C00(void)
{
    fn_001F3E20();
    fn_001F3C30();
    return 1;
}
