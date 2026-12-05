// @difftest ret=u32 calls=fn_001F7A90:
/* 0x001F7B10 — inicializa la estructura global en 0x0041B910 fijando el estado en +8 a 1 y los
 * punteros en +0 y +4 apuntando a la propia estructura (0x0041B910), llama a la subrutina de
 * biblioteca fn_001F7A90 y retorna 1. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F7B10(void)
{
    U32(0x0041B918, 0) = 1;
    U32(0x0041B910, 0) = 0x0041B910;
    U32(0x0041B914, 0) = 0x0041B910;
    fn_001F7A90();
    return 1;
}
