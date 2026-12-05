// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=u32 campos=a0+0x0:ptr,a0+0x4:u32,a0+0xD:idx4,a0+0xE:idx4,a2+0x50:fr-10_10 enlazar=fn_001B12A0,fn_001B25D0,fn_001B1380,fn_00013D20,fn_00011640 cases=3000 min=300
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

uint32_t fn_001B2840(uint32_t p, uint32_t seg, uint32_t out)
{
    XB_COV(994);
    XB_SIN_ENT("fn_001B2840"); /* SINENT */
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
