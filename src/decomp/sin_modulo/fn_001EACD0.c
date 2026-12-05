// @difftest args=s0:ptr ret=u32 mascara=fn_001E1AD0.0:0 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 zonas=8 cases=1500 min=100
/* 0x001EACD0 — rellena el descriptor dest (s0) con la configuración actual: si dest es 0 o no coincide con 0x759664+[0x759598]
 * registra un error (fn_00208B80 con 0x80000016/0x80000018 y fn_001E1AD0) y devuelve 0; con el modo 3 copia 11 dwords desde
 * 0x759664+[0x759598]; en otro caso escribe los valores por defecto (7,2,5,6,1,1,2,-1,...). Devuelve dest. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EACD0(uint32_t dest)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(8);
    uint32_t i, src;

    if (dest == 0) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000016u);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }

    if (U32(0x007597B0, 0) == 3) {
        src = U32(0x00759598, 0) + 0x00759664u;
        for (i = 0; i < 11; i++) U32(dest, i * 4) = U32(src, i * 4);
        xb_local_fin(sp);
        return dest;
    }

    if (dest != U32(0x00759598, 0) + 0x00759664u) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x80000018u);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }

    U32(dest, 0x04) = 2;
    U32(dest, 0x1C) = 2;
    U32(dest, 0x10) = 0;
    U32(dest, 0x24) = 0;
    U32(dest, 0x00) = 7;
    U32(dest, 0x08) = 5;
    U32(dest, 0x0C) = 6;
    U32(dest, 0x14) = 1;
    U32(dest, 0x18) = 1;
    U32(dest, 0x20) = 0xFFFFFFFFu;
    U32(dest, 0x28) = 0xFFFFFFFFu;
    xb_local_fin(sp);
    return dest;
}
