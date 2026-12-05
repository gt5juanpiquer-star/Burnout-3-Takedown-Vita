// @difftest args=eax:ptr ret=u32 campos=a0+4:ptr,a0+8:ptr
/* 0x00114670 — caja alineada (AABB) transformada: dada una matriz M (obj+4, 3x3 en filas de 16 bytes
 * con traslación en +0x30) y una caja B (obj+8: mínimo en +0 y máximo en +0x10), calcula por cada
 * fila de M los productos con ambos extremos y suma sus componentes mínimas y máximas.
 * Escribe en obj+0x10 (mín) y obj+0x20 (máx) las tres sumas (x en +0/+0x10, y en +4/+0x14,
 * z en +8/+0x18) y después suma a cada vector de 16 bytes el vector M+0x30.
 * Convención: objeto en EAX. */
/* NOMBRE: (sin nombre) — AABB refresh (`FUN_00114270`) -> sweep-and-prune + `_qsort` -> **every || ├─ FUN_00114270 [C] per-object world AABB (rec +0x10 / +0x20) */
#include "decomp/decomp.h"

static inline float mn_(float a, float b) { return a < b ? a : b; }
static inline float mx_(float a, float b) { return a > b ? a : b; }

uint32_t fn_00114670(uint32_t eax)
{
    XB_COV(407);
    XB_SIN_ENT("fn_00114670"); /* SINENT */
    uint32_t m = U32(eax, 4);
    uint32_t b = U32(eax, 8);
    float xa[3], xb[3], ya[3], yb[3], za[3], zb[3];
    float r[6];
    float v;
    int i;
    float B0[3], B1[3];
    float mx0[3], my0[3], mz0[3];

    for (i = 0; i < 3; i++) {
        B0[i] = F32(b, 4 * i);
        B1[i] = F32(b, 0x10 + 4 * i);
    }
    mx0[0] = F32(m, 0);    mx0[1] = F32(m, 0x10); mx0[2] = F32(m, 0x20);
    my0[0] = F32(m, 4);    my0[1] = F32(m, 0x14); my0[2] = F32(m, 0x24);
    mz0[0] = F32(m, 8);    mz0[1] = F32(m, 0x18); mz0[2] = F32(m, 0x28);

    for (i = 0; i < 3; i++) {
        float xb0 = mx0[i] * B0[i], xb1 = mx0[i] * B1[i];
        float yb0 = my0[i] * B0[i], yb1 = my0[i] * B1[i];
        float zb0 = mz0[i] * B0[i], zb1 = mz0[i] * B1[i];
        xa[i] = mn_(xb1, xb0);
        xb[i] = mx_(xb1, xb0);
        ya[i] = mn_(yb1, yb0);
        yb[i] = mx_(yb1, yb0);
        za[i] = mn_(zb1, zb0);
        zb[i] = mx_(zb1, zb0);
    }

    r[0] = (xa[2] + xa[1]) + xa[0];
    r[1] = (xb[2] + xb[1]) + xb[0];
    r[2] = (ya[2] + ya[1]) + ya[0];
    r[3] = (yb[2] + yb[1]) + yb[0];
    r[4] = (za[2] + za[1]) + za[0];
    r[5] = (zb[2] + zb[1]) + zb[0];

    F32(eax, 0x10) = r[0];
    F32(eax, 0x20) = r[1];
    F32(eax, 0x14) = r[2];
    F32(eax, 0x24) = r[3];
    F32(eax, 0x18) = r[4];
    F32(eax, 0x28) = r[5];

    {
        float t[4], o[4];
        for (i = 0; i < 4; i++) { t[i] = F32(m, 0x30 + 4 * i); o[i] = F32(eax, 0x10 + 4 * i); }
        for (i = 0; i < 4; i++) F32(eax, 0x10 + 4 * i) = o[i] + t[i];
        for (i = 0; i < 4; i++) { t[i] = F32(m, 0x30 + 4 * i); o[i] = F32(eax, 0x20 + 4 * i); }
        for (i = 0; i < 4; i++) F32(eax, 0x20 + 4 * i) = o[i] + t[i];
    }
    (void)v;
    return eax;
}

