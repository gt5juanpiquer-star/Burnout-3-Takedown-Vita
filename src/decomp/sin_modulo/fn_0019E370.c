// @difftest args=esi:ptr,s0:ptr ret=void enlazar=fn_00011640,fn_00013D20,fn_00013CD0 campos=a0+0x20:idx4,a0+0x22:idx4,a0+0x24:idx4,a0+0x26:idx4,a0+0x28:=a0+0x100 cases=3000
/* 0x0019E370 — recoloca el punto o (+0..+8) respecto al tramo entre los puntos medios de dos pares de
 * nodos (índices u16 +0x20/+0x22 y +0x24/+0x26 en la tabla de vectores +0x28; 0xFFFF = ninguno):
 * con a = (n0 + n1)/D_003B1A48, b = (n2 + n3)/D_003B1A48 y d = normalizar(b − a), toma el pie de o en
 * la recta, s = a + d·((o − a)·d), y deja o a la misma distancia de p que antes pero en la dirección de
 * s − p: o = p + normalizar(s − p)·|o − p|. Convención: o en ESI, p en la pila (stdcall, ret 4). */
/* NOMBRE: (sin nombre) — recoloca el punto o (+0..+8) respecto al tramo entre los puntos medios de dos pares de * nodos (índices u16 +0x20/+0x22 y +0x24/+0x26 en la tabla de vectores +0x28; 0xFFFF = ninguno): * con a = (n0 + n1)/D_003B1A48, b = (n2 + n3)/D_003B1A48 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1A48;

void fn_0019E370(uint32_t o, uint32_t p)
{
    XB_COV(875);
    XB_SIN_ENT("fn_0019E370"); /* SINENT */
    uint32_t t, n0, n1, n2, n3, sp, d, a, r, q, i;
    float h, k;
    if (U16(o, 0x20) == 0xFFFF || U16(o, 0x22) == 0xFFFF || U16(o, 0x24) == 0xFFFF || U16(o, 0x26) == 0xFFFF) return;
    t = U32(o, 0x28);
    n0 = t + ((uint32_t)U16(o, 0x20) << 4);
    n1 = t + ((uint32_t)U16(o, 0x22) << 4);
    n2 = t + ((uint32_t)U16(o, 0x24) << 4);
    n3 = t + ((uint32_t)U16(o, 0x26) << 4);
    h = D_003B1A48;
    sp = xb_pila_sp;
    d = xb_local(0x10);
    a = xb_local(0x10);
    r = xb_local(0x10);
    q = xb_local(0x10);
    for (i = 0; i < 16; i += 4) {
        F32(a, i) = (F32(n0, i) + F32(n1, i)) / h;
        F32(d, i) = (F32(n2, i) + F32(n3, i)) / h - F32(a, i);
    }
    fn_00011640(d);
    for (i = 0; i < 16; i += 4) {
        F32(q, i) = F32(o, i);
        F32(r, i) = F32(o, i) - F32(a, i);
    }
    k = fn_00013D20(r, d);
    for (i = 0; i < 16; i += 4) {
        F32(q, i) = F32(q, i) - F32(p, i);
        F32(a, i) = (F32(a, i) + F32(d, i) * k) - F32(p, i);
    }
    fn_00011640(a);
    k = fn_00013CD0(q);
    for (i = 0; i < 12; i += 4) F32(o, i) = F32(p, i) + F32(a, i) * k;
    xb_local_fin(sp);
}
