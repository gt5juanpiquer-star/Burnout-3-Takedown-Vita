// @difftest args=s0:ptr ret=u32 globales=D_007597B0:idx4 mascara=fn_001E1AD0.0:0 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8|fn_001DEA80:|fn_001DB450:s0,s1
/* 0x001DB510 — comprueba el estado global en 0x007597B0 (debe ser 1) y el puntero p; si alguno
 * falla, registra un error (0x80000001 o 0x80000016) mediante fn_00208B80 y fn_001E1AD0. Si son
 * válidos, comprueba fn_001DEA80() y llama a fn_001DB450(p); si este devuelve éxito, actualiza el
 * estado global a 2 y devuelve su resultado. Convención: p en la pila (cdecl), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DB510(uint32_t p)
{
    if (U32(0x007597B0, 0) != 1) {
        uint32_t sp = xb_pila_sp;
        uint32_t l = xb_local(8);
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000001u);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }
    if (!p) {
        uint32_t sp = xb_pila_sp;
        uint32_t l = xb_local(8);
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000016u);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }
    uint32_t reg_esi = fn_001DEA80();
    if (reg_esi) {
        /* fn_001DB450 recibe esi (objeto de motor) oculto + p en pila */
        uint32_t res = ((uint32_t(*)(uint32_t, uint32_t))(uintptr_t)fn_001DB450)(reg_esi, p);
        if (res) {
            U32(0x007597B0, 0) = 2;
        }
        return res;
    }
    return 0;
}
