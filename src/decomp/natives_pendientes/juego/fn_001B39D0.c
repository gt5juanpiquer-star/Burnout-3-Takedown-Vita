// @difftest args=ecx:ptr,s0:u32,s1:ptr,s2:u32 ret=u32 campos=a0+0x148:ptr calls=fn_001B3CF0:edx,ecx|fn_001D1891:s0:pop|fn_001B3D30:eax
/* 0x001B39D0 — configura e inicializa la apertura de un recurso o archivo en un objeto: pasa la ruta (s1) a
 * fn_001B3CF0, guarda s0 en +8, limpia +0x24, +0x18 y +0x1C, y almacena (s2 & 0x10) en +0x28. Si dicho bit
 * está activo, marca +0x140 = 1, notifica el evento (+0x10 del padre en +0x148) mediante fn_001D1891 y devuelve 0.
 * En caso contrario, llama a fn_001B3D30 para abrirlo; si tiene éxito y el padre define una función callback en
 * +0x24, la invoca con el descriptor obtenido y el contexto (+0x28 del padre), devolviendo el descriptor.
 * Convención: objeto en ECX; s0, s1 (ruta) y s2 (flags) en la pila (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"


typedef void (*fn_001B39D0_cb_t)(uint32_t handle, uint32_t ctx);

uint32_t fn_001B39D0(uint32_t obj, uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t flags;

    fn_001B3CF0(obj, b);
    U32(obj, 8) = a;
    flags = c & 0x10;
    U32(obj, 0x24) = 0;
    U32(obj, 0x18) = 0;
    U32(obj, 0x1C) = 0;
    U32(obj, 0x28) = flags;

    if (flags != 0) {
        uint32_t parent = U32(obj, 0x148);
        U32(obj, 0x140) = 1;
        fn_001D1891(U32(parent, 0x10));
        return 0;
    } else {
        uint32_t res = fn_001B3D30(obj);
        if (res != 0) {
            uint32_t parent = U32(obj, 0x148);
            uint32_t cb = U32(parent, 0x24);
            if (cb != 0) {
                XFN(fn_001B39D0_cb_t, cb)(res, U32(parent, 0x28));
            }
        }
        return res;
    }
}
