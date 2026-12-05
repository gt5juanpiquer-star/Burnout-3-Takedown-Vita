// @difftest ret=f32 globales=D_004AF105:idx4,D_004AEAE8:ptr*295,D_004AE5C0:f32 cases=3000 min=300 x87
/* 0x000125E0 — eje +0xA4 del mando del jugador activo como valor: anota el uso como 0x00012200, devuelve
 * 0 dentro de la zona muerta (|valor| < D_003B1B10) y si no el valor acotado con maxss/minss a
 * [D_003B1A80, D_003B1A4C] (con NaN, maxss da el límite inferior). Resultado en XMM0. */
/* NOMBRE: (sin nombre) — eje +0xA4 del mando del jugador activo como valor: anota el uso como 0x00012200, devuelve * 0 dentro de la zona muerta (|valor| < D_003B1B10) y si no el valor acotado con maxss/minss a * [D_003B1A80, D_003B1A4C] (con NaN, maxss da el límite */
#include "decomp/decomp.h"

extern int8_t D_004AF105;
extern uint8_t D_004AEAE4[], D_004AEAE8[];
extern const float D_00384E20, D_003B1B10, D_003B1A4C, D_003B1A80;
extern uint32_t D_004AE5C0;

float fn_000125E0(void)
{
    XB_COV(34);
    XB_SIN_ENT("fn_000125E0"); /* SINENT */
    uint32_t e = XA(D_004AEAE4) + (int32_t)D_004AF105 * 0x188;
    uint32_t d = U32(e, 4);
    float v = 0.0f, r;
    if (U8(d, 8)) v = F32(d, 0xA4);
    if (x87_fabs(v) > D_00384E20) U32(e, 0x184) = D_004AE5C0;
    if (D_003B1B10 > x87_fabs(v)) return 0.0f;
    r = v > D_003B1A80 ? v : D_003B1A80;      /* maxss */
    return r < D_003B1A4C ? r : D_003B1A4C;   /* minss */
}
