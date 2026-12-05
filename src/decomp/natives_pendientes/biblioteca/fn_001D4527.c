// @difftest ret=u32 calls=fn_001D73E4:s0,s1,s2,s3,s4:pop:esc2.4 mascara=fn_001D73E4.1:0,fn_001D73E4.2:0
/* 0x001D4527 — consulta a fn_001D73E4 pasando el código 0xA, dos búferes locales en la pila,
 * tamaño 4 y 0; si la llamada tiene éxito (retorno >= 0), devuelve el valor de 32 bits obtenido
 * en el segundo local ([ebp - 4]); si falla (< 0), devuelve 0. Convención: sin argumentos,
 * retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D4527(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t r = 0;
    if (fn_001D73E4(0x0A, l, l + 4, 4, 0) >= 0) {
        r = U32(l, 4);
    }
    xb_local_fin(sp);
    return r;
}
