// @difftest ret=u32 calls=fn_001F91B0:s0,s1,s2,s3,s4,s5:ptr|fn_00209A70:esi|fn_001F8F00:s0,s1,s2,s3,s4|fn_00209250::ptr|fn_001F8D00:s0|fn_001F88B0:s0,s1
/* 0x00209CC0 — inicializa un recurso/objeto llamando a fn_001F91B0 con el puntero global D_007644F4
 * y varios parámetros; si se crea, llama a fn_00209A70, lo configura con fn_001F8F00 y obtiene un
 * manejador con fn_00209250 para asociarlo con fn_001F88B0. Si cualquier paso falla, libera el
 * recurso con fn_001F8D00 y retorna 0. Convención: cdecl sin argumentos (void), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00209CC0(void)
{
    uint32_t esi = fn_001F91B0(U32(0x007644F4, 0), 0xC, 0x0041CCD8, 0x0041CD34, 0x0041CD4C, 0x3080F);
    if (esi) {
        fn_00209A70(esi);
        if (fn_001F8F00(esi, 0x003C3598, 5, 0x003C3610, 5)) {
            uint32_t eax = fn_00209250();
            if (eax) {
                fn_001F88B0(esi, eax);
                return esi;
            }
        }
        fn_001F8D00(esi);
    }
    return 0;
}

