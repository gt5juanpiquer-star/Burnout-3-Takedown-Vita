/* colision_rapida.h — (19-nov) núcleo de la prueba esfera-triángulo de fn_001B13F0 (con 1B1380, 11640 y 13D20 fundidas) en floats
 * de C: mismas operaciones en el mismo orden que la versión 1:1 (-ffp-contract=off) → mismo resultado bit a bit. a, b, c: vértices
 * (4 floats), e: esfera (centro, w = radio), n4: normal de salida. Lo usan fn_001B13F0 y su bucle fn_001B2CE0. */
#ifndef COLISION_RAPIDA_H
#define COLISION_RAPIDA_H
extern const float D_0038364C;
static inline uint32_t col_esfera_tri(const float *a, const float *b, const float *c, const float *e, float *n4)
{
    float va[3], vb[3], vc[3], nx, ny, nz, nw, r2, d, aa, bb, cc, ab, bc, ca, s;
    int i;
    for (i = 0; i < 3; i++) { va[i] = a[i] - e[i]; vb[i] = b[i] - e[i]; vc[i] = c[i] - e[i]; }
    {   /* fn_001B1380 + fn_00011640 */
        float ux = b[0] - a[0], uy = b[1] - a[1], uz = b[2] - a[2], uw = b[3] - a[3];
        float vx = c[0] - a[0], vy = c[1] - a[1], vz = c[2] - a[2], vw = c[3] - a[3];
        float tx = uy * vz - uz * vy, ty = uz * vx - ux * vz, tz = ux * vy - uy * vx, tw = uw * vw - uw * vw;
        float k = D_0038364C / __builtin_sqrtf((tx * tx + ty * ty) + tz * tz);
        nx = tx * k; ny = ty * k; nz = tz * k; nw = tw * k;
    }
    n4[0] = nx; n4[1] = ny; n4[2] = nz; n4[3] = nw;
    d = (va[0] * nx + va[1] * ny) + va[2] * nz;
    r2 = e[3] * e[3];
    if (d * d > r2) return 0;
    aa = (va[0] * va[0] + va[1] * va[1]) + va[2] * va[2]; if (r2 >= aa) return 1;
    bb = (vb[0] * vb[0] + vb[1] * vb[1]) + vb[2] * vb[2]; if (r2 >= bb) return 1;
    cc = (vc[0] * vc[0] + vc[1] * vc[1]) + vc[2] * vc[2]; if (r2 >= cc) return 1;
    ab = (va[0] * vb[0] + va[1] * vb[1]) + va[2] * vb[2];      /* fn_00013D20(vb, va): b·a componente a componente */
    bc = (vb[0] * vc[0] + vb[1] * vc[1]) + vb[2] * vc[2];
    ca = (vc[0] * va[0] + vc[1] * va[1]) + vc[2] * va[2];
    if (bb >= aa) {
        if (aa >= cc) { if ((ca > cc) && (bc > cc)) return 0; }
        else { if ((ab > aa) && (ca > aa)) return 0; }
    } else {
        if (cc >= bb) { if ((ab > bb) && (bc > bb)) return 0; }
        else { if ((ca > cc) && (bc > cc)) return 0; }
    }
    s = r2;
    {   float t0 = aa * bb - ab * ab, t1 = bb * cc - bc * bc, t2 = cc * aa - ca * ca;
        float u0 = ca * (bb - ab) + bc * (aa - ab), u1 = ab * (cc - bc) + ca * (bb - bc), u2 = bc * (aa - ca) + ab * (cc - ca);
        float v0 = (aa - ab) * s + (bb - ab) * s, v1 = (bb - bc) * s + (cc - bc) * s, v2 = (cc - ca) * s + (aa - ca) * s;
        if (t0 > v0 && u0 >= t0) return 0;
        if (t1 > v1 && u1 >= t1) return 0;
        if (t2 > v2 && u2 >= t2) return 0; }
    return 1;
}
#endif
