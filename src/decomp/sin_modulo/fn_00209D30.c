// @difftest ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x00209D30 — inicializa el objeto o subsistema en 0x0041CD7C mediante fn_001FD960;
 * si devuelve 0, retorna 0 inmediatamente. Si no es cero, configura los parámetros
 * llamando a fn_001FD930 y fn_001FD810, y devuelve el puntero 0x0041CD7C.
 * Convención: cdecl, sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00209D30(void)
{
    if (!fn_001FD960(0x0041CD7C)) {
        return 0;
    }
    fn_001FD930(0x0041CD7C, 0x0036ECF8, 0);
    fn_001FD810(0x0041CD7C, 0x003C3730, 5, 0x003C3798, 6);
    return 0x0041CD7C;
}
