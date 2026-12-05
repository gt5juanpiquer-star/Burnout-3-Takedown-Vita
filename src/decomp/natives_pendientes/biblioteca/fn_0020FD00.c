// @difftest ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x0020FD00 — comprueba el estado de 0x0041D014 mediante fn_001FD960; si es válido,
 * inicializa el recurso con fn_001FD930 y registra las tablas 0x003C43B8 (26 entradas)
 * y 0x003C45C0 (27 entradas) con fn_001FD810, devolviendo 0x0041D014; si falla,
 * devuelve 0. Convención: cdecl, sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020FD00(void)
{
    if (!fn_001FD960(0x0041D014)) {
        return 0;
    }
    fn_001FD930(0x0041D014, 0x0036F008, 0);
    fn_001FD810(0x0041D014, 0x003C43B8, 0x1A, 0x003C45C0, 0x1B);
    return 0x0041D014;
}
