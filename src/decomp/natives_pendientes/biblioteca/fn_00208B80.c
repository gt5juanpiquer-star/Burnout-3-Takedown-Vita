// @difftest args=s0:u32 ret=u32
/* 0x00208B80 — función identidad: devuelve sin modificar el valor recibido en la pila.
 * Convención: cdecl (argumento en la pila, ret 0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_00208B80(uint32_t val)
{
    return val;
}
