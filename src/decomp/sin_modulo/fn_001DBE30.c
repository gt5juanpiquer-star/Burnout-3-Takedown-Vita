// @difftest args=s0:ptr,s1:ptr ret=st0 finitos=1 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0 campos=a1+0x0:fr-4_4,a1+0x4:fr-4_4,a1+0x8:fr-4_4 cases=3000
/* 0x001DBE30 — RwV3dNormalize(out, in): l = sqrt((x² + y²) + z²); out = in · (l > 0 ? 1/sqrt(x² + y² + z²) : 0) (rsqrtss del original
 * con la raíz exacta, como lo hace la versión elevada); si no es l > 0 (y no es NaN) avisa del error 0x19 (RwErrorSet({1, rwerror(0x19)})).
 * Devuelve l en ST0 (float). cdecl. 29-nov: ~150 llamadas por fotograma en carrera (sonido 3D: 1F7BD0/1F7F50), ~1,2 ms/fot elevada. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_001DBE30(uint32_t out, uint32_t in)
{
    XB_COV(4464);
    float x = F32(in, 0), y = F32(in, 4), z = F32(in, 8), l2, l, k;
    l2 = (x * x + y * y) + z * z;
    l = sse_sqrt(l2);
    k = 0.0f < l ? 1.0f / sse_sqrt(l2) : 0.0f;
    F32(out, 0) = F32(in, 0) * k;
    F32(out, 4) = k * F32(in, 4);
    F32(out, 8) = F32(in, 8) * k;
    if (!(0.0f < l) && l == l) {
        uint32_t sp0 = xb_pila_sp, e = xb_local(8);
        U32(e, 0) = 1u;
        U32(e, 4) = fn_00208B80(0x19u);
        fn_001E1AD0(e);
        xb_local_fin(sp0);
    }
    return l;
}
