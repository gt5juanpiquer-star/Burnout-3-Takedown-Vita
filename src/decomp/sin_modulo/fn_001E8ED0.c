// @difftest args=s0:ptr ret=u32 calls=fn_001E8990::ptr|fn_001EBAB0:s0:ptr|fn_001EC240::ptr|fn_001EBBC0:s0,s1,s2,s3:ptr|fn_001EB6E0:s0:ptr|fn_001E2370:s0|fn_001E8A00:s0
/* 0x001E8ED0 — inicializa y crea un objeto mediante llamadas de biblioteca (fn_001E8990,
 * fn_001EBAB0, fn_001EC240, fn_001EBBC0, fn_001EB6E0), escribe el puntero resultante en
 * out y lo registra con fn_001E2370. En caso de fallo libera con fn_001E8A00. Devuelve 1
 * si tuvo éxito o 0 si falló. Convención: cdecl, out en la pila (s0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E8ED0(uint32_t out)
{
    uint32_t esi = fn_001E8990();
    if (!esi) {
        return 0;
    }
    U32(esi, 0x2C) = 1;
    uint32_t edi = fn_001EBAB0(esi);
    if (!edi) {
        AJ_fn_001E8A00(esi);
        return 0;
    }
    esi = fn_001EB6E0(fn_001EBBC0(edi, 0, fn_001EC240(), 0));
    if (!esi) {
        AJ_fn_001E8A00(esi);
        return 0;
    }
    U32(out, 0) = esi;
    fn_001E2370(esi);
    return 1;
}
