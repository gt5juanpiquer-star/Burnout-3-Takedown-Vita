// @difftest ret=u32 globales=D_0036BC60:ptr
/* 0x001D25F8 — obtiene el valor apuntado por el puntero almacenado en la variable
 * global 0x0036BC60. Convención: sin argumentos, resultado en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001D25F8(void)
{
    return U32(U32(0x0036BC60, 0), 0);
}
