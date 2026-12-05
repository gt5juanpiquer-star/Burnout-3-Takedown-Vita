// @difftest args=esi:ptr ret=u32 campos=a0+0x28:idx4,a0+4:idx4,a0+8:ptr mascara=fn_001E1AD0.0:0 zonas=16 cases=3000 min=100 calls=fn_001EB350:edx|fn_001EB3C0:s0,s1:pop|fn_00208B80:s0|fn_001E1AD0:s0:lee0.8
/* 0x001EB5D0 — valida y reinicia el estado de un objeto (ESI): llama a fn_001EB350(esi), comprueba que el bloque de la entrada actual
 * (+0x28) está vacío (error 0x24), que las demás entradas de 0x28 bytes (+8, campo +0x1C) no lo están (error 0x22), llama a fn_001EB3C0 y
 * comprueba que todas tienen [p]==[p+4] (error 0x1C); si todo va bien pone +0x28 a 0 y devuelve el objeto, si no registra el
 * error con fn_00208B80/fn_001E1AD0 y devuelve 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EB5D0(uint32_t esi)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t pair = xb_local(8);
    uint32_t err = xb_local(8);
    uint32_t edx, ecx, eax, n, i, p;

    U32(pair, 0) = esi;
    U32(pair, 4) = 0;
    fn_001EB350(esi);
    (void)l;
    edx = U32(esi, 0x28);
    ecx = U32(esi, 8);
    eax = U32(ecx + edx * 0x28u + 0x1Cu, 0);
    if (U32(eax, 0) != 0) {
        U32(err, 0) = 1;
        U32(err, 4) = fn_00208B80(0x24);
        fn_001E1AD0(err);
        xb_local_fin(sp);
        return 0;
    }
    n = U32(esi, 4);
    for (i = 0; i < n; i++) {
        if (i != edx) {
            p = U32(ecx + 0x1Cu + i * 0x28u, 0);
            if (U32(p, 0) == 0) {
                U32(err, 0) = 1;
                U32(err, 4) = fn_00208B80(0x22);
                fn_001E1AD0(err);
                xb_local_fin(sp);
                return 0;
            }
        }
        n = U32(esi, 4);
    }
    fn_001EB3C0(pair, edx);
    n = U32(esi, 4);
    for (i = 0; i < n; i++) {
        p = U32(U32(esi, 8) + 0x1Cu + i * 0x28u, 0);
        if (U32(p, 0) != U32(p, 4)) {
            U32(err, 0) = 1;
            U32(err, 4) = fn_00208B80(0x1C);
            fn_001E1AD0(err);
            xb_local_fin(sp);
            return 0;
        }
        n = U32(esi, 4);
    }
    U32(esi, 0x28) = 0;
    xb_local_fin(sp);
    return esi;
}
