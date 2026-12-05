// @difftest args=esi:ptr ret=void calls=fn_003024BF:s0,s1:pop mascara=0:0 campos=a0+0xC0:idx4
/* 0x001560F0 — crea el flujo de sonido del efecto o: si está en el estado 1 (+0xC0) solo marca el
 * bit 0x20 de +0xC4 (crear más tarde); si no, rellena un descriptor local de 16 bytes {0, +0x98, 0,
 * 0x10000} (en la pila Xbox), crea el flujo con la función de DirectSound 0x003024BF(descriptor,
 * &o+0x94) y pasa al estado 2. En el banco el descriptor no se compara (está en la pila).
 * Convención: o en ESI. */
/* NOMBRE: (sin nombre) — crea el flujo de sonido del efecto o: si está en el estado 1 (+0xC0) solo marca el * bit 0x20 de +0xC4 (crear más tarde); si no, rellena un descriptor local de 16 bytes {0, +0x98, 0, * 0x10000} (en la pila Xbox), crea el flujo con la funció */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001560F0(uint32_t o)
{
    XB_COV(674);
    XB_SIN_ENT("fn_001560F0"); /* SINENT */
    uint32_t sp = xb_pila_sp, d = xb_local(0x10);
    U32(d, 4) = 0;
    U32(d, 8) = 0;
    U32(d, 0xC) = 0;
    U32(d, 0) = 0;
    if (U32(o, 0xC0) == 1) {
        U32(o, 0xC4) |= 0x20;
        xb_local_fin(sp);
        return;
    }
    U32(d, 4) = U32(o, 0x98);
    U32(d, 0xC) = 0x10000;
    fn_003024BF(d, o + 0x94);
    U32(o, 0xC0) = 2;
    xb_local_fin(sp);
}
