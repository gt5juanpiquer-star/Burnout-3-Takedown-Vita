// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_00352870:eax,esi,s0,s1,s2,s3:pop
/* 0x0034FF40 — envoltorio (stdcall, ret 0x10) de la función de biblioteca fn_00352870.
 * Argumentos de pila a0..a3. Llama a fn_00352870 con EAX = a2, ESI = a1 y en la pila
 * a0, 0, 0, a3 (el llamado limpia 0x10). Devuelve lo que devuelve el llamado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FF40_nat(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return fn_00352870(a2, a1, a0, 0, 0, a3);
}
