// @difftest args=s0:ptr ret=void globales=D_004D23A8:ptr calls=fn_00158210:s0,s1:ret73|fn_0001B750:s0:pop:u64 cases=6000 min=300
/* 0x0001C450 — recalcula las banderas de desbloqueo de la partida o. Pone a cero D_0044D3DF (0x49
 * bytes, coches) y D_0044D428 (0x64 bytes, eventos) y los contadores D_0044D51C / D_0044D520. Recorre
 * la pista D_004D23A8 (grupos → items de 0x18 → elementos de 0x40). Cada elemento identifica un
 * recurso (+0x34 → id en +8/+0xC): primero por fn_00158210 (coche, +0x386 de o) y en la segunda pasada
 * por la tabla de eventos D_0039DC30 (+0x3CF de o). Según las banderas del elemento (+0x1C: 1, 2, 8,
 * 0x10, 0x20, 4, 0x1C00) y su nivel, marca la bandera y cuenta las activas.
 * fn_0001B750 la llama con un argumento en la pila y la limpia el llamado (ret 4).
 * Convención: o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — recalcula las banderas de desbloqueo de la partida o. Pone a cero D_0044D3DF (0x49 * bytes, coches) y D_0044D428 (0x64 bytes, eventos) y los contadores D_0044D51C / D_0044D520. Recorre * la pista D_004D23A8 (grupos → items de 0x18 → element */
#include "decomp/decomp.h"
#include "decomp/protos.h"

/* Bucle de los 4 requisitos (+0x24..+0x27) del elemento e; devuelve el valor de la bandera. */
static uint8_t req_loop(uint32_t o, uint32_t e)
{
    uint32_t flags = U32(e, 0x1C);
    uint32_t m10 = flags & 0x10;
    uint8_t res = m10 ? 0 : 1;
    uint32_t k;
    for (k = 0; k < 4; k++) {
        uint8_t b = U8(e, 0x24 + k);
        uint64_t id;
        uint32_t lo, hi;
        int32_t j, ebp = 0;
        uint8_t bl = 0;
        if (b == 0xFF) continue;
        id = fn_0001B750(b);
        lo = (uint32_t)id;
        hi = (uint32_t)(id >> 32);
        if ((lo | hi) == 0) {
            if (m10) { res = 1; break; }
            continue;
        }
        j = fn_00158210(lo, hi);
        if (j != -1) {
            ebp = S8(o + (uint32_t)j, 0x386);
        } else {
            int32_t i;
            for (i = 0; i < 0x64; i++)
                if (U32(0x0039DC30, i * 8) == lo && U32(0x0039DC34, i * 8) == hi) break;
            if (i < 0x64) ebp = S8(o + (uint32_t)i, 0x3CF);
        }
        if (flags & 4) {
            if (ebp == 3) bl = 1;
        } else {
            if (ebp > 0) bl = 1;
        }
        if (m10) {
            if (bl) { res = 1; break; }
        } else {
            if (!bl) { res = 0; break; }
        }
    }
    return res;
}

void fn_0001C450(uint32_t o)
{
    XB_COV(107);
    XB_SIN_ENT("fn_0001C450"); /* SINENT */
    int32_t a, b, c;
    uint32_t i;
    for (i = 0; i < 0x49; i++) U8(0x0044D3DF, i) = 0;
    for (i = 0; i < 0x64; i++) U8(0x0044D428, i) = 0;
    U32(0x0044D51C, 0) = 0;
    U32(0x0044D520, 0) = 0;

    /* primera pasada: coches */
    for (a = 0; a < S32(U32(0x004D23A8, 0), 8); a++) {
        uint32_t ent = U32(U32(0x004D23A8, 0), 4) + (uint32_t)a * 8;
        for (b = 0; b < S32(ent, 4); b++) {
            uint32_t item = U32(ent, 0) + (uint32_t)b * 0x18;
            for (c = 0; c < S32(item, 0x14); c++) {
                uint32_t e = U32(item, 0x10) + (uint32_t)c * 0x40;
                uint32_t r = U32(e, 0x34);
                int32_t idx = fn_00158210(U32(r, 8), U32(r, 0xC));
                uint32_t fl;
                if (idx == -1) continue;
                if (U32(e, 0x1C) & 0x1C00) U8(o + (uint32_t)idx, 0x386) = 3;
                if (U32(e, 0x1C) == 0) U8(0x0044D3DF + (uint32_t)idx, 0) = 1;
                if (U8(e, 0x1C) & 1) {
                    if (idx == 0) U8(0x0044D3DF, 0) = 1;
                    else if (S8(o + (uint32_t)idx, 0x385) > 0) U8(0x0044D3DF + (uint32_t)idx, 0) = 1;
                }
                if (U8(e, 0x1C) & 2) {
                    if (!(U32(o, 0x40) < U32(e, 0x20))) U8(0x0044D3DF + (uint32_t)idx, 0) = 1;
                }
                fl = U32(e, 0x1C);
                if (fl & 8)
                    U8(0x0044D3DF + (uint32_t)idx, 0) = req_loop(o, e);
                fl = U32(e, 0x1C);
                if (fl & 0x20) {
                    uint8_t res = 1;
                    int32_t j;
                    if (c > 0) {
                        uint32_t base = U32(item, 0x10);
                        for (j = 0; j < c; j++) {
                            uint32_t e2 = base + (uint32_t)j * 0x40;
                            uint32_t r2 = U32(e2, 0x34);
                            int32_t i2 = fn_00158210(U32(r2, 8), U32(r2, 0xC));
                            int32_t v;
                            if (i2 == -1) continue;
                            v = S8(o + (uint32_t)i2, 0x386);
                            if (fl & 4) {
                                if (v == 3) continue;
                                res = 0; break;
                            } else {
                                if (v > 0) { res = 0; break; }
                            }
                        }
                    }
                    U8(0x0044D3DF + (uint32_t)idx, 0) = res;
                }
                if (U8(0x0044D3DF + (uint32_t)idx, 0)) U32(0x0044D51C, 0)++;
            }
        }
    }

    /* segunda pasada: eventos */
    for (a = 0; a < S32(U32(0x004D23A8, 0), 8); a++) {
        uint32_t ent = U32(U32(0x004D23A8, 0), 4) + (uint32_t)a * 8;
        for (b = 0; b < S32(ent, 4); b++) {
            uint32_t item = U32(ent, 0) + (uint32_t)b * 0x18;
            for (c = 0; c < S32(item, 0x14); c++) {
                uint32_t e = U32(item, 0x10) + (uint32_t)c * 0x40;
                uint32_t r = U32(e, 0x34);
                uint32_t lo = U32(r, 8), hi = U32(r, 0xC);
                int32_t p, idx;
                uint32_t fl;
                for (p = 0; p < 0x64; p++)
                    if (U32(0x0039DC30, p * 8) == lo && U32(0x0039DC34, p * 8) == hi) break;
                if (p >= 0x64) continue;
                idx = p;
                if (U32(e, 0x1C) & 0x1C00) U8(o + (uint32_t)idx, 0x3CF) = 3;
                if (U32(e, 0x1C) == 0) U8(0x0044D428 + (uint32_t)idx, 0) = 1;
                if (U8(e, 0x1C) & 1) {
                    if (idx == 0) U8(0x0044D428, 0) = 1;
                    else if (S8(o + (uint32_t)idx, 0x3CE) > 0 && U8(0x0044D427 + (uint32_t)idx, 0) != 0)
                        U8(0x0044D428 + (uint32_t)idx, 0) = 1;
                }
                if (U8(e, 0x1C) & 2) {
                    if (!(U32(o, 0x40) < U32(e, 0x20))) U8(0x0044D428 + (uint32_t)idx, 0) = 1;
                }
                fl = U32(e, 0x1C);
                if (fl & 8)
                    U8(0x0044D428 + (uint32_t)idx, 0) = req_loop(o, e);
                fl = U32(e, 0x1C);
                if (fl & 0x20) {
                    uint8_t res = 1;
                    int32_t j;
                    if (c > 0) {
                        uint32_t base = U32(item, 0x10);
                        for (j = 0; j < c; j++) {
                            uint32_t e2 = base + (uint32_t)j * 0x40;
                            uint32_t r2 = U32(e2, 0x34);
                            uint32_t l2 = U32(r2, 8), h2 = U32(r2, 0xC);
                            int32_t q, v;
                            for (q = 0; q < 0x64; q++)
                                if (U32(0x0039DC30, q * 8) == l2 && U32(0x0039DC34, q * 8) == h2) break;
                            if (q >= 0x64) continue;
                            v = S8(o + (uint32_t)q, 0x3CF);
                            if (fl & 4) {
                                if (v == 3) continue;
                                res = 0; break;
                            } else {
                                if (v > 0) { res = 0; break; }
                            }
                        }
                    }
                    U8(0x0044D428 + (uint32_t)idx, 0) = res;
                }
                if (U8(0x0044D428 + (uint32_t)idx, 0)) U32(0x0044D520, 0)++;
            }
        }
    }
}
