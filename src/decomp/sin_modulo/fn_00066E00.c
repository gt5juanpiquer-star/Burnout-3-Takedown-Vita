// @difftest args=s0:idx8,s1:u32,s2:idx8,s3:u32 ret=void globales=D_004D5730:ptr calls=fn_00073CE0:s0:pop
/* 0x00066E00 — despacha un comando o evento según el primer parámetro (a0): si es 3, llama a
 * fn_00073CE0 pasando la cadena/recurso 0x0055A364; si es 5 y el tercer parámetro (a2) es 2, llama
 * al método virtual en offset 0x18 del subsistema en +0x1B8 del gestor global D_004D5730. En
 * cualquier otro caso no hace nada.
 * Convención: 4 argumentos en la pila (ret 0x10): s0, s1, s2, s3. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_v18_t)(uint32_t);

void fn_00066E00(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    switch (a0) {
    case 3:
        fn_00073CE0(0x0055A364);
        break;
    case 5:
        if (a2 == 2) {
            uint32_t obj = U32(U32(0x004D5730, 0), 0x1B8);
            XFNV(fn_v18_t, U32(U32(obj, 0), 0x18))(obj);
        }
        break;
    }
}
