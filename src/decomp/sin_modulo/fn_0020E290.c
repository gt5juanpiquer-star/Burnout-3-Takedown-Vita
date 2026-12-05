// @difftest ret=u32 calls=fn_001F8EA0:s0,s1,s2|fn_001F91B0:s0,s1,s2,s3,s4,s5|fn_0020E010:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_0020FD00:|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x0020E290 — crea un objeto con fn_001F91B0(fn_001F8EA0(0, 0x36EDC8, 0), 0xC, 0x41CE68, 0x41CE50, 0x41CEC4, 0x3080E);
 * si falla devuelve 0; si no llama fn_0020E010, registra tablas con fn_001F8F00(obj, 0x3C3C50, 0x1A, 0x3C3EC0, 0x1B)
 * y, si fn_0020FD00 devuelve algo, fn_001F88B0(obj, ese) y marca 0x41CED0 = 1 devolviendo obj; en caso contrario
 * destruye el objeto con fn_001F8D00 y devuelve 0. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020E290(void)
{
    uint32_t h = fn_001F8EA0(0, 0x0036EDC8u, 0);
    uint32_t esi = fn_001F91B0(h, 0xC, 0x0041CE68u, 0x0041CE50u, 0x0041CEC4u, 0x3080Eu);
    if (!esi) {
        return 0;
    }
    fn_0020E010(esi);
    if (fn_001F8F00(esi, 0x003C3C50u, 0x1A, 0x003C3EC0u, 0x1B)) {
        uint32_t r = fn_0020FD00();
        if (r) {
            fn_001F88B0(esi, r);
            U32(0x0041CED0, 0) = 1;
            return esi;
        }
    }
    fn_001F8D00(esi);
    return 0;
}

