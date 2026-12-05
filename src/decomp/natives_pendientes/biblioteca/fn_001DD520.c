// @difftest ret=u32 calls=fn_001DD440:s0 globales=D_0041AEC4:idx,D_007597A4:vfn
/* 0x001DD520 — obtiene un objeto o contexto a partir de la tabla en 0x00759660 indizada
 * por D_0041AEC4 mediante la función indirecta D_007597A4 con el selector 0x3000E; si el
 * resultado no es nulo, lo procesa con fn_001DD440. Devuelve dicho resultado.
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_7597A4_t)(uint32_t, uint32_t);

uint32_t fn_001DD520(void)
{
    uint32_t ecx = U32(U32(0x0041AEC4, 0), 0x00759660);
    uint32_t res = XFN(fn_7597A4_t, U32(0x007597A4, 0))(ecx, 0x3000E);
    if (res) {
        fn_001DD440(res);
    }
    return res;
}
