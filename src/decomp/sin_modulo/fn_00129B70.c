// @difftest args=ecx:ptr ret=u8 globales=D_003EC394:idx4,D_0040B2C0:u32*4,D_0040B300:u32*4,D_0040B360:u32*4,D_00392964:f32 cases=4000 min=300
/* 0x00129B70 — ¿está la altura del nodo (k = D_003EC394) por encima del umbral? p = vector k de +0xA0
 * del objeto de +0x18, q = p·escala del modo (+0x38: 0/2 → D_0040B2C0, 1 → D_0040B300, otro →
 * D_0040B360); mn = minps(q, p con x corregida); devuelve 0 si la y de la matriz k+0x1C del
 * objeto de +0x14 (+0x34) supera mn.y y 1 si no (el max y la corrección de x no influyen en el
 * resultado). Convención: o en ECX; devuelve AL. */
/* NOMBRE: (sin nombre) — ¿está la altura del nodo (k = D_003EC394) por encima del umbral? p = vector k de +0xA0 * del objeto de +0x18, q = p·escala del modo (+0x38: 0/2 → D_0040B2C0, 1 → D_0040B300, otro → * D_0040B360); mn = minps(q, p con x corregida); devuelve 0 */
#include "decomp/decomp.h"

extern uint32_t D_003EC394;
extern float D_0040B2C0[4], D_0040B300[4], D_0040B360[4], D_00392964;

uint8_t fn_00129B70(uint32_t o)
{
    XB_COV(469);
    XB_SIN_ENT("fn_00129B70"); /* SINENT */
    uint32_t p = D_003EC394 * 0x40 + U32(o, 0x18) + 0xA0, m = U32(o, 0x38);
    const float *s = (m == 0 || m == 2) ? D_0040B2C0 : m == 1 ? D_0040B300 : D_0040B360;
    float p1 = F32(p, 4), q1 = p1 * s[1], mn1;
    mn1 = q1 < p1 ? q1 : p1;                    /* minps, carril y */
    if (F32(U32(o, 0x14) + (D_003EC394 + 0x1C) * 0x40, 0x34) > mn1) return 0;
    return 1;
}
