// @difftest args=s0:u32 ret=u32 calls=fn_0034EB30:s0:pop
/* 0x001DAF90 — actualiza D_0041AE7C si cambia respecto al argumento, invoca a
 * fn_0034EB30 y copia D_00360118 en D_0075DA80 devolviéndolo; si no cambia,
 * devuelve el argumento recibido. Convención: argumento en la pila (s0), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DAF90(uint32_t s0_0)
{
    if (U32(0x0041AE7C, 0) != s0_0) {
        uint32_t v;
        U32(0x0041AE7C, 0) = s0_0;
        fn_0034EB30(s0_0);
        v = U32(0x00360118, 0);
        U32(0x0075DA80, 0) = v;
        return v;
    }
    return s0_0;
}
