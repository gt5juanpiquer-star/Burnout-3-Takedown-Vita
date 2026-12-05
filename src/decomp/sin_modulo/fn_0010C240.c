// @difftest args=esi:ptr,ecx:ptr,edx:u8,s0:ptr,edi:ptr ret=f32 cases=4000 x87
/* 0x0010C240 — rayo desde s en la dirección d (alineados), de longitud D_003A2CE8, contra n planos
 * (vec4: normal y distancia en +0xC): recorta el extremo q contra cada plano que atraviesa
 * (*idx = último plano); si s ya está detrás de uno, devuelve D_003B1D0C. Sin cortes, *idx = 0 y
 * D_003B1D0C; si no, devuelve max(|s − q|, D_003B1D0C) (sqrtss). Productos con mulps y suma
 * x + y + z. Convención: s en ESI, d en ECX, n en DL, planos en la pila (cdecl), idx en EDI;
 * resultado en XMM0. */
/* NOMBRE: (sin nombre) — ├─ FUN_00031330 rotate vector └─ FUN_0010BE70 ray exit plane || 10. **Penetration**: `FUN_0010BE70` shoots the segment */
#include "decomp/decomp.h"

extern const float D_003A2CE8, D_003B1C4C, D_003B1D0C;

float fn_0010C240(uint32_t s, uint32_t d, uint8_t n, uint32_t pl, uint32_t idx)
{
    XB_COV(365);
    XB_SIN_ENT("fn_0010C240"); /* SINENT */
    float k = D_003A2CE8, eps, q[4], s0, s1, s2, t, f, r;
    int32_t i;
    int j;
    U32(idx, 0) = 0xFFFFFFFFu;
    for (j = 0; j < 4; j++) q[j] = F32(d, j * 4) * k + F32(s, j * 4);
    if (n > 0) {
        eps = D_003B1C4C;
        for (i = 0; i < n; i++, pl += 0x10) {
            float d1 = q[0] * F32(pl, 0) + q[1] * F32(pl, 4) + q[2] * F32(pl, 8), d0;
            if (!(d1 >= F32(pl, 0xC))) continue;
            U32(idx, 0) = (uint32_t)i;
            d0 = F32(s, 0) * F32(pl, 0) + F32(s, 4) * F32(pl, 4) + F32(s, 8) * F32(pl, 8);
            if (d0 >= F32(pl, 0xC)) return D_003B1D0C;
            t = d1 - d0;
            if (x87_fabs(t) > eps) {
                f = (F32(pl, 0xC) - d0) / t;
                for (j = 0; j < 4; j++) q[j] = F32(s, j * 4) + (q[j] - F32(s, j * 4)) * f;
            }
        }
        if (S32(idx, 0) >= 0) {
            s0 = F32(s, 0) - q[0];
            s1 = F32(s, 4) - q[1];
            s2 = F32(s, 8) - q[2];
            r = __builtin_sqrtf(s0 * s0 + s1 * s1 + s2 * s2);
            return D_003B1D0C > r ? D_003B1D0C : r;
        }
    }
    U32(idx, 0) = 0;
    return D_003B1D0C;
}
