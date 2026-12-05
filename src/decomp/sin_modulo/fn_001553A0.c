// @difftest args=s0:u32,s1:u32,s2:ptr ret=void calls=fn_00158980:s0,s1|fn_001589E0:eax|fn_002435C5:s0,s1,s2,s3,s4,s5 globales=D_0045BD7C:idx4 min=300
/* 0x001553A0 — compone el texto de un marcador: busca el identificador (a, b) (fn_00158980; el
 * original apila también D_003ECCB8, que nadie lee), lo clasifica (fn_001589E0) y escribe en buf, con el formato D_003AF564, D_003ECCA8,
 * el texto del estado del disco (D_003ECCC8[D_0045BD7C]) y el de la clase (D_003ECCBC[clase]).
 * Convención: a, b y buf en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — else if ((rng() & 7) == 0) FUN_00155060(trk, path); /* region bank * / || `FUN_00155060` picks the region bank (`DJAS`/`DJEU`/`DJUS`) via */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const uint32_t D_003ECCA8, D_003ECCBC[], D_003ECCC8[];
extern const uint8_t D_003AF564[];
extern uint32_t D_0045BD7C, D_003ECCB8;

void fn_001553A0(uint32_t a, uint32_t b, uint32_t buf)
{
    XB_COV(657);
    XB_SIN_ENT("fn_001553A0"); /* SINENT */
    uint32_t k = fn_001589E0((uint32_t)fn_00158980(a, b)), t;
    t = U32(XA(D_003ECCBC), k * 4);
    fn_002435C5(buf, XA(D_003AF564), D_003ECCA8, D_003ECCC8[D_0045BD7C], t, D_003ECCB8);   /* el 4.º %s es el D_003ECCB8 que el original deja apilado tras el add esp,8 */
}
