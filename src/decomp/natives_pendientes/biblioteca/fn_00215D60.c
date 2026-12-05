// @difftest ret=u32 globales=D_0041D118:vfn,D_0041D11C:u32,D_0041D1B8:u32 calls=fn_00215950:edx,s0,s1,s2|fn_002435C0:
/* 0x00215D60 — si fn_00215950(0,0,'open') acierta y el reloj (fn_002435C0) ya alcanzó D_0041D1B8, lo adelanta 5;
 * después recorre la tabla de 16 pares {callback,arg} en 0x41D118..0x41D198 y llama a cada callback no nulo
 * con (arg, reloj). Devuelve EAX final: último valor calculado (resultado del último callback, o t+5, o 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb2_t)(uint32_t, uint32_t);

uint32_t fn_00215D60(void)
{
    uint32_t eax = fn_00215950(0, 0x6F70656Eu, 0, 0);
    if (eax) {
        eax = fn_002435C0();
        if (eax < U32(0x0041D1B8, 0)) {
            return eax;
        }
        eax = fn_002435C0() + 5;
        U32(0x0041D1B8, 0) = eax;
    }
    for (uint32_t esi = 0x0041D118u; (int32_t)esi < (int32_t)0x0041D198u; esi += 8) {
        if (U32(esi, 0)) {
            uint32_t t = fn_002435C0();
            eax = XFN(cb2_t, U32(esi, 0))(U32(esi, 4), t);
        }
    }
    return eax;
}
