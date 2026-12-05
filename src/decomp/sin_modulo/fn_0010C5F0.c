// @difftest args=ecx:ptr,edx:idx8,s0:ptr,s1:ptr ret=u32 cases=4000
/* 0x0010C5F0 — recorta segmentos contra un plano (ECX: normal y distancia en +0xC): para cada par de
 * puntos (a, b) de 'seg' (vec4 alineados; se procesan (n − 1)/2 + 1 pares) añade a 'out' el punto de
 * corte (b − a)·t + a si solo uno queda detrás (x·n ≤ d, comiss) y los puntos que queden detrás.
 * Devuelve cuántos puntos escribe. Convención: plano en ECX, n en EDX, out y seg en la pila
 * (cdecl). */
/* NOMBRE: (sin nombre) — │ └─ FUN_0010C220 half-space clip ├─ FUN_00038C00 batch xform || (`FUN_0010C220` per plane, ping-ponging two 120-vec4 scratch buffers at */
#include "decomp/decomp.h"

static float punto3(const float *n, const uint32_t *v)
{
    union { uint32_t u; float f; } a, b, c;
    a.u = v[0]; b.u = v[1]; c.u = v[2];
    return n[0] * a.f + n[1] * b.f + n[2] * c.f;
}

uint32_t fn_0010C5F0(uint32_t pl, uint32_t n, uint32_t out, uint32_t seg)
{
    XB_COV(368);
    XB_SIN_ENT("fn_0010C5F0"); /* SINENT */
    uint32_t c = 0, it, a[4], b[4];
    float w, da, db, nv[3];
    int k, ina, inb;
    if (!n) return 0;
    /* El ejecutable Vita ha llegado aquí con seg=0x3F800000 (un float 1.0
     * usado como si fuera dirección). La Xbox tenía memoria lineal de 64 MiB;
     * no se debe dejar que un valor fuera de ese espacio se traduzca en una
     * lectura arbitraria al convertir los vértices. El buffer ping-pong es de
     * 120 vectores de 16 bytes, que también limita n. */
    if (pl >= 0x04000000u || out >= 0x04000000u || seg >= 0x04000000u || n > 120u) {
        static unsigned avisos;
        if (avisos++ < 12u) {
            extern void boot_log(const char *, ...);
            boot_log("COLLISION: recorte omitido por argumentos inválidos pl=%X n=%u out=%X seg=%X", pl, n, out, seg);
        }
        return 0;
    }
    nv[0] = F32(pl, 0); nv[1] = F32(pl, 4); nv[2] = F32(pl, 8);   /* el plano se lee una vez */
    w = F32(pl, 0xC);
    for (it = ((n - 1) >> 1) + 1; it; it--, seg += 0x20) {
        for (k = 0; k < 4; k++) a[k] = U32(seg, k * 4);
        for (k = 0; k < 4; k++) b[k] = U32(seg, 0x10 + k * 4);
        da = punto3(nv, a);
        db = punto3(nv, b);
        ina = !(da > w);
        inb = !(db > w);
        if (ina != inb) {
            float t = (w - da) / (db - da);
            for (k = 0; k < 4; k++) {
                union { uint32_t u; float f; } x, y;
                x.u = a[k]; y.u = b[k];
                F32(out, k * 4) = (y.f - x.f) * t + x.f;
            }
            c++;
            out += 0x10;
        }
        if (ina) {
            for (k = 0; k < 4; k++) U32(out, k * 4) = a[k];
            c++;
            out += 0x10;
        }
        if (inb) {
            for (k = 0; k < 4; k++) U32(out, k * 4) = b[k];
            c++;
            out += 0x10;
        }
    }
    return c;
}
