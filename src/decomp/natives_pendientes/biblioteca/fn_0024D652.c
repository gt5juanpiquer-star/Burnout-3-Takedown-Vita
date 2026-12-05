// @difftest ret=u32 calls=fn_001D1B41:s0:pop
/* 0x0024D652 — registra o inicializa pasando la dirección 0x0024D60C a fn_001D1B41,
 * almacena el resultado devuelto en D_0041D98C y devuelve 0.
 * Convención: sin argumentos, retorno 0 en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024D652(void)
{
    U32(0x0041D98C, 0) = fn_001D1B41(0x0024D60C);
    return 0;
}
