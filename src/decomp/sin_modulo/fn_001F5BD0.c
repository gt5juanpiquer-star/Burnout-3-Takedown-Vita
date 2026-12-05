// @difftest ret=u32 calls=fn_001FC180:|fn_001F61F0::u32|fn_001F6000:s0,s1|fn_001FC730:
/* 0x001F5BD0 — inicialización de subsistema de biblioteca: fija la bandera global en
 * 0x0041B7DC a 1, llama a fn_001FC180, pasa el resultado de fn_001F61F0() y 0 a fn_001F6000 y salta
 * en cola a fn_001FC730. Convención: void(void). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5BD0(void)
{
    U32(0x0041B7DC, 0) = 1;
    fn_001FC180();
    fn_001F6000(fn_001F61F0(), 0);
return fn_001FC730();
}
