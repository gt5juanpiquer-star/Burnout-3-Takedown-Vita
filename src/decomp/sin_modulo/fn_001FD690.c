// @difftest args=s0:ptr,s1:idx4 ret=u32 campos=a0+0:vfn,a0+4:vfn,a0+8:vfn,a0+12:vfn
/* 0x001FD690 — ejecuta secuencialmente un array de funciones hasta que una devuelva 0 (fallo)
 * o se alcancen count elementos: devuelve 1 si todas tuvieron éxito (o count == 0) y 0 si
 * alguna devolvió 0. Convención: cdecl, funcs y count en la pila (ret). */
#include "decomp/decomp.h"

uint32_t fn_001FD690(uint32_t funcs, uint32_t count)
{
    typedef uint32_t (*fn_cb)(void);
    uint32_t i;

    for (i = 0; i < count; i++) {
        if (!XFN(fn_cb, U32(funcs, i * 4))())
            return 0;
    }
    return 1;
}
