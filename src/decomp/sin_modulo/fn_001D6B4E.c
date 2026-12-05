// @difftest args=ebp:ptr ret=u32 globales=D_0036BC1C:vfn
/* 0x001D6B4E — funclet de limpieza (marco ebp): si el byte [ebp-0x1D] es distinto de 0, llama a la importación 0x0036BC1C con el campo +0x580 del objeto en [ebp-0x2C]. */
#include "decomp/decomp.h"

uint32_t fn_001D6B4E(uint32_t ebp)
{
    typedef uint32_t (*imp_t)(uint32_t);
    if (U8(ebp - 0x1D, 0) != 0)
        return XFN(imp_t, U32(0x0036BC1C, 0))(U32(U32(ebp - 0x2C, 0), 0x580));
    return 0;
}
