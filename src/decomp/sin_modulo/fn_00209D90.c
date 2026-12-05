// @difftest ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x00209D90 — comprueba e inicializa el recurso global 0x0041CDA4: llama a fn_001FD960 y si
 * devuelve 0 retorna 0; en caso contrario lo configura con fn_001FD930 y fn_001FD810 y devuelve
 * su dirección (0x0041CDA4). Convención: cdecl sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00209D90(void)
{
    if (!fn_001FD960(0x0041CDA4)) {
        return 0;
    }
    fn_001FD930(0x0041CDA4, 0x0036ED68, 0);
    fn_001FD810(0x0041CDA4, 0x003C3810, 3, 0x003C384C, 2);
    return 0x0041CDA4;
}
