// @difftest args=edi:ptr,esi:ptr,s0:ptr ret=u32 calls=fn_00013D60:eax,s0,s1:ret0:esc0.16 mascara=fn_00013D60.0:0 globales=D_004D0B00:u32,D_004D1750:u32 campos=a0+0x1580:=a0,a0+0x27D0:idx2 cases=3000 min=300
/* 0x0017EB90 — punto v del coche o empujado hacia delante: si su jugador (+0x27D0 del objeto +0x1580)
 * tiene el bit 5 de su registro (D_004D0B00 + jugador·0xC50) y la z de v en el espacio del coche
 * (matriz +0x70, fn_00013D60 en un temporal) pasa de D_003B1AA0, out = v + velocidad (+0x20 del objeto
 * +0x204) · D_003B1A80; si no, out = v. Devuelve out. Convención: o en EDI, v en ESI, out en la pila
 * (cdecl); devuelve EAX. (La dirección del temporal no se compara.) */
/* NOMBRE: (sin nombre) — punto v del coche o empujado hacia delante: si su jugador (+0x27D0 del objeto +0x1580) * tiene el bit 5 de su registro (D_004D0B00 + jugador·0xC50) y la z de v en el espacio del coche * (matriz +0x70, fn_00013D60 en un temporal) pasa de D_0 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1AA0, D_003B1A80;

uint32_t fn_0017EB90(uint32_t o, uint32_t v, uint32_t out)
{
    XB_COV(764);
    XB_SIN_ENT("fn_0017EB90"); /* SINENT */
    uint32_t sp = xb_pila_sp, t = xb_local(0x10), w, i;
    float s;
    if (U32(U32(U32(o, 0x1580), 0x27D0) * 0xC50 + 0x004D0B00u, 0) & 0x20) {
        fn_00013D60(t, o + 0x70, v);
        if (F32(t, 8) > D_003B1AA0) {
            s = D_003B1A80;
            w = U32(o, 0x204) + 0x20;
            for (i = 0; i < 16; i += 4) F32(out, i) = F32(v, i) + F32(w, i) * s;
            xb_local_fin(sp);
            return out;
        }
    }
    for (i = 0; i < 16; i += 4) U32(out, i) = U32(v, i);
    xb_local_fin(sp);
    return out;
}
