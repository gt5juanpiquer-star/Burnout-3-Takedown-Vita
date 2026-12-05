// @difftest args=esi:ptr,eax:ptr ret=void campos=a0+0x204:ptr calls=fn_0002C1D0:eax:f32
/* 0x00100080 — fija la velocidad de un objeto: guarda v (xyz) en +0xB0; si |v|² es menor que
 * D_003B1CDC, rapidez (+0xBC) 0 y dirección (+0xC0) la de su orientación (+0x204 → +0x20); si no,
 * la dirección es v normalizado (fn_0002C1D0 in situ) y la rapidez su longitud.
 * Convención: objeto en ESI, v en EAX (alineados a 16). */
/* NOMBRE: (sin nombre) — magnitude; +0xC0 the unit travel direction (written by FUN_000FFC80). || FUN_000FFC80 refreshes speed=|vel| and dir=vel/|vel| (at-row when stopped). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00100080(uint32_t o, uint32_t v)
{
    XB_COV(307);
    XB_SIN_ENT("fn_00100080"); /* SINENT */
    float x = F32(v, 0), y = F32(v, 4), z = F32(v, 8);
    int k;
    U32(o, 0xB0) = U32(v, 0);
    U32(o, 0xB4) = U32(v, 4);
    U32(o, 0xB8) = U32(v, 8);
    if (F32(0x003B1CDC, 0) > (x * x + y * y) + z * z) {
        F32(o, 0xBC) = 0.0f;
        for (k = 0; k < 16; k += 4) U32(o, 0xC0 + k) = U32(U32(o, 0x204), 0x20 + k);
        return;
    }
    for (k = 0; k < 16; k += 4) U32(o, 0xC0 + k) = U32(v, k);
    F32(o, 0xBC) = fn_0002C1D0(o + 0xC0);
}
