// @difftest args=s0:ptr ret=void calls=fn_00351EF0:ecx
/* 0x0034CDA0 — envoltorio: carga el argumento de la pila (objeto) en ECX y llama a fn_00351EF0(ecx); el llamado limpia 4 bytes de la pila de esta función (ret 4). Convención: stdcall con un argumento en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034CDA0_nat(uint32_t o)
{
    fn_00351EF0(o);
}
