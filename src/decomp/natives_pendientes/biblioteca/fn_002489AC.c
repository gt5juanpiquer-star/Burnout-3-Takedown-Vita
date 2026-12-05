// @difftest args=s0:idx3 ret=u32 globales=D_0036BC1C:vfn17
/* 0x002489AC — llama a la importación 0x0036BC1C con el campo (índice s0 * 8) de la tabla en 0x003C68C0. Convención: cdecl, s0 en la pila. */
#include "decomp/decomp.h"

uint32_t fn_002489AC(uint32_t i)
{
    typedef uint32_t (*imp_t)(uint32_t);
    return XFN(imp_t, U32(0x0036BC1C, 0))(U32(0x003C68C0 + i * 8, 0));
}
