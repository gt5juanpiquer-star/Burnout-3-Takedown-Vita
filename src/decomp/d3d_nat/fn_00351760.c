// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32 ret=u32 calls=fn_00352870:eax,esi,s0,s1,s2,s3:pop
/* 0x00351760 — envoltorio (stdcall, ret 0x18) de la función de biblioteca fn_00352870.
 * Argumentos de pila a0..a5. Llama a fn_00352870 con EAX = a4, ESI = a3 y en la pila
 * a0, a1, a2, a5 (el llamado limpia 0x10). Devuelve lo que devuelve el llamado. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00351760_nat(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return fn_00352870(a4, a3, a0, a1, a2, a5);
}
