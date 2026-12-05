// @difftest ret=u32 calls=fn_003395BF:ecx
/* 0x003396CE — obtiene el valor del global 0x0041D04C y delega en fn_003395BF.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003396CE(void)
{
    return fn_003395BF(U32(0x0041D04C, 0));
}
