// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5:ptr|fn_00208FA0:esi|fn_001F8F00:s0,s1,s2,s3,s4:u32|fn_001F8D00:s0
/* 0x002091F0 — crea e inicializa un contexto de biblioteca con fn_001F91B0 a partir de la global
 * D_007644F4 y parámetros de configuración; llama a fn_00208FA0 y registra tablas con fn_001F8F00.
 * Si esta última falla, destruye el contexto con fn_001F8D00 y devuelve 0; si tiene éxito, devuelve
 * el contexto. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002091F0(void)
{
    uint32_t esi = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041CC30, 0x0041CC94, 0x0041CC8C, 0x0003080F);
    if (!esi) {
        return 0;
    }
    fn_00208FA0(esi);
    if (fn_001F8F00(esi, 0x003C3450, 3, 0x003C3498, 2)) {
        return esi;
    }
    fn_001F8D00(esi);
    return 0;
}

