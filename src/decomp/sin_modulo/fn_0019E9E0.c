// @difftest args=s0:ptr,s1:s32,s2:ptr,s3:ptr ret=u32 min=250
/* 0x0019E9E0 — entre los tramos del grupo (bytes +6 = ruta, +0x1E = índice; n en +0x48), el de
 * menor valor > lim en la tabla de distancias de su ruta (D_00613BD4, rutas de 0x118 bytes). Devuelve la ruta
 * (D_00613B94 + r·0x118) o 0, y deja índice y valor en *idx y *val. Convención: los cuatro en
 * la pila (cdecl). */
/* NOMBRE: (sin nombre) — returns the binding with the largest `start_row <= row` (and `FUN_0019E640` || `FUN_0019E5B0` and `FUN_0019E640` under Unicorn against the recovered model */
#include "decomp/decomp.h"

extern uint8_t D_00613B94[], D_00613BD4[];

uint32_t fn_0019E9E0(uint32_t g, int32_t lim, uint32_t idx, uint32_t val)
{
    XB_COV(881);
    XB_SIN_ENT("fn_0019E9E0"); /* SINENT */
    int32_t mejor = 16000, k;
    uint32_t ruta = 0xFFFFFFFFu;
    U32(idx, 0) = 0xFFFFFFFFu;
    for (k = 0; k < U8(g, 0x48); k++) {
        uint8_t r = U8(g, 6 + k), t = U8(g, 0x1E + k);
        int32_t v = S32(U32(U32(D_00613BD4, r * 0x118), 4), t * 4);
        if ((lim < v) && (v < mejor)) { U32(idx, 0) = t; ruta = r; mejor = v; }
    }
    S32(val, 0) = mejor;
    if ((int32_t)ruta >= 0) return ruta * 0x118u + XA(D_00613B94);
    return 0;
}
