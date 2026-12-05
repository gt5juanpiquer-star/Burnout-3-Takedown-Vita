// @difftest args=s0:u32,s1:u8,s2:u32 ret=u32 globales=D_007597B0:idx2 calls=fn_001E0D30:s0|fn_001E3E50:|fn_001E1430:s0|fn_001DF2B0:|fn_001E1B30:|fn_001DB220:|fn_001DDB20:|fn_001E1BB0:|fn_001E13C0:|fn_00020DD0:
/* 0x001DB5C0 — arranque del motor: instala los asignadores D_007597A4/A8 (1DAFC0/1DAFD0 si s1&1, si no 1E0DD0/1E0F00), llama fn_001E0D30(0 o 1),
 * guarda s2 en D_007597B4 y, si D_007597B0 == 0, encadena las inicializaciones fn_001E3E50, fn_001E1430(s0), fn_001DF2B0, fn_001E1B30,
 * fn_001DB220 y fn_001DDB20; si todas aciertan marca D_007597B0 = 1 y devuelve el último resultado; si falla alguna deshace lo hecho
 * (fn_001E1BB0 / fn_00020DD0 / fn_001E13C0 / fn_00020DD0) y devuelve 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DB5C0(uint32_t s0, uint32_t s1, uint32_t s2)
{
    if (s1 & 1) {
        U32(0x007597A4, 0) = 0x001DAFC0u;
        U32(0x007597A8, 0) = 0x001DAFD0u;
        fn_001E0D30(0);
    } else {
        U32(0x007597A4, 0) = 0x001E0DD0u;
        U32(0x007597A8, 0) = 0x001E0F00u;
        fn_001E0D30(1);
    }
    U32(0x007597B4, 0) = s2;
    if (U32(0x007597B0, 0) != 0) {
        return 0;
    }
    uint32_t r = fn_001E3E50();
    if (!r) {
        return 0;
    }
    r = fn_001E1430(s0);
    if (!r) goto f677;
    r = fn_001DF2B0();
    if (!r) goto f672;
    r = fn_001E1B30();
    if (!r) goto f66d;
    r = fn_001DB220();
    if (!r) goto f668;
    r = fn_001DDB20();
    if (!r) goto f668;
    U32(0x007597B0, 0) = 1;
    return r;
f668:
    fn_001E1BB0();
f66d:
    fn_00020DD0();
f672:
    fn_001E13C0();
f677:
    fn_00020DD0();
    return 0;
}
