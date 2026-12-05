// @difftest args=edx:ptr,edi:idx8 ret=void min=300
/* 0x0019DB00 — reubica una tabla de n punteros cargada del disco (base p): si n > 0 convierte en
 * punteros sus dos desplazamientos (+0 y +4) y después cada entrada no nula de la tabla de +4.
 * Convención: p en EDX, n en EDI. */
/* NOMBRE: (sin nombre) — by `FUN_0019D7A0 @0x0019D7D9 -> FUN_0019D760` against */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0019DB00(uint32_t p, int32_t n)
{
    XB_COV(863);
    XB_SIN_ENT("fn_0019DB00"); /* SINENT */
    int32_t i;
    uint32_t q;
    if (n) {
        uint32_t a = U32(p, 0) + p, b = U32(p, 4) + p;
        U32(p, 0) = a;
        U32(p, 4) = b;
    }
    for (i = 0; i < n; i++) {
        q = U32(p, 4) + (uint32_t)i * 4;
        if (U32(q, 0)) U32(q, 0) = U32(q, 0) + p;
    }
}
