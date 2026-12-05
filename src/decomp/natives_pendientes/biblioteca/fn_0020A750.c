// @difftest args=s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_0024D990:s0,s1,s2
/* 0x0020A750 — pone a cero un búfer llamando a fn_0024D990 (memset) con valor 0 y tamaño size,
 * devolviendo el puntero al búfer. El segundo argumento recibido no se utiliza.
 * Convención: cdecl, argumentos en la pila (s0, s1, s2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020A750(uint32_t dst, uint32_t dummy, uint32_t size)
{
    (void)dummy;
    fn_0024D990(dst, 0, size);
    return dst;
}
