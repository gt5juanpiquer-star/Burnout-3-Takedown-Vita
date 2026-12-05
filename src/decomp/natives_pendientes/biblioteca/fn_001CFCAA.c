// @difftest ret=u32 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop:esc2.4 mascara=fn_001D73E4.1:0,fn_001D73E4.2:0
/* 0x001CFCAA — consulta a fn_001D73E4 con el código 0x103, dos búferes locales en la pila,
 * tamaño 4 y 0; si la llamada tiene éxito (retorno >= 0), devuelve el byte en [ebp - 3]
 * ([ebp - 4] + 1); si falla (< 0), devuelve 0. Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CFCAA(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t r = 0;
    if (fn_001D73E4(0x103, l, l + 4, 4, 0) >= 0) {
        r = U8(l, 5);
    }
    xb_local_fin(sp);
    return r;
}
