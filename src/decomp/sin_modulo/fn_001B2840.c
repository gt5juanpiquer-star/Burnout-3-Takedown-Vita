// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32 campos=a0+0x0:ptr,a0+0x4:ptr,a0+0x9:idx1,a0+0xD:idx4,a0+0xE:idx4,a2+0x50:fr-10_10,a1+0x0:fr0_1000,a1+0x4:fr0_1000,a1+0x8:fr0_1000,a1+0x10:fr0_1000,a1+0x14:fr0_1000,a1+0x18:fr0_1000 enlazar=fn_001B12A0,fn_001B25D0,fn_001B1380,fn_00013D20,fn_00011640 cases=3000 min=300
/* 0x001B2840 — corte de un segmento con una malla de triángulos en tira: recorre los vértices
 * empaquetados de p (+0 datos, +4 tabla, +0xD paso, +0xE cantidad) descomprimiéndolos con
 * fn_001B12A0 (los tres primeros, luego uno nuevo por iteración; la tira conserva V1 y desplaza
 * V2 → V0). Prueba cada triángulo con fn_001B25D0 y se queda con el de menor t (< out+0x50).
 * Si hubo corte, escribe en out: +0x00 = seg0 + (seg1 − seg0)·t, +0x10 = normal del triángulo
 * (fn_001B1380), +0x50 t, +0x54 s, +0x58 r, +0x60 puntero del triángulo, +0x64 indicador de
 * paridad, +0x68 p[4]; devuelve 1, si no 0.
 * Convención: p en EAX, seg y out en la pila (cdecl). */
/* NOMBRE: (sin nombre) — `FUN_001B24A0` (`0x001B26C3` / `0x001B26D7`) from `FUN_001B2230`'s */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 12) = e;
}

extern const float D_003A2BC8, D_003B1BF0, D_003B1A8C, D_003A6C20, D_003B1CD8, D_003B1A60, D_003B1A4C;

/* (7-dic) camino rápido: el mismo cálculo que fn_001B12A0 (descomprimir) + fn_001B25D0 (corte) con todo en registros, en el
 * mismo orden de operaciones (resultado idéntico bit a bit; -ffp-contract=off); los datos empaquetados se leen con un solo
 * puntero nativo. Antes cada triángulo pasaba por ~10 locales en la pila emulada y ~60 accesos con comprobación.
 * Si los datos no caen en la RAM del bloque, sigue el camino original. */
static int rango_ok(uint32_t a, uint32_t n) { return a < 0xF0000000u && (a & 0x7FFFFFFFu) + n < 0x04000000u; }

static uint32_t b2840_rapido(uint32_t p, uint32_t seg, uint32_t out, uint32_t esi, uint32_t ebx)
{
    const uint8_t *ix = (const uint8_t *)xb_ea(esi), *ix0 = ix;
    const uint8_t *tb = (const uint8_t *)xb_ea(U32(p, 4));
    const uint32_t paso = U8(p, 0xD), n = ebx - esi;
    const float c = D_003A2BC8, dv = D_003B1BF0, k = D_003B1A8C;
    const float kdet = D_003A6C20, khi = D_003B1CD8, klo = D_003B1A60, kuno = D_003B1A4C;
    float o0 = (float)S8(p, 0xA) * c, o1 = (float)S8(p, 0xB) * c, o2 = (float)S8(p, 0xC) * c;
    float a0 = F32(seg, 0), a1 = F32(seg, 4), a2 = F32(seg, 8);
    float e20 = F32(seg, 0x10) - a0, e21 = F32(seg, 0x14) - a1, e22 = F32(seg, 0x18) - a2;
    float v0[3], v1[3], v2[3], b0[3] = {0}, b1[3] = {0}, b2[3] = {0};
    float best = F32(out, 0x50), bs = 0.0f, br = 0.0f;
    uint32_t bestTri = 0, bestFlag = 0, f = 0, off = 0;
#define DESC(d, i_) do { const uint8_t *q_ = tb + (uint32_t)(i_) * 6u; \
        d[0] = (float)(uint16_t)(q_[0] | q_[1] << 8) / dv * k + o0; \
        d[1] = (float)(uint16_t)(q_[2] | q_[3] << 8) / dv * k + o1; \
        d[2] = (float)(uint16_t)(q_[4] | q_[5] << 8) / dv * k + o2; } while (0)
    do {
        const uint8_t *e = ix0 + off;
        if (f == 0) { DESC(v0, e[0]); DESC(v1, e[1]); DESC(v2, e[2]); }
        else { v0[0] = v2[0]; v0[1] = v2[1]; v0[2] = v2[2]; DESC(v2, e[3]); }
        {   /* fn_001B25D0(o = v0, tri = seg, p0 = v1, p1 = v2) */
            float e10 = v2[0] - v0[0], e11 = v2[1] - v0[1], e12 = v2[2] - v0[2];
            float q0 = v1[0] - v0[0], q1 = v1[1] - v0[1], q2 = v1[2] - v0[2];
            float r0 = a0 - v0[0], r1 = a1 - v0[1], r2 = a2 - v0[2];
            float n0 = e21 * e12 - e22 * e11, n1 = e22 * e10 - e20 * e12, n2 = e20 * e11 - e21 * e10;
            float det = (q0 * n0 + q1 * n1) + q2 * n2;
            if (!(kdet >= det)) {
                float hi = det * khi, lo = det * klo;
                float u = (r0 * n0 + r1 * n1) + r2 * n2;
                if (!(lo >= u || u > hi)) {
                    float m0 = r1 * q2 - r2 * q1, m1 = r2 * q0 - r0 * q2, m2 = r0 * q1 - r1 * q0;
                    float v = (e20 * m0 + e21 * m1) + e22 * m2;
                    if (!(lo >= v || v + u > hi)) {
                        float w = (e10 * m0 + e11 * m1) + e12 * m2;
                        if (!(lo >= w || w > hi)) {
                            float inv = kuno / det, t = inv * w;
                            if (best > t) {
                                int j; for (j = 0; j < 3; j++) { b0[j] = v0[j]; b1[j] = v1[j]; b2[j] = v2[j]; }
                                best = t; bs = u * inv; br = v * inv; bestTri = esi + off; bestFlag = f;
                            }
                        }
                    }
                }
            }
        }
        if (e[3] >= 0xFF || f != 0) { off += paso; f = 0; } else f = 1;
    } while (off < n);
#undef DESC
    if (bestTri == 0) return 0;
    {   uint32_t sp = xb_pila_sp, pb0 = xb_local(0x10), pb1 = xb_local(0x10), pb2 = xb_local(0x10), nrm = xb_local(0x10), pt = xb_local(0x10);
        int i;
        for (i = 0; i < 3; i++) { F32(pb0, i * 4) = b0[i]; F32(pb1, i * 4) = b1[i]; F32(pb2, i * 4) = b2[i]; }
        U32(pb0, 0xC) = U32(pb1, 0xC) = U32(pb2, 0xC) = 0;
        for (i = 0; i < 16; i += 4) { float a = F32(seg, i), b = F32(seg + 0x10, i); F32(pt, i) = (b - a) * best + a; }
        copia16(out, pt);
        fn_001B1380(nrm, pb0, pb1, pb2);
        copia16(out + 0x10, nrm);
        F32(out, 0x50) = best; F32(out, 0x54) = bs; F32(out, 0x58) = br;
        U32(out, 0x60) = bestTri; U32(out, 0x68) = U32(p, 4); U32(out, 0x64) = bestFlag;
        xb_local_fin(sp);
    }
    return 1;
}

uint32_t fn_001B2840(uint32_t p, uint32_t seg, uint32_t out)
{
    XB_COV(994);
    XB_SIN_ENT("fn_001B2840"); /* SINENT */
    {   uint32_t e0_ = U32(p, 0), e1_ = e0_ + (uint32_t)U8(p, 0xE) * (uint32_t)U8(p, 0xD);
        if (e0_ < e1_ && rango_ok(e0_, e1_ - e0_ + 4) && rango_ok(U32(p, 4), 256u * 6u)) return b2840_rapido(p, seg, out, e0_, e1_); }
    uint32_t sp = xb_pila_sp;
    uint32_t v0 = xb_local(0x10), v1 = xb_local(0x10), v2 = xb_local(0x10);
    uint32_t tmp = xb_local(0x10), blk = xb_local(0x10);
    uint32_t b0 = xb_local(0x10), b1 = xb_local(0x10), b2 = xb_local(0x10);
    uint32_t nrm = xb_local(0x10), pt = xb_local(0x10);
    uint32_t p4 = U32(p, 4);
    uint32_t esi = U32(p, 0);
    uint32_t ebx = esi + (uint32_t)U8(p, 0xE) * (uint32_t)U8(p, 0xD);
    uint32_t bestTri = 0, bestFlag = 0, f = 0;
    float best = F32(out, 0x50), bs = 0.0f, br = 0.0f;
    float t, s, r;
    int i;

    if (!(esi < ebx)) { xb_local_fin(sp); return 0; }
    do {
        if (f == 0) {
            fn_001B12A0(tmp, U8(esi, 0), p);
            copia16(v0, tmp);
            fn_001B12A0(tmp, U8(esi, 1), p);
            copia16(v1, tmp);
            fn_001B12A0(tmp, U8(esi, 2), p);
        } else {
            copia16(v0, v2);
            fn_001B12A0(tmp, U8(esi, 3), p);
        }
        copia16(v2, tmp);
        if ((uint8_t)fn_001B25D0(v0, seg, v1, v2, blk, blk + 4, blk + 8)) {
            t = F32(blk, 0);
            s = F32(blk, 4);
            r = F32(blk, 8);
            if (best > t) {
                copia16(b0, v0);
                copia16(b1, v1);
                copia16(b2, v2);
                best = t;
                bs = s;
                bestTri = esi;
                bestFlag = f;
                br = r;
            }
        }
        if (U8(esi, 3) >= 0xFF || f != 0) {
            esi += U8(p, 0xD);
            f = 0;
        } else {
            f = 1;
        }
    } while (esi < ebx);

    if (bestTri == 0) { xb_local_fin(sp); return 0; }

    for (i = 0; i < 16; i += 4) {
        float a = F32(seg, i), b = F32(seg + 0x10, i);
        F32(pt, i) = (b - a) * best + a;
    }
    copia16(out, pt);
    fn_001B1380(nrm, b0, b1, b2);
    copia16(out + 0x10, nrm);
    F32(out, 0x50) = best;
    F32(out, 0x54) = bs;
    F32(out, 0x58) = br;
    U32(out, 0x60) = bestTri;
    U32(out, 0x68) = p4;
    U32(out, 0x64) = bestFlag;
    xb_local_fin(sp);
    return 1;
}
