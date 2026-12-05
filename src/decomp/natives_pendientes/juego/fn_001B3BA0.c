// @difftest args=ecx:ptr,s0:u32 ret=u32 campos=a0+0x148:ptr calls=fn_001D19C8:s0,s1:pop
/* 0x001B3BA0 — espera a que el estado del objeto (+0x20) deje de ser 2 si wait != 0, llamando
 * a fn_001D19C8 sobre el manejador en (+0x148 -> +0x14) con espera infinita (-1); devuelve el
 * estado (+0x20). Convención: thiscall (ECX), wait en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B3BA0(uint32_t o, uint32_t wait)
{
    if (wait) {
        while (U32(o, 0x20) == 2) {
            fn_001D19C8(U32(U32(o, 0x148), 0x14), 0xFFFFFFFF);
        }
    }
    return U32(o, 0x20);
}
