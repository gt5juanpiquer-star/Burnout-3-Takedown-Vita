// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_001F85F0:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_00200330:|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x001F8830 — inicializa un recurso a partir del contexto en 0x007644F4 y varios
 * parámetros de configuración; si la creación inicial (fn_001F91B0), la
 * configuración (fn_001F8F00) o la consulta (fn_00200330) fallan, libera el
 * objeto con fn_001F8D00 y devuelve 0; si todo tiene éxito, asocia el recurso
 * con fn_001F88B0, marca 0x0041B9A4 a 1 y devuelve el objeto creado.
 * Convención: sin argumentos, retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F8830(void)
{
    uint32_t res;
    uint32_t sub;

    res = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041B930, 0x0041B98C, 0x0041B928, 0x0003080C);
    if (res == 0) {
        return 0;
    }

    fn_001F85F0(res);

    if (fn_001F8F00(res, 0x003C1628, 8, 0x003C16E8, 9) == 0) {
        fn_001F8D00(res);
        return 0;
    }

    sub = fn_00200330();
    if (sub == 0) {
        fn_001F8D00(res);
        return 0;
    }

    fn_001F88B0(res, sub);
    U32(0x0041B9A4, 0) = 1;
    return res;
}

