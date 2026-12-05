// @difftest ret=u32 globales=D_00759674:vfn mascara=fn_001E1AD0.0:0 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8|fn_001E1EB0:s0,s1|fn_001DFDE0:s0
/* 0x001DB0B0 — inicializa o consulta un dispositivo/controlador a través del callback indirecto
 * en 0x00759674 con comando 2; si devuelve 0 registra el fallo (fn_00208B80, fn_001E1AD0) y retorna 0;
 * si tiene éxito y fn_001E1EB0 es verdadero, llama a fn_001DFDE0, envía comando 0x11, asigna 3 a
 * 0x007597B0 y retorna 1; en caso contrario prueba comando 3 y si da 0 registra el fallo.
 * Convención: cdecl / sin argumentos (void), devuelve uint32_t en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_759674_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DB0B0(void)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);

    if (XFN(fn_759674_t, U32(0x00759674, 0))(2, 0, 0, 0) == 0) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x18);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }

    if (fn_001E1EB0(0x003C0BF0, 0x00759660) != 0) {
        fn_001DFDE0(U32(0x00759670, 0));
        XFN(fn_759674_t, U32(0x00759674, 0))(0x11, 0, 0, 0);
        U32(0x007597B0, 0) = 3;
        xb_local_fin(sp);
        return 1;
    }

    if (XFN(fn_759674_t, U32(0x00759674, 0))(3, 0, 0, 0) == 0) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x18);
        fn_001E1AD0(l);
    }

    xb_local_fin(sp);
    return 0;
}
