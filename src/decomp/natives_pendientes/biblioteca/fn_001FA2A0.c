// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=void calls=fn_001FE880:s0,s1|fn_001FE840:s0,s1
/* 0x001FA2A0 — llama a fn_001FE880(a, b); si devuelve 0, termina. Si no, llama a fn_001FE840(a, c)
 * (el resultado se descarta, la función es void). fn_001FE880 está declarada como void en protos.h,
 * así que su valor de retorno (EAX) se lee con un alias del mismo símbolo que devuelve uint32_t.
 * Convención: cdecl, a/b/c en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t fn_001FE880_r(uint32_t a, uint32_t b) __asm__(XB_SYM "fn_001FE880");

void fn_001FA2A0(uint32_t a, uint32_t b, uint32_t c)
{
    if (!fn_001FE880_r(a, b)) return;
    fn_001FE840(a, c);
}
