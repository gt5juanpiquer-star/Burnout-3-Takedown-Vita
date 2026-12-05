// @difftest ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x0020E800 — comprueba e inicializa el objeto global en 0x0041CF40: llama a fn_001FD960
 * y, si no es cero, configura con fn_001FD930 y fn_001FD810 devolviendo 0x0041CF40; si
 * devuelve cero, retorna 0. Convención: cdecl sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020E800(void)
{
    if (!fn_001FD960(0x0041CF40)) return 0;
    fn_001FD930(0x0041CF40, 0x0036EFB4, 0);
    fn_001FD810(0x0041CF40, 0x003C4188, 7, 0x003C4218, 7);
    return 0x0041CF40;
}
