// @difftest ret=u32 globales=D_00759598:idx calls=fn_001E8990::ptr|fn_001EBAB0:s0:ptr|fn_001F4E00:|fn_001EBBC0:s0,s1,s2,s3|fn_001EB6E0:s0|fn_001F0AF0:s0|fn_001E8A00:s0
/* 0x001F0CC0 — inicializa un objeto llamando a fn_001E8990, fija el campo +0x2C a 2,
 * obtiene un manejador con fn_001EBAB0 y lo enlaza mediante fn_001EBBC0 (pasándole el resultado
 * de fn_001F4E00) y fn_001EB6E0. En caso de éxito, almacena el puntero en D_007596B4 según el
 * desplazamiento D_00759598, notifica a fn_001F0AF0 y devuelve 1. Si falla en algún punto,
 * destruye el objeto con fn_001E8A00 y devuelve 0.
 * Convención: cdecl / sin argumentos (void), retorno en EAX (uint32_t). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F0CC0(void)
{
    uint32_t esi = fn_001E8990();
    if (!esi)
        return 0;

    U32(esi, 0x2C) = 2;
    uint32_t edi = fn_001EBAB0(esi);
    if (!edi) {
        AJ_fn_001E8A00(esi);
        return 0;
    }

    if (!fn_001EB6E0(fn_001EBBC0(edi, 0, fn_001F4E00(), 0))) {
        AJ_fn_001E8A00(esi);
        return 0;
    }

    U32(U32(0x00759598, 0), 0x007596B4) = esi;
    fn_001F0AF0(esi);
    return 1;
}
