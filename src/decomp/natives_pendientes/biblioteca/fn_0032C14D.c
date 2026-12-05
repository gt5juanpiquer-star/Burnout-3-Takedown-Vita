// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:u32 ret=u32 calls=fn_002442CF:s0,s1,s2,s3:lee3.4 mascara=fn_002442CF.3:0
/* 0x0032C14D — formateo de cadena con límite de tamaño (_snprintf): si count es 0
 * devuelve -1 (0xFFFFFFFF); en caso contrario llama a _vsnprintf (fn_002442CF) con
 * el buffer, count, formato y la dirección de los argumentos variables en la pila.
 * Si el resultado devuelto es igual a count, devuelve -1; en caso contrario devuelve
 * el resultado de fn_002442CF.
 * Convención: cdecl (argumentos en la pila: buf en s0, count en s1, fmt en s2,
 * argumentos variables a partir de s3; ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032C14D(uint32_t buf, uint32_t count, uint32_t fmt, uint32_t a3)
{
    if (count == 0) return 0xFFFFFFFFu;
    uint32_t sp = xb_pila_sp;
    uint32_t va = xb_local(16);
    U32(va, 0) = a3;
    uint32_t ret = fn_002442CF(buf, count, fmt, va);
    xb_local_fin(sp);
    if (ret == count) return 0xFFFFFFFFu;
    return ret;
}
