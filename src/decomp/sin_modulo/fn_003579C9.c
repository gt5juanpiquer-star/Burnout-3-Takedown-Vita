// @difftest ret=u32 globales=D_0035FEEC:idx,D_0036BCF4:vfn
/* 0x003579C9 — inicialización perezosa de D_0035FEEC: si es cero, llama a la
 * función indirecta apuntada por D_0036BCF4 con (0, 6, 0, 0x0035FEEC);
 * devuelve el valor de D_0035FEEC. Convención: sin argumentos; retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_003579C9(void)
{
    if (U32(0x0035FEEC, 0) == 0) {
        typedef void (*init_fn)(uint32_t, uint32_t, uint32_t, uint32_t);
        XFN(init_fn, U32(0x0036BCF4, 0))(0, 6, 0, 0x0035FEEC);
    }
    return U32(0x0035FEEC, 0);
}
