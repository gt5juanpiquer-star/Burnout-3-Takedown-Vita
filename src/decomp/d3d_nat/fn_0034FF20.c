// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_00352590:ebx,esi,edi
/* 0x0034FF20 — envoltorio: llama a fn_00352590 con ebx = 0, esi = segundo argumento de pila y
 * edi = primer argumento de pila. Convención: dos argumentos en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034FF20_nat(uint32_t a, uint32_t b)
{
    fn_00352590(0, b, a);
}
