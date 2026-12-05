// @difftest ret=u32 calls=fn_001A9CD0:esi
/* 0x002CB670 — inicializa las vtables de la estructura global en 0x0060EDB0 delegando
 * en fn_001A9CD0. Convención: sin argumentos, retorno en EAX (resultado de fn_001A9CD0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002CB670(void)
{
    return fn_001A9CD0(0x0060EDB0);
}
