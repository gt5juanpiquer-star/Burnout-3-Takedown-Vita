// @difftest args=eax:ptr ret=u32 globales=D_004A2264:idx4 calls=fn_00243C30:s0,s1,s2|fn_00244F61:s0,s1,s2 mascara=fn_00243C30.0:0,fn_00244F61.0:0
/* 0x001B35B0 — busca un prefijo de unidad terminado en ':' (hasta 4 caracteres) en la ruta dada;
 * si lo encuentra, copia el prefijo con ':' y terminador nulo en un búfer local y lo busca
 * (fn_00244F61) en la tabla en 0x0049C4D0 (entradas de 5 bytes, D_004A2264 elementos); si coincide
 * con la entrada i devuelve D_0049C4C8[i]. Si no coincide o no tiene ':', devuelve D_004A226C.
 * Convención: ruta en EAX; devuelve U32 en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001B35B0(uint32_t path)
{
    uint32_t def_ret = U32(0x004A226C, 0);
    uint32_t i;

    for (i = 0; i < 4; i++) {
        if (U8(path, i) == 0x3A) {
            break;
        }
    }
    if (i >= 4) {
        return def_ret;
    }

    {
        uint32_t sp = xb_pila_sp;
        uint32_t buf = xb_local(16);
        uint32_t count = U32(0x004A2264, 0);
        uint32_t j, edi;

        fn_00243C30(buf, path, i + 1);
        U8(buf, i + 1) = 0;

        edi = 0x0049C4D0;
        for (j = 0; j < count; j++) {
            if (fn_00244F61(buf, edi, 4) == 0) {
                uint32_t ret = U32(0x0049C4C8, j * 4);
                xb_local_fin(sp);
                return ret;
            }
            edi += 5;
        }

        xb_local_fin(sp);
        return def_ret;
    }
}
