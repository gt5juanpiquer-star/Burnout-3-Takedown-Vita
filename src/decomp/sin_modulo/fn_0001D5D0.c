// @difftest args=s0:ptr ret=void globales=D_004D23A8:ptr calls=fn_00158210:s0,s1|fn_001AF060:edi,s0,s1:esc0.13 mascara=fn_001AF060.0:0 cases=6000 min=300
/* 0x0001D5D0 — recalcula las estadísticas por tipo (D_0044D528..D_0044D5F8). Pone a 0 los contadores
 * (salvo +0x57C) y recorre la estructura D_004D23A8 (lista de entradas de 8 bytes → sub-entradas de
 * 0x18 → elementos de 0x40 → registro con id en +8/+0xC y clave en +0/+4) dos veces:
 *  1ª pasada: id buscado con fn_00158210; se cuenta por tipo (letra de fn_001AF060 sobre la clave de
 *   la tabla D_0039EF80: 'A' → 2, 'E' → 1, 'U' → 0, otra → 3) y, según los flags/valores
 *   D_0044D3DF / a+0x386, se acumulan los contadores por valor.
 *  2ª pasada: id buscado en la tabla D_0039DC30 (100 entradas), flags D_0044D428 / a+0x3CF.
 * Convención: a en la pila (cdecl). Nota: la parte final del desensamblado (después de 0x1DC8E) no se
 * ve; se supone el cierre normal del bucle externo (siguiente entrada, sin valor de retorno).
 */
/* NOMBRE: (sin nombre) — recalcula las estadísticas por tipo (D_0044D528..D_0044D5F8). Pone a 0 los contadores * (salvo +0x57C) y recorre la estructura D_004D23A8 (lista de entradas de 8 bytes → sub-entradas de * 0x18 → elementos de 0x40 → registro con id en +8/+0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define G 0x004D23A8u

static uint32_t tipo_de(uint32_t al)
{
    if (al == 0x41) return 2;
    if (al == 0x45) return 1;
    return (al == 0x55) ? 0u : 3u;
}

static void cuenta(uint32_t t, uint32_t e, uint32_t x0, uint32_t x1, uint32_t x2)
{
    uint32_t s, d;
    if (t == 0) {
        U32(0x0044D52Cu + e * 4, 0)++;
        U32(0x0044D568u + e * 4, 0)++;
        s = U32(0x0044D578, 0); d = U32(0x0044D580, 0);
        s++; d++;
        U32(0x0044D578, 0) = s; U32(0x0044D580, 0) = d;
        U32(x0 + e * 4, 0)++;
    } else if (t == 1) {
        U32(0x0044D540u + e * 4, 0)++;
        U32(0x0044D568u + e * 4, 0)++;
        s = U32(0x0044D578, 0); d = U32(0x0044D580, 0);
        s++; d++;
        U32(0x0044D578, 0) = s; U32(0x0044D580, 0) = d;
        U32(x1 + e * 4, 0)++;
    } else {
        U32(0x0044D554u + e * 4, 0)++;
        U32(0x0044D568u + e * 4, 0)++;
        s = U32(0x0044D578, 0); d = U32(0x0044D580, 0);
        s++; d++;
        U32(0x0044D578, 0) = s; U32(0x0044D580, 0) = d;
        U32(x2 + e * 4, 0)++;
    }
}

void fn_0001D5D0(uint32_t a)
{
    XB_COV(116);
    XB_SIN_ENT("fn_0001D5D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, buf = xb_local(16);
    uint32_t p, i, j, k, e, sub, it, r, idx, ka, kb, t, v, m;

    for (p = 0x0044D528u; p <= 0x0044D5F8u; p += 4)
        if (p != 0x0044D57Cu) U32(p, 0) = 0;

    /* primera pasada */
    for (i = 0; (int32_t)i < S32(U32(G, 0), 8); i++) {
        e = U32(U32(G, 0), 4) + i * 8;
        for (j = 0; (int32_t)j < S32(e, 4); j++) {
            sub = U32(e, 0) + j * 0x18;
            for (k = 0; (int32_t)k < S32(sub, 0x14); k++) {
                it = U32(U32(sub, 0x10) + k * 0x40, 0x34);
                r = fn_00158210(U32(it, 8), U32(it, 0xC));
                if (r == 0xFFFFFFFFu) continue;
                ka = U32(it, 0); kb = U32(it, 4);
                for (idx = 0; idx < 0x24; idx++)
                    if (U32(0x0039EF80u + idx * 8, 0) == ka && U32(0x0039EF84u + idx * 8, 0) == kb) break;
                if (idx >= 0x24) continue;
                fn_001AF060(buf, U32(0x0039EF80u + idx * 8, 0), U32(0x0039EF84u + idx * 8, 0));
                t = tipo_de(U8(buf, 0));
                if (t == 0) { U32(0x0044D594, 0)++; U32(0x0044D53C, 0)++; }
                else if (t == 1) { U32(0x0044D5BC, 0)++; U32(0x0044D550, 0)++; }
                else if (t == 2) { U32(0x0044D5E4, 0)++; U32(0x0044D564, 0)++; }
                if (U8(r, 0x0044D3DF) == 0) continue;
                for (m = 0; (int32_t)m < 10; m++)
                    if (fn_00158210(U32(0x0039EC40u + m * 8, 0), U32(0x0039EC44u + m * 8, 0)) == r) {
                        U8(0x0044D4B0u + m, 0) = 1;
                        break;
                    }
                v = (uint32_t)(int32_t)S8(a + r, 0x386);
                if ((int32_t)v <= 0) continue;
                if (t == 3) continue;
                cuenta(t, v, 0x0044D584, 0x0044D5AC, 0x0044D5D4);
                if (v == 3) {
                    U32(0x0044D57C, 0)++;
                    for (m = 0; (int32_t)m < 10; m++)
                        if (fn_00158210(U32(0x0039EC40u + m * 8, 0), U32(0x0039EC44u + m * 8, 0)) == r) {
                            U8(0x0044D4BAu + m, 0) = 1;
                            U32(0x0044D528, 0)++;
                            break;
                        }
                }
            }
        }
    }

    /* segunda pasada */
    for (i = 0; (int32_t)i < S32(U32(G, 0), 8); i++) {
        e = U32(U32(G, 0), 4) + i * 8;
        for (j = 0; (int32_t)j < S32(e, 4); j++) {
            sub = U32(e, 0) + j * 0x18;
            for (k = 0; (int32_t)k < S32(sub, 0x14); k++) {
                it = U32(U32(sub, 0x10) + k * 0x40, 0x34);
                ka = U32(it, 8); kb = U32(it, 0xC);
                for (idx = 0; idx < 0x64; idx++)
                    if (U32(0x0039DC30u + idx * 8, 0) == ka && U32(0x0039DC34u + idx * 8, 0) == kb) break;
                if (idx >= 0x64) continue;
                ka = U32(it, 0); kb = U32(it, 4);
                for (m = 0; m < 0x24; m++)
                    if (U32(0x0039EF80u + m * 8, 0) == ka && U32(0x0039EF84u + m * 8, 0) == kb) break;
                if (m >= 0x24) continue;
                fn_001AF060(buf, U32(0x0039EF80u + m * 8, 0), U32(0x0039EF84u + m * 8, 0));
                t = tipo_de(U8(buf, 0));
                if (t == 0) { U32(0x0044D5A8, 0)++; U32(0x0044D53C, 0)++; }
                else if (t == 1) { U32(0x0044D5D0, 0)++; U32(0x0044D550, 0)++; }
                else if (t == 2) { U32(0x0044D5F8, 0)++; U32(0x0044D564, 0)++; }
                if (U8(idx, 0x0044D428) == 0) continue;
                v = (uint32_t)(int32_t)S8(a + idx, 0x3CF);
                if ((int32_t)v <= 0) continue;
                if (t == 3) continue;
                cuenta(t, v, 0x0044D598, 0x0044D5C0, 0x0044D5E8);
                if (v == 3) U32(0x0044D57C, 0)++;
            }
        }
    }
    xb_local_fin(sp);
}
