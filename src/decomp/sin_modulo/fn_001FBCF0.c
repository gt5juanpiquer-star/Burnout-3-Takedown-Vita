// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_001FBAB0:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_002081A0:|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x001FBCF0 — inicializa un recurso o subsistema a partir del contexto en 0x007644F4
 * y varios parámetros de configuración; llama a fn_001FBAB0, configura con fn_001F8F00
 * y consulta fn_002081A0; ante cualquier fallo libera el objeto con fn_001F8D00 y
 * devuelve 0; si tiene éxito, asocia el recurso con fn_001F88B0, activa la bandera
 * en 0x0041BBDC a 1 y devuelve el objeto creado.
 * Convención: sin argumentos, retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FBCF0(void)
{
    uint32_t res;
    uint32_t sub;

    res = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041BB78, 0x0041BB60, 0x0041BBD4, 0x00030811);
    if (res == 0) {
        return 0;
    }

    fn_001FBAB0(res);

    if (fn_001F8F00(res, 0x003C1978, 0x11, 0x003C1B10, 0x12) == 0) {
        fn_001F8D00(res);
        return 0;
    }

    sub = fn_002081A0();
    if (sub == 0) {
        fn_001F8D00(res);
        return 0;
    }

    fn_001F88B0(res, sub);
    U32(0x0041BBDC, 0) = 1;
    return res;
}

