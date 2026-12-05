// @difftest ret=void globales=D_00408FC8:u32*88
/* 0x000F2410 — escala a coordenadas de pantalla dos tablas de 11 rectángulos: de las parejas (x, y)
 * de D_00409020 (origen) y D_00408FC8 (tamaño) sale D_00572688 = (x·sx, y·sy, (w+x)·sx, (h+y)·sy);
 * igual con D_004090D0 y D_00409078 hacia D_005725C8. sx = D_003B1AB4, sy = D_003B1E50. */
/* NOMBRE: (sin nombre) — escala a coordenadas de pantalla dos tablas de 11 rectángulos: de las parejas (x, y) * de D_00409020 (origen) y D_00408FC8 (tamaño) sale D_00572688 = (x·sx, y·sy, (w+x)·sx, (h+y)·sy); * igual con D_004090D0 y D_00409078 hacia D_005725C8. sx */
#include "decomp/decomp.h"

extern const float D_003B1AB4, D_003B1E50;
extern uint8_t D_00408FC8[], D_00409020[], D_00409078[], D_004090D0[], D_00572688[], D_005725C8[];

void fn_000F2410(void)
{
    XB_COV(282);
    XB_SIN_ENT("fn_000F2410"); /* SINENT */
    float sx = D_003B1AB4, sy = D_003B1E50;
    uint32_t i, j;
    for (i = 0, j = 0; (int32_t)i < 0x58; i += 8, j += 0x10) {
        float x = F32(XA(D_00409020), i), y = F32(XA(D_00409020), i + 4);
        float x2, y2;
        F32(XA(D_00572688), j) = x * sx;
        F32(XA(D_00572688), j + 4) = y * sy;
        F32(XA(D_00572688), j + 8) = (F32(XA(D_00408FC8), i) + x) * sx;
        F32(XA(D_00572688), j + 0xC) = (F32(XA(D_00408FC8), i + 4) + y) * sy;
        x2 = F32(XA(D_004090D0), i);
        y2 = F32(XA(D_004090D0), i + 4);
        F32(XA(D_005725C8), j) = x2 * sx;
        F32(XA(D_005725C8), j + 4) = y2 * sy;
        F32(XA(D_005725C8), j + 8) = (F32(XA(D_00409078), i) + x2) * sx;
        F32(XA(D_005725C8), j + 0xC) = (F32(XA(D_00409078), i + 4) + y2) * sy;
    }
}
