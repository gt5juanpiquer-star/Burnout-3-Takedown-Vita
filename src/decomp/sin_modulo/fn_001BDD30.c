// @difftest args=edi:ptr,ebx:idx4 ret=u32 calls=fn_0021C6C0:s0|fn_0021C5E0:s0:ret6|fn_0021C5F0:s0,s1:vobj cases=3000
/* 0x001BDD30 — busca en la colección de o (+0x3F0) el elemento cuyo primer campo vale k y devuelve la
 * dirección de su bloque +0x198 (0 si no está): prepara la colección (fn_0021C6C0) y la recorre con
 * fn_0021C5F0(colección, i), releyendo el número de elementos (fn_0021C5E0) en cada vuelta.
 * Convención: o en EDI, k en EBX; los tres llamados son cdecl; devuelve EAX. */
/* NOMBRE: (sin nombre) — busca en la colección de o (+0x3F0) el elemento cuyo primer campo vale k y devuelve la * dirección de su bloque +0x198 (0 si no está): prepara la colección (fn_0021C6C0) y la recorre con * fn_0021C5F0(colección, i), releyendo el número de e */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001BDD30(uint32_t o, uint32_t k)
{
    XB_COV(1054);
    XB_SIN_ENT("fn_001BDD30"); /* SINENT */
    int32_t i = 0;
    uint32_t e;
    fn_0021C6C0(U32(o, 0x3F0));
    if (fn_0021C5E0(U32(o, 0x3F0)) <= 0) return 0;
    do {
        e = fn_0021C5F0(U32(o, 0x3F0), (uint32_t)i);
        if (e && U32(e, 0) == k) return e + 0x198;
        i++;
    } while (i < fn_0021C5E0(U32(o, 0x3F0)));
    return 0;
}
