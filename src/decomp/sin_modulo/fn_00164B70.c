// @difftest args=edx:ptr ret=u32
/* 0x00164B70 — el rival más rápido que merezca atención: entre los n (+0x1030) participantes
 * (entradas de 0x70 desde +0x2E0, puntero en +0x40), los de modo 1–4 (el 4, sin +0x2428), con
 * +0x50 > 0 y +0x54 < D_003B1C30, el de mayor velocidad (+0xBC · D_00389D0C) por encima de
 * D_003A7D10. Devuelve su entrada o NULL. Convención: obj en EDX. */
/* NOMBRE: (sin nombre) — el rival más rápido que merezca atención: entre los n (+0x1030) participantes * (entradas de 0x70 desde +0x2E0, puntero en +0x40), los de modo 1–4 (el 4, sin +0x2428), con * +0x50 > 0 y +0x54 < D_003B1C30, el de mayor velocidad (+0xBC · D_0 */
#include "decomp/decomp.h"

extern const float D_003A7D10, D_003B1C30, D_00389D0C;

uint32_t fn_00164B70(uint32_t o)
{
    XB_COV(717);
    XB_SIN_ENT("fn_00164B70"); /* SINENT */
    int32_t n = S32(o, 0x1030);
    uint32_t sel = 0;
    uint32_t e = o + 800;
    float mejor = D_003A7D10, v;
    if (n <= 0) return 0;
    do {
        uint32_t p = U32(e, 0);
        int8_t m = S8(p, 0x215);
        if ((m == 1 || m == 2 || m == 3 || m == 4) && (S8(p, 0x215) != 4 || U8(p, 0x2428) == 0) &&
            0.0f < F32(e, 0x10) && F32(e, 0x14) < D_003B1C30) {
            v = F32(p, 0xBC) * D_00389D0C;
            if (mejor < v) { sel = e - 0x40; mejor = v; }
        }
        e += 0x70;
    } while (--n != 0);
    return sel;
}
