// @difftest args=s0:u32 ret=u32 calls=fn_002436C5:s0
/* 0x002436FD — invoca fn_002436C5 con el parámetro fn y convierte el resultado booleano:
 * devuelve 0 si fn_002436C5 es distinto de cero, o 0xFFFFFFFF (-1) si es cero.
 * Convención: cdecl, argumento en la pila (s0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002436FD(uint32_t fn)
{
    return fn_002436C5(fn) ? 0 : 0xFFFFFFFFu;
}
