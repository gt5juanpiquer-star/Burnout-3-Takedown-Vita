// @difftest ret=u32 globales=D_00759598:idx calls=fn_001E8990::ptr|fn_001EBAB0:s0:ptr|fn_001F40F0::u32|fn_001EBBC0:s0,s1,s2,s3:u32|fn_001EB6E0:s0:u32|fn_001F0AD0:s0|fn_001E8A00:s0
/* 0x001F0C10 — asigna e inicializa un contexto de biblioteca (fn_001E8990), fija +0x2C a 2 y
 * obtiene su manejador (fn_001EBAB0). Inicializa el subsistema llamando a fn_001EBBC0 con el
 * manejador y el resultado de fn_001F40F0, y validándolo con fn_001EB6E0. Si falla, libera el
 * contexto con fn_001E8A00 y devuelve 0; si tiene éxito, registra el objeto en la tabla global
 * D_007596B8 según el índice D_00759598, llama a fn_001F0AD0 y devuelve 1.
 * Convención: cdecl sin argumentos, retorno en EAX (uint32_t). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F0C10(void)
{
    uint32_t esi = fn_001E8990();
    if (!esi) {
        return 0;
    }

    U32(esi, 0x2C) = 2;
    uint32_t edi = fn_001EBAB0(esi);
    if (!edi) {
        AJ_fn_001E8A00(esi);
        return 0;
    }

    if (!fn_001EB6E0(fn_001EBBC0(edi, 0, fn_001F40F0(), 0))) {
        AJ_fn_001E8A00(esi);
        return 0;
    }

    U32(0x007596B8, U32(0x00759598, 0)) = esi;
    fn_001F0AD0(esi);
    return 1;
}
