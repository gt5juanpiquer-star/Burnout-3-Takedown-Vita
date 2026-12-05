// @difftest args=eax:ptr ret=u8 calls=fn_00153650:ebx|fn_00155F40:esi campos=a0+0x544:idx8,a0+0xC8:idx8
/* 0x00153210 — detiene el gestor de sonido o: si su estado (+0x544) no es 6 lo para (fn_00153650);
 * copia la tabla de bytes D_004AE560 (44 entradas) al campo +0 de las entradas de 0x18 bytes de
 * D_003EC834; si el efecto de o+8 no está en el estado 6 (+0xC8) lo detiene (fn_00155F40) y
 * devuelve si ha quedado en el 6. Convención: o en EAX; devuelve AL. */
/* NOMBRE: (sin nombre) — `FUN_00152ED0` (the "apply music options" path) refreshes one field of */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_004AE560[], D_003EC834[];

uint8_t fn_00153210(uint32_t o)
{
    XB_COV(626);
    XB_SIN_ENT("fn_00153210"); /* SINENT */
    uint32_t i, k;
    if (U32(o, 0x544) != 6) fn_00153650(o);
    for (i = 0, k = 0; k < 0x420; i++, k += 0x18) U32(XA(D_003EC834), k) = U8(XA(D_004AE560), i);
    if (U32(o, 0xC8) == 6) return 1;
    fn_00155F40(o + 8);
    return U32(o, 0xC8) == 6;
}
