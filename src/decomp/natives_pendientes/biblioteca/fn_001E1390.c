// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32 ret=u32 calls=fn_001E1230:eax,ecx,s0,s1,s2,s3
/* 0x001E1390 — adaptador cdecl a fn_001E1230: pasa a4 en EAX, a2 en ECX y (a0, a1, a3, a5)
 * en la pila, devolviendo el resultado de la llamada.
 * Convención: cdecl (6 argumentos en la pila), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1390(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return fn_001E1230(a4, a2, a0, a1, a3, a5);
}
