// @difftest args=ecx:ptr,edx:ptr,s0:ptr,s1:ptr ret=u32 campos=a0+0x20:f4,a0+0x24:f4,a0+0x28:f4,a0+0x2C:f4,a0+0x30:f4,a0+0x34:f4,a0+0x38:f4,a0+0x3C:f4,a0+0x40:f4,a0+0x44:f4,a0+0x48:f4,a0+0x4C:f4,a0+0x50:f4,a0+0x54:f4,a0+0x58:f4,a0+0x5C:f4,a0+0x60:f4,a0+0x64:f4,a0+0x68:f4,a3+0x4:idx2,a3+0x8:idx2 cases=3000 min=500
/* 0x00108610 — punto de soporte de la caja orientada b (ejes +0x20/+0x30/+0x40, centro +0x50,
 * semiejes +0x60..+0x68) en la dirección d: para cada eje, si d·eje < D_003B1E14 suma eje·h y el
 * intervalo es (h·D_003B1BB8, 0); si d·eje > D_003B1A90 resta eje·h y es (0, h·D_003B1A48); si no,
 * (−h, h). Deja el punto en out (4 floats) y los tres intervalos en iv. Devuelve out.
 * Convención: b en ECX, iv en EDX; out y d en la pila (cdecl). */
/* NOMBRE: (sin nombre) — | @0x00108D00 | `bi >= 6`, an edge cross | edge-edge closest point `FUN_00108240` @0x00108D3D, axis pair decoded through the byte table at 0x0039A99C | wrong box | || Arms 1 and 2 are retail's; the edge arm `FUN_00108240` @0x00108D3D is now */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00108610(uint32_t b, uint32_t iv, uint32_t out, uint32_t d)
{
    XB_COV(349);
    XB_SIN_ENT("fn_00108610"); /* SINENT */
    float ax[3][4], p[4], dv[4], dot[3], h;
    int32_t k, i;
    for (i = 0; i < 4; i++) {
        for (k = 0; k < 3; k++) ax[k][i] = F32(b, 0x20 + k * 0x10 + i * 4);
        p[i] = F32(b, 0x50 + i * 4);
        dv[i] = F32(d, i * 4);
    }
    for (k = 0; k < 3; k++) dot[k] = (dv[0] * ax[k][0] + dv[1] * ax[k][1]) + dv[2] * ax[k][2];
    for (k = 0; k < 3; k++) {
        if (F32(0x003B1E14u, 0) > dot[k]) {
            h = F32(b, 0x60 + k * 4);
            for (i = 0; i < 4; i++) p[i] = p[i] + ax[k][i] * h;
            F32(iv, k * 8) = F32(b, 0x60 + k * 4) * F32(0x003B1BB8u, 0);
            F32(iv, k * 8 + 4) = 0.0f;
        } else if (dot[k] > F32(0x003B1A90u, 0)) {
            h = F32(b, 0x60 + k * 4);
            F32(iv, k * 8) = 0.0f;
            for (i = 0; i < 4; i++) p[i] = p[i] - ax[k][i] * h;
            F32(iv, k * 8 + 4) = F32(b, 0x60 + k * 4) * F32(0x003B1A48u, 0);
        } else {
            F32(iv, k * 8) = 0.0f - F32(b, 0x60 + k * 4);
            U32(iv, k * 8 + 4) = U32(b, 0x60 + k * 4);
        }
    }
    for (i = 0; i < 4; i++) F32(out, i * 4) = p[i];
    return out;
}
