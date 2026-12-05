// @difftest args=s0:ptr ret=u32 campos=a0+0xC:ptr,a0+0x18:vfn globales=D_0041B6BC:idx1,D_00759700:vfn calls=fn_001F01C0:s0,s1
/* 0x001F0600 — inicialización/procesamiento de extensión de plugin en un objeto: suma a obj el offset
 * global D_0041B6BC, invoca el callback en +0x18 pasándole obj (retornando 0 si falla); si el subobjeto
 * en +0x0C es no nulo, ejecuta fn_001F01C0 y notifica a la función D_00759700(0, 0, flag==1); devuelve obj.
 * Convención: cdecl, argumento obj en pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_001F0600_cb)(uint32_t);
typedef void (*fn_001F0600_notify)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001F0600(uint32_t obj)
{
    uint32_t esi = U32(0x0041B6BC, 0) + obj;
    if (!XFN(fn_001F0600_cb, U32(esi, 0x18))(obj)) {
        return 0;
    }
    uint32_t data = U32(esi, 0x0C);
    if (data) {
        fn_001F01C0(data, obj);
        uint32_t cond = (U32(data, 0x0C) == 1) ? 1 : 0;
        XFN(fn_001F0600_notify, U32(0x00759700, 0))(0, 0, cond);
    }
    return obj;
}
