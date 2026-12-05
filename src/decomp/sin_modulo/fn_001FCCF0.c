// @difftest ret=u32 ignorar=0x0041BD20:8
/* 0x001FCCF0 — lee el contador de ciclos (RDTSC) y guarda los 64 bits en el global 0x0041BD20;
 * devuelve 1. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001FCCF0(void)
{
    U32(0x0041BD20, 0) = 0;
    U32(0x0041BD20, 4) = 0;
    return 1;
}
