// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:f32,xmm0:f32 ret=u32 calls=fn_00011900:xmm0,eax,s0:ptr:esc2.64 enlazar=fn_000116E0 mascara=fn_00011900.2:0
/* 0x00129A40 — gira la matriz o (filas de 16 bytes) alrededor de su punto pivote a distancia t a lo
 * largo de su eje z: obtiene la rotación de q (fn_00011900, a un local de la pila Xbox), multiplica
 * la parte 3×3 de o (con fila 3 nula) por ella (fn_000116E0, a otro local) y deja en out las filas
 * 0–2 del producto y la traslación (o.fila3 + o.fila2·t) − producto.fila2·t. Devuelve out.
 * Convención: o en EAX (alineado), out, q y t en la pila (ret 0xC) y el ángulo en XMM0, que pasa sin
 * tocar a fn_00011900 (ángulo en XMM0, eje q en EAX, salida en la pila (cdecl); devuelve la salida). */
/* NOMBRE: (sin nombre) — gira la matriz o (filas de 16 bytes) alrededor de su punto pivote a distancia t a lo * largo de su eje z: obtiene la rotación de q (fn_00011900, a un local de la pila Xbox), multiplica * la parte 3×3 de o (con fila 3 nula) por ella (fn_0001 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00129A40(uint32_t o, uint32_t out, uint32_t q, float t, float ang)
{
    XB_COV(468);
    XB_SIN_ENT("fn_00129A40"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0xC0), a = l, n = l + 0x40, r = l + 0x80, m, k;
    float z[4], w[4];
    m = fn_00011900(ang, q, r);
    for (k = 0; k < 16; k++) U32(n, k * 4) = U32(m, k * 4);
    for (k = 0; k < 4; k++) z[k] = F32(o, 0x20 + k * 4) * t;
    for (k = 0; k < 4; k++) w[k] = F32(o, 0x30 + k * 4);
    for (k = 0; k < 8; k++) U32(a, k * 4) = U32(o, k * 4);
    for (k = 0; k < 4; k++) U32(a, 0x20 + k * 4) = U32(o, 0x20 + k * 4);
    for (k = 0; k < 4; k++) F32(a, 0x30 + k * 4) = 0.0f;
    fn_000116E0(a, r, n);
    for (k = 0; k < 12; k++) U32(a, k * 4) = U32(r, k * 4);
    for (k = 0; k < 4; k++) F32(a, 0x30 + k * 4) = (w[k] + z[k]) - F32(r, 0x20 + k * 4) * t;
    for (k = 0; k < 16; k++) U32(out, k * 4) = U32(a, k * 4);
    xb_local_fin(sp);
    return out;
}
