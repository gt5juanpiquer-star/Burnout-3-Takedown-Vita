// @difftest args=eax:ptr,esi:ptr ret=void calls=fn_00189FE0:eax,ecx,xmm3,esi cases=4000
/* 0x00189D70 — color de la luz para la región 0 según la posición v (x = +0, z = +8): elige el tramo
 * de la tabla de colores D_003A4340 (registros de 12 bytes: 0→1 si x > 0, 1→2 si no) y la mezcla t
 * (saturada a D_003B1A4C o a 0 en los extremos; lineal en x o en z con las constantes D_003B1D54 ..
 * D_003B1D78) y sigue en fn_00189FE0(desde, hasta, t, out). Convención: v en EAX, out en ESI. */
/* NOMBRE: (sin nombre) — color de la luz para la región 0 según la posición v (x = +0, z = +8): elige el tramo * de la tabla de colores D_003A4340 (registros de 12 bytes: 0→1 si x > 0, 1→2 si no) y la mezcla t * (saturada a D_003B1A4C o a 0 en los extremos; lineal  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern const float D_003B1D78, D_003B1D74, D_003B1D70, D_003B1D6C, D_003B1D68, D_003B1D64, D_003B1D60,
    D_003B1D5C, D_003B1D58, D_003B1D54, D_003B1A4C;

void fn_00189D70(uint32_t v, uint32_t out)
{
    XB_COV(805);
    XB_SIN_ENT("fn_00189D70"); /* SINENT */
    float x = F32(v, 0), z = F32(v, 8), t;
    uint32_t a, c;
    if (x > 0.0f) {
        a = 0;
        c = 1;
        if (z > D_003B1D78) {
            if (x > D_003B1D74) t = D_003B1A4C;
            else if (x > D_003B1D70) t = (z - D_003B1D6C) * D_003B1D68;
            else t = 0.0f;
        } else t = (x - D_003B1D64) * D_003B1D60;
    } else {
        c = 2;
        a = 1;
        if (z > D_003B1D5C) t = D_003B1A4C;
        else t = (x - D_003B1D58) * D_003B1D54;
    }
    fn_00189FE0(a * 12 + 0x003A4340u, c * 12 + 0x003A4340u, t, out);
}
