// @difftest args=eax:ptr,ecx:u32,xmm1:f32,s0:f32 ret=void cases=4000
/* 0x00019A10 — temporizador de un estado con umbral (s: u16 +0 disparado, u16 +2 activo, f32 +4
 * último valor, f32 +8 tiempo restante). Activo: si v ≤ D_003A8298 se desactiva; si no, y con 'f',
 * descuenta del tiempo dt (v ≤ D_003B1AA8), dt·D_003B1A58 (v ≥ D_003A6D80) o dt por una rampa lineal
 * entre ambos; al pasar de 0 marca +0 y suma D_003A6D74 (sin bajar de 0). Inactivo: se activa si
 * el valor anterior estaba por debajo de D_003844E8 y v lo alcanza (tiempo D_003844F0). Siempre
 * guarda v en +4. Las comparaciones reproducen comiss con NaN. Convención: s en EAX, f en ECX, v en
 * XMM1, dt en la pila (ret 4). */
/* NOMBRE: (sin nombre) — temporizador de un estado con umbral (s: u16 +0 disparado, u16 +2 activo, f32 +4 * último valor, f32 +8 tiempo restante). Activo: si v ≤ D_003A8298 se desactiva; si no, y con 'f', * descuenta del tiempo dt (v ≤ D_003B1AA8), dt·D_003B1A58 (v */
#include "decomp/decomp.h"

extern const float D_003A8298, D_003B1AA8, D_003A6D80, D_003B1A58, D_003B1BB0, D_003B1A48,
    D_003B1A4C, D_003A6D74, D_003844E8, D_003844F0;

void fn_00019A10(uint32_t s, uint32_t f, float v, float dt)
{
    XB_COV(94);
    XB_SIN_ENT("fn_00019A10"); /* SINENT */
    uint16_t activo = U16(s, 2);
    float c = D_003B1AA8, t;
    U16(s, 0) = 0;
    if (!activo) {
        if (D_003844E8 > F32(s, 4) && v >= D_003844E8) {
            U16(s, 0) = 1;
            U16(s, 2) = 1;
            F32(s, 8) = D_003844F0;
        }
        F32(s, 4) = v;
        return;
    }
    if (!(v > D_003A8298)) {
        U16(s, 2) = 0;
        F32(s, 4) = v;
        return;
    }
    if (f) {
        if (c >= v) {
            F32(s, 8) = F32(s, 8) - dt;
        } else if (v >= D_003A6D80) {
            F32(s, 8) = F32(s, 8) - dt * D_003B1A58;
        } else {
            t = ((v - c) * D_003B1BB0 * D_003B1A48 + D_003B1A4C) * dt;
            F32(s, 8) = F32(s, 8) - t;
        }
        if (0.0f > F32(s, 8)) {
            t = F32(s, 8) + D_003A6D74;
            U16(s, 0) = 1;
            F32(s, 8) = t;
            if (0.0f > t) F32(s, 8) = 0.0f;
        }
    }
    F32(s, 4) = v;
}
