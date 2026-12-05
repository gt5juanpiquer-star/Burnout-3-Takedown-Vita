// @difftest args=s0:ptr ret=u32 globales=D_007596AC:vfn calls=fn_001E19A0:|fn_00020DD0:
/* 0x001D9570 — guarda el puntero de configuración en 0x00759660, llama a fn_001E19A0
 * y ejecuta la función indirecta en 0x007596AC con argumentos (0, param, 0); si tiene
 * éxito llama a fn_00020DD0 y devuelve param; si falla devuelve 0.
 * Convención: argumento en pila (cdecl, caller limpia), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_7596ac_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D9570(uint32_t param)
{
    U32(0x00759660, 0) = param;
    fn_001E19A0();
    if (XFN(fn_7596ac_t, U32(0x007596AC, 0))(0, param, 0)) {
        fn_00020DD0();
        return param;
    }
    return 0;
}
