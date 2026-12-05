// @difftest args=s0:ptr,s1:u32,s2:ptr ret=u32 calls=fn_00202000:s0,s1,s2,s3,s4,s5
/* 0x001F9440 — pone a 0 el campo +0x270 de un objeto y llama a fn_00202000 con (o + 0xEC, x,
 * 48000, p[0], p[1], p[2]); devuelve el propio objeto si la llamada devuelve distinto de 0, o 0 en
 * caso contrario. Convención: cdecl (o, x, p en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F9440(uint32_t o, uint32_t x, uint32_t p)
{
    uint32_t v0, v1, v2;
    U32(o, 0x270) = 0;
    v2 = U32(p, 8);
    v1 = U32(p, 4);
    v0 = U32(p, 0);
    return fn_00202000(o + 0xEC, x, 0xBB80, v0, v1, v2) ? o : 0;
}
