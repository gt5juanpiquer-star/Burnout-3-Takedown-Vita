// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=u32 campos=a0+0x148:ptr calls=fn_001D1891:s0:pop|fn_001B3D90:esi,ecx,edi,s0:pop
/* 0x001B3A80 — inicia una operación (modo 2) en un objeto: establece +0x20 = 2 y limpia el byte +0x144. Si +0x28
 * es distinto de cero, fija +0x140 = 2, guarda los argumentos (a en +0x3c, b en +0x38), notifica al evento
 * del padre (+0x10 de +0x148) mediante fn_001D1891 y devuelve 0. En caso contrario, llama a fn_001B3D90(obj, a, b, 1);
 * si el estado en +0x24 pasa a 3 y el padre (+0x148) tiene función callback en +0x24, la invoca con (6, contexto en +0x28),
 * devolviendo el resultado de fn_001B3D90.
 * Convención: objeto en ECX; a y b en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"


typedef void (*fn_001B3A80_cb_t)(uint32_t code, uint32_t ctx);

uint32_t fn_001B3A80(uint32_t obj, uint32_t a, uint32_t b)
{
    U32(obj, 0x20) = 2;
    U8(obj, 0x144) = 0;

    if (U32(obj, 0x28) != 0) {
        uint32_t parent = U32(obj, 0x148);
        U32(obj, 0x140) = 2;
        U32(obj, 0x3c) = a;
        U32(obj, 0x38) = b;
        fn_001D1891(U32(parent, 0x10));
        return 0;
    } else {
        uint32_t res = fn_001B3D90(obj, a, b, 1);
        if (U32(obj, 0x24) == 3) {
            uint32_t parent = U32(obj, 0x148);
            uint32_t cb = U32(parent, 0x24);
            if (cb != 0) {
                XFN(fn_001B3A80_cb_t, cb)(6, U32(parent, 0x28));
            }
        }
        return res;
    }
}
