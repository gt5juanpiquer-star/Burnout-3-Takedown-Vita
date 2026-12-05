// @difftest args= ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x00209250 — inicializa el objeto global 0x0041CCAC si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(0x0041CCAC, 0x0036EC58, 0) y fn_001FD810(0x0041CCAC, 0x003C34C8, 5,
 * 0x003C3530, 5) y devuelve 0x0041CCAC; si fn_001FD960 devuelve 0, retorna 0.
 * Convención: cdecl, sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00209250(void)
{
    if (!fn_001FD960(0x0041CCAC)) return 0;
    fn_001FD930(0x0041CCAC, 0x0036EC58, 0);
    fn_001FD810(0x0041CCAC, 0x003C34C8, 5, 0x003C3530, 5);
    return 0x0041CCAC;
}
