// @difftest args=s0:idx3 ret=u32 globales=D_0036BC20:vfn17 calls=fn_002489BE:s0|fn_00247294:s0
/* 0x00248A5E — con el índice s0: si el campo [0x003C68C0 + s0*8] es 0 y fn_002489BE(s0) falla, llama a fn_00247294(0x11); después llama a la importación 0x0036BC20 con ese campo y devuelve su resultado. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00248A5E(uint32_t i)
{
    typedef uint32_t (*imp_t)(uint32_t);
    uint32_t esi = 0x003C68C0 + i * 8;
    if (U32(esi, 0) == 0) {
        if (!fn_002489BE(i))
            fn_00247294(0x11);
    }
    return XFN(imp_t, U32(0x0036BC20, 0))(U32(esi, 0));
}
