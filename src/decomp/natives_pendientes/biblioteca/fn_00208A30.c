// @difftest ret=u32 calls=fn_001F8EA0:s0,s1,s2|fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_002087D0:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_001F8D00:s0
/* 0x00208A30 — crea e inicializa un recurso de biblioteca: obtiene un identificador con
 * fn_001F8EA0 y fn_001F91B0; si falla devuelve 0. Si se crea, llama a fn_002087D0 y configura
 * con fn_001F8F00; si la configuración tiene éxito devuelve el puntero al recurso, y si falla
 * lo libera con fn_001F8D00 y devuelve 0.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00208A30(void)
{
    uint32_t a = fn_001F8EA0(0, 0x0036EDC8, 0);
    uint32_t esi = fn_001F91B0(a, 0xC, 0x0041CBB8, 0x0041CC14, 0x0041CBB0, 0x0003080F);
    if (!esi) {
        return 0;
    }
    fn_002087D0(esi);
    if (fn_001F8F00(esi, 0x003C3348, 5, 0x003C33C0, 6) != 0) {
        return esi;
    }
    fn_001F8D00(esi);
    return 0;
}

