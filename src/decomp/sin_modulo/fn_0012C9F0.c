// @difftest args=esi:ptr ret=void calls=fn_0012C7F0:eax,s0:pop mascara=1:0 cases=4000 min=400
/* 0x0012C9F0 — marca las ruedas que tocan una pieza dañada: el modelo del vehículo (+0x10 → +0x40)
 * tiene n ruedas (+0x16B6) y un punto (+0x168C, vec4 alineado); para cada rueda k aún no marcada en
 * el byte +0x1016 del estado (+0x14), copia el punto a un local (pila Xbox), busca la pieza más
 * cercana (fn_0012C7F0) y, si el daño de esa pieza (+0xF90 + 4·pieza, índice de 8 bits) supera
 * D_003B1B10, pone el bit k. El punto no avanza entre ruedas. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — marca las ruedas que tocan una pieza dañada: el modelo del vehículo (+0x10 → +0x40) * tiene n ruedas (+0x16B6) y un punto (+0x168C, vec4 alineado); para cada rueda k aún no marcada en * el byte +0x1016 del estado (+0x14), copia el punto a u */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern float D_003B1B10;

void fn_0012C9F0(uint32_t o)
{
    XB_COV(480);
    XB_SIN_ENT("fn_0012C9F0"); /* SINENT */
    uint32_t m = U32(U32(o, 0x10), 0x40), p, sp, t, e, k;
    uint8_t n = U8(m, 0x16B6), b = 1;
    int32_t c;
    float u;
    p = U32(m, 0x168C);
    if (!n) return;
    u = D_003B1B10;
    c = n;
    do {
        e = U32(o, 0x14);
        if (!(U8(e, 0x1016) & b)) {
            sp = xb_pila_sp;
            t = xb_local(0x10);
            for (k = 0; k < 4; k++) U32(t, k * 4) = U32(p, k * 4);
            k = (uint8_t)fn_0012C7F0(o, t);
            xb_local_fin(sp);
            e = U32(o, 0x14);
            if (F32(e, k * 4 + 0xF90) > u) U8(e, 0x1016) |= b;
        }
        b <<= 1;
    } while (--c);
}
