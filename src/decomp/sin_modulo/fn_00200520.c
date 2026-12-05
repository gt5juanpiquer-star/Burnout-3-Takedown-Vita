// @difftest args= ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x00200520 — inicializa el objeto global 0x0041C9E0 si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(0x0041C9E0, 0x0036E630, 0) y fn_001FD810(0x0041C9E0, 0x003C2C38, 6,
 * 0x003C2CB0, 10) y devuelve 0x0041C9E0; si fn_001FD960 devuelve 0, retorna 0.
 * Convención: cdecl, sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00200520(void)
{
    if (!fn_001FD960(0x0041C9E0)) return 0;
    fn_001FD930(0x0041C9E0, 0x0036E630, 0);
    fn_001FD810(0x0041C9E0, 0x003C2C38, 6, 0x003C2CB0, 0xA);
    return 0x0041C9E0;
}
