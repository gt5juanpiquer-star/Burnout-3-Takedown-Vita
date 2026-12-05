// @difftest args=edi:ptr,s0:u32 ret=u32 campos=a0+0xD:idx2 calls=fn_001DEBD0:s0,s1,s2:esc2.16 mascara=fn_001DEBD0.2:0 finitos=1 cases=1500 min=150
/* 0x0002F480 — coloca el sonido a del objeto EDI: arma el vector (0, 0, +0, +4) en la pila, llama a
 * fn_001DEBD0 para los dos recursos (+0xF0 con +0x370 y, si hay, +0xF4 con +0x374) del juego a (cada juego de 0xA0 bytes)
 * y copia las dos últimas palabras del vector a +0x108/+0x10C, +0x390 a +0x110, D_003B1CAC/D_003B1BDC (según +0xD)
 * a +0x104 y D_003B1B28/D_003B1A4C a +0x100. Pone +0x50 = (a ≠ 0) y lo devuelve.
 * Convención: objeto en EDI; a en la pila (ret 4). */
/* NOMBRE: (sin nombre) — coloca el sonido a del objeto EDI: arma el vector (0, 0, +0, +4) en la pila, llama a * fn_001DEBD0 para los dos recursos (+0xF0 con +0x370 y, si hay, +0xF4 con +0x374) del juego a (cada juego de 0xA0 bytes) * y copia las dos últimas palabra */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0002F480(uint32_t edi, uint32_t a)
{
    XB_COV(153);
    XB_SIN_ENT("fn_0002F480"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(16), esi, r;
    float x1, y;

    U32(v, 0) = 0;
    U32(v, 4) = 0;
    U32(v, 8) = U32(edi, 0);
    U32(v, 12) = U32(edi, 4);
    if (U8(edi, 0xD) != 0) {
        x1 = F32(0x003B1CACu, 0);
        y = F32(0x003B1B28u, 0);
    } else {
        x1 = F32(0x003B1BDCu, 0);
        y = F32(0x003B1A4Cu, 0);
    }
    esi = edi + a * 0xA0u;
    fn_001DEBD0(U32(esi, 0xF0), U32(edi, 0x370), v);
    if (U32(edi, 0x374) != 0)
        fn_001DEBD0(U32(esi, 0xF4), U32(edi, 0x374), v);
    U32(esi, 0x108) = U32(v, 8);
    U32(esi, 0x10C) = U32(v, 12);
    U32(esi, 0x110) = U32(edi, 0x390);
    r = (a != 0);
    F32(esi, 0x104) = x1;
    F32(esi, 0x100) = y;
    U32(edi, 0x50) = r;
    xb_local_fin(sp);
    return r;
}
