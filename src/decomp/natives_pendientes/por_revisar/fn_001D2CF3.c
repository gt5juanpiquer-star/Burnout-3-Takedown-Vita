// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop globales=D_0036BBAC:vfn
/* 0x001D2CF3 — pasa cinco argumentos a fn_001D73E4 y entrega su retorno a la
 * función indirecta apuntada por D_0036BBAC, devolviendo el resultado.
 * Convención: cinco argumentos en la pila (ret 0x14 / 20 bytes), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_36bbac_t)(uint32_t);

uint32_t fn_001D2CF3(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return XFN(fn_36bbac_t, U32(0x0036BBAC, 0))(fn_001D73E4(a0, a1, a2, a3, a4));
}
