// @difftest args=esi:ptr ret=u32 calls=fn_00153650:ebx|fn_001F5BD0|fn_001CDB20:s0:pop|fn_001CC480:eax|fn_001CE5B0:ebx|fn_001F5C00
/* 0x001359E0 — secuencia de cierre de la partida del objeto o: efecto de +0x62D8 (fn_00153650),
 * audio de EA (fn_001F5BD0), red de +0x534 (fn_001CDB20), +0x2DC4 (fn_001CC480), +8
 * (fn_001CE5B0) y termina en fn_001F5C00, cuyo resultado devuelve. Convención: o en ESI. */
/* NOMBRE: CGtSoundManager__StopAll [shipa-2:community] — secuencia de cierre de la partida del objeto o: efecto de +0x62D8 (fn_00153650), * audio de EA (fn_001F5BD0), red de +0x534 (fn_001CDB20), +0x2DC4 (fn_001CC480), +8 * (fn_001CE5B0) y termina en fn_001F5C00, cuyo resultado devuelve. Convenci */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001359E0(uint32_t o)
{
    XB_COV(513);
    XB_SIN_ENT("fn_001359E0"); /* SINENT */
    fn_00153650(o + 0x62D8);
    fn_001F5BD0();
    fn_001CDB20(o + 0x534);
    fn_001CC480(o + 0x2DC4);
    fn_001CE5B0(o + 8);
    return fn_001F5C00();
}
