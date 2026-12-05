// @difftest args=s0:ptr ret=u32 calls=fn_001EC470:s0|fn_001EC820:s0|fn_001ECB10:s0,s1|fn_001ECCE0:eax,s0|fn_001ECEE0:eax,s0 mascara=fn_001ECB10.1:0,fn_001ECCE0.0:0
/* 0x001ED150 — secuencia de llamadas de biblioteca sobre un contexto: ejecuta sucesivamente
 * fn_001EC470, fn_001EC820, fn_001ECB10, fn_001ECCE0 y fn_001ECEE0 deteniéndose si alguna devuelve
 * distinto de cero; pasa la dirección de una variable local de 4 bytes inicializada a cero a
 * fn_001ECB10 y fn_001ECCE0, y pasa su valor final a fn_001ECEE0.
 * Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001ED150(uint32_t a0)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    uint32_t r;

    U32(l, 0) = 0;
    r = fn_001EC470(a0);
    if (r == 0) {
        r = fn_001EC820(a0);
        if (r == 0) {
            r = fn_001ECB10(a0, l);
            if (r == 0) {
                r = fn_001ECCE0(l, a0);
                if (r == 0) {
                    r = fn_001ECEE0(U32(l, 0), a0);
                }
            }
        }
    }
    xb_local_fin(sp);
    return r;
}
