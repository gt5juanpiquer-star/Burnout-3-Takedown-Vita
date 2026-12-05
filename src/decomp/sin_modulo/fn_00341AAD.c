// @difftest args=ecx:ptr ret=u32 mascara=fn_00341A80.1:0 calls=fn_00341A80:ecx,s0,s1:pop:esc1.4
/* 0x00341AAD — obtiene un valor de 32 bits llenando un búfer local de 4 bytes mediante
 * fn_00341A80 y devolviéndolo. Convención: thiscall (ECX = objeto, pasado a fn_00341A80); retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00341AAD(uint32_t ecx)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    fn_00341A80(ecx, l, 4);
    uint32_t r = U32(l, 0);
    xb_local_fin(sp);
    return r;
}

