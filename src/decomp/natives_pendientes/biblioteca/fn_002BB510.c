// @difftest ret=u32 calls=fn_001352C0:esi
/* 0x002BB510 — inicializa el objeto global en 0x0040E4F0 delegando en fn_001352C0.
 * Devuelve el puntero al objeto en EAX. Convención: sin argumentos; retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002BB510(void)
{
    return fn_001352C0(0x0040E4F0);
}
