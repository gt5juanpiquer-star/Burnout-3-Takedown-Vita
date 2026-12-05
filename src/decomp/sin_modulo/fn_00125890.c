// @difftest args=eax:ptr,ecx:ptr,s0:ptr,s1:ptr ret=void
/* 0x00125890 — construye, a partir de una posición (pos) y un eje de rotación (axis), un
 * "abanico" de 5 vértices (B,C,D,E,F) alrededor de un vértice ápice A (A = pos + perp*sc[1],
 * con perp = eje × (G × eje), G = constante global de 0x0040AC90) y las magnitudes sc[0]/sc[2]
 * (offsets 0 y 8 de 'sc') para separar B..F a distintas distancias del eje, usando además la
 * constante K1 (0x003B1DE0). Guarda 4 bloques de 0x40 bytes en obj+0x1200: en cada uno, +0x00=A,
 * +0x10 y +0x20 dos vértices consecutivos del abanico (B,C / C,D / D,E / E,F) y +0x30 la normal
 * del triángulo, calculada como cross(vertice2 - B, A - B), normalizada y escalada por K2
 * (0x0038364C). Al final marca obj+0x1350 = 1. Convención: destino en EAX, 'sc' en ECX, pos y
 * axis (vec4) en la pila (ret 8). */
/* NOMBRE: (sin nombre) — construye, a partir de una posición (pos) y un eje de rotación (axis), un * "abanico" de 5 vértices (B,C,D,E,F) alrededor de un vértice ápice A (A = pos + perp*sc[1], * con perp = eje × (G × eje), G = constante global de 0x0040AC90) y las m */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define ST4(base, x, y, z, w) do { \
        F32(obj, (base) + 0)  = (x); \
        F32(obj, (base) + 4)  = (y); \
        F32(obj, (base) + 8)  = (z); \
        F32(obj, (base) + 0xC) = (w); \
    } while (0)

void fn_00125890(uint32_t obj, uint32_t sc, uint32_t pos, uint32_t axis)
{
    XB_COV(445);
    XB_SIN_ENT("fn_00125890"); /* SINENT */
    float g0 = F32(0x0040AC90, 0);
    float g1 = F32(0x0040AC90, 4);
    float g2 = F32(0x0040AC90, 8);
    float g3 = F32(0x0040AC90, 0xC);
    float k1 = F32(0x003B1DE0, 0);
    float k2 = F32(0x0038364C, 0);

    float t0 = F32(sc, 0);
    float t1 = F32(sc, 4);
    float t2 = F32(sc, 8);

    float a0 = F32(axis, 0), a1 = F32(axis, 4), a2 = F32(axis, 8), a3 = F32(axis, 0xC);
    float p0 = F32(pos, 0), p1 = F32(pos, 4), p2 = F32(pos, 8), p3 = F32(pos, 0xC);

    /* CR = cross(G, axis) */
    float crx = g1 * a2 - g2 * a1;
    float cry = g2 * a0 - g0 * a2;
    float crz = g0 * a1 - g1 * a0;
    float crw = g3 * a3 - g3 * a3;

    /* PERP = cross(axis, CR) */
    float pex = a1 * crz - a2 * cry;
    float pey = a2 * crx - a0 * crz;
    float pez = a0 * cry - a1 * crx;
    float pew = a3 * crw - a3 * crw;

    float Ax = p0 + pex * t1, Ay = p1 + pey * t1, Az = p2 + pez * t1, Aw = p3 + pew * t1;
    float Bx = p0 - crx * t0, By = p1 - cry * t0, Bz = p2 - crz * t0, Bw = p3 - crw * t0;
    float Cx = (p0 - crx * t0 * k1) + a0 * t2 * k1;
    float Cy = (p1 - cry * t0 * k1) + a1 * t2 * k1;
    float Cz = (p2 - crz * t0 * k1) + a2 * t2 * k1;
    float Cw = (p3 - crw * t0 * k1) + a3 * t2 * k1;
    float Dx = p0 + a0 * t2, Dy = p1 + a1 * t2, Dz = p2 + a2 * t2, Dw = p3 + a3 * t2;
    float Ex = p0 + crx * t0 * k1 + a0 * t2 * k1;
    float Ey = p1 + cry * t0 * k1 + a1 * t2 * k1;
    float Ez = p2 + crz * t0 * k1 + a2 * t2 * k1;
    float Ew = p3 + crw * t0 * k1 + a3 * t2 * k1;
    float Fx = p0 + crx * t0, Fy = p1 + cry * t0, Fz = p2 + crz * t0, Fw = p3 + crw * t0;

    ST4(0x11d0, Ax, Ay, Az, Aw);
    ST4(0x11e0, Bx, By, Bz, Bw);
    ST4(0x11f0, Cx, Cy, Cz, Cw);
    ST4(0x1210, Ax, Ay, Az, Aw);
    ST4(0x1220, Cx, Cy, Cz, Cw);
    ST4(0x1230, Dx, Dy, Dz, Dw);
    ST4(0x1250, Ax, Ay, Az, Aw);
    ST4(0x1260, Dx, Dy, Dz, Dw);
    ST4(0x1270, Ex, Ey, Ez, Ew);
    ST4(0x1290, Ax, Ay, Az, Aw);
    ST4(0x12a0, Ex, Ey, Ez, Ew);
    ST4(0x12b0, Fx, Fy, Fz, Fw);

    {
        float Yx[4] = { Cx, Dx, Ex, Fx };
        float Yy[4] = { Cy, Dy, Ey, Fy };
        float Yz[4] = { Cz, Dz, Ez, Fz };
        float Yw[4] = { Cw, Dw, Ew, Fw };
        /* u = A - B, fijo para las 4 iteraciones */
        float ux = Ax - Bx, uy = Ay - By, uz = Az - Bz, uw = Aw - Bw;
        int i;

        for (i = 0; i < 4; i++) {
            uint32_t base = 0x1200u + (uint32_t)i * 0x40u;
            /* v = vertice2_i - B */
            float vx = Yx[i] - Bx, vy = Yy[i] - By, vz = Yz[i] - Bz, vw = Yw[i] - Bw;
            /* normal = cross(v, u) */
            float nx = vy * uz - vz * uy;
            float ny = vz * ux - vx * uz;
            float nz = vx * uy - vy * ux;
            float nw = vw * uw - vw * uw;
            float len2 = (nx * nx + ny * ny) + nz * nz;
            float len = sse_sqrt(len2);
            float scale = k2 / len;
            F32(obj, base + 0)   = nx * scale;
            F32(obj, base + 4)   = ny * scale;
            F32(obj, base + 8)   = nz * scale;
            F32(obj, base + 0xC) = nw * scale;
        }
    }

    U8(obj, 0x1350) = 1;
}
