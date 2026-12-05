// @difftest args= ret=u32 calls=fn_001FD960:s0|fn_001FD930:s0,s1,s2|fn_001FD810:s0,s1,s2,s3,s4
/* 0x002081A0 — inicializa el objeto global 0x0041CB88 si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(0x0041CB88, 0x0036EBE8, 0) y fn_001FD810(0x0041CB88, 0x003C3088, 0x11,
 * 0x003C31E0, 0x12) y devuelve 0x0041CB88; si fn_001FD960 devuelve 0, retorna 0.
 * Convención: cdecl, sin argumentos; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002081A0(void)
{
    if (!fn_001FD960(0x0041CB88)) return 0;
    fn_001FD930(0x0041CB88, 0x0036EBE8, 0);
    fn_001FD810(0x0041CB88, 0x003C3088, 0x11, 0x003C31E0, 0x12);
    return 0x0041CB88;
}
