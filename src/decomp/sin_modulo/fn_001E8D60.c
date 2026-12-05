// @difftest args=s0:ptr ret=u32 campos=a0+4:ptr calls=fn_001E8CE0:eax,ecx,s0 cases=6000 min=300
/* 0x001E8D60 — recorre una lista enlazada a partir de obj->+4->+8 llamando a fn_001E8CE0 para cada
 * nodo pasando el nodo anterior (o 0), guarda el dato del primer nodo en obj->+8, y finalmente
 * llama a fn_001E8CE0 con la cabecera (obj->+4); limpia obj->+0x14 y obj->+0x18 y devuelve 1 si
 * todas las llamadas tuvieron éxito, o 0 si alguna falló.
 * Convención: argumento en la pila (ret 0 / cdecl), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E8D60(uint32_t obj)
{
    uint32_t edi = 0;
    uint32_t esi;

    U32(obj, 0x14) = 0;
    esi = U32(U32(obj, 4), 8);
    while (esi != 0) {
        if (!fn_001E8CE0(esi, obj, edi)) {
            return 0;
        }
        if (edi == 0) {
            U32(obj, 8) = U32(esi, 0);
        }
        edi = esi;
        esi = U32(esi, 8);
    }

    esi = U32(obj, 4);
    if (!fn_001E8CE0(esi, obj, edi)) {
        return 0;
    }
    if (edi == 0) {
        U32(obj, 8) = U32(esi, 0);
    }
    U32(obj, 0x18) = 0;
    return 1;
}
