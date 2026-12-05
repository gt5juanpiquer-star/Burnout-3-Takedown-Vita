// @difftest ret=u32 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop:esc2.4 mascara=fn_001D73E4.1:0,fn_001D73E4.2:0
/* 0x001D2AFE — consulta un parámetro de configuración (ID 7) mediante fn_001D73E4
 * pasando dos variables locales en la pila; si la llamada falla (< 0) devuelve 0;
 * si tiene éxito y el valor obtenido en la segunda variable es <= 9 lo devuelve,
 * y si es mayor devuelve 1.
 * Convención: sin argumentos (void), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D2AFE(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    int32_t r = fn_001D73E4(7, l, l + 4, 4, 0);
    if (r < 0) {
        xb_local_fin(sp);
        return 0;
    }
    uint32_t v = U32(l, 4);
    xb_local_fin(sp);
    if (v <= 9) {
        return v;
    }
    return 1;
}
