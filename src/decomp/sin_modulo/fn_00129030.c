// @difftest args=al:u8,edx:ptr,s0:ptr,s1:u8 ret=u32 cases=4000 min=300
/* 0x00129030 — posición de un punto de anclaje (cámara/rueda) del vehículo o: con 'b' usa la entrada
 * 3 y la 7, si no la 0 y la 6. v = B + A·s (addps/mulps; s de +0xA70 del objeto de +0x18; A, B de
 * sus +0x90/+0xA0 si 'a', o de +0x720/+0x730 del objeto de +0x14), y a v.y se le suma la diferencia
 * de alturas (+0xA4) escalada por D_003B1AA8 (con b) o D_003B1A44. Convención: a en AL, o en EDX,
 * out y b en la pila (ret 8); devuelve out en EAX (lo usa fn_0012D860). */
/* NOMBRE: (sin nombre) — posición de un punto de anclaje (cámara/rueda) del vehículo o: con 'b' usa la entrada * 3 y la 7, si no la 0 y la 6. v = B + A·s (addps/mulps; s de +0xA70 del objeto de +0x18; A, B de * sus +0x90/+0xA0 si 'a', o de +0x720/+0x730 del objeto  */
#include "decomp/decomp.h"

extern const float D_003B1AA8, D_003B1A44;

uint32_t fn_00129030(uint8_t a, uint32_t o, uint32_t out, uint8_t b)
{
    XB_COV(460);
    XB_SIN_ENT("fn_00129030"); /* SINENT */
    uint32_t i = b ? 3 : 0, j = b ? 7 : 6, pa, pb, t;
    float s, d, v[4];
    int k;
    if (a) {
        t = U32(o, 0x18);
        s = F32(t, i * 4 + 0xA70);
        pa = t + i * 0x40 + 0x90;
        pb = t + i * 0x40 + 0xA0;
    } else {
        s = F32(U32(o, 0x18), i * 4 + 0xA70);
        t = U32(o, 0x14) + i * 0x40;
        pa = t + 0x720;
        pb = t + 0x730;
    }
    for (k = 0; k < 4; k++) v[k] = F32(pb, k * 4) + F32(pa, k * 4) * s;
    t = U32(o, 0x18);
    d = F32(t, j * 0x40 + 0xA4) - F32(t, i * 0x40 + 0xA4);
    d = d * (b ? D_003B1AA8 : D_003B1A44) + v[1];
    F32(out, 0) = v[0];
    F32(out, 4) = d;
    F32(out, 8) = v[2];
    F32(out, 0xC) = v[3];
    return out;
}
