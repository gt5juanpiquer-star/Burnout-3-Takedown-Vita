// @difftest ret=u32 mascara=fn_001DB510.0:0 calls=fn_001DB5C0:s0,s1,s2|fn_001DB510:s0:lee0.4|fn_001DB0B0:|fn_001DB180:|fn_001DB1E0:
/* 0x001F5A80 — comprueba el estado global en 0x0041B7E0; si es cero, inicializa mediante
 * fn_001DB5C0 con el manejador en 0x0041B7D4 y sondea fn_001DB510 pasando una variable
 * local inicializada a 1; si tiene éxito y fn_001DB0B0 se cumple retorna 1, o en caso contrario
 * finaliza con fn_001DB180 y fn_001DB1E0 retornando 0.
 * Convención: cdecl sin argumentos, retorno en EAX (uint32_t). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5A80(void)
{
    if (U32(0x0041B7E0, 0) != 0) {
        return 1;
    }
    if (fn_001DB5C0(U32(0x0041B7D4, 0), 0, 0x400) == 0) {
        return 0;
    }
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(4);
    U32(l, 0) = 1;
    if (fn_001DB510(l) != 0) {
        if (fn_001DB0B0() != 0) {
            xb_local_fin(sp);
            return 1;
        }
        fn_001DB180();
    }
    fn_001DB1E0();
    xb_local_fin(sp);
    return 0;
}
