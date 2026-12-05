/* 0x00359350 — vuelca los cambios de estado pendientes de D3D: lee las banderas [0x0035FEF0] y el contexto [0x0035FEE8] y, según los bits, llama a fn_00357CD0(ctx) (bit 8), fn_0035B8D0(ctx, banderas) (bit 11; sustituye las banderas por su resultado), fn_00357E30(ctx) (bit 14), fn_003581B0(ctx, banderas) (bits 0-3), fn_003583B0(ctx) (bit 13), fn_003585A0(ctx) (bit 10), fn_00358DD0(ctx, banderas) (bits 12-23) y fn_00359140(banderas, ctx) (bit 9); deja en [0x0035FEF0] las banderas & 0xC0000070. Sin argumentos. VERIFICADA A MANO (llamadas a rutinas D3D aún elevadas, con registros ocultos). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00359350(void)
{
    uint32_t ebx = U32(0x0035FEF0, 0);
    uint32_t esi = U32(0x0035FEE8, 0);
    if (ebx & 0x100)
        ((uint32_t (*)(uint32_t))fn_00357CD0)(esi);
    if (ebx & 0x800)
        ebx = ((uint32_t (*)(uint32_t, uint32_t))fn_0035B8D0)(esi, ebx);
    if (ebx & 0x4000)
        ((uint32_t (*)(uint32_t))fn_00357E30)(esi);
    if (ebx & 0xF)
        ((uint32_t (*)(uint32_t, uint32_t))fn_003581B0)(esi, ebx);
    if (ebx & 0x2000)
        ((uint32_t (*)(uint32_t))fn_003583B0)(esi);
    if (ebx & 0x400)
        ((uint32_t (*)(uint32_t))fn_003585A0)(esi);
    if (ebx & 0xFF1000)
        ((uint32_t (*)(uint32_t, uint32_t))fn_00358DD0)(esi, ebx);
    if (ebx & 0x200)
        ((uint32_t (*)(uint32_t, uint32_t))fn_00359140)(ebx, esi);
    U32(0x0035FEF0, 0) = ebx & 0xC0000070u;
}
