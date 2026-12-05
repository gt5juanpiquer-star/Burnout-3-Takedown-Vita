// @difftest args=ecx:ptr ret=u32 calls=fn_0032ABBC:ecx|fn_00333614:s0,s1:pop
/* 0x0032B862 — obtiene un valor llamando a fn_0032ABBC sobre el objeto, lo multiplica por 512
 * (desplazamiento a la izquierda de 9) y lo pasa junto con el campo en +4 a fn_00333614
 * (stdcall; el registro ecx con el campo +0x8BC no lo usa la función).
 * Convención: thiscall (objeto en ECX), devuelve uint32_t en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032B862(uint32_t o)
{
    uint32_t a = fn_0032ABBC(o);
    return fn_00333614(U32(o, 4), a << 9);
}

