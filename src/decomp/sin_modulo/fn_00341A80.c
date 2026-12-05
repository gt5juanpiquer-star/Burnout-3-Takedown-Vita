// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=void globales=D_0036BC58:vfn,D_0036BC54:vfn calls=fn_0024D926:s0,s1,s2:pop
/* 0x00341A80 — llama al método del puntero global 0x36BC58 (ECX = o; devuelve un byte en AL),
 * actualiza el contexto en o + 0x88 con fn_0024D926(o + 0x88, b, a) y llama al puntero global
 * 0x36BC54 con ese byte en CL. Convención: thiscall en ECX (objeto o), a y b en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_00341A80_t0)(uint32_t ecx);
typedef void (*fn_00341A80_t1)(uint32_t ecx);

void fn_00341A80(uint32_t o, uint32_t a, uint32_t b)
{
    uint8_t r = (uint8_t)XFN(fn_00341A80_t0, U32(0x0036BC58, 0))(o);
    fn_0024D926(o + 0x88, b, a);
    XFN(fn_00341A80_t1, U32(0x0036BC54, 0))((uint32_t)r);
}
