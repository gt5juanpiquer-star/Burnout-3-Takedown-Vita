// @difftest args=esi:ptr ret=void calls=fn_001CC7A0:eax,edi mascara=fn_001CC7A0.1:0 campos=a0+0x93D:idx4
/* 0x00152410 — actualiza los +0x93D emisores de sonido fijos de o: para cada k prepara en un local
 * (pila Xbox) la petición con la posición k (vec3 de +0x8EC + 12k), ceros, D_0039CFC8 en +0x1C,
 * D_003B1A80 ×2, D_003B1A7C, D_003B1A78/D_003B1A74, +0x40 = −1 y bucle, y actualiza su voz
 * (+0x91C + 4k) con fn_001CC7A0. El contador (byte) se relee en cada vuelta. Convención: o en ESI;
 * fn_001CC7A0 recibe la voz en EAX y la petición en EDI. */
/* NOMBRE: (sin nombre) — actualiza los +0x93D emisores de sonido fijos de o: para cada k prepara en un local * (pila Xbox) la petición con la posición k (vec3 de +0x8EC + 12k), ceros, D_0039CFC8 en +0x1C, * D_003B1A80 ×2, D_003B1A7C, D_003B1A78/D_003B1A74, +0x40 =  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1A80, D_003B1A78, D_003B1A74, D_003B1A7C, D_0039CFC8;

void fn_00152410(uint32_t o)
{
    XB_COV(617);
    XB_SIN_ENT("fn_00152410"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x48), v, p;
    uint8_t k;
    for (k = 0; k < U8(o, 0x93D); k++) {
        v = U32(o, (uint32_t)k * 4 + 0x91C);
        p = o + (uint32_t)k * 12 + 0x8EC;
        F32(l, 0xC) = 0.0f;
        F32(l, 0x10) = 0.0f;
        F32(l, 0x14) = 0.0f;
        F32(l, 0x34) = 0.0f;
        F32(l, 0x38) = D_003B1A78;
        U32(l, 0) = U32(p, 0);
        U32(l, 4) = U32(p, 4);
        U32(l, 8) = U32(p, 8);
        F32(l, 0x20) = D_003B1A80;
        F32(l, 0x24) = D_003B1A80;
        F32(l, 0x3C) = D_003B1A74;
        U32(l, 0x18) = 0;
        F32(l, 0x28) = D_003B1A7C;
        U32(l, 0x40) = 0xFFFFFFFFu;
        U8(l, 0x44) = 0;
        U8(l, 0x46) = 0;
        U8(l, 0x45) = 1;
        F32(l, 0x1C) = D_0039CFC8;
        fn_001CC7A0(v, l);
    }
    xb_local_fin(sp);
}
