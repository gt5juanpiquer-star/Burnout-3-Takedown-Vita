/* 0x0035A7B8 — con el contexto this en ECX ([this] = base de registros de GPU): mientras el registro base+0x400700 sea distinto de 0, si el bit 12 de base+0x100 está activo llama a fn_003573A0(this) y si el bit 24 lo está llama a fn_00357140(this). Registro: ECX = this. VERIFICADA A MANO (lee registros de GPU en bucle). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0035A7B8(uint32_t ecx)
{
    uint32_t base = U32(ecx, 0);
    if (U32(base, 0x400700) == 0)
        return;
    do {
        uint32_t ebx = U32(base, 0x100);
        if (ebx & 0x1000)
            fn_003573A0(ecx);
        if (ebx & 0x1000000)
            fn_00357140(ecx);
    } while (U32(base, 0x400700) != 0);
}
