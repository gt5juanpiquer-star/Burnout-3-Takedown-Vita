// @difftest ret=u32 globales=D_003C68C4:idx2 calls=fn_0024B9D6:s0,s1
/* 0x0024893A — inicializa hasta 36 ranuras en 0x003C68C0: para cada ranura cuyo estado (+4) es 1,
 * asigna un búfer de 0x1C bytes a partir de 0x0041D6D0, lo guarda en +0 y llama a
 * fn_0024B9D6(buf, 0xFA0); si la llamada falla, pone la ranura a 0 y devuelve 0; si todas tienen
 * éxito, devuelve 1. Convención: cdecl sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024893A(void)
{
    int32_t esi;
    uint32_t edi = 0x0041D6D0;
    for (esi = 0; esi < 0x24; esi++) {
        uint32_t entry = 0x003C68C0 + esi * 8;
        if (U32(entry, 4) == 1) {
            U32(entry, 0) = edi;
            edi += 0x1C;
            if (!fn_0024B9D6(U32(entry, 0), 0xFA0)) {
                U32(entry, 0) = 0;
                return 0;
            }
        }
    }
    return 1;
}
