// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_0020FA40:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_001FDA80:s0|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x0020FC80 — inicializa un recurso o subsistema a partir del contexto en 0x007644F4
 * y varios parámetros de configuración; si la creación inicial (fn_001F91B0), la
 * configuración (fn_001F8F00) o la consulta (fn_001FDA80) fallan, libera el objeto
 * con fn_001F8D00 y devuelve 0; si todo tiene éxito, asocia el recurso con fn_001F88B0
 * y devuelve el puntero/manejador creado.
 * Convención: sin argumentos, retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020FC80(void)
{
    uint32_t res;
    uint32_t sub;

    res = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041CF70, 0x0041CFCC, 0x0041D000, 0x0003080C);
    if (res == 0) {
        return 0;
    }

    fn_0020FA40(res);

    if (fn_001F8F00(res, 0x003C42A8, 5, 0x003C4320, 5) == 0) {
        fn_001F8D00(res);
        return 0;
    }

    sub = fn_001FDA80(0x0036EC58);
    if (sub == 0) {
        fn_001F8D00(res);
        return 0;
    }

    fn_001F88B0(res, sub);
    return res;
}

