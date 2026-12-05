// @difftest args=eax:u32,esi:ptr ret=u32 globales=D_0075979C:vfn campos=a1+0x4:idx4,a1+0x8:ptr,a1+0x14:ptr,a1+0x1C:ptr,a1+0x20:ptr virtuales=c3 mascara=fn_001E1AD0.0:0 zonas=16 cases=3000 min=100 minv=20 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8
/* 0x001EAEF0 — redimensiona el bloque de datos de un objeto (ESI): llama al callback de realloc 0x75979C(base, nuevo tamaño EAX, 0x1040409);
 * si falla registra el error 0x80000013 (fn_00208B80/fn_001E1AD0) y devuelve 0; si no, actualiza +0x20, +0x8 y +0x24 y suma el
 * desplazamiento (nueva base − vieja) a los punteros +0x14, +0x1C y a los seis campos +8..+0x1C de cada una de las +4 entradas de 0x28 bytes.
 * Devuelve 1. Registros: eax=tamaño, esi=objeto. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_75979c_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001EAEF0(uint32_t size, uint32_t esi)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t old = U32(esi, 0x20);
    uint32_t nw, delta, n, i, off, p, v;

    nw = XFN(fn_75979c_t, U32(0x0075979C, 0))(old, size, 0x01040409u);
    if (nw == 0) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000013u);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }
    n = U32(esi, 4);
    delta = nw - old;
    U32(esi, 0x20) = nw;
    U32(esi, 8) = nw;
    U32(esi, 0x24) = size;
    if (U32(esi, 0x14) != 0) U32(esi, 0x14) += delta;
    if (U32(esi, 0x1C) != 0) U32(esi, 0x1C) += delta;
    for (i = 0; i < n; i++) {
        for (off = 8; off <= 0x1C; off += 4) {
            p = U32(esi, 8) + i * 0x28u + off;
            v = U32(p, 0);
            if (v != 0) U32(p, 0) = v + delta;
        }
    }
    xb_local_fin(sp);
    return 1;
}
