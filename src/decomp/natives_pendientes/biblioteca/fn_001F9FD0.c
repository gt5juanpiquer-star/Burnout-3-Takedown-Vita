// @difftest ret=u32 calls=fn_001F8EA0:s0,s1,s2|fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_001F9D00:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_001F8D00:s0|fn_001FDA80:s0|fn_001F88B0:s0,s1
/* 0x001F9FD0 — inicializa un recurso o subsistema obteniendo un contexto mediante fn_001F8EA0
 * y creándolo con fn_001F91B0; si la creación falla, devuelve 0. Tras invocar fn_001F9D00,
 * configura el recurso con fn_001F8F00; si falla, lo libera con fn_001F8D00 y devuelve 0.
 * En caso de éxito, consulta un objeto secundario con fn_001FDA80, lo asocia con fn_001F88B0
 * y devuelve el objeto creado.
 * Convención: sin argumentos, retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F9FD0(void)
{
    uint32_t ctx;
    uint32_t res;
    uint32_t sub;

    ctx = fn_001F8EA0(0, 0x0036EDC8, 0);
    res = fn_001F91B0(ctx, 0xC, 0x0041BAA0, 0x0041BA88, 0x0041BA80, 0x0003080F);
    if (res == 0) {
        return 0;
    }

    fn_001F9D00(res);

    if (fn_001F8F00(res, 0x003C17C0, 6, 0x003C1850, 0xA) == 0) {
        fn_001F8D00(res);
        return 0;
    }

    sub = fn_001FDA80(0x0036E630);
    fn_001F88B0(res, sub);
    return res;
}

