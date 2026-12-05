// @difftest ret=u32 calls=fn_001E8B20:|fn_001F0CC0:|fn_001F0C10:|fn_001F0C80:|fn_001F0D30:|fn_00020DD0:
/* 0x001F0B20 — inicialización encadenada de tres subsistemas (fn_001E8B20, fn_001F0CC0 y
 * fn_001F0C10); si los tres tienen éxito devuelve 1; si alguno falla, limpia cerrando los
 * subsistemas (fn_001F0C80, fn_001F0D30 y fn_00020DD0) y devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F0B20(void)
{
    if (fn_001E8B20() && fn_001F0CC0() && fn_001F0C10()) {
        return 1;
    }
    fn_001F0C80();
    fn_001F0D30();
    fn_00020DD0();
    return 0;
}
