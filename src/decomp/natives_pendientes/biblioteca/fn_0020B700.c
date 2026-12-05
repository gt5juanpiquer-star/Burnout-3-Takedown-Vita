// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_0020B490:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_0020E800:|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x0020B700 — inicializa un recurso o subsistema a partir del contexto en 0x007644F4
 * y varios parámetros de configuración; si la creación inicial (fn_001F91B0), la
 * configuración (fn_001F8F00) o la consulta (fn_0020E800) fallan, libera el objeto
 * con fn_001F8D00 y devuelve 0; si todo tiene éxito, asocia el recurso con fn_001F88B0,
 * marca el flag global en 0x0041CE4C a 1 y devuelve el puntero/manejador creado.
 * Convención: sin argumentos, retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020B700(void)
{
    uint32_t res;
    uint32_t sub;

    res = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041CDD0, 0x0041CE34, 0x0041CE2C, 0x0003080D);
    if (res == 0) {
        return 0;
    }

    fn_0020B490(res);

    if (fn_001F8F00(res, 0x003C3A70, 7, 0x003C3B18, 7) == 0) {
        fn_001F8D00(res);
        return 0;
    }

    sub = fn_0020E800();
    if (sub == 0) {
        fn_001F8D00(res);
        return 0;
    }

    fn_001F88B0(res, sub);
    U32(0x0041CE4C, 0) = 1;
    return res;
}

