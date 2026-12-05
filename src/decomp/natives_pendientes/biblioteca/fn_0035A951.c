/* 0x0035A951 — inicializa el estado del controlador de pantalla de la GPU del contexto EAX (base de registros en [ctx]): programa los registros +0x3224 (0x000F0078), +0x2044 (0x0101FFFF) y +0x2040 ([ctx+0x120] & 0x3FF), limpia +0x2500, +0x3000, +0x3050, +0x3200, +0x3250 y +0x3220, llama a fn_0035A9D6(ctx, 1) y vuelve a escribir +0x3210, +0x3270 (0), +0x3250 (1), +0x3200 (1) y +0x2500 (1, luego 0). Registro: EAX = contexto. VERIFICADA A MANO (registros de GPU). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0035A951(uint32_t eax)
{
    uint32_t esi = eax;
    uint32_t edi = U32(esi, 0);
    uint32_t ebx = edi + 0x3250;
    U32(edi, 0x3224) = 0x000F0078;
    U32(edi, 0x2044) = 0x0101FFFF;
    U32(edi, 0x2040) = U32(esi, 0x120) & 0x3FF;
    U32(edi, 0x2500) = 0;
    U32(edi, 0x3000) = 0;
    U32(edi, 0x3050) = 0;
    U32(edi, 0x3200) = 0;
    U32(ebx, 0) = 0;
    U32(edi, 0x3220) = 0;
    ((uint32_t (*)(uint32_t, uint32_t))fn_0035A9D6)(esi, 1);
    U32(edi, 0x3210) = 0;
    U32(edi, 0x3270) = 0;
    U32(ebx, 0) = 1;
    U32(edi, 0x3200) = 1;
    U32(edi, 0x2500) = 1;
    U32(edi, 0x2500) = 0;
}
