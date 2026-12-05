// @difftest args=esi:ptr ret=u8 calls=fn_001CA1A0:eax,ebx
/* 0x001547A0 — suelta el recurso de o: si está bloqueado (bit 0x10 de +0x618) marca el bit 0x20
 * (liberar más tarde) y devuelve 0; si no, y tiene recurso (+0x5E4), lo devuelve a la lista de
 * D_0040BBC4 (fn_001CA1A0), borra +0x5E4, +0x5E8 y el bit 0x20; devuelve 1.
 * Convención: o en ESI; devuelve AL. */
/* NOMBRE: (sin nombre) — suelta el recurso de o: si está bloqueado (bit 0x10 de +0x618) marca el bit 0x20 * (liberar más tarde) y devuelve 0; si no, y tiene recurso (+0x5E4), lo devuelve a la lista de * D_0040BBC4 (fn_001CA1A0), borra +0x5E4, +0x5E8 y el bit 0x20;  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_0040BBC4[];

uint8_t fn_001547A0(uint32_t o)
{
    XB_COV(653);
    XB_SIN_ENT("fn_001547A0"); /* SINENT */
    uint32_t f = U32(o, 0x618);
    if (f & 0x10) {
        U32(o, 0x618) = f | 0x20;
        return 0;
    }
    if (U32(o, 0x5E4)) {
        fn_001CA1A0(U32(o, 0x5E4), XA(D_0040BBC4));
        f = U32(o, 0x618) & 0xFFFFFFDFu;
        U32(o, 0x5E4) = 0;
        U32(o, 0x5E8) = 0;
        U32(o, 0x618) = f;
    }
    return 1;
}
